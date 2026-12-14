// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QMenuBar::sizeHint、QWidget::ensurePolished、FUN_418eddca、QWidget::style、QApplication::desktop，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sizeHint
// 地址：0x418ef6e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::sizeHint() const */

void QMenuBar::sizeHint(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QPalette *pQVar7;
  QWidget *in_r1;
  int iVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  undefined4 uVar12;
  int local_b0;
  int iStack_ac;
  int local_a4;
  int local_a0;
  QApplication aQStack_9c [8];
  undefined1 auStack_94 [8];
  int local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 local_7c;
  undefined4 uStack_78;
  int local_74;
  int iStack_70;
  QPalette aQStack_68 [12];
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  int iStack_44;

  iVar9 = *(int *)(in_r1 + 4);
  QWidget::ensurePolished(in_r1);
  local_a4 = 0;
  local_a0 = 0;
  FUN_418eddca(iVar9);
  piVar2 = (int *)QWidget::style(in_r1);
  iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x24,0);
  piVar2 = (int *)QWidget::style(in_r1);
  iVar4 = (**(code **)(*piVar2 + 0x70))(piVar2,0x23,0);
  piVar2 = (int *)QWidget::style(in_r1);
  iVar5 = (**(code **)(*piVar2 + 0x70))(piVar2,0x21,0);
  piVar2 = (int *)QWidget::style(in_r1);
  uVar12 = 0;
  iVar6 = (**(code **)(*piVar2 + 0x78))(piVar2,0xc,0);
  if (*(int *)(*(int *)(in_r1 + 4) + 8) == 0) {
    iVar8 = QApplication::desktop();
    iVar8 = *(int *)(iVar8 + 0x14);
  }
  else {
    iVar8 = *(int *)(*(int *)(*(int *)(in_r1 + 4) + 8) + 0x14);
  }
  iVar11 = 0;
  FUN_418eda6e(iVar9,(*(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x10)) + 1 + iVar5 * -2,0,
               *(int *)(iVar8 + 0x10),uVar12);
  while( true ) {
    iVar8 = *(int *)(iVar9 + 0x108);
    if (*(int *)(iVar8 + 4) <= iVar11) break;
    iVar1 = iVar11 * 0x10;
    iVar11 = iVar11 + 1;
    iVar8 = iVar8 + *(int *)(iVar8 + 0xc) + iVar1;
    local_8c = *(int *)(iVar8 + 8) + 1;
    local_88 = *(int *)(iVar8 + 0xc) + 1;
    FUN_4187ea64(&local_b0,&local_a4,(QStyleOptionMenuItem *)&local_8c);
    local_a4 = local_b0;
    local_a0 = iStack_ac;
  }
  local_a4 = local_a4 + iVar3 + iVar5;
  local_a0 = local_a0 + iVar4 + iVar5;
  iVar6 = iVar6 + (iVar4 + iVar5) * 2;
  piVar2 = (int *)FUN_4186e0fe(iVar9 + 0x138);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))((QStyleOptionMenuItem *)&local_8c,piVar2);
    local_a4 = local_a4 + local_8c;
    iVar3 = local_88 + iVar6;
    if (local_a0 < iVar3) {
      local_a0 = iVar3;
    }
  }
  piVar2 = (int *)FUN_4186e0fe(iVar9 + 0x140);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))((QStyleOptionMenuItem *)&local_8c,piVar2);
    local_a4 = local_a4 + local_8c;
    iVar6 = iVar6 + local_88;
    if (local_a0 < iVar6) {
      local_a0 = iVar6;
    }
  }
  QStyleOptionMenuItem::QStyleOptionMenuItem((QStyleOptionMenuItem *)&local_8c);
  iVar3 = *(int *)(in_r1 + 0x14);
  local_74 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
  iStack_70 = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
  local_7c = 0;
  uStack_78 = 0;
  local_48 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
  local_50 = 0;
  uStack_4c = 0;
  iStack_44 = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
  local_84 = 0;
  local_5c = 0;
  uStack_58 = 0;
  pQVar7 = (QPalette *)QWidget::palette(in_r1);
  QPalette::operator=(aQStack_68,pQVar7);
  piVar2 = (int *)QWidget::style(in_r1);
  pcVar10 = *(code **)(*piVar2 + 0x74);
  QApplication::globalStrut(aQStack_9c);
  FUN_4187ea64(auStack_94,&local_a4,aQStack_9c);
  (*pcVar10)();
  FUN_418b51fe((QStyleOptionMenuItem *)&local_8c);
  return;
}
