// 功能：功能未能确认；可见对 xmlStrlen、xmlCreateMemoryParserCtxt 的调用。
// 名称：xmlCreateDocParserCtxt
// 地址：0x4671c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCreateDocParserCtxt(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return;
  }
  uVar1 = xmlStrlen();
  xmlCreateMemoryParserCtxt(param_1,uVar1);
  return;
}
