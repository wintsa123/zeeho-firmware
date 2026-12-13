// 功能：QHeaderView：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x4192dd96
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::mouseReleaseEvent(QMouseEvent*) */

void __thiscall QHeaderView::mouseReleaseEvent(QHeaderView *this,QMouseEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  iVar1 = FUN_4187385a();
  switch(*(undefined4 *)(iVar4 + 0x29c)) {
  case 1:
    *(undefined4 *)(iVar4 + 0x2e4) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x2d4) = *(undefined4 *)(*(int *)(iVar4 + 0x338) + 4);
    *(undefined4 *)(iVar4 + 0x2d8) = 0;
    FUN_4192efa0(iVar4 + 0x2c4);
    break;
  case 2:
    iVar3 = FUN_418739be(*(undefined4 *)(iVar4 + 0x324),0x10);
    if (iVar3 == 0) {
      iVar3 = visualIndex(this,*(int *)(iVar4 + 0x2e8));
      iVar2 = visualIndex(this,*(int *)(iVar4 + 0x2ec));
      moveSection(this,iVar3,iVar2);
      *(undefined4 *)(iVar4 + 0x2e8) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x2ec) = 0xffffffff;
      FUN_4192ac44(iVar4,0xffffffff,iVar1);
      break;
    }
  case 3:
    if (*(char *)(iVar4 + 0x2fe) == '\0') {
      iVar3 = logicalIndexAt(this,iVar1);
      updateSection(this,iVar3);
    }
  case 0:
    if (*(char *)(iVar4 + 0x2fe) != '\0') {
      iVar1 = logicalIndexAt(this,iVar1);
      if ((iVar1 != -1) && (iVar3 = *(int *)(iVar4 + 0x2f0), iVar3 == iVar1)) {
        FUN_4192cb1c(iVar4,iVar3);
        sectionClicked(this,iVar3);
      }
      if (*(int *)(iVar4 + 0x2f0) != -1) {
        updateSection(this,*(int *)(iVar4 + 0x2f0));
      }
    }
  }
  *(undefined4 *)(iVar4 + 0x29c) = 0;
  *(undefined4 *)(iVar4 + 0x2f0) = 0xffffffff;
  return;
}
