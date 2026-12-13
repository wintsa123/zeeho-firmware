// 功能：QDial：设置 Wrapping。
// 名称：setWrapping
// 地址：0x418d3268
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::setWrapping(bool) */

void __thiscall QDial::setWrapping(QDial *this,bool param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(*(int *)(this + 4) + 0x138);
  if (-((int)((uint)bVar1 << 0x1e) >> 0x1f) == (uint)param_1) {
    return;
  }
  *(byte *)(*(int *)(this + 4) + 0x138) = bVar1 & 0xfd | param_1 << 1;
  QWidget::update((QWidget *)this);
  return;
}
