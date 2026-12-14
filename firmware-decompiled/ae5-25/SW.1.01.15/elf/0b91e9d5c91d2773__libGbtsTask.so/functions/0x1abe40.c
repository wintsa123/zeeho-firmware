// 功能：实现 CsrBtCmL2caDataAbortReqHandler：处理异常、断言或终止执行流程；调用 CsrCmnListSearch、CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmL2caDataAbortReqHandler
// 地址：0x1abe40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caDataAbortReqHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;

  iVar5 = __stack_chk_guard;
  iVar6 = *param_1;
  iVar3 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,iVar6 + 4);
  iVar2 = __stack_chk_guard;
  if (iVar3 == 0) {
    if (iVar5 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar5 == __stack_chk_guard) {
    uVar1 = *(undefined2 *)(iVar6 + 4);
    puVar4 = (undefined2 *)CsrPmemAlloc(4);
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"%s","L2CA_DataWriteAbortReq");
    }
    iVar5 = __stack_chk_guard;
    puVar4[1] = uVar1;
    *puVar4 = 0x516;
    if (iVar2 != iVar5) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    CsrSchedMessagePut(L2CAP_IFACEQUEUE,5,puVar4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
