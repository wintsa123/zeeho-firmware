// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x60) 的值。
// 名称：endFrame
// 地址：0x415141f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::endFrame() const */

undefined4 __thiscall QTimeLine::endFrame(QTimeLine *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x60);
}
