// 功能：功能未能确认；可见对 MCB_GetConfigFromFixedCid、CID_StoreConfiguration 的调用。
// 名称：CID_FsmMapFixedCidReq
// 地址：0x275098
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmMapFixedCidReq(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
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
