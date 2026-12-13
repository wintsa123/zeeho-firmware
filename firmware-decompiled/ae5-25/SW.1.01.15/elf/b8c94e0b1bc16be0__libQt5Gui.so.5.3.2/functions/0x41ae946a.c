// 功能：QScrollPrepareEvent：设置 ViewportSize。
// 名称：setViewportSize
// 地址：0x41ae946a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollPrepareEvent::setViewportSize(QSizeF const&) */

void __thiscall QScrollPrepareEvent::setViewportSize(QScrollPrepareEvent *this,QSizeF *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x1c) = uVar1;
  return;
}
