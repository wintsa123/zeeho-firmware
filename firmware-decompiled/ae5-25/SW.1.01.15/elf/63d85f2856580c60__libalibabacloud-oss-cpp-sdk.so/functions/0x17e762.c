// 功能：构造 __weak_count 对象。
// 名称：__weak_count
// 地址：0x17e762
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__weak_count<(__gnu_cxx::_Lock_policy)2>::__weak_count(std::__weak_count<(__gnu_cxx::_Lock_policy)2>&&)
    */

__weak_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__weak_count<(__gnu_cxx::_Lock_policy)2>::__weak_count
          (__weak_count<(__gnu_cxx::_Lock_policy)2> *this,__weak_count *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = 0;
  return this;
}
