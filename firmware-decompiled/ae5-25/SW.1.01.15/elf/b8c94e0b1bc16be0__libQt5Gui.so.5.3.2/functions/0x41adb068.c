// 功能：析构 QPlatformDrag 对象。
// 名称：~QPlatformDrag
// 地址：0x41adb068
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformDrag::~QPlatformDrag() */

QPlatformDrag * __thiscall QPlatformDrag::~QPlatformDrag(QPlatformDrag *this)

{
  ~QPlatformDrag(this);
  operator_delete(this);
  return this;
}
