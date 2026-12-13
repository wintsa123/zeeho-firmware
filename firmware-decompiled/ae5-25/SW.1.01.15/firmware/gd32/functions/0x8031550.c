// 功能：功能未能确认；检查条件 param_1 < 4。
// 名称：FUN_08031550
// 地址：0x8031550
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08031550(uint param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(param_1 * 0x2c + 0x20000260);
  }
  return 0;
}
