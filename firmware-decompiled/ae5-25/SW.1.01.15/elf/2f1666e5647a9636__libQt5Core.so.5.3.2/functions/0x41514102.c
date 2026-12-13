// 功能：读取 QTimeLine 的时长。
// 名称：duration
// 地址：0x41514102
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::duration() const */

undefined4 __thiscall QTimeLine::duration(QTimeLine *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x58);
}
