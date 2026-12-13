// 功能：功能未能确认；可见对 capable、qdisc_lookup_default 的调用。
// 名称：qdisc_set_default
// 地址：0xc063f9c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 qdisc_set_default(undefined4 param_1)

{
  int iVar1;

  iVar1 = capable(0xc);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar1 = qdisc_lookup_default(param_1);
  if (iVar1 == 0) {
    __request_module(1,"sch_%s",param_1);
    iVar1 = qdisc_lookup_default(param_1);
    if (iVar1 == 0) {
      return 0xfffffffe;
    }
  }
  module_put(*(undefined4 *)(DAT_c082f848 + 0x44));
  DAT_c082f848 = iVar1;
  return 0;
}
