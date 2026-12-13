// 功能：wstring：查找指定内容。
// 名称：find
// 地址：0x41d19834
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::find(std::__cxx11::wstring const&, unsigned int) const */

void __thiscall std::__cxx11::wstring::find(wstring *this,wstring *param_1,uint param_2)

{
  (*(code *)&LAB_41c983dc)(this,*(undefined4 *)param_1,param_2,*(undefined4 *)(param_1 + 4));
  return;
}
