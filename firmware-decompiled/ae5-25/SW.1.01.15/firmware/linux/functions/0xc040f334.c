// 功能：功能未能确认；可见对 cpu_architecture_part_0 的调用。
// 名称：cpu_architecture
// 地址：0xc040f334
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 cpu_architecture(undefined4 param_1,undefined4 param_2)

{
  if (DAT_c0800814 == 0) {
    cpu_architecture_part_0();
    (*DAT_c078d008)();
    return 0xd7000000db;
  }
  return CONCAT44(param_2,DAT_c0800814);
}
