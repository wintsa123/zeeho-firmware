// 功能：功能未能确认；可见对 time_to_jiffies_part_0 的调用。
// 名称：entry_attr_timeout
// 地址：0xc04e1234
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 entry_attr_timeout(int param_1)

{
  undefined8 uVar1;

  if (*(int *)(param_1 + 0x24) == 0 &&
      (*(int *)(param_1 + 0x18) == 0 && *(int *)(param_1 + 0x1c) == 0)) {
    return 0;
  }
  uVar1 = time_to_jiffies_part_0();
  return uVar1;
}
