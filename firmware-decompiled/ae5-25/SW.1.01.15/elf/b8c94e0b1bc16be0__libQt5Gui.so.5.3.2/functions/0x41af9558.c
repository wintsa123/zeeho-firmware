// 功能：功能未能确认；检查条件 *param_1 < 0。
// 名称：FUN_41af9558
// 地址：0x41af9558
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41af9558(int *param_1)

{
  uint uVar1;

  if (*param_1 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)~param_1[1] >> 0x1f;
  }
  return uVar1;
}
