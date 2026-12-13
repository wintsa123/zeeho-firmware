// 功能：QAccessible：删除 AccessibleInterface。
// 名称：deleteAccessibleInterface
// 地址：0x41ad5bfc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessible::deleteAccessibleInterface(unsigned int) */

void QAccessible::deleteAccessibleInterface(uint param_1)

{
  QAccessibleCache *this;

  this = (QAccessibleCache *)QAccessibleCache::instance();
  QAccessibleCache::deleteInterface(this,param_1,(QObject *)0x0);
  return;
}
