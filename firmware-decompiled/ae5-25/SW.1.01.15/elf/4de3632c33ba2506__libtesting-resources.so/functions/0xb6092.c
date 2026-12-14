// 功能：若栈跟踪获取器尚未创建则创建 OsStackTraceGetter 单例并返回。
// 名称：os_stack_trace_getter
// 地址：0xb6092
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::os_stack_trace_getter() */

undefined4 __thiscall testing::internal::UnitTestImpl::os_stack_trace_getter(UnitTestImpl *this)

{
  OsStackTraceGetter *this_00;

  if (*(int *)(this + 300) == 0) {
    this_00 = operator_new(4);
    OsStackTraceGetter::OsStackTraceGetter(this_00);
    *(OsStackTraceGetter **)(this + 300) = this_00;
  }
  return *(undefined4 *)(this + 300);
}
