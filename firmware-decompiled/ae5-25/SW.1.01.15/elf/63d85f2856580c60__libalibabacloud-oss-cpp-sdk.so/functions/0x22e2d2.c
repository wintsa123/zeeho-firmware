// 功能：构造 _NFA_base 对象。
// 名称：_NFA_base
// 地址：0x22e2d2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_NFA_base::_NFA_base(std::regex_constants::syntax_option_type) */

_NFA_base * __thiscall std::__detail::_NFA_base::_NFA_base(_NFA_base *this,undefined4 param_2)

{
  vector<unsigned_int,std::allocator<unsigned_int>>::vector
            ((vector<unsigned_int,std::allocator<unsigned_int>> *)this);
  *(undefined4 *)(this + 0xc) = param_2;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (_NFA_base)0x0;
  return this;
}
