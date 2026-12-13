// 功能：将调用转交给 htmlSAXParseFile。
// 名称：htmlParseFile
// 地址：0x60de0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void htmlParseFile(undefined4 param_1,undefined4 param_2)

{
  htmlSAXParseFile(param_1,param_2,0);
  return;
}
