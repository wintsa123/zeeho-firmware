// 功能：析构 QPlatformBackingStore 对象。
// 名称：~QPlatformBackingStore
// 地址：0x41ba66c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformBackingStore::~QPlatformBackingStore() */

QPlatformBackingStore * __thiscall
QPlatformBackingStore::~QPlatformBackingStore(QPlatformBackingStore *this)

{
  ~QPlatformBackingStore(this);
  operator_delete(this);
  return this;
}
