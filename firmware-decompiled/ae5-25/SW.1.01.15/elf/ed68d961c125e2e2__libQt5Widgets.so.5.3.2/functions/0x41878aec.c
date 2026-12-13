// 功能：功能未能确认；通过 *piVar1 + 0x78 处的函数指针间接调用。
// 名称：rowWrapPolicy
// 地址：0x41878aec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::rowWrapPolicy() const */

uint QFormLayout::rowWrapPolicy(void)

{
  int in_r0;
  int *piVar1;
  uint uVar2;

  uVar2 = (uint)*(byte *)(*(int *)(in_r0 + 4) + 0x71);
  if (uVar2 == 0xff) {
    piVar1 = (int *)FUN_418789cc();
    uVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x56,0,0,0);
  }
  return uVar2;
}
