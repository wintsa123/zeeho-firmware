// 功能：构造 TraceImpl 对象。
// 名称：TraceImpl
// 地址：0x41d10
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::TraceImpl() */

TraceImpl * __thiscall webrtc::TraceImpl::TraceImpl(TraceImpl *this)

{
  undefined4 uVar1;
  void *pvVar2;
  TraceImpl *pTVar3;
  TraceImpl *pTVar4;
  TraceImpl *pTVar5;
  TraceImpl *pTVar6;
  undefined4 local_1c [2];

  *(undefined **)this = &DAT_0005bd88;
  uVar1 = CriticalSectionWrapper::CreateCriticalSection();
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 4) = uVar1;
  uVar1 = FileWrapper::Create();
  *(undefined4 *)(this + 0x14) = uVar1;
  uVar1 = ThreadWrapper::CreateThread(Run,this,4,"Trace");
  *(undefined4 *)(this + 0x18) = uVar1;
  uVar1 = EventWrapper::Create();
  *(undefined4 *)(this + 0x1c) = uVar1;
  uVar1 = CriticalSectionWrapper::CreateCriticalSection();
  *(undefined4 *)(this + 0x20) = uVar1;
  pTVar6 = this + 0x28;
  do {
    pTVar3 = pTVar6 + 4;
    *(undefined4 *)pTVar6 = 0;
    pTVar6 = pTVar3;
  } while (this + 0x7d28 != pTVar3);
  pTVar6 = this + 0x7d28;
  do {
    pTVar3 = pTVar6 + 4;
    *(undefined4 *)pTVar6 = 0;
    pTVar6 = pTVar3;
  } while (this + 0xfa28 != pTVar3);
  pTVar6 = this + 0xfa28;
  do {
    pTVar3 = pTVar6 + 2;
    *(undefined2 *)pTVar6 = 0;
    pTVar6 = pTVar3;
  } while (this + 0x138a8 != pTVar3);
  pTVar3 = this + 0x17728;
  pTVar6 = this + 0x138a8;
  do {
    pTVar4 = pTVar6 + 2;
    *(undefined2 *)pTVar6 = 0;
    pTVar6 = pTVar4;
  } while (pTVar3 != pTVar4);
  pTVar4 = this + 0x1f428;
  pTVar6 = pTVar3;
  do {
    pTVar5 = pTVar6 + 4;
    *(undefined4 *)pTVar6 = 0;
    pTVar6 = pTVar5;
  } while (pTVar4 != pTVar5);
  pTVar6 = pTVar4;
  do {
    pTVar5 = pTVar6 + 4;
    *(undefined4 *)pTVar6 = 0;
    pTVar6 = pTVar5;
  } while (pTVar5 != this + 0x27128);
  this[0x27128] = (TraceImpl)0x0;
  *(undefined4 *)(this + 0x24) = 0;
  local_1c[0] = 0;
  (**(code **)(**(int **)(this + 0x18) + 0xc))(*(int **)(this + 0x18),local_1c);
  do {
    pvVar2 = operator_new__(0x100);
    pTVar6 = pTVar3 + 4;
    *(void **)pTVar3 = pvVar2;
    pTVar3 = pTVar6;
  } while (pTVar6 != pTVar4);
  do {
    pvVar2 = operator_new__(0x100);
    pTVar3 = pTVar6 + 4;
    *(void **)pTVar6 = pvVar2;
    pTVar6 = pTVar3;
  } while (this + 0x27128 != pTVar3);
  return this;
}
