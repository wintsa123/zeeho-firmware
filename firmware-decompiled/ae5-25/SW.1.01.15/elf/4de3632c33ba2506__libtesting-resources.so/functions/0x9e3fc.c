// 功能：AssertionResult::message 访问器：返回内部错误消息字符串的 C 指针，没有消息时返回空串。
// 名称：message
// 地址：0x9e3fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult::message() const */

undefined * __thiscall testing::AssertionResult::message(AssertionResult *this)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::get
                    ((unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *)
                     (this + 4));
  if (iVar1 == 0) {
    puVar2 = &DAT_000d62b8;
  }
  else {
    std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::operator->
              ((unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *)
               (this + 4));
    puVar2 = (undefined *)std::__cxx11::string::c_str();
  }
  return puVar2;
}
