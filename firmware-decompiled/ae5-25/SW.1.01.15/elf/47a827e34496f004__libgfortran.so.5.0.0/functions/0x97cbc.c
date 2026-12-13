// 功能：释放互斥锁（pthread_mutex_unlock）。
// 名称：FUN_00097cbc
// 地址：0x97cbc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00097ccc) */

void FUN_00097cbc(int param_1)

{
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 200));
  return;
}
