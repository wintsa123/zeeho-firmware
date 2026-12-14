// 功能：返回待写队列队首项的输入流指针（写项偏移 8）
// 名称：FUN_00441f0c
// 地址：0x441f0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00441f0c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00441eb8(param_1);
  return *(undefined4 *)(iVar1 + 8);
}
