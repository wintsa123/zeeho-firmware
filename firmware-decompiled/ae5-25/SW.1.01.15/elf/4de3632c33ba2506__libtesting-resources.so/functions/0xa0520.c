// 功能：AssertionResult::operator!：返回成功标志取反的新断言结果，并复制原失败消息。
// 名称：operator!
// 地址：0xa0520
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult::TEMPNAMEPLACEHOLDERVALUE() const */

AssertionResult * __thiscall testing::AssertionResult::operator!(AssertionResult *this)

{
  int iVar1;
  string *psVar2;
  byte *in_r1;
  bool local_9;

  local_9 = (bool)(*in_r1 ^ 1);
  AssertionResult<bool>(this,&local_9,(type *)0x0);
  iVar1 = std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::get
                    ((unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *)
                     (in_r1 + 4));
  if (iVar1 != 0) {
    psVar2 = (string *)
             std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::
             operator*((unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *
                       )(in_r1 + 4));
    operator<<(this,psVar2);
  }
  return this;
}
