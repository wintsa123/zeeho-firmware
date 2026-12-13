// 功能：功能未能确认；可见对 xmlBufferCat 的调用。
// 名称：xmlBufferWriteCHAR
// 地址：0x4d8e4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlBufferWriteCHAR(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 2)) {
    return;
  }
  xmlBufferCat();
  return;
}
