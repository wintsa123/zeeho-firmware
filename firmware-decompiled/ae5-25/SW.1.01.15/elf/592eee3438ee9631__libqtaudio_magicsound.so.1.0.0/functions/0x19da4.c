// 功能：实现 resize：处理相关业务逻辑；调用 RingBuffer::resize，操作全局量 LAB_00017128，读写参数对象字段，返回处理结果。
// 名称：resize
// 地址：0x19da4
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* RingBuffer::resize(int) */

void RingBuffer::resize(int param_1)

{
  (*(code *)&LAB_00017128)(param_1 + 8);
  return;
}
