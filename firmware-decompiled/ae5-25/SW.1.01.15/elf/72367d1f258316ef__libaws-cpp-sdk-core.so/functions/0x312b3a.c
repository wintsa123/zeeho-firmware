// 功能：执行普通整型加法并返回旧值，无原子与内存屏障，作为单线程路径下的计数递增
// 名称：FUN_00312b3a
// 地址：0x312b3a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00312b3a(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = *param_1 + param_2;
  return iVar1;
}
