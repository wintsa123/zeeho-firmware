// 功能：功能未能确认。
// 名称：operator<<
// 地址：0xc072c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Message& testing::Message::TEMPNAMEPLACEHOLDERVALUE(testing::TestPartResult const&) */

Message * __thiscall testing::Message::operator<<(Message *this,TestPartResult *param_1)

{
  int iVar1;

  iVar1 = std::
          unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
          operator*((unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
                     *)this);
  testing::operator<<((ostream *)(iVar1 + 8),param_1);
  return this;
}
