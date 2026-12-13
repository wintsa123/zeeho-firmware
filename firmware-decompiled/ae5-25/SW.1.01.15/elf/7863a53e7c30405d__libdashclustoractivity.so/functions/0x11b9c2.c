// 功能：功能未能确认；可见对 configListItem 的调用。
// 名称：Delete
// 地址：0x11b9c2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<configListItem, true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<configListItem,true>::Delete(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  configListItem::~configListItem(param_1);
  operator_delete(param_1,0x2c);
  return;
}
