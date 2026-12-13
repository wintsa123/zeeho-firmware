// 功能：功能未能确认；可见对 xmlNewTextLen 的调用。
// 名称：xmlNewDocTextLen
// 地址：0x41f5c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNewDocTextLen(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = xmlNewTextLen(param_2,param_3);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x20) = param_1;
  }
  return;
}
