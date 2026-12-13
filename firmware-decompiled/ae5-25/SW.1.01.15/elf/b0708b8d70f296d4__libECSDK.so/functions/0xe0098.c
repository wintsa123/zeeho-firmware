// 功能：通过过程链接表转发对 std::string::rfind 的调用。
// 名称：rfind
// 地址：0xe0098
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::string::rfind(string *this,char param_1,uint param_2)

{
  rfind(this,param_1,param_2);
  return;
}
