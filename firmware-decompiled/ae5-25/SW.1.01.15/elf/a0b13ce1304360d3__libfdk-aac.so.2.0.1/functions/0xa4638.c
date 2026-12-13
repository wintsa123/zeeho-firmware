// 功能：功能未能确认。
// 名称：FUN_000a4638
// 地址：0xa4638
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a4638(int param_1)

{
  if (param_1 - 1U < 0xc0) {
    return *(undefined4 *)(&DAT_000d1034 + param_1 * 4);
  }
  return 0;
}
