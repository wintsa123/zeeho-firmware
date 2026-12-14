// 功能：调用 crypto_free_instance 释放实例内存，并对实例绑定的算法模块调用 module_put 释放模块引用。
// 名称：crypto_destroy_instance
// 地址：0xc0505ef4
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_destroy_instance(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x100);
  crypto_free_instance();
  module_put(*(undefined4 *)(iVar1 + 0xc));
  return;
}
