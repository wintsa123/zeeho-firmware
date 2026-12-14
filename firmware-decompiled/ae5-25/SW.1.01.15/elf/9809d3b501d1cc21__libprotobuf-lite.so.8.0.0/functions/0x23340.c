// 功能：实现 BackUp：处理相关业务逻辑；调用 google::protobuf::io::ArrayOutputStream::BackUp、internal::LogMessage::LogMessage、Next、internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/io/zero_copy_stream_impl_lite…"，根据条件分支处理，读写参数对象字段。
// 名称：BackUp
// 地址：0x23340
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::ArrayOutputStream::BackUp(int) */

void __thiscall google::protobuf::io::ArrayOutputStream::BackUp(ArrayOutputStream *this,int param_1)

{
  LogMessage *pLVar1;
  int iVar2;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  iVar2 = *(int *)(this + 0x14);
  if (iVar2 < 1) {
    internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/io/zero_copy_stream_impl_lite.cc",0x84);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_34,"CHECK failed: (last_returned_size_) > (0): ");
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       (pLVar1,"BackUp() can only be called after a successful Next().");
    internal::LogFinisher::operator=(aLStack_38,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_34);
    iVar2 = *(int *)(this + 0x14);
  }
  if (iVar2 < param_1) {
    internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/io/zero_copy_stream_impl_lite.cc",0x86);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_34,"CHECK failed: (count) <= (last_returned_size_): ");
    internal::LogFinisher::operator=(aLStack_38,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_34);
  }
  if (param_1 < 0) {
    internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/io/zero_copy_stream_impl_lite.cc",0x87);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_34,"CHECK failed: (count) >= (0): ");
    internal::LogFinisher::operator=(aLStack_38,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_34);
  }
  *(undefined4 *)(this + 0x14) = 0;
  *(int *)(this + 0x10) = *(int *)(this + 0x10) - param_1;
  return;
}
