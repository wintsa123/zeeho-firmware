// 功能：实现 BTHidMgr_regDesc：处理相关业务逻辑；调用 is_log_enable、get_log_level、__android_log_print、malloc、memset，使用字符串 "goc-ipc"，根据条件分支处理，包含循环遍历。
// 名称：BTHidMgr_regDesc
// 地址：0x1c878
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTHidMgr_regDesc(uint param_1,byte *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  char *param0;
  int iVar3;
  byte *pbVar5;
  byte *pbVar4;
  size_t __size;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s type:%d,sdDataLen:%d","BTHidMgr_regDesc",param_1,param_3);
  }
  __size = param_3 * 2 + 3;
  param0 = malloc(__size);
  memset(param0,0,__size);
  iVar2 = sprintf(param0,"%02X",param_1);
  if (0 < param_3) {
    pbVar5 = param_2;
    do {
      pbVar4 = pbVar5 + 1;
      iVar3 = sprintf(param0 + iVar2,"%02X",(uint)*pbVar5);
      iVar2 = iVar2 + iVar3;
      pbVar5 = pbVar4;
    } while (pbVar4 != param_2 + param_3);
  }
  cmd_write((BTAddr_ *)0x0,"HG",param0);
  free(param0);
  iVar2 = __stack_chk_guard;
  *param_4 = 1;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
