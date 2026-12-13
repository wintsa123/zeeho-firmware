// 功能：构造 RWLockWrapperGeneric 对象。
// 名称：RWLockWrapperGeneric
// 地址：0x3b5f4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::RWLockWrapperGeneric::RWLockWrapperGeneric() */

RWLockWrapperGeneric * __thiscall
webrtc::RWLockWrapperGeneric::RWLockWrapperGeneric(RWLockWrapperGeneric *this)

{
  undefined4 uVar1;

  *(undefined ***)this = &PTR__RWLockWrapperGeneric_0005bc68;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (RWLockWrapperGeneric)0x0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  uVar1 = CriticalSectionWrapper::CreateCriticalSection();
  *(undefined4 *)(this + 4) = uVar1;
  uVar1 = ConditionVariableWrapper::CreateConditionVariable();
  *(undefined4 *)(this + 8) = uVar1;
  uVar1 = ConditionVariableWrapper::CreateConditionVariable();
  *(undefined4 *)(this + 0xc) = uVar1;
  return this;
}
