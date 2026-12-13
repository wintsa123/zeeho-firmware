// 功能：通过过程链接表转发对 QBasicAtomicOps::ref 的调用。
// 名称：ref<int>
// 地址：0x13f90
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

bool QBasicAtomicOps<4>::ref<int>(int *param_1)

{
  bool bVar1;

  bVar1 = ref<int>(param_1);
  return bVar1;
}
