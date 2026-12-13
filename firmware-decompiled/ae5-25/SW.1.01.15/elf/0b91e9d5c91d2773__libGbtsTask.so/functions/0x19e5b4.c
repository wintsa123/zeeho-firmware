// 功能：调用 CsrBtCmDmHciModeChangeReqMsgSend 发送请求消息。
// 名称：FUN_0019e5b4
// 地址：0x19e5b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0019e5b4(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,char param_5
                 )

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_5 == '\x02') {
    param_2 = param_2 & 4;
  }
  else {
    if (param_5 != '\x03') goto LAB_0019e5e2;
    param_2 = param_2 & 8;
  }
  if (param_2 == 0) {
    CsrBtCmDmHciModeChangeReqMsgSend(param_1,param_3,param_4);
    return;
  }
LAB_0019e5e2:
  CsrBtCmDmLocalQueueHandler();
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                        "csrBtCmModeChangeUnSupportedFeatureHandler",0x374);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}
