// 功能：带内存序校验的 32 位原子加：通过 ldrex/strex 独占访问循环把 param_2 加到 *param_1，返回加前旧值，并用 DataMemoryBarrier 保证顺序
// 名称：FUN_0042920c
// 地址：0x42920c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0042920c(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;

  FUN_0042919e(param_3);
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
