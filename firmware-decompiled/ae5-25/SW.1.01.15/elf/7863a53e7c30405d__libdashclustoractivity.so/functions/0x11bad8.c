// 功能：功能未能确认；可见对 configListItem::configListItem 的调用。
// 名称：Create
// 地址：0x11bad8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<configListItem, true>::Create(void const*) */

configListItem *
QtMetaTypePrivate::QMetaTypeFunctionHelper<configListItem,true>::Create(void *param_1)

{
  configListItem *this;

  if (param_1 == (void *)0x0) {
    this = operator_new(0x2c);
    configListItem::configListItem(this);
  }
  else {
    this = operator_new(0x2c);
    configListItem::configListItem(this,param_1);
  }
  return this;
}
