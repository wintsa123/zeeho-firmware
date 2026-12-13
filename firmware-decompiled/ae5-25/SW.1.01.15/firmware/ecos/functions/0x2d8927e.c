// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d8927e
// 地址：0x2d8927e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8927e(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  FUN_ram_02d1b5be();
  return 0;
}
