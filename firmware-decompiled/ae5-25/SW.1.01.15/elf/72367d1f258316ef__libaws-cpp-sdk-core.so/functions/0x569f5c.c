// 功能：功能未能确认；函数体调用了 FUN_00569378。
// 名称：s_no_alloc_stderr_logger_set_log_level
// 地址：0x569f5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s_no_alloc_stderr_logger_set_log_level(int param_1,undefined4 param_2)

{
  FUN_00569378(*(undefined4 *)(param_1 + 8),param_2);
  return 0;
}
