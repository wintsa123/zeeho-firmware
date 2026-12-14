// 功能：QtPrivate::QMetaTypeFunctionHelper<QList<int>,true>::Construct：源为空时写入 QListData::shared_null，否则调用 QList<int>::QList 从源拷贝构造。
// 名称：Construct
// 地址：0x41fee820
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>, true>::Construct(void*, void const*) */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>,true>::Construct
                 (void *param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    *(undefined4 **)param_1 = &QListData::shared_null;
  }
  else {
    QList<int>::QList(param_1);
  }
  return param_1;
}
