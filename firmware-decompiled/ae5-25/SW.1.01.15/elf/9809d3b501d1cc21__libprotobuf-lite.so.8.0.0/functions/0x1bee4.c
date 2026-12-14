// 功能：实现 Unlock：执行同步、等待或加解锁操作；调用 google::protobuf::internal::Mutex::Unlock、pthread_mutex_unlock、LogMessage::LogMessage、strerror、LogMessage::~LogMessage，使用字符串 "google/protobuf/stubs/common.cc"，根据条件分支处理，返回处理结果。
// 名称：Unlock
// 地址：0x1bee4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::Mutex::Unlock() */

void __thiscall google::protobuf::internal::Mutex::Unlock(Mutex *this)

{
  int __errnum;
  LogMessage *pLVar1;
  char *pcVar2;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [40];

  __errnum = pthread_mutex_unlock(*(pthread_mutex_t **)this);
  if (__errnum == 0) {
    return;
  }
  LogMessage::LogMessage(aLStack_34,3,"google/protobuf/stubs/common.cc",0x137);
  pLVar1 = (LogMessage *)LogMessage::operator<<(aLStack_34,"pthread_mutex_unlock: ");
  pcVar2 = strerror(__errnum);
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,pcVar2);
  LogFinisher::operator=(aLStack_38,pLVar1);
  LogMessage::~LogMessage(aLStack_34);
  return;
}
