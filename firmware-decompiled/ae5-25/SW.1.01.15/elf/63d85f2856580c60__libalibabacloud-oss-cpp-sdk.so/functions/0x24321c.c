// 功能：析构 _NFA_base 对象。
// 名称：~_NFA_base
// 地址：0x24321c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_NFA_base::~_NFA_base() */

_NFA_base * __thiscall std::__detail::_NFA_base::~_NFA_base(_NFA_base *this)

{
  vector<unsigned_int,std::allocator<unsigned_int>>::~vector
            ((vector<unsigned_int,std::allocator<unsigned_int>> *)this);
  return this;
}
