// 功能：功能未能确认；可见函数指针操作。
// 名称：get
// 地址：0x41ce2bb0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages<wchar_t>::get(int, int, int, std::__cxx11::wstring const&) const */

int std::__cxx11::messages<wchar_t>::get(int param_1,int param_2,int param_3,wstring *param_4)

{
  (**(code **)(*(int *)param_2 + 0xc))();
  return param_1;
}
