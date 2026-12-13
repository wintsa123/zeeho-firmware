// 功能：QDrag：设置 HotSpot。
// 名称：setHotSpot
// 地址：0x41ae73b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDrag::setHotSpot(QPoint const&) */

void __thiscall QDrag::setHotSpot(QDrag *this,QPoint *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 100) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x68) = uVar1;
  return;
}
