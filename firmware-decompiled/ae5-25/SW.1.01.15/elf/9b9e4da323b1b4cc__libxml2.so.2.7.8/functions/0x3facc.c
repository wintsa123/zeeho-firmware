// 功能：将调用转交给 xmlSAXParseFile。
// 名称：xmlParseFile
// 地址：0x3facc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParseFile(undefined4 param_1)

{
  xmlSAXParseFile(0,param_1);
  return;
}
