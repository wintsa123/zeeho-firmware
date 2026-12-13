// 功能：QGesture：设置 HotSpot。
// 名称：setHotSpot
// 地址：0x4188bc8e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGesture::setHotSpot(QPointF const&) */

void __thiscall QGesture::setHotSpot(QGesture *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x4c) = uVar1;
  *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) | 1;
  return;
}
