// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0002bcb2
// 地址：0x2bcb2
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bcb2(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x294);
  }
  return uVar1;
}
