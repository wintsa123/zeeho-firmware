// 功能：销毁 MTD 映射对象：module_put 释放底层映射驱动模块引用后 kfree 映射结构。
// 名称：map_destroy
// 地址：0xc05ad150
// 组件：Linux
// 反编译器：Ghidra 12.2

void map_destroy(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xec);
  iVar1 = *(int *)(iVar2 + 0x38);
  if (*(code **)(iVar1 + 4) != (code *)0x0) {
    (**(code **)(iVar1 + 4))();
    iVar1 = *(int *)(iVar2 + 0x38);
  }
  module_put(*(undefined4 *)(iVar1 + 8));
  kfree(param_1);
  return;
}
