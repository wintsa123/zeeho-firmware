// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b7da4、QPalette::setBrush、QWidget::backgroundRole、FUN_418b4f84、FUN_418b4e8c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418aae04
// 地址：0x418aae04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418aae04(int param_1,undefined4 param_2,undefined4 param_3,QWidget *param_4,char param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_24;

  iVar3 = param_1 + 0x20;
  iVar2 = param_1;
  uStack_24 = param_2;
  FUN_418b7da4(iVar3);
  if ((*(int *)(param_1 + 0x20) != 0) &&
     (FUN_418b7da4(iVar3), *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 4) != 0)) {
    FUN_418b7da4(iVar3);
    QPalette::setBrush(param_2,param_3,9,*(int *)(param_1 + 0x20) + 4,iVar2);
    FUN_418b7da4(iVar3);
    QPalette::setBrush(param_2,param_3,1,*(int *)(param_1 + 0x20) + 4);
    uVar1 = QWidget::backgroundRole(param_4);
    FUN_418b7da4(iVar3);
    QPalette::setBrush(param_2,param_3,uVar1,*(int *)(param_1 + 0x20) + 4);
    FUN_418b7da4(iVar3);
    QPalette::setBrush(param_2,param_3,10,*(int *)(param_1 + 0x20) + 4);
  }
  if ((param_5 != '\0') &&
     (((iVar2 = FUN_418b4f84(param_1), iVar2 != 0 &&
       (iVar2 = FUN_418b4e8c(*(undefined4 *)(param_1 + 0x20)), iVar2 != 0)) ||
      ((*(int *)(param_1 + 0x24) != 0 &&
       ((*(int *)(*(int *)(param_1 + 0x24) + 0x54) != 0 && (iVar2 = QPixmap::isNull(), iVar2 == 0)))
       ))))) {
    uVar1 = QWidget::backgroundRole(param_4);
    QBrush::QBrush((QBrush *)&uStack_24,0);
    QPalette::setBrush(param_2,param_3,uVar1,(QBrush *)&uStack_24);
    QBrush::~QBrush((QBrush *)&uStack_24);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar2 = param_1 + 0x18;
    FUN_418b6b78(iVar2);
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 4) + 4) != 0) {
      FUN_418b6b78(iVar2);
      QPalette::setBrush(param_2,param_3,8,*(int *)(param_1 + 0x18) + 4);
      uVar1 = QWidget::foregroundRole(param_4);
      FUN_418b6b78(iVar2);
      QPalette::setBrush(param_2,param_3,uVar1,*(int *)(param_1 + 0x18) + 4);
      FUN_418b6b78(iVar2);
      QPalette::setBrush(param_2,param_3,0,*(int *)(param_1 + 0x18) + 4);
      FUN_418b6b78(iVar2);
      QPalette::setBrush(param_2,param_3,6,*(int *)(param_1 + 0x18) + 4);
    }
    FUN_418b6b78(iVar2);
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0xc) + 4) != 0) {
      FUN_418b6b78(iVar2);
      QPalette::setBrush(param_2,param_3,0xc,*(int *)(param_1 + 0x18) + 0xc);
    }
    FUN_418b6b78(iVar2);
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 4) != 0) {
      FUN_418b6b78(iVar2);
      QPalette::setBrush(param_2,param_3,0xd,*(int *)(param_1 + 0x18) + 8);
    }
    FUN_418b6b78(iVar2);
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x10) + 4) != 0) {
      FUN_418b6b78(iVar2);
      QPalette::setBrush(param_2,param_3,0x10,*(int *)(param_1 + 0x18) + 0x10);
    }
  }
  return;
}
