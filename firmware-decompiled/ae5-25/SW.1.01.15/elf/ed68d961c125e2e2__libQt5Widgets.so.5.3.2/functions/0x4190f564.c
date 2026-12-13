// 功能：QWidgetLineControl：判断是否为 RedoAvailable。
// 名称：isRedoAvailable
// 地址：0x4190f564
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::isRedoAvailable() const */

bool __thiscall QWidgetLineControl::isRedoAvailable(QWidgetLineControl *this)

{
  if (((byte)this[0x24] & 0x34) == 0) {
    return *(int *)(this + 0x74) < *(int *)(*(int *)(this + 0x78) + 4);
  }
  return false;
}
