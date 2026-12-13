// 功能：功能未能确认；可见将 0 写入 this 偏移 8 处的操作。
// 名称：invalidData
// 地址：0x41516650
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::invalidData() */

void __thiscall QTimeZonePrivate::invalidData(QTimeZonePrivate *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  *(undefined1 **)this = QArrayData::shared_null;
  *(undefined4 *)(this + 0x10) = 0x80000000;
  *(undefined4 *)(this + 0x14) = 0x80000000;
  *(undefined4 *)(this + 0x18) = 0x80000000;
  return;
}
