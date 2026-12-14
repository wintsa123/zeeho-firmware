// 功能：实现 _gfortran_srand：处理相关业务逻辑；调用 block、pthread_mutex_lock、VectorShiftRight、pthread_mutex_unlock，操作全局量 DAT_000c4868、DAT_000c46d8，根据条件分支处理。
// 名称：_gfortran_srand
// 地址：0xa0c00
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a0c3c) */

void _gfortran_srand(int *param_1)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c4868);
  iVar1 = *param_1;
  DAT_000c46d8 = VectorShiftRight(CONCAT44(iVar1,iVar1),0x20);
  if (iVar1 == 0) {
    DAT_000c46d8 = 0x75bd924;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4868);
  return;
}
