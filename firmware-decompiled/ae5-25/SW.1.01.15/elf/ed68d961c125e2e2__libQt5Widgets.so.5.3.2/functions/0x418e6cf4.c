// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e75c4、FUN_418e4c1a、FUN_418e6152、FUN_418e4b6c、QLayout::parentWidget，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418e6cf4
// 地址：0x418e6cf4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418e6cf4(QLayout *param_1,undefined4 param_2)

{
  int iVar1;
  QWidget *pQVar2;
  int iVar3;
  QLayout *pQVar4;
  QLayout *pQVar5;
  undefined1 auStack_28 [4];
  int local_24;
  int local_20 [3];

  pQVar4 = param_1 + 0x10;
  pQVar5 = param_1 + 0x1d0;
  FUN_418e75c4(pQVar5,pQVar4);
  FUN_418e4c1a(pQVar4);
  *(undefined4 *)pQVar4 = *(undefined4 *)pQVar5;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x1d4);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x1d8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x1dc);
  iVar1 = FUN_418e6152(pQVar4,param_2,pQVar5);
  if (iVar1 == 0) {
    FUN_418e4b6c(pQVar4);
    FUN_418e75c4(pQVar4,pQVar5);
    pQVar2 = (QWidget *)QLayout::parentWidget(param_1);
    iVar3 = QWidget::isVisible(pQVar2);
    if (iVar3 != 0) {
      FUN_418e6834(param_1,pQVar4,0);
    }
  }
  else {
    pQVar2 = (QWidget *)QLayout::parentWidget(param_1);
    iVar3 = QWidget::isVisible(pQVar2);
    if (iVar3 != 0) {
      FUN_418e4b3a(pQVar4);
      FUN_418e6834(param_1,pQVar4,0);
    }
    FUN_418e4b6c(pQVar5);
    FUN_418e4c1a(pQVar5);
    pQVar2 = (QWidget *)QLayout::parentWidget(param_1);
    iVar3 = QWidget::isVisible(pQVar2);
    if (iVar3 != 0) {
      FUN_418e779e(auStack_28,param_1 + 0x39c);
      while (iVar1 = FUN_418e70c8(auStack_28), iVar1 != 0) {
        pQVar2 = *(QWidget **)(local_20[0] + 8);
        for (; local_24 != 0; local_24 = local_24 + -1) {
          QWidget::show(pQVar2);
        }
        FUN_418e724a(local_20);
      }
      FUN_418dc360(auStack_28);
      iVar1 = iVar3;
    }
  }
  return iVar1;
}
