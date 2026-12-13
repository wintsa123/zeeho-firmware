// 功能：功能未能确认；可见对 xmlBufferCCat 的调用。
// 名称：xmlBufferWriteChar
// 地址：0x4d8f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlBufferWriteChar(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 2)) {
    return;
  }
  xmlBufferCCat();
  return;
}
