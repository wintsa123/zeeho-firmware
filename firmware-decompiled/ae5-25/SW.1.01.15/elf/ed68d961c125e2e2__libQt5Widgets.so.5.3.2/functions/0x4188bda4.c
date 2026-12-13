// 功能：QPanGesture：设置 Offset。
// 名称：setOffset
// 地址：0x4188bda4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPanGesture::setOffset(QPointF const&) */

void __thiscall QPanGesture::setOffset(QPanGesture *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 100) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x68) = uVar1;
  return;
}
