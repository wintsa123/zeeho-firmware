// 功能：功能未能确认。
// 名称：FUN_0001a7b8
// 地址：0x1a7b8
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a7b8(int param_1)

{
  if (param_1 - 3U < 0xd) {
    return *(undefined4 *)(&DAT_0002247c + (param_1 - 3U) * 4);
  }
  return 0;
}
