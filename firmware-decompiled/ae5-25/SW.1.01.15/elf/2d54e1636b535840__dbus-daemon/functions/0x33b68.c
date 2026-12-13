// 功能：获取互斥锁（pthread_mutex_lock）。
// 名称：FUN_00033b68
// 地址：0x33b68
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00033b68(void)

{
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00059864);
  return;
}
