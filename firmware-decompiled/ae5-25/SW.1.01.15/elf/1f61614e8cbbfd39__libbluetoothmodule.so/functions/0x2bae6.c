// 功能：对传入控制块的前两个 32 位引用计数分别执行原子递增。
// 名称：FUN_0002bae6
// 地址：0x2bae6
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void FUN_0002bae6(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
