// 功能：32 位原子加：校验内存序后加数据内存屏障，通过 ExclusiveAccess/hasExclusiveAccess 循环读取旧值并写回旧值加 param_2，返回旧值
// 名称：FUN_00432fb0
// 地址：0x432fb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00432fb0(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;

  FUN_00432f44(param_3);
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
