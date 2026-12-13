// 功能：析构 _Deque_base 对象。
// 名称：~_Deque_base
// 地址：0x23163e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > > >::~_Deque_base() */

_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
* __thiscall
std::
_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::~_Deque_base(_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
               *this)

{
  if (*(int *)this != 0) {
    _M_destroy_nodes(this,*(_StateSeq ***)(this + 0x14),(_StateSeq **)(*(int *)(this + 0x24) + 4));
    _M_deallocate_map(this,*(_StateSeq ***)this,*(uint *)(this + 4));
  }
  _Deque_impl::~_Deque_impl((_Deque_impl *)this);
  return this;
}
