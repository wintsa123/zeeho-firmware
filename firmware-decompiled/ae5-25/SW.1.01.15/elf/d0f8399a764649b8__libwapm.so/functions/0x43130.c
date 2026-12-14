// 功能：实现 Construct：处理相关业务逻辑；调用 webrtc::EventPosix::Construct、pthread_mutex_init、pthread_cond_init，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Construct
// 地址：0x43130
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EventPosix::Construct() */

int __thiscall webrtc::EventPosix::Construct(EventPosix *this)

{
  int iVar1;

  *(undefined8 *)(this + 0x58) = 0;
  iVar1 = pthread_mutex_init((pthread_mutex_t *)(this + 0x38),(pthread_mutexattr_t *)0x0);
  if (iVar1 == 0) {
    iVar1 = pthread_cond_init((pthread_cond_t *)(this + 8),(pthread_condattr_t *)0x0);
    iVar1 = -(uint)(iVar1 != 0);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
