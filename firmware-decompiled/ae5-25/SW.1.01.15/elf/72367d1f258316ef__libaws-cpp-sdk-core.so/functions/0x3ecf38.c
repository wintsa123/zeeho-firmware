// 功能：带数据内存屏障的引用计数原子增加：在 ExclusiveAccess/hasExclusiveAccess 自旋中读取旧值，将 *param_1 加 delta 后返回旧值。
// 名称：FUN_003ecf38
// 地址：0x3ecf38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_003ecf38(int *param_1,int param_2)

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
