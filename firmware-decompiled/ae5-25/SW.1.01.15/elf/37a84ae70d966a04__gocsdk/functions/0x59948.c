// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_00059948
// 地址：0x59948
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00059948(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x60);
  }
  return uVar1;
}
