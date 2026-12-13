// 功能：QAccessible：注册 AccessibleInterface。
// 名称：registerAccessibleInterface
// 地址：0x41ad5bdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessible::registerAccessibleInterface(QAccessibleInterface*) */

void QAccessible::registerAccessibleInterface(QAccessibleInterface *param_1)

{
  QAccessibleCache *this;
  QObject *pQVar1;

  this = (QAccessibleCache *)QAccessibleCache::instance();
  pQVar1 = (QObject *)(**(code **)(*(int *)param_1 + 0xc))(param_1);
  QAccessibleCache::insert(this,pQVar1,param_1);
  return;
}
