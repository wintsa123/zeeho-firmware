// 功能：功能未能确认；检查条件 param_2 < 4。
// 名称：FUN_000123a4
// 地址：0x123a4
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

undefined1 FUN_000123a4(int param_1,uint param_2)

{
  if (param_2 < 4) {
    return (&UNK_0001412c)[param_2 + param_1 * 4];
  }
  return 0;
}
