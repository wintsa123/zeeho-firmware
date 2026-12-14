// 功能：实现 Refresh：处理相关业务逻辑；调用 google::protobuf::io::CodedInputStream::Refresh、internal::LogMessage::LogMessage、limit、CodedInputStream::SetTotalBytesLimit、internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/io/coded_stream.cc"，根据条件分支处理，包含循环遍历。
// 名称：Refresh
// 地址：0x224ac
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::Refresh() */

int __thiscall google::protobuf::io::CodedInputStream::Refresh(CodedInputStream *this)

{
  int iVar1;
  LogMessage *pLVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  LogFinisher aLStack_48 [4];
  int local_44;
  int local_40;
  LogMessage aLStack_3c [36];

  if ((*(int *)(this + 0x20) < 1) && (*(int *)(this + 0x10) < 1)) {
    iVar5 = *(int *)(this + 0x1c);
    if (*(int *)(this + 0xc) != iVar5) {
      if (-1 < *(int *)(this + 0x28) && *(int *)(this + 0x28) <= *(int *)(this + 0xc)) {
        internal::LogMessage::LogMessage(aLStack_3c,1,"google/protobuf/io/coded_stream.cc",0x1f9);
        pLVar2 = (LogMessage *)
                 internal::LogMessage::operator<<
                           (aLStack_3c,
                            "Reading dangerously large protocol message.  If the message turns out to be larger than "
                           );
        pLVar2 = (LogMessage *)internal::LogMessage::operator<<(pLVar2,*(int *)(this + 0x24));
        pLVar2 = (LogMessage *)
                 internal::LogMessage::operator<<
                           (pLVar2,
                            " bytes, parsing will be halted for security reasons.  To increase the limit (or to disable these warnings), see CodedInputStream::SetTotalBytesLimit() in google/protobuf/io/coded_stream.h."
                           );
        internal::LogFinisher::operator=((LogFinisher *)&local_40,pLVar2);
        internal::LogMessage::~LogMessage(aLStack_3c);
        *(undefined4 *)(this + 0x28) = 0xfffffffe;
      }
      piVar6 = *(int **)this;
      do {
        iVar5 = (**(code **)(*piVar6 + 8))(piVar6,&local_44,&local_40);
        if (iVar5 == 0) {
          *(undefined4 *)(this + 4) = 0;
          *(undefined4 *)(this + 8) = 0;
          return 0;
        }
      } while (local_40 == 0);
      iVar4 = local_44 + local_40;
      *(int *)(this + 4) = local_44;
      *(int *)(this + 8) = iVar4;
      if (local_40 < 0) {
        internal::LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/io/coded_stream.cc",0x20a);
        pLVar2 = (LogMessage *)
                 internal::LogMessage::operator<<(aLStack_3c,"CHECK failed: (buffer_size) >= (0): ")
        ;
        internal::LogFinisher::operator=(aLStack_48,pLVar2);
        internal::LogMessage::~LogMessage(aLStack_3c);
        iVar4 = *(int *)(this + 8);
      }
      iVar3 = *(int *)(this + 0xc);
      iVar7 = 0x7fffffff - local_40;
      if (iVar7 < iVar3) {
        local_40 = 0x7fffffff;
        *(undefined4 *)(this + 0xc) = 0x7fffffff;
        *(int *)(this + 0x10) = iVar3 - iVar7;
        iVar4 = iVar4 - (iVar3 - iVar7);
      }
      else {
        local_40 = local_40 + iVar3;
      }
      iVar1 = *(int *)(this + 0x20);
      if (iVar3 <= iVar7) {
        *(int *)(this + 0xc) = local_40;
      }
      *(int *)(this + 8) = iVar4 + iVar1;
      iVar3 = *(int *)(this + 0x24);
      if (*(int *)(this + 0x1c) <= *(int *)(this + 0x24)) {
        iVar3 = *(int *)(this + 0x1c);
      }
      if (iVar3 < local_40) {
        *(int *)(this + 0x20) = local_40 - iVar3;
        *(int *)(this + 8) = (iVar4 + iVar1) - (local_40 - iVar3);
      }
      else {
        *(undefined4 *)(this + 0x20) = 0;
      }
      return iVar5;
    }
  }
  else {
    iVar5 = *(int *)(this + 0xc);
  }
  if ((iVar5 - *(int *)(this + 0x20) < *(int *)(this + 0x24)) ||
     (*(int *)(this + 0x24) == *(int *)(this + 0x1c))) {
    return 0;
  }
  PrintTotalBytesLimitError(this);
  return 0;
}
