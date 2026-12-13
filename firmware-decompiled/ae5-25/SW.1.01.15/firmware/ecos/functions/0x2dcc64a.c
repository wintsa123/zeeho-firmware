// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02dcc64a
// 地址：0x2dcc64a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcc64a(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14),param_2,*(code **)(param_1 + 0x10));
  return;
}
