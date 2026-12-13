// 功能：QVector：执行赋值操作。
// 名称：operator=
// 地址：0xdcb4c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<QPoint>::TEMPNAMEPLACEHOLDERVALUE(QVector<QPoint> const&) */

QVector<QPoint> * __thiscall QVector<QPoint>::operator=(QVector<QPoint> *this,QVector *param_1)

{
  undefined4 uVar1;
  QVector *local_14 [2];

  if (*(int *)param_1 != *(int *)this) {
    local_14[0] = param_1;
    QVector((QVector *)local_14);
    uVar1 = *(undefined4 *)this;
    *(QVector **)this = local_14[0];
    local_14[0] = (QVector *)uVar1;
    ~QVector((QVector<QPoint> *)local_14);
  }
  return this;
}
