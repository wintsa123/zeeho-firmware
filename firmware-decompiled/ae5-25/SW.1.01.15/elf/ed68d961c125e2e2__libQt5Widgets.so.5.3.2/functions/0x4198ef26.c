// 功能：QGraphicsEffect：更新 BoundingRect。
// 名称：updateBoundingRect
// 地址：0x4198ef26
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffect::updateBoundingRect() */

void __thiscall QGraphicsEffect::updateBoundingRect(QGraphicsEffect *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = *(int *)(iVar2 + 0x40);
  if (iVar1 == 0) {
    return;
  }
  (**(code **)(**(int **)(iVar1 + 4) + 0x30))();
  FUN_4198ed1c(*(undefined4 *)(*(int *)(iVar2 + 0x40) + 4),1);
  return;
}
