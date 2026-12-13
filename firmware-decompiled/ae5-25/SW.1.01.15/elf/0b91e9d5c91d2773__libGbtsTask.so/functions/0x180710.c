// 功能：功能未能确认；可见对 __android_log_print、CsrBtSppMessagePut 的调用。
// 名称：FUN_00180710
// 地址：0x180710
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00180710(short *param_1,short *param_2,undefined2 *param_3)

{
  int iVar1;
  short sVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"csrBtSppDataPathSend type=0x%04x",*param_3);
  }
  sVar2 = *param_2;
  if (sVar2 == -1) {
    sVar2 = *param_1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar2);
  }
  CsrBtSppMessagePut(sVar2,param_3);
  return;
}
