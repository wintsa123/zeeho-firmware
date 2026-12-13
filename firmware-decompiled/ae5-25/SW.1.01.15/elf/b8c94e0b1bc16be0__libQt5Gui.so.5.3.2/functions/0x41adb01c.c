// 功能：构造 QPlatformDrag 对象。
// 名称：QPlatformDrag
// 地址：0x41adb01c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformDrag::QPlatformDrag() */

QPlatformDrag * __thiscall QPlatformDrag::QPlatformDrag(QPlatformDrag *this)

{
  undefined4 *puVar1;

  *(undefined **)this = &DAT_41bf0d14;
  puVar1 = operator_new(4);
  *(undefined4 **)(this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}
