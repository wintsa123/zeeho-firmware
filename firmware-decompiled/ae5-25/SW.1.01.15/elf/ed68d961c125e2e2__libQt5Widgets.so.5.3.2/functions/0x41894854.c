// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWindow::isExposed、QWidget::setAttribute、QRegion::isNull、FUN_418739be、QWidget::window，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41894854
// 地址：0x41894854
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41894854(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar2 = param_1;
  iVar5 = param_2;
  iVar1 = QWindow::isExposed();
  if (iVar1 == 0) {
    QWidget::setAttribute(*(undefined4 *)(param_1 + 0x14),0xb,0);
    return;
  }
  QWidget::setAttribute(*(undefined4 *)(param_1 + 0x14),0xb,1);
  iVar1 = QRegion::isNull();
  if (iVar1 != 0) {
    return;
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0x14) + 0x14);
  iVar1 = *piVar3;
  if ((((iVar1 != 0) && (iVar4 = piVar3[2] << 0x1f, -1 < iVar4)) &&
      (iVar2 = FUN_418739be(*(int *)(param_1 + 0x14),0xf,iVar1,iVar4,iVar2,iVar5), iVar2 != 0)) &&
     (iVar2 = FUN_418739be(*(undefined4 *)(param_1 + 0x14),10), iVar2 == 0)) {
    iVar2 = QWidget::window(*(QWidget **)(*(int *)(*(int *)(param_1 + 0x14) + 4) + 4));
    iVar2 = *(int *)(*(int *)(iVar2 + 4) + 0x40);
    if (((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 4), iVar2 != 0)) &&
       (iVar2 = *(int *)(iVar2 + 4), iVar2 != 0)) {
      FUN_41875c54(iVar2,param_2 + 0xc,*(undefined4 *)(param_1 + 0x14),1,0);
    }
  }
  QWidgetPrivate::syncBackingStore(*(QRegion **)(*(int *)(param_1 + 0x14) + 4));
  return;
}
