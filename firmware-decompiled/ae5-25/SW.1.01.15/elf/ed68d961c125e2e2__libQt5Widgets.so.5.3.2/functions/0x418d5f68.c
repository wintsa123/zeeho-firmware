// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::style、QWidget::frameGeometry、FUN_4187399e、QRect::contains、FUN_418d6c74，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d5f68
// 地址：0x418d5f68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d5f68(int param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  QWidget *this;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_40 [8];
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;

  this = *(QWidget **)(param_1 + 4);
  piVar2 = (int *)QWidget::style(this);
  iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x12,0,this);
  iVar4 = *(int *)(this + 0x14);
  uVar7 = *(undefined4 *)(iVar4 + 0x10);
  iVar5 = *(int *)(iVar4 + 0x14);
  uVar6 = *(undefined4 *)(iVar4 + 0x18);
  QWidget::frameGeometry();
  local_2c = iVar5 + -1;
  local_34 = local_34 + iVar3;
  sVar1 = *(short *)(param_2 + 8);
  local_38 = uVar7;
  local_30 = uVar6;
  if (sVar1 == 0xae) {
    FUN_4187399e(auStack_40,param_2 + 0x24);
    iVar3 = QRect::contains((QPoint *)&local_38,SUB41(auStack_40,0));
    if ((((iVar3 != 0) && (*(int *)(param_1 + 0x100) == 0)) &&
        (iVar3 = FUN_418d6c74(*(undefined4 *)(param_1 + 8)), iVar3 != 0)) &&
       (iVar3 = FUN_418d5944(param_1), iVar3 == 0)) {
      FUN_4187399e(auStack_40,param_2 + 0x14);
      FUN_418d5898(param_1,auStack_40,1);
      if (*(int *)(param_1 + 0x100) != 0) {
        *(byte *)(*(int *)(param_1 + 0x100) + 0x12) =
             ((byte)((uint)*(undefined4 *)(param_2 + 0xc) >> 0x18) & 7) >> 2;
        FUN_418d58d6(param_1);
      }
    }
  }
  else if (sVar1 == 0xb0) {
    FUN_418d5dea(param_1);
  }
  else if (((sVar1 == 0xad) && (iVar3 = *(int *)(param_1 + 0x100), iVar3 != 0)) &&
          ((*(char *)(iVar3 + 8) != '\0' && (*(char *)(iVar3 + 0x11) != '\0')))) {
    FUN_418d5c20(param_1,0);
  }
  return;
}
