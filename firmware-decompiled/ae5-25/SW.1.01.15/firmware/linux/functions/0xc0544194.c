// 功能：收集指定进程当前的系统调用信息：调用 syscall_get_arguments 读取系统调用参数并填入 syscall_info（号、参数、栈指针、PC 等），按需清零并拷贝数据返回。
// 名称：collect_syscall
// 地址：0xc0544194
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
collect_syscall(int param_1,int *param_2,undefined4 *param_3,uint param_4,undefined4 *param_5,
               undefined4 *param_6)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    *param_6 = 0;
    *param_5 = 0;
    *param_2 = -1;
    return 0;
  }
  if (iVar2 == -0x1fb0) {
    return 0xfffffff5;
  }
  *param_5 = *(undefined4 *)(iVar2 + 0x1fe4);
  *param_6 = *(undefined4 *)(iVar2 + 0x1fec);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x48);
  *param_2 = iVar1;
  if (param_4 == 0 || iVar1 == -1) {
    return 0;
  }
  if (7 < param_4) {
    printk(&DAT_c07622fc,"syscall_get_arguments",param_4,7,param_4);
    if ((param_4 - 7 & 0x3fffffff) == 0) {
      param_4 = 7;
    }
    else {
      param_4 = 7;
      __memzero(param_3 + 7);
    }
  }
  *param_3 = *(undefined4 *)(iVar2 + 0x1ff4);
  mmiocpy(param_3 + 1,(void *)(iVar2 + 0x1fb4),(param_4 - 1) * 4);
  return 0;
}
