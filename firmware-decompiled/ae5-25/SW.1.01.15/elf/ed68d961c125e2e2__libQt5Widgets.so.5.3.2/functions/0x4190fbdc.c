// 功能：QWidgetLineControl：移除 SelectedText。
// 名称：removeSelectedText
// 地址：0x4190fbdc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::removeSelectedText() */

void __thiscall QWidgetLineControl::removeSelectedText(QWidgetLineControl *this)

{
  undefined2 uVar1;
  undefined4 extraout_r1;
  int extraout_r2;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  QWidgetLineControl *pQVar6;
  uint local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined **local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  uint local_24;

  if ((*(int *)(this + 0x7c) < *(int *)(this + 0x80)) &&
     (*(int *)(this + 0x80) <= *(int *)(*(int *)(this + 8) + 4))) {
    FUN_41910da4();
    local_34 = *(undefined4 *)(this + 0x7c);
    local_30 = *(undefined4 *)(this + 0x80);
    local_38 = *(int *)(this + 0x14);
    this[0x24] = (QWidgetLineControl)((byte)this[0x24] | 2);
    local_3c._0_2_ = (ushort)local_3c & 0xfff0 | 6;
    local_3c = (undefined **)(uint)(ushort)local_3c;
    addCommand((Command *)this);
    iVar3 = *(int *)(this + 0x14);
    iVar2 = *(int *)(this + 0x80);
    if ((iVar3 < *(int *)(this + 0x7c)) || (iVar2 <= iVar3)) {
      while (iVar2 = iVar2 + -1, *(int *)(this + 0x7c) <= iVar2) {
        uVar1 = FUN_4190e958(*(undefined4 *)(this + 8),iVar2);
        local_34 = 0xffffffff;
        local_30 = 0xffffffff;
        local_3c = (undefined **)(CONCAT22(uVar1,(short)local_3c) & 0xfffffff0 | 4);
        local_38 = iVar2;
        addCommand((Command *)this);
      }
    }
    else {
      do {
        uVar1 = FUN_4190e958(*(undefined4 *)(this + 8),iVar3);
        local_34 = 0xffffffff;
        local_30 = 1;
        iVar2 = iVar3 + -1;
        local_3c = (undefined **)(CONCAT22(uVar1,(short)local_3c) & 0xfffffff0 | 5);
        local_38 = iVar3;
        addCommand((Command *)this);
        iVar3 = iVar2;
      } while (*(int *)(this + 0x7c) <= iVar2);
      iVar3 = *(int *)(this + 0x80);
      while( true ) {
        iVar3 = iVar3 + -1;
        iVar2 = *(int *)(this + 0x7c);
        if (iVar3 <= *(int *)(this + 0x14)) break;
        uVar1 = FUN_4190e958(*(undefined4 *)(this + 8),iVar3);
        local_30 = 0xffffffff;
        local_3c = (undefined **)(CONCAT22(uVar1,(short)local_3c) & 0xfffffff0 | 5);
        local_38 = (iVar3 - extraout_r2) + iVar2 + -1;
        local_34 = 0xffffffff;
        addCommand((Command *)this);
      }
    }
    uVar4 = *(undefined4 *)(this + 0x7c);
    pQVar6 = this + 8;
    uVar5 = *(undefined4 *)(*(int *)(this + 4) + 8);
    QString::mid((int)&local_4c,(int)pQVar6);
    local_38 = 0x11b;
    local_30 = 0xffffffff;
    local_24 = local_4c;
    local_3c = &PTR_FUN_4190e300_1_41a2c168;
    local_34 = uVar5;
    uStack_2c = uVar4;
    local_28 = uVar4;
    FUN_4186dff2();
    local_38 = 0x11f;
    FUN_4186e0ca(&local_4c);
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_3c);
    iVar2 = *(int *)(this + 0x7c);
    iVar3 = *(int *)(this + 0x80);
    if (*(int *)(this + 0x6c) == 0) {
      QString::remove((int)pQVar6,iVar2);
    }
    else {
      clearString((uint)&local_4c,(uint)this);
      QString::replace((int)pQVar6,iVar2,(QString *)(iVar3 - iVar2));
      FUN_4186e0ca(&local_4c);
      for (iVar3 = 0; iVar3 < *(int *)(this + 0x80) - *(int *)(this + 0x7c); iVar3 = iVar3 + 1) {
        uVar1 = FUN_4190e958(*(undefined4 *)(this + 8),*(int *)(this + 0x7c) + iVar3);
        local_40 = 0xffffffff;
        local_4c = CONCAT22(uVar1,(short)local_4c) & 0xfffffff0 | 1;
        uStack_44 = 0xffffffff;
        local_48 = extraout_r1;
        addCommand((Command *)this);
      }
    }
    iVar2 = *(int *)(this + 0x14);
    iVar3 = *(int *)(this + 0x7c);
    if (iVar3 < iVar2) {
      if (*(int *)(this + 0x80) < iVar2) {
        iVar3 = *(int *)(this + 0x80) - iVar3;
      }
      else {
        iVar3 = iVar2 - iVar3;
      }
      *(int *)(this + 0x14) = iVar2 - iVar3;
    }
    FUN_41910d7e(this);
    this[0x24] = (QWidgetLineControl)((byte)this[0x24] | 0x40);
    FUN_4190e300((QAccessibleEvent *)&local_3c);
  }
  return;
}
