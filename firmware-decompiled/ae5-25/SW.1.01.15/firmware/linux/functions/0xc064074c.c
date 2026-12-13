// 功能：功能未能确认；可见对 nla_strcmp、try_module_get 的调用。
// 名称：tcf_proto_lookup_ops
// 地址：0xc064074c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * tcf_proto_lookup_ops(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  if ((param_1 != 0) && (puVar2 = DAT_c082f8ec, (undefined4 **)DAT_c082f8ec != &DAT_c082f8ec)) {
    do {
      iVar1 = nla_strcmp(param_1,puVar2 + 2);
      if (iVar1 == 0) {
        iVar1 = try_module_get(puVar2[0xe]);
        if (iVar1 == 0) {
          return (undefined4 *)0x0;
        }
        return puVar2;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c082f8ec);
  }
  return (undefined4 *)0x0;
}
