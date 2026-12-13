// 功能：功能未能确认；可见对 _mxml_global 的调用。
// 名称：mxmlSetCustomHandlers
// 地址：0x14454
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlSetCustomHandlers(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = _mxml_global();
  *(undefined4 *)(iVar1 + 0x19c) = param_1;
  *(undefined4 *)(iVar1 + 0x1a0) = param_2;
  return;
}
