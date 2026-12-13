// 功能：功能未能确认；可见对 ThreadPosix、Construct 的调用。
// 名称：Create
// 地址：0x4340e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ThreadPosix::Create(bool (*)(void*), void*, webrtc::ThreadPriority, char const*) */

ThreadPosix *
webrtc::ThreadPosix::Create
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ThreadPosix *this;
  int iVar1;
  ThreadPosix *pTVar2;
  undefined4 uVar3;

  uVar3 = param_2;
  this = operator_new(0x88);
  ThreadPosix(this,param_1,param_2,param_3,param_4,uVar3);
  iVar1 = Construct(this);
  pTVar2 = this;
  if (iVar1 != 0) {
    pTVar2 = (ThreadPosix *)0x0;
    (**(code **)(*(int *)this + 4))(this);
  }
  return pTVar2;
}
