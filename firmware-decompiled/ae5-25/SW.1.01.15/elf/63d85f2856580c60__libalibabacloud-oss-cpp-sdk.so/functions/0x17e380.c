// 功能：构造 __weak_count 对象。
// 名称：__weak_count
// 地址：0x17e380
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__weak_count<(__gnu_cxx::_Lock_policy)2>::__weak_count() */

__weak_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__weak_count<(__gnu_cxx::_Lock_policy)2>::__weak_count
          (__weak_count<(__gnu_cxx::_Lock_policy)2> *this)

{
  *(undefined4 *)this = 0;
  return this;
}
