// 功能：功能未能确认；可见对 nla_strcmp、try_module_get 的调用。
// 名称：tc_lookup_action
// 地址：0xc0641250
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * tc_lookup_action(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  if ((param_1 != 0) && (puVar2 = DAT_c082f8f4, (undefined4 **)DAT_c082f8f4 != &DAT_c082f8f4)) {
    do {
      iVar1 = nla_strcmp(param_1,puVar2 + 2);
      if (iVar1 == 0) {
        iVar1 = try_module_get(puVar2[8]);
        if (iVar1 == 0) {
          return (undefined4 *)0x0;
        }
        return puVar2;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c082f8f4);
  }
  return (undefined4 *)0x0;
}
