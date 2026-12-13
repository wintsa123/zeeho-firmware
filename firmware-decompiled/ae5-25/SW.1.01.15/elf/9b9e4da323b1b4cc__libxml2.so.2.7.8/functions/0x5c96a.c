// 功能：功能未能确认；可见对 xmlHashFree 的调用。
// 名称：xmlXPathRegisteredFuncsCleanup
// 地址：0x5c96a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathRegisteredFuncsCleanup(int param_1)

{
  if (param_1 != 0) {
    xmlHashFree(*(undefined4 *)(param_1 + 0x28),0);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}
