// 功能：交换两个 AssertionResult 的成功标志与失败消息所有权。
// 名称：swap
// 地址：0xa04f2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult::swap(testing::AssertionResult&) */

void __thiscall testing::AssertionResult::swap(AssertionResult *this,AssertionResult *param_1)

{
  std::swap<bool>((bool *)this,(bool *)param_1);
  std::swap<std::__cxx11::string,std::default_delete<std::__cxx11::string>>
            ((unique_ptr *)(this + 4),(unique_ptr *)(param_1 + 4));
  return;
}
