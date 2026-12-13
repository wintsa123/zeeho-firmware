// 功能：功能未能确认；可见对 L2CA_MapFixedCidInd、MCB_GetConfigFromFixedCid 的调用。
// 名称：CID_FsmMapFixedCidInd
// 地址：0x2750d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmMapFixedCidInd(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  L2CA_MapFixedCidInd();
  iVar2 = MCB_GetConfigFromFixedCid(*(undefined2 *)(param_1 + 10));
  if (iVar2 != 0) {
    CID_StoreConfiguration(param_1,iVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
