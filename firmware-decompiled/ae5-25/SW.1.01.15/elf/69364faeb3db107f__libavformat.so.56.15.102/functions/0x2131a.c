// 功能：功能未能确认；函数体调用了 FUN_000212f0。
// 名称：FUN_0002131a
// 地址：0x2131a
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0002131a(undefined4 param_1,int *param_2)

{
  while ((*param_2 - 9U < 0x18 && ((int)((0x800013U >> (*param_2 - 9U & 0xff)) << 0x1f) < 0))) {
    FUN_000212f0(param_1,param_2);
  }
  return;
}
