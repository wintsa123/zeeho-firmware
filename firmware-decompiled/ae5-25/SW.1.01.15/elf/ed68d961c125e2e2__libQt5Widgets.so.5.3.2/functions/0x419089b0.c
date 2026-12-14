// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::style、QWidget::setGeometry、FUN_418e6704、FUN_41908c08、QVariantAnimation::endValue，使用字符串 "geometry"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419089b0
// 地址：0x419089b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419089b0(int param_1,QWidget *param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  QPropertyAnimation *this;
  undefined4 uVar3;
  int iVar4;
  QWidget *local_54;
  QVariant aQStack_50 [16];
  QArrayData *local_40;
  int local_3c;
  int local_38;
  int local_34;
  QArrayData *local_30;
  int local_2c;
  int local_28;
  int local_24;

  iVar4 = *(int *)(param_2 + 0x14);
  if (((param_3[2] < *param_3) || (param_3[3] < param_3[1])) && (-1 < *(int *)(iVar4 + 8) << 0x1f))
  {
    local_40 = (QArrayData *)(-500 - ((*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10)) + 1));
    local_3c = -500 - ((*(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14)) + 1);
    local_38 = -0x1f5;
    local_34 = -0x1f5;
  }
  else {
    local_40 = (QArrayData *)*param_3;
    local_3c = param_3[1];
    local_38 = param_3[2];
    local_34 = param_3[3];
  }
  local_54 = param_2;
  piVar2 = (int *)QWidget::style(param_2);
  iVar4 = (**(code **)(*piVar2 + 0x78))(piVar2,0x65,0,local_54,0);
  if (iVar4 == 0) {
    QWidget::setGeometry(local_54,(QRect *)&local_40);
    FUN_418e6704(*(undefined4 *)(param_1 + 0xc),local_54);
  }
  else {
    piVar2 = (int *)FUN_41908c08(param_1 + 8,&local_54,0);
    if (*(int *)(param_1 + 8) != *piVar2) {
      QVariantAnimation::endValue();
      QVariant::toRect();
      if (((local_30 == local_40) && (local_28 == local_38)) &&
         ((local_2c == local_3c && (local_24 == local_34)))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      QVariant::~QVariant(aQStack_50);
      if (bVar1) {
        return;
      }
    }
    QByteArray::QByteArray((QByteArray *)&local_30,"geometry",-1);
    this = operator_new(8);
    QPropertyAnimation::QPropertyAnimation
              (this,(QObject *)local_54,(QByteArray *)&local_30,(QObject *)local_54);
    iVar4 = FUN_4186e0b6(local_30);
    if (iVar4 == 0) {
      QArrayData::deallocate(local_30,1,4);
    }
    QVariantAnimation::setDuration((int)this);
    QEasingCurve::QEasingCurve((QEasingCurve *)&local_30,3);
    QVariantAnimation::setEasingCurve((QEasingCurve *)this);
    QEasingCurve::~QEasingCurve((QEasingCurve *)&local_30);
    QVariant::QVariant((QVariant *)&local_30,(QRect *)&local_40);
    QVariantAnimation::setEndValue((QVariant *)this);
    QVariant::~QVariant((QVariant *)&local_30);
    uVar3 = FUN_41908cdc(param_1 + 8,&local_54);
    FUN_4186e10c(uVar3,this);
    QObject::connect((QByteArray *)&local_30,this,"2finished()",param_1,"1animationFinished()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QAbstractAnimation::start(this,1);
  }
  return;
}
