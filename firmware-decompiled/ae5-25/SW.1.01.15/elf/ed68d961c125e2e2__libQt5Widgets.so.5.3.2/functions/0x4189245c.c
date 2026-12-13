// 功能：调用 QDesktopWidget::screenCountChanged 处理状态变化。
// 名称：FUN_4189245c
// 地址：0x4189245c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189245c(int param_1)

{
  int *piVar1;
  QWidget *pQVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  QWidget *this;
  QWidgetPrivate *this_00;
  int local_44;
  QRegion aQStack_40 [4];
  uint *local_3c;
  int local_38;
  int local_34;
  int *local_30;
  int *local_2c;

  this = *(QWidget **)(param_1 + 4);
  QGuiApplication::screens();
  iVar8 = *(int *)(local_44 + 0xc) - *(int *)(local_44 + 8);
  iVar4 = *(int *)(*(int *)(param_1 + 0x100) + 0xc) - *(int *)(*(int *)(param_1 + 0x100) + 8);
  if (iVar8 < iVar4) {
    for (iVar7 = iVar4; iVar8 != iVar7; iVar7 = iVar7 + -1) {
      piVar1 = (int *)FUN_41892b00(param_1 + 0x100);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x10))();
      }
    }
  }
  else if (iVar4 < iVar8) {
    iVar7 = iVar4;
    do {
      uVar6 = *(undefined4 *)(local_44 + (*(int *)(local_44 + 8) + iVar7) * 4 + 0x10);
      pQVar2 = operator_new(0x18);
      QWidget::QWidget(pQVar2,0,0x11);
      *(undefined ***)pQVar2 = &PTR_LAB_41992482_1_41a303a8;
      *(undefined ***)(pQVar2 + 8) = &PTR_LAB_419924e8_1_41a30478;
      QWidget::setVisible(pQVar2,false);
      this_00 = *(QWidgetPrivate **)(pQVar2 + 4);
      QWidgetPrivate::createTLExtra(this_00);
      *(int *)(*(int *)(*(int *)(this_00 + 0x40) + 4) + 0x5c) = iVar7;
      iVar7 = iVar7 + 1;
      QScreen::geometry();
      QWidget::setGeometry(pQVar2,(QRect *)&local_38);
      QObject::connect((QRect *)&local_38,uVar6,"2geometryChanged(QRect)",this,"1_q_updateScreens()"
                       ,2);
      QMetaObject::Connection::~Connection((Connection *)&local_38);
      QObject::connect((QRect *)&local_38,uVar6,"2destroyed()",this,"1_q_updateScreens()",2);
      QMetaObject::Connection::~Connection((Connection *)&local_38);
      if (**(uint **)(param_1 + 0x100) < 2) {
        puVar3 = (undefined4 *)QListData::append();
        *puVar3 = pQVar2;
      }
      else {
        puVar3 = (undefined4 *)FUN_41892922(param_1 + 0x100,0x7fffffff,1);
        *puVar3 = pQVar2;
      }
    } while (iVar7 != iVar8);
  }
  QRegion::QRegion(aQStack_40);
  local_3c = &QListData::shared_null;
  for (iVar7 = 0;
      iVar7 < *(int *)(*(int *)(param_1 + 0x100) + 0xc) - *(int *)(*(int *)(param_1 + 0x100) + 8);
      iVar7 = iVar7 + 1) {
    QScreen::geometry();
    pQVar2 = *(QWidget **)
              (*(int *)(param_1 + 0x100) + (*(int *)(*(int *)(param_1 + 0x100) + 8) + iVar7) * 4 +
              0x10);
    iVar5 = *(int *)(pQVar2 + 0x14);
    if ((((local_38 != *(int *)(iVar5 + 0x10)) || (local_30 != (int *)*(int *)(iVar5 + 0x18))) ||
        (local_34 != *(int *)(iVar5 + 0x14))) || (local_2c != (int *)*(int *)(iVar5 + 0x1c))) {
      QWidget::setGeometry(pQVar2,(QRect *)&local_38);
      if (*local_3c < 2) {
        piVar1 = (int *)QListData::append();
        *piVar1 = iVar7;
      }
      else {
        piVar1 = (int *)FUN_4187ead6(&local_3c,0x7fffffff,1);
        *piVar1 = iVar7;
      }
    }
    QRegion::operator+=(aQStack_40,(QRect *)&local_38);
  }
  QRegion::boundingRect();
  QWidget::setGeometry(this,(QRect *)&local_38);
  if (iVar4 != iVar8) {
    QDesktopWidget::screenCountChanged((QDesktopWidget *)this,iVar8);
  }
  FUN_41892a76((QRect *)&local_38,&local_3c);
  local_2c = (int *)(local_38 + 0x10 + *(int *)(local_38 + 0xc) * 4);
  for (local_30 = (int *)(local_38 + 0x10 + *(int *)(local_38 + 8) * 4); local_34 = 1,
      local_30 != local_2c; local_30 = local_30 + 1) {
    iVar4 = *local_30;
    local_34 = 1;
    do {
      QDesktopWidget::resized((QDesktopWidget *)this,iVar4);
      QDesktopWidget::workAreaResized((QDesktopWidget *)this,iVar4);
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  FUN_4189290c((QRect *)&local_38);
  FUN_4189290c(&local_3c);
  QRegion::~QRegion(aQStack_40);
  FUN_418928f6(&local_44);
  return;
}
