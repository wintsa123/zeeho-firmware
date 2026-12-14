// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 dequeue_recv_fifo、printk、builtin_strncpy、sprintf，使用字符串 "read_fix_len"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012464
// 地址：0x12464
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

int FUN_00012464(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r7;
  int iVar4;
  int local_430 [2];
  char local_428 [1028];

  iVar1 = *param_3;
  if (0x400 < iVar1 + param_2) {
    unaff_r7 = 0x400 - iVar1;
  }
  iVar4 = param_1 + 0x1054 + iVar1;
  if (iVar1 + param_2 < 0x401) {
    unaff_r7 = param_2;
  }
  *param_3 = 0;
  do {
    if ((**(uint **)(*(int *)(((uint)local_430 & 0xffffe000) + 0xc) + 4) & 1) != 0) {
      return -3;
    }
    iVar1 = dequeue_recv_fifo(param_1,*param_3 + iVar4,unaff_r7 - *param_3);
    if (iVar1 < 0) {
      if (g_change_data_print == 0) {
        return iVar1;
      }
      printk(&_LC0,"read_fix_len",0x35,iVar1);
      return iVar1;
    }
    iVar1 = *param_3 + iVar1;
    *param_3 = iVar1;
    if (iVar1 == unaff_r7) {
      if (g_change_data_print != 0) {
        printk(&_LC1,"read_fix_len",0x3d,unaff_r7);
        if (iVar4 != 0) {
          iVar1 = *param_3;
          if (iVar1 * 3 + 0x12U < 0x401) {
            builtin_strncpy(local_428,"read_fix_len buf::",0x13);
            iVar3 = 0x12;
            for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
              sprintf(local_428 + iVar3,"%02x ",(uint)*(byte *)(iVar4 + iVar2));
              iVar1 = *param_3;
              iVar3 = iVar3 + 3;
            }
            printk(&_LC5,local_428);
          }
          else {
            printk(&_LC6);
          }
        }
        unaff_r7 = *param_3;
      }
      return unaff_r7;
    }
  } while (iVar1 < unaff_r7);
  local_430[0] = unaff_r7;
  printk(&_LC7,"read_fix_len",0x45,iVar1);
  return -2;
}
