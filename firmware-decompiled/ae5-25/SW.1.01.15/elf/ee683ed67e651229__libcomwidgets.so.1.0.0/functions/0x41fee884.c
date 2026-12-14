// 功能：QtPrivate::QMetaTypeFunctionHelper<QList<int>,true>::Destruct：调用 QList<int>::~QList 析构 param_1 指向的列表。
// 名称：Destruct
// 地址：0x41fee884
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>, true>::Destruct(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>,true>::Destruct(void *param_1)

{
  QList<int>::~QList(param_1);
  return;
}
