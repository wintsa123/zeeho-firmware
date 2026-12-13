// 功能：获取互斥锁（pthread_mutex_lock）。
// 名称：MFiLogStart
// 地址：0x151dc
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void MFiLogStart(void)

{
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00027194);
  return;
}
