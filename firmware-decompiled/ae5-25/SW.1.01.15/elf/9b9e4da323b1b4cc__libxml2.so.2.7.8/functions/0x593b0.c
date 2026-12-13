// 功能：功能未能确认。
// 名称：xmlXPathNextSelf
// 地址：0x593b0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathNextSelf(int param_1,int param_2)

{
  if (((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) || (param_2 != 0)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
}
