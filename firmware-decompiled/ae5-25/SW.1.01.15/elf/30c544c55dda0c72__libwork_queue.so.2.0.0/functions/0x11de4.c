// 功能：实现 join：处理相关业务逻辑；调用 service_utils::AccThread::join、pthread_join，根据条件分支处理，返回处理结果。
// 名称：join
// 地址：0x11de4
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::AccThread::join() */

AccThread __thiscall service_utils::AccThread::join(AccThread *this)

{
  int iVar1;
  AccThread AVar2;

  AVar2 = this[8];
  if ((AVar2 == (AccThread)0x0) ||
     (iVar1 = pthread_join(*(pthread_t *)(this + 4),(void **)0x0), iVar1 != 0)) {
    AVar2 = (AccThread)0x0;
  }
  else {
    this[8] = (AccThread)0x0;
  }
  return AVar2;
}
