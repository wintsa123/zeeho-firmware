// 功能：实现 Reset：清理、释放相关资源或注销对象；调用 Aws::Utils::Event::EventStreamHandler::Reset、Aws::Utils::Event::Message::Reset，读写参数对象字段，返回处理结果。
// 名称：Reset
// 地址：0x2b6912
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamHandler::Reset() */

void __thiscall Aws::Utils::Event::EventStreamHandler::Reset(EventStreamHandler *this)

{
  this[4] = (EventStreamHandler)0x0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  Aws::Utils::Event::Message::Reset();
  return;
}
