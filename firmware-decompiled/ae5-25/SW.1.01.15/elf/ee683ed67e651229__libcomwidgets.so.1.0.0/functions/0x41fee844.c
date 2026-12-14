// 功能：QtPrivate::QMetaTypeFunctionHelper<QList<int>,true>::Create：operator_new(4) 分配 QList<int>，空源写 shared_null，否则调用 QList<int>::QList 构造。
// 名称：Create
// 地址：0x41fee844
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>, true>::Create(void const*) */

undefined4 * QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>,true>::Create(void *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (void *)0x0) {
    puVar1 = operator_new(4);
    *puVar1 = &QListData::shared_null;
  }
  else {
    puVar1 = operator_new(4);
    QList<int>::QList((QList *)puVar1);
  }
  return puVar1;
}
