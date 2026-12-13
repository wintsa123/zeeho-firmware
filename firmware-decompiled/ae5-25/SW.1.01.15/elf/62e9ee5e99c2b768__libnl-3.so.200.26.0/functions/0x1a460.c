// 功能：功能未能确认；可见对 nl_cache_ops_lookup_safe、nl_cache_ops_put 的调用。
// 名称：__nl_cache_mngt_require
// 地址：0x1a460
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 __nl_cache_mngt_require(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = nl_cache_ops_lookup_safe();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x54);
    nl_cache_ops_put();
  }
  return uVar2;
}
