// 功能：less：执行函数调用运算。
// 名称：operator()
// 地址：0x339402
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::less<int>::TEMPNAMEPLACEHOLDERVALUE(int const&, int const&) const */

bool __thiscall std::less<int>::operator()(less<int> *this,int *param_1,int *param_2)

{
  return *param_1 < *param_2;
}
