// 功能：实现 moveSection：复制、移动或整理数据；调用 QHeaderView::moveSection、FUN_419296cc、logicalIndex、updateSection、stretchLastSection，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：moveSection
// 地址：0x4192dc54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::moveSection(int, int) */

void __thiscall QHeaderView::moveSection(QHeaderView *this,int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar8 = *(int *)(this + 4);
  FUN_419296cc(iVar8);
  if ((((param_1 < 0) || (iVar6 = *(int *)(*(int *)(iVar8 + 0x338) + 4), iVar6 <= param_1)) ||
      (param_2 < 0)) || (iVar6 <= param_2)) {
    return;
  }
  if (param_1 == param_2) {
    iVar8 = logicalIndex(this,param_1);
    updateSection(this,iVar8);
    return;
  }
  iVar6 = stretchLastSection(this);
  if ((iVar6 != 0) && (iVar6 = FUN_4192acc6(iVar8), iVar6 == param_2)) {
    uVar1 = sectionSize(this,param_1);
    *(undefined4 *)(iVar8 + 0x318) = uVar1;
  }
  FUN_4192f43e(iVar8);
  iVar2 = FUN_4192f42e(iVar8 + 0x2b4);
  iVar3 = FUN_4192f42e(iVar8 + 0x2b8);
  iVar9 = *(int *)(iVar3 + param_1 * 4);
  puVar7 = (undefined4 *)(iVar3 + param_1 * 4);
  iVar6 = param_1;
  if (param_1 < param_2) {
    do {
      *(int *)(iVar2 + puVar7[1] * 4) = iVar6;
      iVar6 = iVar6 + 1;
      *puVar7 = puVar7[1];
      puVar7 = puVar7 + 1;
    } while (param_2 != iVar6);
  }
  else {
    do {
      *(int *)(iVar2 + puVar7[-1] * 4) = iVar6;
      iVar6 = iVar6 + -1;
      *puVar7 = puVar7[-1];
      puVar7 = puVar7 + -1;
    } while (param_2 != iVar6);
  }
  *(int *)(iVar2 + iVar9 * 4) = param_2;
  iVar2 = iVar8 + 0x338;
  iVar6 = param_1;
  if (param_2 <= param_1) {
    iVar6 = param_2;
  }
  *(int *)(iVar3 + param_2 * 4) = iVar9;
  if (param_1 < param_2) {
    iVar10 = param_2 + 1;
    iVar3 = param_1 + 1;
  }
  else {
    iVar3 = param_1;
    iVar10 = param_1 + 1;
  }
  iVar4 = FUN_4192f704(iVar2);
  iVar5 = FUN_4192f704(iVar2);
  iVar2 = FUN_4192f704(iVar2);
  FUN_4192f990(iVar4 + iVar6 * 8,iVar5 + iVar3 * 8,iVar2 + iVar10 * 8,0);
  *(undefined1 *)(iVar8 + 0x330) = 1;
  iVar6 = FUN_4192ed82(iVar8);
  if (iVar6 != 0) {
    FUN_4192edca(iVar8);
  }
  QWidget::update(*(QWidget **)(iVar8 + 0x150));
  sectionMoved(this,iVar9,param_1,param_2);
  return;
}
