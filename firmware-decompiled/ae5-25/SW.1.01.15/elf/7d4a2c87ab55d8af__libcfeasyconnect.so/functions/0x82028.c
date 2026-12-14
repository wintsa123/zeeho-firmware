// 功能：共享指针引用计数增加：对控制块中两个原子计数各执行一次 ref。
// 名称：FUN_00082028
// 地址：0x82028
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_00082028(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
