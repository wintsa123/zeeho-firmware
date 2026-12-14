// 功能：实现 CsrBtBslConvNativeEther2EtherBig：处理相关业务逻辑；调用 CsrBtEtherAddrWordSwap、__stack_chk_fail，根据条件分支处理，读写参数对象字段，返回处理结果。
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
