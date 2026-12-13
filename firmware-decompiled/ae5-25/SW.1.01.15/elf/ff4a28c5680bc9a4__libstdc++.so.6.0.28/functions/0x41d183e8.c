// 功能：wstring：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x41d183e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_destroy(unsigned int) */

void std::__cxx11::wstring::_M_destroy(uint param_1)

{
  operator_delete(*(void **)param_1);
  return;
}
