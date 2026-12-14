// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::contentsRect、qSmartMinSize、QWidget::layoutDirection、FUN_4188ab80、QWidget::setGeometry，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418f4264
// 地址：0x418f4264
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f4264(int param_1,uint *param_2,uint param_3,int param_4,char param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  QWidget *pQVar5;
  bool bVar6;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int iStack_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  pQVar5 = (QWidget *)param_2[6];
  local_58 = 0;
  local_54 = 0;
  local_50 = 0xffffffff;
  local_4c = 0xffffffff;
  QWidget::contentsRect();
  bVar6 = *(int *)(param_1 + 0x130) == 1;
  if (bVar6) {
    local_50 = uStack_44;
    local_58 = param_3;
  }
  else {
    local_58 = local_48;
    local_50 = local_40;
    local_54 = param_3;
  }
  uVar3 = (param_3 + param_4) - 1;
  if (bVar6) {
    local_4c = local_3c;
    local_54 = local_50;
    local_50 = uVar3;
  }
  else {
    local_4c = uVar3;
  }
  *param_2 = local_58;
  param_2[1] = local_54;
  param_2[2] = local_50;
  param_2[3] = local_4c;
  qSmartMinSize((QWidget *)&local_38);
  if (*(int *)(param_1 + 0x130) == 1) {
    iVar2 = QWidget::layoutDirection();
    if (iVar2 == 1) {
      iVar2 = (local_40 - local_48) + 1;
      uVar3 = iVar2 - local_58;
      local_58 = iVar2 - local_50;
      local_50 = uVar3;
    }
  }
  else {
    local_38 = local_34;
  }
  if (param_5 != '\0') {
    if ((param_4 < 1) && (0 < (int)local_38)) {
      bVar1 = FUN_4188ab80(pQVar5);
      bVar1 = bVar1 ^ 1;
    }
    else {
      bVar1 = 0;
    }
    *(byte *)(param_2 + 5) = (byte)param_2[5] & 0xfe | bVar1 & 1;
  }
  if ((int)((uint)(byte)param_2[5] << 0x1f) < 0) {
    uVar3 = ~((local_50 - local_58) + 1);
    uVar4 = ~((local_4c - local_54) + 1);
    local_50 = (uVar3 - local_58) + local_50;
    local_4c = (uVar4 - local_54) + local_4c;
    local_58 = uVar3;
    local_54 = uVar4;
  }
  QWidget::setGeometry(pQVar5,(QRect *)&local_58);
  iVar2 = FUN_4188ab80(param_2[7]);
  if (iVar2 == 0) {
    pQVar5 = (QWidget *)param_2[7];
    (**(code **)(*(int *)pQVar5 + 0x38))(&local_60,pQVar5);
    QWidget::getContentsMargins(pQVar5,&local_70,&local_6c,&local_68,&local_64);
    if (*(int *)(param_1 + 0x130) == 1) {
      iVar2 = QWidget::layoutDirection();
      if (iVar2 == 1) {
        param_3 = (((local_40 - local_48) + 1) - param_3) + local_60;
      }
      local_38 = (param_3 - local_60) - local_70;
      local_30 = (local_38 + local_60 + local_70 + local_68) - 1;
      local_34 = uStack_44;
      local_2c = local_3c;
    }
    else {
      local_34 = (param_3 - iStack_5c) - local_6c;
      local_38 = local_48;
      local_2c = (local_34 + iStack_5c + local_6c + local_64) - 1;
      local_30 = local_40;
    }
    QWidget::setGeometry(pQVar5,(QRect *)&local_38);
  }
  return;
}
