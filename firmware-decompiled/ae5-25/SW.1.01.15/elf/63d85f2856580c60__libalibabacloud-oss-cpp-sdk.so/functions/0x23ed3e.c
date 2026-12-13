// 功能：less：执行函数调用运算。
// 名称：operator()
// 地址：0x23ed3e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::less<long>::TEMPNAMEPLACEHOLDERVALUE(long const&, long const&) const */

bool __thiscall std::less<long>::operator()(less<long> *this,long *param_1,long *param_2)

{
  return *param_1 < *param_2;
}
