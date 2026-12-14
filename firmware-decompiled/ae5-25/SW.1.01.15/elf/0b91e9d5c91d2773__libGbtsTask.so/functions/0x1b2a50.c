// 功能：实现 CsrBtCmRfcDataReqHandler：处理相关业务逻辑；调用 CsrCmnListSearch、CsrPmemFree、RfcDatawriteReqSend、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmRfcDataReqHandler
// 地址：0x1b2a50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcDataReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  iVar2 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,iVar3 + 4);
  if ((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 0xc), *(int *)(iVar2 + 0x24) != 0xc)) {
    if (iVar1 == __stack_chk_guard) {
      CsrPmemFree(*(undefined4 *)(iVar3 + 0xc));
      return;
    }
  }
  else {
    bVar4 = iVar1 == __stack_chk_guard;
    *(char *)(iVar2 + 0x3e) = *(char *)(iVar2 + 0x3e) + '\x01';
    if (bVar4) {
      RfcDatawriteReqSend(*(undefined2 *)(iVar3 + 4),0,*(undefined2 *)(iVar3 + 8),
                          *(undefined4 *)(iVar3 + 0xc));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
