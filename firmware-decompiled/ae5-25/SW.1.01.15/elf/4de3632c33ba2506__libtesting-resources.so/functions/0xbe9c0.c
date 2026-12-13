// 功能：unique_ptr：提供指针式成员访问。
// 名称：operator->
// 地址：0xbe9c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::string const, std::default_delete<std::__cxx11::string const>
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
operator->(unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
           *this)

{
  undefined4 uVar1;

  uVar1 = get(this);
  return uVar1;
}
