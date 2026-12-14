// 功能：实现 _M_append：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：_M_append
// 地址：0x2312d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >::_M_append(long) */

void __thiscall
std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>::_M_append
          (_StateSeq<std::__cxx11::regex_traits<char>> *this,long param_1)

{
  int iVar1;

  iVar1 = vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
          operator[]((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                      *)(*(int *)this + 0x1c),*(uint *)(this + 8));
  *(long *)(iVar1 + 4) = param_1;
  *(long *)(this + 8) = param_1;
  return;
}
