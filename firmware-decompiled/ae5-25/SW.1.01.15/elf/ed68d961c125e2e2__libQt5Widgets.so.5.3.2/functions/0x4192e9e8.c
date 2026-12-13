// 功能：QHeaderView：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x4192e9e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::mousePressEvent(QMouseEvent*) */

void __thiscall QHeaderView::mousePressEvent(QHeaderView *this,QMouseEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = *(int *)(this + 4);
  if ((*(int *)(iVar5 + 0x29c) != 0) || (*(int *)(param_1 + 0x2c) != 1)) {
    return;
  }
  iVar1 = FUN_4187385a();
  iVar2 = FUN_4192c814(iVar5,iVar1);
  *(undefined4 *)(iVar5 + 0x2e4) = 0xffffffff;
  if (iVar2 == -1) {
    iVar2 = logicalIndexAt(this,iVar1);
    *(int *)(iVar5 + 0x2f0) = iVar2;
    if (*(char *)(iVar5 + 0x2fe) != '\0') {
      sectionPressed(this,iVar2);
    }
    if ((*(char *)(iVar5 + 0x2fd) == '\0') ||
       ((iVar2 = *(int *)(iVar5 + 0x2f0), iVar2 == 0 && (*(char *)(iVar5 + 0x303) == '\0')))) {
      if ((*(char *)(iVar5 + 0x2fe) != '\0') && (*(int *)(iVar5 + 0x2f0) != -1)) {
        updateSection(this,*(int *)(iVar5 + 0x2f0));
        *(undefined4 *)(iVar5 + 0x29c) = 3;
      }
    }
    else {
      *(int *)(iVar5 + 0x2e8) = iVar2;
      *(int *)(iVar5 + 0x2ec) = iVar2;
      if (iVar2 == -1) {
        return;
      }
      *(undefined4 *)(iVar5 + 0x29c) = 2;
      FUN_4192e8dc(iVar5,iVar2,iVar1);
    }
  }
  else {
    iVar3 = sectionResizeMode(this,iVar2);
    if (iVar3 == 0) {
      uVar4 = sectionSize(this,iVar2);
      *(int *)(iVar5 + 0x2e8) = iVar2;
      *(undefined4 *)(iVar5 + 0x29c) = 1;
      *(undefined1 *)(iVar5 + 0x2fc) = 0;
      *(undefined4 *)(iVar5 + 0x2e4) = uVar4;
    }
  }
  *(int *)(iVar5 + 0x2dc) = iVar1;
  *(int *)(iVar5 + 0x2e0) = iVar1;
  *(undefined4 *)(iVar5 + 0x2d4) = *(undefined4 *)(*(int *)(iVar5 + 0x338) + 4);
  *(undefined4 *)(iVar5 + 0x2d8) = 0;
  FUN_4192efa0(iVar5 + 0x2c4);
  return;
}
