// 功能：功能未能确认；检查条件 param_1 < 0x22。
// 名称：FUN_08018914
// 地址：0x8018914
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_08018914(uint param_1)

{
  undefined1 uVar1;

  if (param_1 < 0x22) {
    uVar1 = *(undefined1 *)(param_1 * 0xc + 0x20000bbc);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
