// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：Reset
// 地址：0x365db8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamDecoder::Reset() */

void __thiscall Aws::Utils::Event::EventStreamDecoder::Reset(EventStreamDecoder *this)

{
  (**(code **)(**(int **)(this + 0xe0) + 8))(*(undefined4 *)(this + 0xe0));
  return;
}
