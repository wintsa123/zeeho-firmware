// 功能：功能未能确认；可见函数指针操作。
// 名称：get
// 地址：0x41cd952c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages<char>::get(int, int, int, std::__cxx11::string const&) const */

int std::__cxx11::messages<char>::get(int param_1,int param_2,int param_3,string *param_4)

{
  (**(code **)(*(int *)param_2 + 0xc))();
  return param_1;
}
