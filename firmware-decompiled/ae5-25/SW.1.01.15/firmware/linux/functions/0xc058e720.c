// 功能：丢弃指定寄存器范围的缓存项：调用所属缓存类型的 drop 回调。
// 名称：regcache_drop_region
// 地址：0xc058e720
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regcache_drop_region(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0xe4) == 0) || (*(int *)(*(int *)(param_1 + 0xe4) + 0x20) == 0)) {
    uVar1 = 0xffffffea;
  }
  else {
    (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
    uVar1 = (**(code **)(*(int *)(param_1 + 0xe4) + 0x20))(param_1,param_2,param_3);
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
  }
  return uVar1;
}
