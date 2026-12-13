// 功能：构造 AssertionResult 对象。
// 名称：AssertionResult<char*>
// 地址：0x9e716
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult::AssertionResult<char*>(char* const&,
   std::enable_if<!std::is_convertible<char*, testing::AssertionResult>::value, void>::type*) */

AssertionResult * __thiscall
testing::AssertionResult::AssertionResult<char*>(AssertionResult *this,char **param_1,type *param_2)

{
  *this = (AssertionResult)(*param_1 != (char *)0x0);
  std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::
  unique_ptr<std::default_delete<std::__cxx11::string>,void>
            ((unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *)
             (this + 4));
  return this;
}
