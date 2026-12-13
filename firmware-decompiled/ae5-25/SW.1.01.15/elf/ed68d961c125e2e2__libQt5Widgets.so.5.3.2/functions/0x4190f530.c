// 功能：QWidgetLineControl：判断是否为 UndoAvailable。
// 名称：isUndoAvailable
// 地址：0x4190f530
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::isUndoAvailable() const */

bool __thiscall QWidgetLineControl::isUndoAvailable(QWidgetLineControl *this)

{
  bool bVar1;

  if ((int)((uint)(byte)this[0x24] << 0x1d) < 0) {
    return false;
  }
  bVar1 = false;
  if (*(int *)(this + 0x74) != 0) {
    if (((byte)this[0x24] & 0x30) != 0) {
      return (*(byte *)(*(int *)(this + 0x78) + (*(int *)(this + 0x74) + -1) * 0x10 +
                       *(int *)(*(int *)(this + 0x78) + 0xc)) & 0xf) == 1;
    }
    bVar1 = true;
  }
  return bVar1;
}
