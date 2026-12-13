// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x68) 的值。
// 名称：loopCount
// 地址：0x415140e2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::loopCount() const */

undefined4 __thiscall QTimeLine::loopCount(QTimeLine *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x68);
}
