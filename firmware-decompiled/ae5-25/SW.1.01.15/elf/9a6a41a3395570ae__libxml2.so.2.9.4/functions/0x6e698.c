// 功能：功能未能确认；函数体调用了 FUN_0006d7c8。
// 名称：xmlXPathValueFlipSign
// 地址：0x6e698
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathValueFlipSign(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    return;
  }
  FUN_0006d7c8();
  return;
}
