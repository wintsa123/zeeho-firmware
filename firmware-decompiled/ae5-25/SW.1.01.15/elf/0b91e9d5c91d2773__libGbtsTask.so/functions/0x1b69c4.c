// 功能：实现 CsrBtCmServiceManagerLocalQueueHandlerExt：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、CsrSchedMessagePut，使用字符串 "%s theElement:%p"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmServiceManagerLocalQueueHandlerExt
// 地址：0x1b69c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmServiceManagerLocalQueueHandlerExt(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s theElement:%p",
                        "CsrBtCmServiceManagerLocalQueueHandlerExt",param_2);
  }
  if (((short *)*param_1 != (short *)0x0) && (*(short *)*param_1 == 0x543)) {
    if ((param_2 != 0) && (param_2 != param_1[0x184] && param_1[0x184] != 0)) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"%s %d theElement:%p connElement:%p",
                            "CsrBtCmServiceManagerLocalQueueHandlerExt",0x166,param_2,param_1[0x184]
                           );
      }
      if (iVar1 == __stack_chk_guard) {
        return;
      }
      goto LAB_001b6ad2;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d theElement:is %p connElement:is %p",
                          "CsrBtCmServiceManagerLocalQueueHandlerExt",0x169,param_2,param_1[0x184]);
    }
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(2);
  *puVar3 = 0x247;
  CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,0x104,puVar3);
  CsrCmnListIterateAllowRemove(param_1 + 0x176,&LAB_001b67b4_1,0);
  if (iVar1 == __stack_chk_guard) {
    CsrCmnListIterateAllowRemove(param_1 + 0x17e,&LAB_001b67e8_1,0);
    return;
  }
LAB_001b6ad2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
