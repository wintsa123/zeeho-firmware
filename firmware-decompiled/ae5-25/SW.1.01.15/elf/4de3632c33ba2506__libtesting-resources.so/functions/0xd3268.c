// 功能：功能未能确认；可见对 _M_next 的调用。
// 名称：_M_incr
// 地址：0xd3268
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Node_iterator_base<std::__cxx11::string, true>::_M_incr() */

void __thiscall
std::__detail::_Node_iterator_base<std::__cxx11::string,true>::_M_incr
          (_Node_iterator_base<std::__cxx11::string,true> *this)

{
  undefined4 uVar1;

  uVar1 = _Hash_node<std::__cxx11::string,true>::_M_next
                    (*(_Hash_node<std::__cxx11::string,true> **)this);
  *(undefined4 *)this = uVar1;
  return;
}
