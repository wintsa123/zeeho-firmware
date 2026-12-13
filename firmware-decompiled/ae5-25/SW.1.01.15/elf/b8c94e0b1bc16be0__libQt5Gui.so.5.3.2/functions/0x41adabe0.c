// 功能：析构 QPlatformInputContext 对象。
// 名称：~QPlatformInputContext
// 地址：0x41adabe0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformInputContext::~QPlatformInputContext() */

QPlatformInputContext * __thiscall
QPlatformInputContext::~QPlatformInputContext(QPlatformInputContext *this)

{
  ~QPlatformInputContext(this);
  operator_delete(this);
  return this;
}
