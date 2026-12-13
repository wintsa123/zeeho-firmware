// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x70) 的值。
// 名称：currentTime
// 地址：0x41514320
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::currentTime() const */

undefined4 __thiscall QTimeLine::currentTime(QTimeLine *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x70);
}
