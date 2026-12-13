// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d7e3d4
// 地址：0x2d7e3d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d7e3d4(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffffffffffff;
  }
  return *(undefined8 *)(param_1 + 200);
}
