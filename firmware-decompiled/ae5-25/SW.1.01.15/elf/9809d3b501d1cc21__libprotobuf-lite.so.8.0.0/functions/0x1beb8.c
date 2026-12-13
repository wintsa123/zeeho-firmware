// 功能：功能未能确认；可见对 Mutex 的调用。
// 名称：DeleteLogSilencerCount
// 地址：0x1beb8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::DeleteLogSilencerCount() */

void google::protobuf::internal::DeleteLogSilencerCount(void)

{
  Mutex *pMVar1;

  pMVar1 = DAT_000373c8;
  if (DAT_000373c8 != (Mutex *)0x0) {
    Mutex::~Mutex(DAT_000373c8);
    operator_delete(pMVar1,4);
  }
  DAT_000373c8 = (Mutex *)0x0;
  return;
}
