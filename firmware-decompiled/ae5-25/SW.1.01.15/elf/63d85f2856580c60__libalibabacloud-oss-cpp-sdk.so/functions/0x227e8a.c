// 功能：构造 _Prime_rehash_policy 对象。
// 名称：_Prime_rehash_policy
// 地址：0x227e8a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Prime_rehash_policy::_Prime_rehash_policy(float) */

_Prime_rehash_policy * __thiscall
std::__detail::_Prime_rehash_policy::_Prime_rehash_policy(_Prime_rehash_policy *this,float param_1)

{
  *(float *)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  return this;
}
