// 功能：功能未能确认；可见对 strcmp、try_module_get 的调用。
// 名称：tc_lookup_action_n
// 地址：0xc0641218
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * tc_lookup_action_n(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_c082f8f4;
  if ((undefined4 **)DAT_c082f8f4 != &DAT_c082f8f4) {
    do {
      iVar1 = strcmp(param_1,(char *)(puVar2 + 2));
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
