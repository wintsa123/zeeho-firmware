// 功能：功能未能确认；函数体调用了 FUN_0000f0f8。
// 名称：FUN_0000f778
// 地址：0xf778
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000f778(int *param_1)

{
  while( true ) {
    if (-1 < *param_1 << 0x1f) break;
    FUN_0000f0f8(param_1);
  }
  return *param_1;
}
