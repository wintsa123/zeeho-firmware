// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418a9454、FUN_418b4e60、FUN_418a9c4c、FUN_418b6048、FUN_418b6308，使用字符串 "1update()"，并访问全局量 DAT_41a3a5f0，根据条件分支处理。
// 名称：FUN_418aec68
// 地址：0x418aec68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418aec68(int param_1,QWidget *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  QAbstractScrollArea *this;
  QWidget *this_00;
  int iVar5;
  undefined **ppuVar6;
  char *pcVar7;
  undefined1 auStack_80 [4];
  int local_7c;
  QWidget *local_78;
  Connection aCStack_74 [4];
  undefined8 local_70 [3];
  int local_54;
  undefined4 local_50;
  int local_4c;

  piVar1 = (int *)FUN_418a9454();
  (**(code **)(*piVar1 + 0x30))(piVar1,param_2);
  if ((DAT_41a3a5f0 != 0) && (DAT_41a3a5f0 != param_1)) {
    return;
  }
  FUN_418b4e60(auStack_80,param_1);
  iVar2 = FUN_418a9c4c(param_1,param_2);
  iVar5 = DAT_41a3a5f8;
  if (iVar2 == 0) goto LAB_418aeca8;
  local_70[0] = CONCAT44(local_70[0]._4_4_,param_2);
  iVar2 = DAT_41a3a5f8 + 8;
  piVar1 = (int *)FUN_418b6048(iVar2,local_70,0);
  if (*piVar1 != *(int *)(iVar5 + 8)) {
    local_70[0]._0_4_ = param_2;
    FUN_418b6308(iVar2,local_70);
    local_70[0]._0_4_ = param_2;
    FUN_418b687a(DAT_41a3a5f8 + 0xc,local_70);
    local_70[0]._0_4_ = param_2;
    FUN_418b65b2(DAT_41a3a5f8 + 0x10,local_70);
    local_70[0] = CONCAT44(local_70[0]._4_4_,param_2);
    FUN_418b61bc(DAT_41a3a5f8 + 0x18,local_70);
  }
  FUN_418ad270(param_1,param_2);
  FUN_418ae22e(param_1,param_2);
  FUN_418aa38a(param_1,param_2);
  FUN_418aead8(param_1,param_2);
  FUN_418aa61c(&local_7c,param_1,param_2);
  for (iVar5 = 0; iVar5 < *(int *)(local_7c + 4); iVar5 = iVar5 + 1) {
    iVar2 = *(int *)(iVar5 * 0xc + local_7c + *(int *)(local_7c + 0xc));
    local_70[0] = 0;
    uVar3 = QCss::Selector::pseudoClass((ulonglong *)(*(int *)(iVar2 + 0xc) + iVar2));
    if (((uVar3 | (uint)(QWidget *)local_70[0]) & 0x10) != 0) {
      QWidget::setAttribute(param_2,0x4a,1);
      uVar4 = FUN_418a9bba(param_2);
      QWidget::setAttribute(uVar4,0x4a,1);
    }
  }
  ppuVar6 = &QAbstractScrollArea::staticMetaObject;
  this = (QAbstractScrollArea *)QMetaObject::cast((QObject *)&QAbstractScrollArea::staticMetaObject)
  ;
  if (this != (QAbstractScrollArea *)0x0) {
    FUN_418ac54c(local_70,param_1,this,0,1,0,ppuVar6);
    if (((local_4c != 0) && (*(int *)(local_4c + 0x54) != 0)) ||
       ((iVar5 = FUN_418b4f84(local_70), pcVar7 = (char *)ppuVar6, iVar5 != 0 &&
        (iVar5 = QPixmap::isNull(), pcVar7 = (char *)ppuVar6, iVar5 == 0)))) {
      uVar4 = QAbstractScrollArea::horizontalScrollBar(this);
      pcVar7 = "1update()";
      QObject::connect(aCStack_74,uVar4,"2valueChanged(int)",this,"1update()",0x80,"1update()");
      QMetaObject::Connection::~Connection(aCStack_74);
      uVar4 = QAbstractScrollArea::verticalScrollBar(this);
      QObject::connect(aCStack_74,uVar4,"2valueChanged(int)",this,pcVar7,0x80);
      QMetaObject::Connection::~Connection(aCStack_74);
    }
    FUN_418b80d8(local_70);
    ppuVar6 = (undefined **)pcVar7;
  }
  FUN_418ac54c(local_70,param_1,param_2,0,0xffffffffffff,ppuVar6);
  iVar5 = FUN_418b5010(local_70);
  if ((iVar5 != 0) || (local_54 != 0)) {
    ppuVar6 = (undefined **)(*(code *)**(undefined4 **)param_2)(param_2);
    if (((ppuVar6 == &QWidget::staticMetaObject) ||
        ((((iVar5 = QMetaObject::cast((QObject *)&QHeaderView::staticMetaObject), iVar5 != 0 ||
           (iVar5 = QMetaObject::cast((QObject *)&QTabBar::staticMetaObject), iVar5 != 0)) ||
          (iVar5 = QMetaObject::cast((QObject *)&QFrame::staticMetaObject), iVar5 != 0)) ||
         ((iVar5 = QMetaObject::cast((QObject *)&QMainWindow::staticMetaObject), iVar5 != 0 ||
          (iVar5 = QMetaObject::cast((QObject *)&QMenuBar::staticMetaObject), iVar5 != 0)))))) ||
       (iVar5 = QMetaObject::cast((QObject *)&QDialog::staticMetaObject), iVar5 != 0)) {
      QWidget::setAttribute(param_2,0x5d,1);
    }
    this_00 = (QWidget *)FUN_418a9bba(param_2);
    iVar5 = QWidget::autoFillBackground(this_00);
    if (iVar5 != 0) {
      QWidget::setAutoFillBackground(this_00,false);
      local_78 = param_2;
      FUN_418b6ea4(aCStack_74,DAT_41a3a5f8 + 0x1c,&local_78);
      if (param_2 != this_00) {
        QWidget::setAttribute(this_00,0x5d,1);
      }
    }
    iVar5 = FUN_418b4f84(local_70);
    if (((iVar5 == 0) || (iVar5 = FUN_418b4e8c(local_50), iVar5 != 0)) || (local_54 != 0)) {
LAB_418aee9a:
      QWidget::setAttribute(param_2,4,0);
    }
    else {
      iVar5 = FUN_418b4fa6(local_70);
      if (iVar5 == 0) {
        piVar1 = (int *)(local_4c + 0x24);
        iVar5 = local_4c;
        do {
          iVar2 = *piVar1;
          piVar1 = piVar1 + 1;
          if (((iVar2 != 0xc) && (iVar2 != 1)) &&
             (((iVar2 - 2U < 6 && (iVar2 != 4)) ||
              ((iVar2 = QBrush::isOpaque(), iVar2 == 0 ||
               ((0 < *(int *)(iVar5 + 0x34) && (0 < *(int *)(iVar5 + 0x38)))))))))
          goto LAB_418aee9a;
          iVar5 = iVar5 + 8;
        } while ((int *)(local_4c + 0x34) != piVar1);
        if ((*(int *)(local_4c + 0x54) != 0) && (iVar5 = QPixmap::hasAlpha(), iVar5 != 0))
        goto LAB_418aee9a;
      }
    }
  }
  FUN_418b80d8(local_70);
  FUN_418b57e6(&local_7c);
LAB_418aeca8:
  FUN_418b4e78(auStack_80);
  return;
}
