// 功能：构造 LogMessage 对象。
// 名称：LogMessage
// 地址：0x1bd24
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::LogMessage::LogMessage(google::protobuf::LogLevel, char const*, int)
    */

void __thiscall
google::protobuf::internal::LogMessage::LogMessage
          (LogMessage *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)this = param_2;
  *(undefined4 *)(this + 4) = param_3;
  *(undefined4 *)(this + 8) = param_4;
  *(LogMessage **)(this + 0xc) = this + 0x14;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (LogMessage)0x0;
  return;
}
