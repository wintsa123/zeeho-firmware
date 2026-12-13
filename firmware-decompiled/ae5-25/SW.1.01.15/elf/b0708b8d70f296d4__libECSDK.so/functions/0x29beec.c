// 功能：wstring：查找 last_of。
// 名称：find_last_of
// 地址：0x29beec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::find_last_of(wchar_t, unsigned int) const */

void __thiscall std::wstring::find_last_of(wstring *this,wchar_t param_1,uint param_2)

{
  rfind(this,param_1,param_2);
  return;
}
