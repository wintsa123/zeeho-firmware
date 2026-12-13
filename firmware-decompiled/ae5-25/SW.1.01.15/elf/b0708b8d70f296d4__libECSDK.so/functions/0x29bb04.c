// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x29bb04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::wstring(std::wstring&&) */

void __thiscall std::wstring::wstring(wstring *this,wstring *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = 0x375bb4;
  return;
}
