// 功能：QApplicationPrivate：判断是否为 Alien。
// 名称：isAlien
// 地址：0x418739f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::isAlien(QWidget*) */

uint QApplicationPrivate::isAlien(QWidget *param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (param_1 != (QWidget *)0x0) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x14) + 8) & 1 ^ 1;
  }
  return uVar1;
}
