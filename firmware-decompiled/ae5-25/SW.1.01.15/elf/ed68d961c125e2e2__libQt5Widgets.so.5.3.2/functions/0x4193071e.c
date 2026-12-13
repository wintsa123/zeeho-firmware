// 功能：QListView：设置 ViewMode。
// 名称：setViewMode
// 地址：0x4193071e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::setViewMode(QListView::ViewMode) */

void __thiscall QListView::setViewMode(QListView *this,int param_2)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  iVar6 = *(int *)(this + 4);
  piVar2 = *(int **)(iVar6 + 0x29c);
  if ((piVar2 != (int *)0x0) && (*(int *)(iVar6 + 0x2c0) == param_2)) {
    return;
  }
  *(int *)(iVar6 + 0x2c0) = param_2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  if (param_2 == 0) {
    puVar3 = operator_new(0x34);
    puVar3[3] = 0xffffffff;
    puVar3[4] = 0xffffffff;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = &QArrayData::shared_null;
    puVar3[8] = &QArrayData::shared_null;
    *puVar3 = &PTR_FUN_4193510c_1_41a27e90;
    bVar1 = *(byte *)(iVar6 + 0x2c4);
    uVar5 = (uint)bVar1;
    puVar3[9] = &QArrayData::shared_null;
    puVar3[10] = &QArrayData::shared_null;
    puVar3[0xb] = &QArrayData::shared_null;
    puVar3[1] = iVar6;
    puVar3[2] = this;
    if (-1 < (int)(uVar5 << 0x1f)) {
      *(undefined1 *)(iVar6 + 0x2a0) = 0;
    }
    if ((bVar1 & 2) == 0) {
      *(uint *)(iVar6 + 0x2a4) = uVar5 & 2;
    }
    *(undefined4 **)(iVar6 + 0x29c) = puVar3;
    if (-1 < (int)(uVar5 << 0x1d)) {
      *(undefined4 *)(iVar6 + 0x2a8) = 0xffffffff;
      *(undefined4 *)(iVar6 + 0x2ac) = 0xffffffff;
    }
    if (-1 < (int)(uVar5 << 0x1c)) {
      *(undefined4 *)(iVar6 + 0x2b0) = 1;
    }
    if ((bVar1 & 0x10) == 0) {
      *(uint *)(iVar6 + 0x2b4) = uVar5 & 0x10;
    }
    if ((bVar1 & 0x20) == 0) {
      *(uint *)(iVar6 + 0x2b8) = uVar5 & 0x20;
    }
    bVar4 = bVar1 & 0x40;
    if ((bVar1 & 0x40) != 0) goto LAB_419307c6;
  }
  else {
    puVar3 = operator_new(0x44);
    puVar3[3] = 0xffffffff;
    puVar3[4] = 0xffffffff;
    puVar3[1] = iVar6;
    puVar3[2] = this;
    puVar3[5] = 0;
    puVar3[6] = 0;
    *puVar3 = &PTR_FUN_41935174_1_41a27efc;
    FUN_41935d04(puVar3 + 7);
    puVar3[0xd] = &QArrayData::shared_null;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0;
    bVar4 = *(byte *)(iVar6 + 0x2c4);
    uVar5 = (uint)bVar4;
    puVar3[0xb] = &QArrayData::shared_null;
    puVar3[0xc] = &QArrayData::shared_null;
    *(undefined4 **)(iVar6 + 0x29c) = puVar3;
    if (-1 < (int)(uVar5 << 0x1f)) {
      *(undefined1 *)(iVar6 + 0x2a0) = 1;
    }
    if ((bVar4 & 2) == 0) {
      *(uint *)(iVar6 + 0x2a4) = uVar5 & 2;
    }
    if (-1 < (int)(uVar5 << 0x1d)) {
      *(undefined4 *)(iVar6 + 0x2a8) = 0xffffffff;
      *(undefined4 *)(iVar6 + 0x2ac) = 0xffffffff;
    }
    if ((bVar4 & 8) == 0) {
      *(uint *)(iVar6 + 0x2b0) = uVar5 & 8;
    }
    if (-1 < (int)(uVar5 << 0x1b)) {
      *(undefined4 *)(iVar6 + 0x2b4) = 1;
    }
    if ((bVar4 & 0x20) == 0) {
      *(uint *)(iVar6 + 0x2b8) = uVar5 & 0x20;
    }
    if ((int)(uVar5 << 0x19) < 0) goto LAB_419307c6;
    bVar4 = 1;
  }
  *(byte *)(iVar6 + 0x304) = bVar4;
LAB_419307c6:
  bVar7 = *(int *)(iVar6 + 0x2b4) != 0;
  QAbstractItemView::setDragEnabled((QAbstractItemView *)this,bVar7);
  QWidget::setAcceptDrops((QWidget *)this,bVar7);
  FUN_4193070c(iVar6);
  FUN_41924a50(iVar6,0);
  return;
}
