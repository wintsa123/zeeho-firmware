// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x48 处的操作。
// 名称：reset
// 地址：0x4188dad4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGestureRecognizer::reset(QGesture*) */

QGestureRecognizer * __thiscall
QGestureRecognizer::reset(QGestureRecognizer *this,QGesture *param_1)

{
  int iVar1;

  if (param_1 != (QGesture *)0x0) {
    iVar1 = *(int *)(param_1 + 4);
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 0;
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(byte *)(iVar1 + 0x58) = *(byte *)(iVar1 + 0x58) & 0xfe;
  }
  return this;
}
