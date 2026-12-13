// 功能：功能未能确认；可见对 time_to_jiffies_part_0 的调用。
// 名称：attr_timeout
// 地址：0xc04e1290
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 attr_timeout(int *param_1)

{
  undefined8 uVar1;

  if (param_1[2] == 0 && (*param_1 == 0 && param_1[1] == 0)) {
    return 0;
  }
  uVar1 = time_to_jiffies_part_0();
  return uVar1;
}
