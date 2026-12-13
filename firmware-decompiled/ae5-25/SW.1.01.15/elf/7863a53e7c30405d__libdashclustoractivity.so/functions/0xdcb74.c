// 功能：构造 PassNumberSeclect 对象。
// 名称：PassNumberSeclect
// 地址：0xdcb74
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PassNumberSeclect::PassNumberSeclect(QPoint, QWidget*) */

PassNumberSeclect * __thiscall
PassNumberSeclect::PassNumberSeclect
          (PassNumberSeclect *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QVector aQStack_50 [4];
  QVector aQStack_4c [4];
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  QWidget::QWidget((QWidget *)this,param_4,0,param_4,param_2,param_3);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined **)(this + 8) = &DAT_0212990c;
  *(undefined ***)this = &PTR_metaObject_0212983c;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 **)(this + 0x1c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x20) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  *(undefined4 *)(this + 0x54) = 0;
  QWidget::setWindowFlags(this,0x800);
  QWidget::setAttribute(this,0x78,1);
  QWidget::setFixedSize((int)this,0x5a);
  QWidget::move((QPoint *)this);
  local_38 = 0x2d;
  uStack_34 = 0;
  uStack_30 = 0x25;
  uStack_2c = 0xe;
  local_44 = 3;
  local_28 = 0x35;
  uStack_24 = 0xe;
  local_48 = &local_38;
  QVector<QPoint>::QVector((QVector<QPoint> *)&local_40,&local_38,3);
  QVector<QPoint>::QVector(aQStack_4c);
  QVector<QPoint>::operator=((QVector<QPoint> *)(this + 0x1c),aQStack_4c);
  QVector<QPoint>::~QVector((QVector<QPoint> *)aQStack_4c);
  QVector<QPoint>::~QVector((QVector<QPoint> *)&local_40);
  local_38 = 0x2d;
  uStack_34 = 0x151;
  uStack_30 = 0x25;
  uStack_2c = 0x143;
  local_3c = 3;
  local_28 = 0x35;
  uStack_24 = 0x143;
  local_40 = &local_38;
  QVector<QPoint>::QVector(aQStack_4c,&local_38,3);
  QVector<QPoint>::QVector(aQStack_50);
  QVector<QPoint>::operator=((QVector<QPoint> *)(this + 0x20),aQStack_50);
  QVector<QPoint>::~QVector((QVector<QPoint> *)aQStack_50);
  QVector<QPoint>::~QVector((QVector<QPoint> *)aQStack_4c);
  *(undefined4 *)(this + 0x24) = 0x1b;
  *(undefined4 *)(this + 0x28) = 0x1f;
  *(undefined4 *)(this + 0x44) = 0x1b;
  *(undefined4 *)(this + 0x2c) = 0x3e;
  *(undefined4 *)(this + 0x30) = 0x5a;
  *(undefined4 *)(this + 0x48) = 0xf5;
  *(undefined4 *)(this + 0x4c) = 0x3e;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0x7b;
  *(undefined4 *)(this + 0x3c) = 0x59;
  *(undefined4 *)(this + 0x40) = 0xd4;
  *(undefined4 *)(this + 0x50) = 0x130;
  return this;
}
