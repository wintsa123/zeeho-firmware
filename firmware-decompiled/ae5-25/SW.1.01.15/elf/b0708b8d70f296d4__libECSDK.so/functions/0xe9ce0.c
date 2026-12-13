// 功能：通过过程链接表转发对 std::ctype::widen 的调用。
// 名称：widen
// 地址：0xe9ce0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::ctype<char>::widen(ctype<char> *this,char *param_1,char *param_2,char *param_3)

{
  widen(this,param_1,param_2,param_3);
  return;
}
