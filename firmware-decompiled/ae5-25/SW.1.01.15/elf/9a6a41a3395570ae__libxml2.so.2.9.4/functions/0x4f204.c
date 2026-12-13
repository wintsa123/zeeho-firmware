// 功能：功能未能确认；可见对 xmlHashCreate、xmlDictReference 的调用。
// 名称：xmlHashCreateDict
// 地址：0x4f204
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlHashCreateDict(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = xmlHashCreate();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    xmlDictReference(param_2);
  }
  return iVar1;
}
