// 功能：将调用转交给 xmlSAXParseFileWithData。
// 名称：xmlRecoverFile
// 地址：0x443d4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRecoverFile(undefined4 param_1)

{
  xmlSAXParseFileWithData(0,param_1,1);
  return;
}
