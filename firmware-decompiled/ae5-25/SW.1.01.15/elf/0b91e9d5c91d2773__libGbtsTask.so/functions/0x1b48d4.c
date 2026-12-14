// 功能：实现 CsrBtCmDmScoDisconnectReqHandler：清理、释放相关资源或注销对象；调用 CsrCmnListSearch、CsrBtCmDmLocalQueueHandler、FUN_001b3f00、dm_sync_disconnect_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmScoDisconnectReqHandler
// 地址：0x1b48d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmScoDisconnectReqHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *param_1;
  iVar4 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,iVar6 + 4);
  iVar3 = __stack_chk_guard;
  if ((iVar4 == 0) || (iVar5 = *(int *)(iVar4 + 0xc), 0xfffd < *(ushort *)(iVar5 + 0xae))) {
    CsrBtCmDmLocalQueueHandler();
    FUN_001b3f00(*(undefined2 *)(iVar6 + 2),*(undefined4 *)(iVar6 + 4),0xffff,1,2);
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(iVar4 + 8);
    uVar1 = *(undefined2 *)(iVar5 + 0xae);
    *(undefined2 *)((int)param_1 + 0x2e) = uVar1;
    if (iVar2 == iVar3) {
      dm_sync_disconnect_req(uVar1,0x13);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
