// 功能：在调用方提供的存储中构造 Qt 元类型实例。
// 名称：Construct
// 地址：0x11bac4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<configListItem, true>::Construct(void*, void const*)
    */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<configListItem,true>::Construct
                 (void *param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    configListItem::configListItem(param_1);
  }
  else {
    configListItem::configListItem(param_1,param_2);
  }
  return param_1;
}
