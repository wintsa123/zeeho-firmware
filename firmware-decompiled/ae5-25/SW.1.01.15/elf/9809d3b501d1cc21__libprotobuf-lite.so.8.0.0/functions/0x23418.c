// 功能：实现 BackUp：处理相关业务逻辑；调用 google::protobuf::io::CopyingOutputStreamAdaptor::BackUp、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、Next，使用字符串 "google/protobuf/io/zero_copy_stream_impl_lite…"，根据条件分支处理，读写参数对象字段。
// 名称：BackUp
// 地址：0x23418
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingOutputStreamAdaptor::BackUp(int) */

void __thiscall
google::protobuf::io::CopyingOutputStreamAdaptor::BackUp
          (CopyingOutputStreamAdaptor *this,int param_1)

{
  LogMessage *pLVar1;
  int iVar2;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  if (param_1 < 0) {
    internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/io/zero_copy_stream_impl_lite.cc",0x159);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_34,"CHECK failed: (count) >= (0): ");
    internal::LogFinisher::operator=(aLStack_38,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_34);
  }
  iVar2 = *(int *)(this + 0x1c);
  if (*(int *)(this + 0x20) != iVar2) {
    internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/io/zero_copy_stream_impl_lite.cc",0x15a);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_34,"CHECK failed: (buffer_used_) == (buffer_size_): ");
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(pLVar1," BackUp() can only be called after Next().");
    internal::LogFinisher::operator=(aLStack_38,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_34);
    iVar2 = *(int *)(this + 0x20);
  }
  if (iVar2 < param_1) {
    internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/io/zero_copy_stream_impl_lite.cc",0x15c);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_34,"CHECK failed: (count) <= (buffer_used_): ");
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       (pLVar1,
                        " Can\'t back up over more bytes than were returned by the last call to Next()."
                       );
    internal::LogFinisher::operator=(aLStack_38,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_34);
    *(int *)(this + 0x20) = *(int *)(this + 0x20) - param_1;
    return;
  }
  *(int *)(this + 0x20) = iVar2 - param_1;
  return;
}
