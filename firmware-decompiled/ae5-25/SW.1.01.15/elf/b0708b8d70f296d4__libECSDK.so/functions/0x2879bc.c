// 功能：构造 string 对象。
// 名称：string
// 地址：0x2879bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::string(std::string&&) */

void __thiscall std::string::string(string *this,string *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = 0x375b94;
  return;
}
