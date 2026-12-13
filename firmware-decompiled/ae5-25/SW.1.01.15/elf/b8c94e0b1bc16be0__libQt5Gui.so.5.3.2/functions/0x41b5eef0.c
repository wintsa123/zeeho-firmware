// 功能：功能未能确认；可见对 QImage 的调用。
// 名称：cleanUp
// 地址：0x41b5eef0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::cleanUp(QBrushData*) */

void __thiscall QBrush::cleanUp(QBrush *this,QBrushData *param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x12) {
    if (0xe < uVar1) {
      FUN_41b4ce1a(param_1 + 0x4c);
    }
  }
  else if (uVar1 == 0x18) {
    if (*(int **)(param_1 + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 4))();
    }
    QImage::~QImage((QImage *)(param_1 + 0x48));
  }
  operator_delete(param_1);
  return;
}
