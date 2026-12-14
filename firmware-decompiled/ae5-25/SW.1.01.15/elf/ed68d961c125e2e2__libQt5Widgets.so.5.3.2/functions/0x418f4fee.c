// 功能：实现 moveSplitter：复制、移动或整理数据；调用 QSplitterHandle::moveSplitter、QWidget::layoutDirection、QWidget::contentsRect、QSplitter::indexOf、FUN_418f609a，操作全局量 LAB_418f4f50，根据条件分支处理，包含循环遍历。
// 名称：moveSplitter
// 地址：0x418f4fee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitterHandle::moveSplitter(int) */

void QSplitterHandle::moveSplitter(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int extraout_r1;
  int in_r1;
  int in_r2;
  int iVar8;
  int iVar9;
  QWidget *this;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined1 auStack_158 [4];
  int iStack_154;
  int iStack_150;
  undefined1 auStack_14c [4];
  undefined1 auStack_148 [8];
  undefined1 *puStack_140;
  undefined1 auStack_138 [128];
  undefined1 auStack_b8 [8];
  undefined1 *puStack_b0;
  undefined1 auStack_a8 [136];
  int local_20;

  iVar9 = *(int *)(param_1 + 4);
  local_20 = param_1;
  iVar7 = QWidget::layoutDirection();
  if ((iVar7 == 1) && (*(int *)(iVar9 + 0x104) == 1)) {
    QWidget::contentsRect();
    in_r1 = ((in_r2 - local_20) + 1) - in_r1;
  }
  this = *(QWidget **)(iVar9 + 0x100);
  iVar9 = QSplitter::indexOf(this);
  iVar8 = *(int *)(this + 4);
  iVar10 = iVar8 + 300;
  puVar1 = (undefined4 *)FUN_418f609a(iVar10,iVar9);
  piVar12 = (int *)*puVar1;
  iVar7 = FUN_418f4c10(iVar8,in_r1,iVar9,auStack_158,&iStack_154,&iStack_150,auStack_14c);
  piVar5 = piVar12;
  if (*(int *)(iVar8 + 0x130) != 1) {
    piVar5 = piVar12 + 1;
  }
  iVar11 = *piVar5;
  uVar2 = FUN_418f60aa(iVar10);
  FUN_418f60b4(auStack_148,uVar2);
  uVar2 = FUN_418f60aa(iVar10);
  FUN_418f60b4(auStack_b8,uVar2);
  iVar3 = FUN_418f4248(iVar8,piVar12);
  uVar2 = 0;
  if (iVar3 != 0) {
    if (iStack_150 < iVar7) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  FUN_418f4d14(iVar8,0,iVar7,iVar9,1,uVar2,puStack_140,puStack_b0);
  iVar3 = iVar9 + -1;
  if (-1 < iVar3) {
    iVar4 = FUN_418f46ec(iVar8,iVar3);
    uVar2 = 0;
    if (iVar4 == 0) goto LAB_418f4f50;
  }
  if (iVar7 < iStack_154) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
LAB_418f4f50:
  iVar4 = 1;
  FUN_418f4d14(iVar8,1,iVar7,iVar3,1,uVar2,puStack_140,puStack_b0);
  uVar13 = FUN_418f60aa(iVar10);
  iVar3 = (int)((ulonglong)uVar13 >> 0x20);
  if (iVar7 < iVar11) {
    iVar11 = 0;
  }
  else {
    iVar4 = -1;
    iVar11 = (int)uVar13 + -1;
  }
  for (; (-1 < iVar11 && (iVar11 < (int)uVar13)); iVar11 = iVar11 + iVar4) {
    piVar5 = (int *)FUN_418f609a(iVar10,iVar11);
    iVar3 = *piVar5;
    iVar6 = FUN_4188ab80(*(undefined4 *)(iVar3 + 0x18));
    if (iVar6 == 0) {
      FUN_418f4264(iVar8,iVar3,*(undefined4 *)(puStack_140 + iVar11 * 4),
                   *(undefined4 *)(puStack_b0 + iVar11 * 4),1);
      iVar3 = extraout_r1;
    }
  }
  FUN_418f4618(iVar8,iVar3);
  QSplitter::splitterMoved((QSplitter *)this,iVar7,iVar9);
  if (puStack_b0 != auStack_a8) {
    free(puStack_b0);
  }
  if (puStack_140 != auStack_138) {
    free(puStack_140);
  }
  return;
}
