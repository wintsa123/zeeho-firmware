// 功能：功能未能确认；可见对 ConditionVariablePosix、Construct 的调用。
// 名称：Create
// 地址：0x429c6
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ConditionVariablePosix::Create() */

ConditionVariablePosix * webrtc::ConditionVariablePosix::Create(void)

{
  ConditionVariablePosix *this;
  int iVar1;
  ConditionVariablePosix *pCVar2;

  this = operator_new(0x38);
  ConditionVariablePosix(this);
  iVar1 = Construct(this);
  pCVar2 = this;
  if (iVar1 != 0) {
    pCVar2 = (ConditionVariablePosix *)0x0;
    (**(code **)(*(int *)this + 4))(this);
  }
  return pCVar2;
}
