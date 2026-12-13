// 功能：equal_to：执行函数调用运算。
// 名称：operator()
// 地址：0x3de7ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::equal_to<void*>::TEMPNAMEPLACEHOLDERVALUE(void* const&, void* const&) const */

bool __thiscall
std::equal_to<void*>::operator()(equal_to<void*> *this,void **param_1,void **param_2)

{
  return *param_1 == *param_2;
}
