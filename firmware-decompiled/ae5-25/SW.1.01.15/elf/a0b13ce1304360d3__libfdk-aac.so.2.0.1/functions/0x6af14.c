// 功能：功能未能确认。
// 名称：FUN_0006af14
// 地址：0x6af14
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0006af14(int param_1,int *param_2)

{
  *param_2 = (int)*(short *)(&DAT_000bc944 + param_1 * 2) << 0x10;
  return;
}
