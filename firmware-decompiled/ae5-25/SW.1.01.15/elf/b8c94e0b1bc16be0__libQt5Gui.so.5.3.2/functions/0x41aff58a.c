// 功能：析构 QBlittablePlatformPixmap 对象。
// 名称：~QBlittablePlatformPixmap
// 地址：0x41aff58a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittablePlatformPixmap::~QBlittablePlatformPixmap() */

QBlittablePlatformPixmap * __thiscall
QBlittablePlatformPixmap::~QBlittablePlatformPixmap(QBlittablePlatformPixmap *this)

{
  *(undefined **)this = &DAT_41bf19f4;
  FUN_41aff91e(*(undefined4 *)(this + 0x38));
  FUN_41aff914(*(undefined4 *)(this + 0x34));
  QPlatformPixmap::~QPlatformPixmap((QPlatformPixmap *)this);
  return this;
}
