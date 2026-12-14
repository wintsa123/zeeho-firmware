// 功能：实现 Create：初始化、分配或创建对象并建立所需关联；调用 operator_new、QMap，根据条件分支处理，返回处理结果。
// 名称：Create
// 地址：0x1bcc0
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QMap<QString, QVariant>, true>::Create(void const*) */

QMap<QString,QVariant> *
QtMetaTypePrivate::QMetaTypeFunctionHelper<QMap<QString,QVariant>,true>::Create(void *param_1)

{
  QMap<QString,QVariant> *this;

  if (param_1 == (void *)0x0) {
    this = operator_new(4);
    *(undefined4 **)this = &QMapDataBase::shared_null;
  }
  else {
    this = operator_new(4);
    QMap<QString,QVariant>::QMap(this,param_1);
  }
  return this;
}
