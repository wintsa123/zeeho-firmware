// 功能：实现 GetNowUs：查询、读取或获取所需数据；调用 HierarchicalStateMachine::Looper::GetNowUs、gettimeofday，返回处理结果。
// 名称：GetNowUs
// 地址：0x1bca0
// 组件：libHStateMachine.so.2.0.3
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
