// 功能：功能未能确认；可见对 aws_mutex_lock、aws_mutex_unlock 的调用。
// 名称：aws_thread_pending_join_add
// 地址：0x570688
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_thread_pending_join_add(undefined4 param_1)

{
  undefined1 auStack_18 [16];

  FUN_0056ffdc(auStack_18);
  aws_mutex_lock(&DAT_00688180);
  FUN_00570268(auStack_18,&DAT_00692b04);
  FUN_005701a4(&DAT_00692b04,param_1);
  aws_mutex_unlock(&DAT_00688180);
  aws_thread_join_and_free_wrapper_list(auStack_18);
  return;
}
