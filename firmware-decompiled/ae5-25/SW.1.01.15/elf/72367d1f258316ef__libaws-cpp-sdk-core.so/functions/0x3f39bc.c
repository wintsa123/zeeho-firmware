// 功能：将 param_1 写入 this 偏移 4 处的字段。
// 名称：_M_reset
// 地址：0x3f39bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Prime_rehash_policy::_M_reset(unsigned int) */

void __thiscall
std::__detail::_Prime_rehash_policy::_M_reset(_Prime_rehash_policy *this,uint param_1)

{
  *(uint *)(this + 4) = param_1;
  return;
}
