// 功能：析构 QPlatformBackingStore 对象。
// 名称：~QPlatformBackingStore
// 地址：0x41ba669c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformBackingStore::~QPlatformBackingStore() */

QPlatformBackingStore * __thiscall
QPlatformBackingStore::~QPlatformBackingStore(QPlatformBackingStore *this)

{
  *(undefined **)this = &DAT_41bf2c90;
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete(*(void **)(this + 4));
  }
  return this;
}
