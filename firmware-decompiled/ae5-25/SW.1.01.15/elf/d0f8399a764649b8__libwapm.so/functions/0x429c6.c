// 功能：实现 Create：初始化、分配或创建对象并建立所需关联；调用 webrtc::ConditionVariablePosix::Create、operator_new、ConditionVariablePosix、Construct，根据条件分支处理，返回处理结果。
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
