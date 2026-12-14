// 功能：实现 CsrBtBslBusyStateCmSdcSearchCfmHandler：查询、读取或获取所需数据；调用 CsrBtBslSendBslServiceSearchCfm、Go2Idle、CsrPmemAlloc、memset、CsrBtBslSendCmSdcAttributeReq，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslBusyStateCmSdcSearchCfmHandler
// 地址：0x1b967c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslBusyStateCmSdcSearchCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0xf6) == '\f') {
    CsrBtBslSendBslServiceSearchCfm(param_1,4,0x15);
    if (iVar1 == __stack_chk_guard) {
      Go2Idle(param_1);
      return;
    }
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc(0x98);
    pvVar3 = memset(pvVar3,0,0x98);
    iVar2 = __stack_chk_guard;
    *(void **)(param_1 + 0xbc) = pvVar3;
    *(undefined1 *)(param_1 + 0xf6) = 0;
    if (iVar1 == iVar2) {
      CsrBtBslSendCmSdcAttributeReq(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
