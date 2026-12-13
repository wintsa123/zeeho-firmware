// 功能：构造 AssertionResult 对象。
// 名称：AssertionResult<ExactTestMemorySystem::RawBlock*>
// 地址：0x9e81e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult::AssertionResult<ExactTestMemorySystem::RawBlock*>(ExactTestMemorySystem::RawBlock*
   const&, std::enable_if<!std::is_convertible<ExactTestMemorySystem::RawBlock*,
   testing::AssertionResult>::value, void>::type*) */

AssertionResult * __thiscall
testing::AssertionResult::AssertionResult<ExactTestMemorySystem::RawBlock*>
          (AssertionResult *this,RawBlock **param_1,type *param_2)

{
  *this = (AssertionResult)(*param_1 != (RawBlock *)0x0);
  std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::
  unique_ptr<std::default_delete<std::__cxx11::string>,void>
            ((unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *)
             (this + 4));
  return this;
}
