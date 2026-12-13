// 功能：功能未能确认。
// 名称：XML_SetReturnNSTriplet
// 地址：0x17974
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_SetReturnNSTriplet(int param_1,int param_2)

{
  if ((*(uint *)(param_1 + 0x1e0) & 0xfffffffd) != 1) {
    *(bool *)(param_1 + 0xed) = param_2 != 0;
  }
  return;
}
