// 功能：功能未能确认；检查条件 *param_1 < 0。
// 名称：FUN_418b4b20
// 地址：0x418b4b20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_418b4b20(int *param_1)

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
