// 功能：功能未能确认；可见对 aws_thread_join、aws_thread_clean_up 的调用。
// 名称：aws_thread_join_and_free_wrapper_list
// 地址：0x56cec8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_thread_join_and_free_wrapper_list(undefined4 param_1)

{
  int iVar1;
  int local_c;

  local_c = FUN_0056cc2c(param_1);
  while (iVar1 = FUN_0056ccc0(param_1), local_c != iVar1) {
    iVar1 = FUN_0056cd54(local_c);
    *(undefined4 *)(local_c + 0x24) = 2;
    aws_thread_join(local_c + 0x20);
    aws_thread_clean_up(local_c + 0x20);
    FUN_0056ce9a(local_c + -4);
    aws_thread_decrement_unjoined_count();
    local_c = iVar1;
  }
  return;
}
