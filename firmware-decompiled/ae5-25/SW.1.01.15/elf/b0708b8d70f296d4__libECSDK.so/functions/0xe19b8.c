// 功能：通过过程链接表转发对 std::wstring::append 的调用。
// 名称：append
// 地址：0xe19b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::wstring::append(wstring *this,wchar_t *param_1,uint param_2)

{
  append(this,param_1,param_2);
  return;
}
