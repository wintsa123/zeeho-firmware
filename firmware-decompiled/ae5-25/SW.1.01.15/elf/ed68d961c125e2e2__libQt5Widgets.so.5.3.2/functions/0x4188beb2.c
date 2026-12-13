// 功能：QPinchGesture：设置 LastCenterPoint。
// 名称：setLastCenterPoint
// 地址：0x4188beb2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::setLastCenterPoint(QPointF const&) */

void __thiscall QPinchGesture::setLastCenterPoint(QPinchGesture *this,QPointF *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x70) = uVar1;
  return;
}
