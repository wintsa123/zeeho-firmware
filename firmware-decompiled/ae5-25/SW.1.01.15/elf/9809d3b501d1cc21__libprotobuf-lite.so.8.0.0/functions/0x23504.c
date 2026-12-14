// 功能：实现 BackUp：处理相关业务逻辑；调用 google::protobuf::io::CopyingInputStreamAdaptor::BackUp、internal::LogMessage::LogMessage、get、Next、internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/io/zero_copy_stream_impl_lite…"，根据条件分支处理，读写参数对象字段。
// 名称：BackUp
// 地址：0x23504
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingInputStreamAdaptor::BackUp(int) */

void __thiscall
google::protobuf::io::CopyingInputStreamAdaptor::BackUp(CopyingInputStreamAdaptor *this,int param_1)

{
  LogMessage *pLVar1;
  int iVar2;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  if ((*(int *)(this + 0x24) == 0) && (*(int *)(this + 0x18) != 0)) {
    iVar2 = *(int *)(this + 0x20);
  }
  else {
    internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/io/zero_copy_stream_impl_lite.cc",0x100);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_34,"CHECK failed: backup_bytes_ == 0 && buffer_.get() != NULL: ");
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(pLVar1," BackUp() can only be called after Next().");
    internal::LogFinisher::operator=(aLStack_38,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_34);
    iVar2 = *(int *)(this + 0x20);
  }
  if (iVar2 < param_1) {
    internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/io/zero_copy_stream_impl_lite.cc",0x102);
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
  }
  if (param_1 < 0) {
    internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/io/zero_copy_stream_impl_lite.cc",0x105);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_34,"CHECK failed: (count) >= (0): ");
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(pLVar1," Parameter to BackUp() can\'t be negative.");
    internal::LogFinisher::operator=(aLStack_38,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_34);
    *(int *)(this + 0x24) = param_1;
    return;
  }
  *(int *)(this + 0x24) = param_1;
  return;
}
