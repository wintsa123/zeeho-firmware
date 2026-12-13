// 功能：功能未能确认；可见对 GetLength、Pump 的调用。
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
