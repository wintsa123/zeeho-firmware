// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x80) 的值。
// 名称：buffer
// 地址：0x4154f328
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBuffer::buffer() */

undefined4 __thiscall QBuffer::buffer(QBuffer *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x80);
}
