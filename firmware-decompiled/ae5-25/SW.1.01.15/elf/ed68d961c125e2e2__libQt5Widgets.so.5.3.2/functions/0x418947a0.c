// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4189464c、QCoreApplication::sendSpontaneousEvent、QWidgetPrivate::paintOnScreen、QWidgetPrivate::syncBackingStore、QWindow::geometry，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418947a0
// 地址：0x418947a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418947a0(int param_1,QEvent *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QRegion aQStack_38 [4];
  QRegion aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int local_24;

  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x14);
  iVar3 = *(int *)(iVar1 + 0x18);
  iVar4 = *(int *)(iVar1 + 0x10);
  iVar2 = *(int *)(iVar1 + 0x1c);
  iVar5 = *(int *)(iVar1 + 0x14);
  FUN_4189464c();
  QCoreApplication::sendSpontaneousEvent(*(QObject **)(param_1 + 0x14),param_2);
  iVar1 = QWidgetPrivate::paintOnScreen(*(QWidgetPrivate **)(*(int *)(param_1 + 0x14) + 4));
  if (iVar1 == 0) {
    QWidgetPrivate::syncBackingStore();
  }
  else {
    QWindow::geometry();
    QRegion::QRegion(aQStack_38,&local_30,0);
    iVar1 = FUN_418739be(*(undefined4 *)(param_1 + 0x14),5);
    if (iVar1 != 0) {
      local_28 = iVar3 - iVar4;
      local_30 = 0;
      uStack_2c = 0;
      local_24 = iVar2 - iVar5;
      QRegion::QRegion(aQStack_34,&local_30);
      QRegion::operator-=(aQStack_38,aQStack_34);
      QRegion::~QRegion(aQStack_34);
    }
    QWidgetPrivate::syncBackingStore(*(QRegion **)(*(int *)(param_1 + 0x14) + 4));
    QRegion::~QRegion(aQStack_38);
  }
  return;
}
