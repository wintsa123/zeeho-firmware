// 功能：通过过程链接表转发对 Json::Path::makePath 的调用。
// 名称：makePath
// 地址：0xe8208
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall Json::Path::makePath(Path *this,string *param_1,vector *param_2)

{
  makePath(this,param_1,param_2);
  return;
}
