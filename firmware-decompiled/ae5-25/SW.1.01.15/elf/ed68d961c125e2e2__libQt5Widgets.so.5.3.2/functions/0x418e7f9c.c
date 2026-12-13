// 功能：QMenu：设置 ToolTipsVisible。
// 名称：setToolTipsVisible
// 地址：0x418e7f9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::setToolTipsVisible(bool) */

void __thiscall QMenu::setToolTipsVisible(QMenu *this,bool param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(*(int *)(this + 4) + 0x114);
  if (-((int)((uint)bVar1 << 0x1a) >> 0x1f) != (uint)param_1) {
    *(byte *)(*(int *)(this + 4) + 0x114) = bVar1 & 0xdf | param_1 << 5;
  }
  return;
}
