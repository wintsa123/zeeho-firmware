// 功能：功能未能确认；可见对 EventPosix、Construct 的调用。
// 名称：Create
// 地址：0x43164
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EventPosix::Create() */

EventPosix * webrtc::EventPosix::Create(void)

{
  EventPosix *this;
  int iVar1;
  EventPosix *pEVar2;

  this = operator_new(0x70);
  EventPosix(this);
  iVar1 = Construct(this);
  pEVar2 = this;
  if (iVar1 != 0) {
    pEVar2 = (EventPosix *)0x0;
    (**(code **)(*(int *)this + 4))(this);
  }
  return pEVar2;
}
