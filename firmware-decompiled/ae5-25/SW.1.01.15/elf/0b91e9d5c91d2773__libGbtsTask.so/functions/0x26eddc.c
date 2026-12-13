// 功能：功能未能确认；可见对 __android_log_print、CID_SendConnectCfm 的调用。
// 名称：CID_FsmConnectAclAbort
// 地址：0x26eddc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConnectAclAbort(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","CID_FsmConnectAclAbort");
  }
  CID_SendConnectCfm(param_1,0x801);
  if (*(char *)(param_1 + 0x30) == '\0') {
    CH_Close(uVar3,0x13,1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
