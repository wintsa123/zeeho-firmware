// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d7e3be
// 地址：0x2d7e3be
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d7e3be(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffffffffffff;
  }
  return *(undefined8 *)(param_1 + 0xc0);
}
