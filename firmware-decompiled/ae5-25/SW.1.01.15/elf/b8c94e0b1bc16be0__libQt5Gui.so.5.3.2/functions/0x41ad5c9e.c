// 功能：QAccessible：判断是否为 Active。
// 名称：isActive
// 地址：0x41ad5c9e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessible::isActive() */

undefined1 QAccessible::isActive(void)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = FUN_41ad5414();
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = *(undefined1 *)(iVar2 + 4);
  }
  return uVar1;
}
