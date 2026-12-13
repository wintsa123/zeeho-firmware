// 功能：功能未能确认；可见对 OsStackTraceGetter::OsStackTraceGetter 的调用。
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
