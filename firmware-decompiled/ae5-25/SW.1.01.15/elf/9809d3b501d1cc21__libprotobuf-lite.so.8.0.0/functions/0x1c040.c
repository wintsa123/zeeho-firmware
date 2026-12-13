// 功能：功能未能确认；可见对 LogMessage::LogMessage、strerror 的调用。
// 名称：Lock
// 地址：0x1c040
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::Mutex::Lock() */

void __thiscall google::protobuf::internal::Mutex::Lock(Mutex *this)

{
  int __errnum;
  LogMessage *pLVar1;
  char *pcVar2;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [40];

  __errnum = pthread_mutex_lock(*(pthread_mutex_t **)this);
  if (__errnum == 0) {
    return;
  }
  LogMessage::LogMessage(aLStack_34,3,"google/protobuf/stubs/common.cc",0x130);
  pLVar1 = (LogMessage *)LogMessage::operator<<(aLStack_34,"pthread_mutex_lock: ");
  pcVar2 = strerror(__errnum);
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,pcVar2);
  LogFinisher::operator=(aLStack_38,pLVar1);
  LogMessage::~LogMessage(aLStack_34);
  return;
}
