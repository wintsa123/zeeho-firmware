// 功能：功能未能确认；可见函数指针操作。
// 名称：rfind
// 地址：0x28d9e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::rfind(std::__cxx11::wstring const&, unsigned int) const */

void __thiscall std::__cxx11::wstring::rfind(wstring *this,wstring *param_1,uint param_2)

{
  (*(code *)&LAB_000e21a8)(this,*(undefined4 *)param_1,param_2,*(undefined4 *)(param_1 + 4));
  return;
}
