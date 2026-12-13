// 功能：功能未能确认；引用 0x20000240；检查 param_1 < 4。
// 名称：FUN_08031520
// 地址：0x8031520
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08031520(uint param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(&DAT_20000240 + param_1 * 0x2c);
  }
  return 0;
}
