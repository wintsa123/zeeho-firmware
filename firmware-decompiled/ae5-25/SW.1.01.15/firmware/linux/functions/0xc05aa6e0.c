// 功能：功能未能确认；可见对 strcmp、try_module_get 的调用。
// 名称：mtd_part_parser_get
// 地址：0xc05aa6e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * mtd_part_parser_get(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_c0822e50;
  if ((undefined4 **)DAT_c0822e50 != &DAT_c0822e50) {
    do {
      iVar1 = strcmp((char *)puVar2[3],param_1);
      if ((iVar1 == 0) && (iVar1 = try_module_get(puVar2[2]), iVar1 != 0)) {
        return puVar2;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0822e50);
  }
  return (undefined4 *)0x0;
}
