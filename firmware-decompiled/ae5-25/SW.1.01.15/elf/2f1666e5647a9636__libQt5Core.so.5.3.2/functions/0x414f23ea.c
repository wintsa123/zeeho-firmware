// 功能：实现 currentMSecsSinceEpoch：处理相关业务逻辑；调用 QDateTime::currentMSecsSinceEpoch、gettimeofday，返回处理结果。
// 名称：currentMSecsSinceEpoch
// 地址：0x414f23ea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::currentMSecsSinceEpoch() */

longlong QDateTime::currentMSecsSinceEpoch(void)

{
  int in_r0;
  int in_r1;
  timeval local_10;

  local_10.tv_sec = in_r0;
  local_10.tv_usec = in_r1;
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  return (longlong)local_10.tv_sec * 1000 + (longlong)(local_10.tv_usec / 1000);
}
