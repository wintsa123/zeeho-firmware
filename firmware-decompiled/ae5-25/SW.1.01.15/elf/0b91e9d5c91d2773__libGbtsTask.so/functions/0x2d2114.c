// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrCmnListIterate 的调用。
// 名称：CsrBtGattAttExchangeMtuCfmHandler
// 地址：0x2d2114
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttExchangeMtuCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 local_20;
  ushort local_1e;
  int local_1c;

  iVar2 = *(int *)(param_1 + 0xc);
  local_1c = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindCid,iVar2 + 4);
  if (iVar1 != 0) {
    if (*(short *)(iVar2 + 8) == 0) {
      if (0x17 < *(ushort *)(iVar2 + 6)) {
        local_20 = *(undefined2 *)(iVar2 + 4);
        local_1e = *(ushort *)(iVar2 + 6);
        CsrCmnListIterate(param_1 + 0x40,CsrBtGattConnInstUpdateMtu,&local_20);
      }
    }
    CsrBtGattQueueRestoreHandler(param_1,iVar1);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
