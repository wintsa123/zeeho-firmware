// 功能：功能未能确认；可见对 QList 的调用。
// 名称：Construct
// 地址：0xba608
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<QString>, true>::Construct(void*, void const*)
    */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<QString>,true>::Construct
                 (void *param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    *(undefined4 **)param_1 = &QListData::shared_null;
  }
  else {
    QList<QString>::QList(param_1);
  }
  return param_1;
}
