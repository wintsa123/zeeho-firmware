// 功能：析构 QPlatformDrag 对象。
// 名称：~QPlatformDrag
// 地址：0x41adb044
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformDrag::~QPlatformDrag() */

QPlatformDrag * __thiscall QPlatformDrag::~QPlatformDrag(QPlatformDrag *this)

{
  *(undefined **)this = &DAT_41bf0d14;
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete(*(void **)(this + 4));
  }
  return this;
}
