// 功能：把 const 红黑树迭代器转换为非 const 迭代器，返回对应节点指针
// 名称：_M_const_cast
// 地址：0x315f4e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string >
   >::_M_const_cast() const */

undefined4 __thiscall
std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
_M_const_cast(_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
              *this)

{
  undefined4 local_c;

  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
             &local_c,*(_Rb_tree_node_base **)this);
  return local_c;
}
