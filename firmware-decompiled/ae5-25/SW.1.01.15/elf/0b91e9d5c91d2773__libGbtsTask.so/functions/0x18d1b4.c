// 功能：实现 CsrBtSdSaveReadAvailableServicesReqHandler：查询、读取或获取所需数据；调用 CsrBtSdSdpQueueHandler、CsrBtSdSendReadAvailableServicesCfmWithError、CsrPmemFree、CsrMessageQueuePush、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdSaveReadAvailableServicesReqHandler
// 地址：0x18d1b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSaveReadAvailableServicesReqHandler(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar1 = __stack_chk_guard;
  puVar4 = (undefined2 *)*param_1;
  iVar3 = CsrBtSdSdpQueueHandler(param_1,*puVar4,puVar4[1],1);
  iVar2 = __stack_chk_guard;
  if (iVar3 == 0) {
    CsrBtSdSendReadAvailableServicesCfmWithError
              (puVar4[1],*(undefined4 *)(puVar4 + 2),*(undefined4 *)(puVar4 + 4));
    CsrPmemFree(*(undefined4 *)(puVar4 + 10));
    iVar2 = __stack_chk_guard;
    *(undefined4 *)(puVar4 + 10) = 0;
    if (iVar1 == iVar2) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CsrMessageQueuePush(param_1 + 3,0x11e,*param_1);
    iVar1 = __stack_chk_guard;
    *param_1 = 0;
    if (iVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
