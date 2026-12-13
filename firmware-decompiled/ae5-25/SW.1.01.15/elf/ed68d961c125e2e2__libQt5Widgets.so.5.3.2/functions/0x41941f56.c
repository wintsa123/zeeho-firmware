// 功能：QTreeView：处理定时器事件。
// 名称：timerEvent
// 地址：0x41941f56
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::timerEvent(QTimerEvent*) */

void __thiscall QTreeView::timerEvent(QTreeView *this,QTimerEvent *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QWidget *this_00;
  int iVar9;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_38 [3];
  int local_2c;

  iVar8 = *(int *)(this + 4);
  if (*(int *)(iVar8 + 0x318) == *(int *)(param_1 + 0xc)) {
    (**(code **)(*(int *)this + 0x124))();
    QObject::killTimer((int)this);
    *(undefined4 *)(iVar8 + 0x318) = 0;
    local_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0xffffffff;
    uStack_3c = 0xffffffff;
    iVar7 = *(int *)(*(int *)(iVar8 + 0x150) + 0x14);
    iVar4 = *(int *)(iVar7 + 0x1c);
    iVar5 = *(int *)(iVar7 + 0x14);
    iVar6 = *(int *)(iVar7 + 0x18);
    iVar7 = *(int *)(iVar7 + 0x10);
    iVar9 = *(int *)(*(int *)(iVar8 + 0x31c) + 0xc) - *(int *)(*(int *)(iVar8 + 0x31c) + 8);
    while (iVar9 = iVar9 + -1, -1 < iVar9) {
      iVar2 = columnViewportPosition((int)this);
      iVar3 = FUN_41934f44(this);
      if (iVar3 == 0) {
        local_38[0] = iVar2;
        local_38[2] = iVar6 - iVar7;
      }
      else {
        iVar3 = columnWidth((int)this);
        local_38[0] = 0;
        local_38[2] = iVar3 + iVar2 + -1;
      }
      local_38[1] = 0;
      local_2c = iVar4 - iVar5;
      QRect::operator|((QRect *)&local_58,(QRect *)&local_48);
      local_48 = local_58;
      uStack_44 = uStack_54;
      uStack_40 = uStack_50;
      uStack_3c = uStack_4c;
    }
    this_00 = *(QWidget **)(iVar8 + 0x150);
    QRect::normalized();
    QWidget::update(this_00,(QRect *)local_38);
    local_38[0] = *(int *)(iVar8 + 0x31c);
    *(undefined4 **)(iVar8 + 0x31c) = &QListData::shared_null;
    FUN_4189290c((QRect *)local_38);
  }
  else if (*(int *)(param_1 + 0xc) == *(int *)(iVar8 + 0x324)) {
    QCursor::pos();
    QWidget::mapFromGlobal((QPoint *)&local_48);
    iVar4 = QAbstractItemView::state((QAbstractItemView *)this);
    if (iVar4 == 1) {
      iVar8 = *(int *)(*(int *)(iVar8 + 0x150) + 0x14);
      local_38[2] = *(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x10);
      local_2c = *(int *)(iVar8 + 0x1c) - *(int *)(iVar8 + 0x14);
      local_38[0] = 0;
      local_38[1] = 0;
      iVar8 = QRect::contains((QPoint *)local_38,SUB41((QPoint *)&local_48,0));
      if (iVar8 != 0) {
        (**(code **)(*(int *)this + 0xec))((QPoint *)local_38,this,(QPoint *)&local_48);
        bVar1 = isExpanded((QModelIndex *)this);
        setExpanded(this,(QModelIndex *)local_38,(bool)(bVar1 ^ 1));
      }
    }
    QBasicTimer::stop();
  }
  QAbstractItemView::timerEvent((QTimerEvent *)this);
  return;
}
