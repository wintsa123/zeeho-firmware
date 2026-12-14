// 功能：实现 get：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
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
