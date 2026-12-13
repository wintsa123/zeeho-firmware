// 功能：析构 QBlittablePlatformPixmap 对象。
// 名称：~QBlittablePlatformPixmap
// 地址：0x41aff5b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittablePlatformPixmap::~QBlittablePlatformPixmap() */

QBlittablePlatformPixmap * __thiscall
QBlittablePlatformPixmap::~QBlittablePlatformPixmap(QBlittablePlatformPixmap *this)

{
  ~QBlittablePlatformPixmap(this);
  operator_delete(this);
  return this;
}
