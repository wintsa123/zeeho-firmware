// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_00025fd4
// 地址：0x25fd4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00025fd4(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x108);
  }
  return uVar1;
}
