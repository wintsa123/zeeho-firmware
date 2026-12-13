// 功能：功能未能确认；可见对 xmlNodeGetLang 的调用。
// 名称：xmlTextReaderXmlLang
// 地址：0x908e2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderXmlLang(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    return 0;
  }
  uVar1 = xmlNodeGetLang();
  return uVar1;
}
