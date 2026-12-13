// 功能：功能未能确认；可见对 pthread_attr_init、__android_log_print 的调用。
// 名称：start
// 地址：0x11d78
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::AccThread::start() */

void __thiscall service_utils::AccThread::start(AccThread *this)

{
  int iVar1;
  sched_param local_38;
  pthread_attr_t pStack_34;

  pthread_attr_init(&pStack_34);
  if (*(int *)(this + 0xc) != -1) {
    __android_log_print(4,0,&DAT_00012338);
    local_38.__sched_priority = *(int *)(this + 0xc);
    pthread_attr_setschedparam(&pStack_34,&local_38);
  }
  pthread_attr_setschedpolicy(&pStack_34,1);
  iVar1 = pthread_create((pthread_t *)(this + 4),&pStack_34,callback,this);
  pthread_attr_destroy(&pStack_34);
  this[8] = (AccThread)(iVar1 == 0);
  return;
}
