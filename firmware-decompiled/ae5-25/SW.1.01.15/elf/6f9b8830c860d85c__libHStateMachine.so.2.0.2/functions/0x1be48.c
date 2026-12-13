// 功能：构造 Looper 对象。
// 名称：Looper
// 地址：0x1be48
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Looper::Looper() */

Looper * __thiscall HierarchicalStateMachine::Looper::Looper(Looper *this)

{
  undefined4 *puVar1;
  AutoTrace aAStack_90 [52];
  pthread_condattr_t apStack_5c [14];

  *(undefined ***)this = &PTR__Looper_0002ee9c;
  Mutex::Mutex((Mutex *)(this + 4));
  pthread_condattr_init(apStack_5c);
  pthread_condattr_setclock(apStack_5c,1);
  pthread_cond_init((pthread_cond_t *)(this + 0x20),apStack_5c);
  pthread_condattr_destroy(apStack_5c);
  *(Looper **)(this + 0x68) = this + 0x68;
  *(Looper **)(this + 0x6c) = this + 0x68;
  *(Looper **)(this + 0x50) = this + 0x58;
  *(undefined4 *)(this + 0x54) = 0;
  this[0x58] = (Looper)0x0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  AutoTrace::AutoTrace(aAStack_90,"Looper","Looper",true);
  puVar1 = operator_new(0x14);
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[3] = this;
  *puVar1 = &PTR__LooperThread_0002ee7c;
  *(undefined1 *)(puVar1 + 4) = 0;
  AutoTrace::AutoTrace((AutoTrace *)apStack_5c[0].__size,"LooperThread","LooperThread",true);
  AutoTrace::~AutoTrace((AutoTrace *)apStack_5c[0].__size);
  shared_ptr<HierarchicalStateMachine::Looper::LooperThread>::putRef();
  *(undefined4 **)(this + 0x78) = puVar1;
  puVar1 = operator_new(8);
  *(undefined4 **)(this + 0x74) = puVar1;
  *puVar1 = 1;
  puVar1[1] = 0;
  AutoTrace::~AutoTrace(aAStack_90);
  return this;
}
