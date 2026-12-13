// 功能：功能未能确认；检查条件 param_1 < 3。
// 名称：FUN_ram_02e399d8
// 地址：0x2e399d8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e399d8(uint param_1)

{
  if (param_1 < 3) {
    FUN_ram_02e36198(param_1 + 3);
    return 0;
  }
  return 1;
}
