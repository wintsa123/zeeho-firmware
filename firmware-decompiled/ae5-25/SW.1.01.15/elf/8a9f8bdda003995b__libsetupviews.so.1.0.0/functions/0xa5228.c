// 功能：功能未能确认；可见对 QList 的调用。
// 名称：Create
// 地址：0xa5228
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>, true>::Create(void const*) */

QList * QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>,true>::Create(void *param_1)

{
  QList *pQVar1;

  if (param_1 == (void *)0x0) {
    pQVar1 = operator_new(4);
    *(undefined4 **)pQVar1 = &QListData::shared_null;
  }
  else {
    pQVar1 = operator_new(4);
    QList<int>::QList(pQVar1);
  }
  return pQVar1;
}
