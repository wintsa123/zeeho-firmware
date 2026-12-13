// 功能：返回表达式 *(int *)this + *(int *)(*(int *)this + -0xc) * 4 的值。
// 名称：_M_iend
// 地址：0x41ccdb90
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::_M_iend() const */

int __thiscall std::wstring::_M_iend(wstring *this)

{
  return *(int *)this + *(int *)(*(int *)this + -0xc) * 4;
}
