// 功能：实现 editorEvent：处理相关业务逻辑；调用 QStyledItemDelegate::editorEvent、FUN_418cd8be、QApplication::style、QWidget::style、FUN_418a7b48，操作全局量 LAB_41952b7c、LAB_41952b8a，根据条件分支处理，读写参数对象字段。
// 名称：editorEvent
// 地址：0x41952a8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyledItemDelegate::editorEvent(QEvent*, QAbstractItemModel*, QStyleOptionViewItem const&,
   QModelIndex const&) */

int __thiscall
QStyledItemDelegate::editorEvent
          (QStyledItemDelegate *this,QEvent *param_1,QAbstractItemModel *param_2,
          QStyleOptionViewItem *param_3,QModelIndex *param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int extraout_r1;
  QWidget *this_00;
  int iVar4;
  code *pcVar5;
  undefined4 local_d8;
  undefined4 uStack_d4;
  QVariant aQStack_d0 [8];
  uint local_c8;
  QPoint aQStack_c0 [16];
  QVariant aQStack_b0 [140];

  uVar1 = (**(code **)(*(int *)param_2 + 0x98))(param_2,param_4);
  if ((uVar1 & 0x10) == 0) {
    return 0;
  }
  if ((*(uint *)(param_3 + 8) & 1) == 0) {
    return 0;
  }
  if ((uVar1 & 0x20) == 0) {
    return 0;
  }
  FUN_418cd8be(aQStack_d0,param_4,10);
  if ((local_c8 & 0x3fffffff) != 0) {
    this_00 = *(QWidget **)(param_3 + 0x5c);
    if (this_00 == (QWidget *)0x0) {
      piVar2 = (int *)QApplication::style();
    }
    else {
      piVar2 = (int *)QWidget::style(this_00);
    }
    if (*(ushort *)(param_1 + 8) - 2 < 3) {
      FUN_418a7b48(aQStack_b0,param_3);
      (**(code **)(*(int *)this + 0x5c))(this,aQStack_b0,param_4);
      (**(code **)(*piVar2 + 0x60))(aQStack_c0,piVar2,0x17,aQStack_b0,this_00);
      if (*(int *)(param_1 + 0x2c) == 1) {
        uVar3 = FUN_4187385a(*(undefined4 *)(param_1 + 0x14));
        uStack_d4 = FUN_4187385a(*(undefined4 *)(param_1 + 0x18));
        local_d8 = uVar3;
        iVar4 = QRect::contains(aQStack_c0,SUB41(&local_d8,0));
        if (iVar4 == 0) goto LAB_41952b7c;
        if ((*(short *)(param_1 + 8) != 2) && (*(short *)(param_1 + 8) != 4)) {
          FUN_418a7cdc(aQStack_b0);
          goto LAB_41952b8a;
        }
      }
      else {
LAB_41952b7c:
        iVar4 = 0;
      }
      FUN_418a7cdc(aQStack_b0);
      goto LAB_41952ad8;
    }
    if ((*(ushort *)(param_1 + 8) == 6) &&
       ((*(int *)(param_1 + 0x18) == 0x20 || (*(int *)(param_1 + 0x18) == 0x1010000)))) {
LAB_41952b8a:
      iVar4 = ::QVariant::toInt((bool *)aQStack_d0);
      if ((int)(uVar1 << 0x19) < 0) {
        __aeabi_idivmod(iVar4 + 1,3);
        iVar4 = extraout_r1;
      }
      else if (iVar4 == 2) {
        iVar4 = 0;
      }
      else {
        iVar4 = 2;
      }
      pcVar5 = *(code **)(*(int *)param_2 + 0x4c);
      ::QVariant::QVariant(aQStack_b0,iVar4);
      iVar4 = (*pcVar5)(param_2,param_4,aQStack_b0,10);
      ::QVariant::~QVariant(aQStack_b0);
      goto LAB_41952ad8;
    }
  }
  iVar4 = 0;
LAB_41952ad8:
  ::QVariant::~QVariant(aQStack_d0);
  return iVar4;
}
