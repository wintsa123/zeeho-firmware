// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_ram_02de4a08
// 地址：0x2de4a08
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de4a08(int param_1,int param_2)

{
  if (param_2 == 0) {
    return *(undefined4 *)(param_1 + 0x150);
  }
  return *(undefined4 *)(param_1 + 0x14c);
}
