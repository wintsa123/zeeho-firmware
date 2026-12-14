// 功能：testing::Message 的流插入操作：空指针写入 "(null)"，否则把 C 字符串写入内部 stringstream 并返回当前 Message 引用。
// 名称：operator<<
// 地址：0xcd25c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Message& testing::Message::TEMPNAMEPLACEHOLDERVALUE(char* const&) */

Message * __thiscall testing::Message::operator<<(Message *this,char **param_1)

{
  int iVar1;

  if (*param_1 == (char *)0x0) {
    iVar1 = std::
            unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
            operator*((unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
                       *)this);
    std::operator<<((ostream *)(iVar1 + 8),"(null)");
  }
  else {
    iVar1 = std::
            unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
            operator*((unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
                       *)this);
    std::operator<<((ostream *)(iVar1 + 8),*param_1);
  }
  return this;
}
