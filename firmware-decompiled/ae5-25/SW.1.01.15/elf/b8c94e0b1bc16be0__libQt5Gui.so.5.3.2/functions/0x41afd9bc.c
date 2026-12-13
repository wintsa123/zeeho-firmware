// 功能：析构 QPlatformPixmap 对象。
// 名称：~QPlatformPixmap
// 地址：0x41afd9bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformPixmap::~QPlatformPixmap() */

QPlatformPixmap * __thiscall QPlatformPixmap::~QPlatformPixmap(QPlatformPixmap *this)

{
  ~QPlatformPixmap(this);
  operator_delete(this);
  return this;
}
