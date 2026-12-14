// 功能：实现 numFrames：处理相关业务逻辑；调用 QPaintBuffer::numFrames，返回处理结果。
// 名称：numFrames
// 地址：0x41ba6b3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintBuffer::numFrames() const */

int __thiscall QPaintBuffer::numFrames(QPaintBuffer *this)

{
  return (*(int *)(*(int *)(*(int *)(this + 0xc) + 0x14) + 0xc) -
         *(int *)(*(int *)(*(int *)(this + 0xc) + 0x14) + 8)) + 1;
}
