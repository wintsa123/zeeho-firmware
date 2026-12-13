// 功能：通过过程链接表转发对 std::wstring::reserve 的调用。
// 名称：reserve
// 地址：0xe3bd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::wstring::reserve(wstring *this,uint param_1)

{
  reserve(this,param_1);
  return;
}
