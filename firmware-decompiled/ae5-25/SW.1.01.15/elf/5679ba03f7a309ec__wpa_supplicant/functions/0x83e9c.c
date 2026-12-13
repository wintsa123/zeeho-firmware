// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00083e9c
// 地址：0x83e9c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00083e9c(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x94);
}
