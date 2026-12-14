// 功能：对目标整型执行带内存屏障的原子加法并返回加法前的旧值，用于引用计数或状态计数的线程安全递增
// 名称：FUN_00312ad4
// 地址：0x312ad4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00312ad4(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + param_2;
  DataMemoryBarrier(0x1b);
  return iVar2;
}
