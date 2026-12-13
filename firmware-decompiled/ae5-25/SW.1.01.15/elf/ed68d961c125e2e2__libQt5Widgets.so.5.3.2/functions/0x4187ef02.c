// 功能：QWidgetItem：设置 Geometry。
// 名称：setGeometry
// 地址：0x4187ef02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItem::setGeometry(QRect const&) */

void __thiscall QWidgetItem::setGeometry(QWidgetItem *this,QRect *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_68;
  int local_60;
  int iStack_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar1 = (**(code **)(*(int *)this + 0x20))();
  if (iVar1 == 0) {
    iVar1 = FUN_418739be(*(undefined4 *)(this + 8),0x5c);
    if (iVar1 == 0) {
      iVar1 = *(int *)(*(int *)(this + 8) + 4);
      local_48 = (int)*(char *)(iVar1 + 0x8c) + *(int *)param_1;
      local_44 = (int)*(char *)(iVar1 + 0x8d) + *(int *)(param_1 + 4);
      local_40 = *(int *)(param_1 + 8) - (int)*(char *)(iVar1 + 0x8e);
      local_3c = *(int *)(param_1 + 0xc) - (int)*(char *)(iVar1 + 0x8f);
    }
    else {
      local_48 = *(int *)param_1;
      local_44 = *(int *)(param_1 + 4);
      local_40 = *(int *)(param_1 + 8);
      local_3c = *(int *)(param_1 + 0xc);
    }
    FUN_41876a52(&local_50,&local_48);
    FUN_41876a52(&local_38,param_1);
    iVar5 = local_50 - local_38;
    iVar6 = local_4c - local_34;
    FUN_41876a52(&local_50,&local_48);
    (**(code **)(*(int *)this + 0x10))(&local_38,this);
    iVar9 = local_44;
    iVar1 = local_48;
    iVar8 = local_38 + iVar5;
    if (local_50 <= local_38 + iVar5) {
      iVar8 = local_50;
    }
    iVar7 = local_34 + iVar6;
    if (local_4c <= iVar7) {
      iVar7 = local_4c;
    }
    if ((*(uint *)(this + 4) & 0x1ff) != 0) {
      (**(code **)(*(int *)this + 8))(&local_60,this);
      local_68 = iStack_5c;
      uVar2 = QWidget::sizePolicy(*(QWidget **)(this + 8));
      iVar3 = local_60;
      if ((uVar2 & 0xfffff) >> 0x10 == 0xd) {
        (**(code **)(**(int **)(this + 8) + 0x38))(&local_50);
        QWidget::minimumSize();
        FUN_4187ea64(&local_58,&local_50,&local_38);
        iVar3 = local_58;
      }
      if ((uVar2 & 0xffffff) >> 0x14 == 0xd) {
        (**(code **)(**(int **)(this + 8) + 0x38))(&local_50);
        QWidget::minimumSize();
        FUN_4187ea64(&local_58,&local_50,&local_38);
        local_68 = local_54;
      }
      if (((*(uint *)(this + 4) & 0x1f) != 0) && (iVar3 + iVar5 <= iVar8)) {
        iVar8 = iVar3 + iVar5;
      }
      if ((*(uint *)(this + 4) & 0x1e0) != 0) {
        iVar3 = (**(code **)(*(int *)this + 0x24))(this);
        if (iVar3 != 0) {
          local_68 = (**(code **)(*(int *)this + 0x28))(this,iVar8 - iVar5);
        }
        iVar6 = iVar6 + local_68;
        if (iVar6 <= iVar7) {
          iVar7 = iVar6;
        }
      }
    }
    uVar4 = QWidget::layoutDirection();
    iVar5 = QStyle::visualAlignment(uVar4,*(undefined4 *)(this + 4));
    if (iVar5 << 0x1e < 0) {
      iVar1 = iVar1 + (((local_40 - local_48) + 1) - iVar8);
    }
    else if (-1 < iVar5 << 0x1f) {
      iVar1 = iVar1 + (((local_40 - local_48) + 1) - iVar8) / 2;
    }
    if (*(int *)(this + 4) << 0x19 < 0) {
      iVar9 = iVar9 + (((local_3c - local_44) + 1) - iVar7);
    }
    else if (-1 < *(int *)(this + 4) << 0x1a) {
      iVar9 = iVar9 + (((local_3c - local_44) + 1) - iVar7) / 2;
    }
    local_30 = iVar8 + iVar1 + -1;
    local_2c = iVar7 + iVar9 + -1;
    local_38 = iVar1;
    local_34 = iVar9;
    QWidget::setGeometry(*(QWidget **)(this + 8),(QRect *)&local_38);
  }
  return;
}
