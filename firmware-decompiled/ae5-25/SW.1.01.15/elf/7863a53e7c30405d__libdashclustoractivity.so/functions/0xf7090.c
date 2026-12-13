// 功能：BaseWidget：显示 BlinkLight。
// 名称：showBlinkLight
// 地址：0xf7090
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::showBlinkLight() */

void __thiscall BaseWidget::showBlinkLight(BaseWidget *this)

{
  code *pcVar1;

  if (*(int *)(this + 0xb8) == 2) {
    if (DAT_021366cc == 0) {
      pcVar1 = *(code **)(**(int **)(this + 0x44) + 0x168);
    }
    else {
      pcVar1 = *(code **)(**(int **)(this + 0x44) + 0x16c);
    }
    (*pcVar1)();
  }
  if (*(int *)(this + 0xbc) == 2) {
    if (DAT_021366cc == 0) {
      pcVar1 = *(code **)(**(int **)(this + 0x44) + 0x24c);
    }
    else {
      pcVar1 = *(code **)(**(int **)(this + 0x44) + 0x250);
    }
    (*pcVar1)();
  }
  if (*(int *)(this + 0xc0) == 2) {
    if (DAT_021366cc == 0) {
      pcVar1 = *(code **)(**(int **)(this + 0x44) + 0x234);
    }
    else {
      pcVar1 = *(code **)(**(int **)(this + 0x44) + 0x238);
    }
    (*pcVar1)();
  }
  if (*(int *)(this + 0xc4) == 2) {
    if (DAT_021366cc == 0) {
      pcVar1 = *(code **)(**(int **)(this + 0x44) + 0x268);
    }
    else {
      pcVar1 = *(code **)(**(int **)(this + 0x44) + 0x26c);
    }
    (*pcVar1)();
  }
  if (*(int *)(this + 200) == 2) {
    if (DAT_021366cc == 0) {
      pcVar1 = *(code **)(**(int **)(this + 0x44) + 0x278);
    }
    else {
      pcVar1 = *(code **)(**(int **)(this + 0x44) + 0x27c);
    }
    (*pcVar1)();
  }
  if (*(int *)(this + 0xcc) == 2) {
    if (DAT_021366cc == 0) {
      pcVar1 = *(code **)(**(int **)(this + 0x44) + 600);
    }
    else {
      pcVar1 = *(code **)(**(int **)(this + 0x44) + 0x25c);
    }
    (*pcVar1)();
  }
  if (*(int *)(this + 0xd0) == 2) {
    if (DAT_021366cc == 0) {
      pcVar1 = *(code **)(**(int **)(this + 0x44) + 0x36c);
    }
    else {
      pcVar1 = *(code **)(**(int **)(this + 0x44) + 0x370);
    }
    (*pcVar1)();
  }
  DAT_021366cc = DAT_021366cc ^ 1;
  return;
}
