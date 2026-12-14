// 功能：实现 CsrBtCmBnepConnectAcceptCfmMsgSend：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrSchedMessagePut、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmBnepConnectAcceptCfmMsgSend
// 地址：0x195a00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepConnectAcceptCfmMsgSend
               (undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(6);
  *puVar2 = 0x8301;
  puVar2[1] = param_3;
  puVar2[2] = param_4;
  CsrSchedMessagePut(param_2,0x104,puVar2);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                        "CsrBtCmBnepConnectAcceptCfmMsgSend",0x39);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}
