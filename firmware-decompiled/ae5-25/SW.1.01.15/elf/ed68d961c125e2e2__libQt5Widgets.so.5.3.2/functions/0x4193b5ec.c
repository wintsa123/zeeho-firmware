// 功能：QTableView：处理定时器事件。
// 名称：timerEvent
// 地址：0x4193b5ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::timerEvent(QTimerEvent*) */

void __thiscall QTableView::timerEvent(QTableView *this,QTimerEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QWidget *this_00;
  int iVar7;
  undefined4 local_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  iVar5 = *(int *)(this + 4);
  if (*(int *)(iVar5 + 0x2ac) == *(int *)(param_1 + 0xc)) {
    (**(code **)(*(int *)this + 0x124))();
    QObject::killTimer((int)this);
    *(undefined4 *)(iVar5 + 0x2ac) = 0;
    local_48 = 0;
    uStack_44 = 0;
    local_40 = -1;
    local_3c = -1;
    iVar3 = *(int *)(*(int *)(iVar5 + 0x150) + 0x14);
    iVar2 = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
    iVar3 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
    if (*(int *)(*(int *)(iVar5 + 0x2d4) + 0xc) == 0) {
      iVar4 = *(int *)(*(int *)(iVar5 + 0x2b4) + 0xc) - *(int *)(*(int *)(iVar5 + 0x2b4) + 8);
      while (iVar4 = iVar4 + -1, -1 < iVar4) {
        iVar7 = columnViewportPosition((int)this);
        iVar6 = FUN_41934f44(this);
        if (iVar6 == 0) {
          local_38 = iVar7;
          local_30 = iVar3;
        }
        else {
          iVar6 = columnWidth((int)this);
          local_38 = 0;
          local_30 = iVar6 + iVar7 + -1;
        }
        iStack_34 = 0;
        local_2c = iVar2;
        QRect::operator|((QRect *)&local_58,(QRect *)&local_48);
        local_48 = local_58;
        uStack_44 = uStack_54;
        local_40 = iStack_50;
        local_3c = iStack_4c;
      }
    }
    else {
      local_48 = 0;
      uStack_44 = 0;
      local_40 = iVar3;
      local_3c = iVar2;
    }
    this_00 = *(QWidget **)(iVar5 + 0x150);
    QRect::normalized();
    QWidget::update(this_00,(QRect *)&local_38);
    local_38 = *(int *)(iVar5 + 0x2b4);
    *(undefined4 **)(iVar5 + 0x2b4) = &QListData::shared_null;
    FUN_4189290c((QRect *)&local_38);
  }
  if (*(int *)(iVar5 + 0x2b0) == *(int *)(param_1 + 0xc)) {
    iVar2 = 0;
    (**(code **)(*(int *)this + 0x124))(this);
    QObject::killTimer((int)this);
    *(undefined4 *)(iVar5 + 0x2b0) = 0;
    iVar4 = *(int *)(*(int *)(iVar5 + 0x150) + 0x14);
    iVar7 = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
    iVar3 = *(int *)(iVar4 + 0x18);
    iVar4 = *(int *)(iVar4 + 0x10);
    if (*(int *)(*(int *)(iVar5 + 0x2d4) + 0xc) == 0) {
      iVar6 = *(int *)(*(int *)(iVar5 + 0x2b8) + 0xc) - *(int *)(*(int *)(iVar5 + 0x2b8) + 8);
      iVar2 = iVar7 + 1;
      while (iVar6 = iVar6 + -1, -1 < iVar6) {
        iVar1 = rowViewportPosition((int)this);
        if (iVar1 <= iVar2) {
          iVar2 = iVar1;
        }
      }
    }
    local_38 = 0;
    iStack_34 = iVar2;
    local_30 = iVar3 - iVar4;
    local_2c = iVar7;
    QWidget::update(*(QWidget **)(iVar5 + 0x150),(QRect *)&local_38);
    local_38 = *(int *)(iVar5 + 0x2b8);
    *(undefined4 **)(iVar5 + 0x2b8) = &QListData::shared_null;
    FUN_4189290c((QRect *)&local_38);
  }
  QAbstractItemView::timerEvent((QTimerEvent *)this);
  return;
}
