// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAction::menu、FUN_4186e0fe、FUN_418ec818、FUN_418e91d0、QWidget::update，操作全局量 LAB_418ea65a、LAB_418ea748，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ea630
// 地址：0x418ea630
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ea630(int param_1,QAction *param_2,int param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  int iVar2;
  QWidget *pQVar3;
  undefined4 uVar4;
  QWidget *this;
  QAction *local_34;
  undefined4 local_30 [4];

  this = *(QWidget **)(param_1 + 4);
  *(byte *)(param_1 + 0x160) = *(byte *)(param_1 + 0x160) & 0xfb;
  local_34 = param_2;
  if ((param_4 != 0) && (param_2 == *(QAction **)(param_1 + 0x128))) {
    if ((param_2 == (QAction *)0x0) || (iVar1 = QAction::menu(param_2), iVar1 == 0)) {
LAB_418ea65a:
      FUN_4186e0fe(param_1 + 0x150);
      iVar1 = FUN_418ec818();
      if (iVar1 == 0) {
        return;
      }
      iVar2 = FUN_4186e0fe(param_1 + 0x158);
      if (iVar2 == 0) {
        return;
      }
      iVar1 = *(int *)(iVar1 + 4);
      pQVar3 = (QWidget *)FUN_4186e0fe(iVar1 + 0x148);
      if (this == pQVar3) {
        FUN_418ea630(iVar1,iVar2,0,param_4,0);
        return;
      }
      return;
    }
    iVar1 = QAction::menu(local_34);
    iVar2 = FUN_4186e0fe(param_1 + 0x148);
    if (iVar1 == iVar2) goto LAB_418ea65a;
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    FUN_418e91d0((QRect *)local_30,param_1);
    QWidget::update(this,(QRect *)local_30);
  }
  *(undefined4 *)(param_1 + 0x174) = 0;
  iVar1 = QRegion::isEmpty();
  if (iVar1 == 0) {
    QRegion::QRegion((QRegion *)local_30);
    uVar4 = *(undefined4 *)(param_1 + 0x178);
    *(undefined4 *)(param_1 + 0x178) = local_30[0];
    local_30[0] = uVar4;
    QRegion::~QRegion((QRegion *)local_30);
  }
  iVar1 = FUN_4186e0fe(param_1 + 0x148);
  *(QAction **)(param_1 + 0x128) = local_34;
  if (local_34 != (QAction *)0x0) {
    iVar2 = QAction::isSeparator(local_34);
    if (iVar2 == 0) {
      FUN_418ea87e(param_1,local_34,1);
      if (param_3 != -1) {
        iVar2 = QWidget::isVisible(this);
        iVar1 = 0;
        if (iVar2 != 0) {
          FUN_418ea5a4(param_1,*(undefined4 *)(param_1 + 0x128),param_3,param_5);
          iVar1 = 0;
        }
      }
      FUN_418e91d0((QRect *)local_30,param_1,local_34);
      QWidget::update(this,(QRect *)local_30);
      if (param_4 == 0) {
        pQVar3 = (QWidget *)FUN_418ece88(param_1 + 0x110,&local_34);
        if (pQVar3 == (QWidget *)0x0) {
          iVar2 = QWidget::hasFocus(this);
          if (iVar2 != 0) goto LAB_418ea748;
          uVar4 = 4;
        }
        else {
          iVar2 = QWidget::focusPolicy(pQVar3);
          if (iVar2 == 0) goto LAB_418ea748;
          uVar4 = 1;
          this = pQVar3;
        }
        QWidget::setFocus(this,uVar4);
      }
    }
    else if (param_3 != -1) {
      return;
    }
  }
LAB_418ea748:
  if (iVar1 != 0) {
    FUN_4186e10c(param_1 + 0x148,0);
    qFadeEffect((QWidget *)0x0,-1);
    qScrollEffect((QWidget *)0x0,8,-1);
    FUN_418ea250(param_1,iVar1);
  }
  return;
}
