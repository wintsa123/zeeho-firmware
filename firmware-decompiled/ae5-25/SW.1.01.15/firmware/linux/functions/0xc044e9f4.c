// 功能：检查候选时钟事件设备的 CPU 绑定/PERCPU 特性是否满足当前 tick 设备的替换条件。
// 名称：tick_check_percpu.constprop.0
// 地址：0xc044e9f4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tick_check_percpu_constprop_0(int param_1,int param_2)

{
  uint uVar1;

  if ((**(uint **)(param_2 + 0x74) & 1) == 0) {
    return 0;
  }
  uVar1 = ~(**(uint **)(param_2 + 0x74) ^ 1) & 1;
  if (((uVar1 == 0) && (*(int *)(param_2 + 0x6c) < 0)) && (uVar1 = 1, param_1 != 0)) {
    uVar1 = (**(uint **)(param_1 + 0x74) ^ 1) & 1;
  }
  return uVar1;
}
