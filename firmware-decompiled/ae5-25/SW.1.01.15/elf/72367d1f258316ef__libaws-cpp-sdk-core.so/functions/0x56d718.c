// 功能：调用 nanosleep 按指定时间暂停执行。
// 名称：aws_thread_current_sleep
// 地址：0x56d718
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_thread_current_sleep(undefined4 param_1,undefined4 param_2)

{
  timespec tStack_28;
  timespec local_20;
  undefined8 local_18;
  __time_t local_c;

  local_18 = 0;
  local_20.tv_sec = FUN_0056cb38(param_1,param_2,1000000000,1,&local_18);
  local_20.tv_nsec = (long)local_18;
  local_c = local_20.tv_sec;
  nanosleep(&local_20,&tStack_28);
  return;
}
