// 功能：功能未能确认；可见对 can_nice_part_0 的调用。
// 名称：can_nice
// 地址：0xc04348e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 can_nice(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(uint *)(*(int *)(param_1 + 0x338) + 0x248) < 0x14U - param_2) {
    uVar1 = can_nice_part_0();
    return uVar1;
  }
  return 1;
}
