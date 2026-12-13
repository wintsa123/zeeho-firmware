// 功能：功能未能确认；可见对 xmlNewTextReaderFilename、xmlTextReaderSetup 的调用。
// 名称：xmlReaderForFile
// 地址：0xab4a0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlReaderForFile(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = xmlNewTextReaderFilename();
  if (iVar1 != 0) {
    xmlTextReaderSetup(iVar1,0,0,param_2,param_3);
  }
  return iVar1;
}
