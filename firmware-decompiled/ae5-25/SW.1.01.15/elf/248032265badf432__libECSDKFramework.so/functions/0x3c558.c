// 功能：通过过程链接表转发对 Json::Reader::getLocationLineAndColumn 的调用。
// 名称：getLocationLineAndColumn
// 地址：0x3c558
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall
Json::Reader::getLocationLineAndColumn(Reader *this,char *param_1,int *param_2,int *param_3)

{
  getLocationLineAndColumn(this,param_1,param_2,param_3);
  return;
}
