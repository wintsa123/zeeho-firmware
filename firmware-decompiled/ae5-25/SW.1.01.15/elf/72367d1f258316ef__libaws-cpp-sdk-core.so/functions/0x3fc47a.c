// 功能：功能未能确认；可见函数指针操作。
// 名称：__dest_thunk<std::future_error>
// 地址：0x3fc47a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::__exception_ptr::__dest_thunk<std::future_error>(void*) */

void std::__exception_ptr::__dest_thunk<std::future_error>(void *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
