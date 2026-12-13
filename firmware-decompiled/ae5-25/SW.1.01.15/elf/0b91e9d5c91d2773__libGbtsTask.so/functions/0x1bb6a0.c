// 功能：功能未能确认；可见对 CsrBtEtherAddrWordSwap 的调用。
// 名称：CsrBtBslConvNativeEther2EtherBig
// 地址：0x1bb6a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 * CsrBtBslConvNativeEther2EtherBig(undefined4 *param_1)

{
  bool bVar1;
  undefined4 local_1c;
  undefined2 local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  CsrBtEtherAddrWordSwap(&local_1c);
  bVar1 = local_14 != __stack_chk_guard;
  *param_1 = local_1c;
  *(undefined2 *)(param_1 + 1) = local_18;
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
