// 功能：实现 ensureWidgetVisible：处理相关业务逻辑；调用 QScrollArea::ensureWidgetVisible、FUN_4186e0fe、QWidget::isAncestorOf、QVariant::toRect、QVariant::~QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ensureWidgetVisible
// 地址：0x4190855e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::ensureWidgetVisible(QWidget*, int, int) */

void __thiscall
QScrollArea::ensureWidgetVisible(QScrollArea *this,QWidget *param_1,int param_2,int param_3)

{
  QWidget *this_00;
  int iVar1;
  int iVar2;
  int extraout_r1;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  QWidget aQStack_70 [8];
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar4 = *(int *)(this + 4);
  iVar5 = iVar4 + 0x18c;
  this_00 = (QWidget *)FUN_4186e0fe(iVar5);
  iVar1 = QWidget::isAncestorOf(this_00,param_1);
  if (iVar1 != 0) {
    piVar3 = &local_68;
    (**(code **)(*(int *)param_1 + 0xc0))((QVariant *)&local_38,param_1,2);
    ::QVariant::toRect();
    ::QVariant::~QVariant((QVariant *)&local_38);
    QWidget::inputMethodQuery((QVariant *)&local_38,param_1,2);
    ::QVariant::toRect();
    ::QVariant::~QVariant((QVariant *)&local_38);
    iVar1 = extraout_r1;
    iVar2 = local_68;
    if ((((local_68 == local_58) &&
         (iVar2 = FUN_4186e0fe(iVar5), iVar1 = local_60, local_60 == local_50)) &&
        (iVar1 = local_64, local_64 == local_54)) && (iVar1 = local_5c, local_5c == local_4c)) {
      local_78 = 0;
      local_74 = 0;
      QWidget::mapTo(aQStack_70,(QPoint *)param_1);
      piVar3 = (int *)(*(int *)(param_1 + 0x14) + 0x10);
    }
    else {
      FUN_4186e0fe(iVar5,iVar1,iVar2);
      local_78 = local_68;
      local_74 = local_64;
      QWidget::mapTo(aQStack_70,(QPoint *)param_1);
    }
    FUN_41876a52((QVariant *)&local_38,piVar3);
    FUN_41876a1c(&local_48,aQStack_70,(QVariant *)&local_38);
    FUN_4186e0fe(iVar5);
    QWidget::pos();
    local_78 = -local_80;
    local_74 = -local_7c;
    FUN_41876a52(aQStack_70,*(int *)(*(int *)(iVar4 + 0x150) + 0x14) + 0x10);
    FUN_41876a1c((QVariant *)&local_38,&local_78,aQStack_70);
    iVar1 = QRect::contains((QRect *)&local_38,SUB41(&local_48,0));
    if (iVar1 == 0) {
      local_48 = local_48 - param_2;
      local_44 = local_44 - param_3;
      local_40 = param_2 + local_40;
      local_3c = local_3c + param_3;
      if (((local_30 - local_38 < local_40 - local_48) || (local_30 < local_40)) ||
         (local_48 < local_38)) {
        QAbstractSlider::setValue(*(int *)(iVar4 + 0x130));
      }
      if (((local_2c - local_34 < local_3c - local_44) || (local_2c < local_3c)) ||
         (local_44 < local_34)) {
        QAbstractSlider::setValue(*(int *)(iVar4 + 0x134));
      }
    }
  }
  return;
}
