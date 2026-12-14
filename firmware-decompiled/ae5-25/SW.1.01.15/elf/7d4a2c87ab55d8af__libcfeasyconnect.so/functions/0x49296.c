// 功能：对给定对象头部两个 4 字节原子计数分别加一，用于 QSharedData 类共享数据引用计数。
// 名称：FUN_00049296
// 地址：0x49296
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_00049296(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
