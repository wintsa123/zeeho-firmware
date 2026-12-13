// 功能：_Rb_tree_iterator：提供指针式成员访问。
// 名称：operator->
// 地址：0x2bca50
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>::
operator->(_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
           *this)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>::
          _M_valptr(*(_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
                      **)this);
  return uVar1;
}
