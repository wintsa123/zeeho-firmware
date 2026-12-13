// 功能：通过过程链接表转发对 testing::AssertionResult::AssertionResult 的调用。
// 名称：AssertionResult<ExactTestMemorySystem::TaggedMemoryTracker**>
// 地址：0x94c24
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::AssertionResult::AssertionResult<ExactTestMemorySystem::TaggedMemoryTracker**>
          (AssertionResult *this,TaggedMemoryTracker ***param_1,type *param_2)

{
  AssertionResult<ExactTestMemorySystem::TaggedMemoryTracker**>(this,param_1,param_2);
  return;
}
