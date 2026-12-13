// 功能：功能未能确认；可见对 xmlGetParameterEntity 的调用。
// 名称：xmlSAX2GetParameterEntity
// 地址：0xb6aa0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2GetParameterEntity(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  xmlGetParameterEntity(*(undefined4 *)(param_1 + 8));
  return;
}
