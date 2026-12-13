// 功能：功能未能确认；可见对 gettimeofday 的调用。
// 名称：GetNowUs
// 地址：0x1bc48
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Looper::GetNowUs() */

longlong HierarchicalStateMachine::Looper::GetNowUs(void)

{
  timeval local_10;

  local_10.tv_sec = 0;
  local_10.tv_usec = 0;
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  return (longlong)local_10.tv_sec * 1000000 + (longlong)local_10.tv_usec;
}
