// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418dc2e8、FUN_418d821c、QWidget::update、FUN_4189290c、QWidget::setCursor，操作全局量 LAB_418e4536，根据条件分支处理，包含循环遍历。
// 名称：FUN_418e43e8
// 地址：0x418e43e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e43e8(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  QWidget *this;
  int iVar6;
  int local_2c;
  undefined4 local_28 [4];

  this = *(QWidget **)(param_1 + 4);
  iVar2 = param_2[1];
  *(int *)(param_1 + 0x118) = *param_2;
  *(int *)(param_1 + 0x11c) = iVar2;
  if ((*param_2 == 0) && (param_2[1] == 0)) {
    iVar2 = FUN_418dc2e8(param_1 + 0x114);
    if (iVar2 == 0) {
      FUN_418d821c((QRect *)local_28,*(int *)(param_1 + 0x100) + 0xbc,param_1 + 0x114);
      QWidget::update(this,(QRect *)local_28);
    }
    local_28[0] = *(undefined4 *)(param_1 + 0x114);
    *(undefined4 **)(param_1 + 0x114) = &QListData::shared_null;
    FUN_4189290c((QRect *)local_28);
    bVar1 = *(byte *)(param_1 + 0x128);
    if (-1 < (int)((uint)bVar1 << 0x1e)) {
      return;
    }
    *(byte *)(param_1 + 0x128) = bVar1 & 0xfd;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      QWidget::setCursor((QCursor *)this);
      return;
    }
    QWidget::unsetCursor();
    return;
  }
  iVar6 = *(int *)(param_1 + 0x100);
  iVar2 = FUN_418dc2e8(iVar6 + 0x3c8);
  if (iVar2 == 0) {
    return;
  }
  FUN_418d9748(&local_2c,iVar6 + 0xbc,param_2);
  iVar2 = *(int *)(param_1 + 0x114);
  if (*(int *)(local_2c + 0xc) - *(int *)(local_2c + 8) ==
      *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8)) {
    if (local_2c == iVar2) goto LAB_418e4536;
    piVar3 = (int *)(local_2c + 0x10 + *(int *)(local_2c + 0xc) * 4);
    piVar5 = (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4);
    do {
      if ((int *)(local_2c + 0x10 + *(int *)(local_2c + 8) * 4) == piVar3) goto LAB_418e4536;
      piVar3 = piVar3 + -1;
      piVar5 = piVar5 + -1;
    } while (*piVar3 == *piVar5);
  }
  iVar6 = param_1 + 0x114;
  iVar2 = FUN_418dc2e8(iVar6);
  if (iVar2 == 0) {
    FUN_418d821c((QRect *)local_28,*(int *)(param_1 + 0x100) + 0xbc,iVar6);
    QWidget::update(this,(QRect *)local_28);
  }
  if (*(int *)(param_1 + 0x114) != local_2c) {
    FUN_41892a76(local_28,&local_2c);
    uVar4 = *(undefined4 *)(param_1 + 0x114);
    *(undefined4 *)(param_1 + 0x114) = local_28[0];
    local_28[0] = uVar4;
    FUN_4189290c(local_28);
  }
  iVar2 = FUN_418dc2e8(iVar6);
  if (iVar2 == 0) {
    FUN_418d821c((QRect *)local_28,*(int *)(param_1 + 0x100) + 0xbc,iVar6);
    QWidget::update(this,(QRect *)local_28);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x128) << 0x1e)) {
      QWidget::cursor();
      uVar4 = *(undefined4 *)(param_1 + 0x120);
      *(undefined4 *)(param_1 + 0x120) = local_28[0];
      local_28[0] = uVar4;
      QCursor::~QCursor((QCursor *)local_28);
      bVar1 = QWidget::testAttribute_helper(this,0x26);
      *(byte *)(param_1 + 0x128) = *(byte *)(param_1 + 0x128) & 0xfe | bVar1 & 1;
    }
    FUN_418e41d6((QRect *)local_28,param_1,iVar6);
    uVar4 = *(undefined4 *)(param_1 + 0x124);
    *(undefined4 *)(param_1 + 0x124) = local_28[0];
    local_28[0] = uVar4;
    QCursor::~QCursor((QCursor *)local_28);
    QWidget::setCursor((QCursor *)this);
    *(byte *)(param_1 + 0x128) = *(byte *)(param_1 + 0x128) | 2;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x128);
    if ((int)((uint)bVar1 << 0x1e) < 0) {
      *(byte *)(param_1 + 0x128) = bVar1 & 0xfd;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        QWidget::setCursor((QCursor *)this);
      }
      else {
        QWidget::unsetCursor();
      }
    }
  }
LAB_418e4536:
  FUN_4189290c(&local_2c);
  return;
}
