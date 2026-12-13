// 功能：功能未能确认；可见对 get_ksymbol、strlcpy 的调用。
// 名称：lookup_module_symbol_name
// 地址：0xc0454e30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
lookup_module_symbol_name(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_c0816d90;
  if ((undefined4 **)DAT_c0816d90 != &DAT_c0816d90) {
    do {
      if ((puVar2[-1] != 3) &&
         ((((uint)puVar2[0x39] <= param_1 && (param_1 < (uint)(puVar2[0x39] + puVar2[0x3a]))) ||
          (((uint)puVar2[0x34] <= param_1 && (param_1 < (uint)(puVar2[0x34] + puVar2[0x35]))))))) {
        iVar1 = get_ksymbol(puVar2 + -1,param_1,0,0,param_4);
        if (iVar1 == 0) {
          return 0xffffffde;
        }
        strlcpy(param_2,iVar1,0x80);
        return 0;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0816d90);
  }
  return 0xffffffde;
}
