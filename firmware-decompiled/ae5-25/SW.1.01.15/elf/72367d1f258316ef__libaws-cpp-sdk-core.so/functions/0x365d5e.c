// 功能：EventStreamDecoder::Pump：把输入字节数组送入事件流解析器，驱动解码并派发完整事件消息。（参数：Aws::Utils::Array<unsigned char> const&）
// 名称：Pump
// 地址：0x365d5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamDecoder::Pump(Aws::Utils::Array<unsigned char> const&) */

void __thiscall Aws::Utils::Event::EventStreamDecoder::Pump(EventStreamDecoder *this,Array *param_1)

{
  uint uVar1;

  uVar1 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)param_1);
  Pump(this,param_1,uVar1);
  return;
}
