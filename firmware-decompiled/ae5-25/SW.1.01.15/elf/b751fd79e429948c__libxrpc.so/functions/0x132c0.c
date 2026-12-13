// 功能：构造 ASyncTransformor 对象。
// 名称：ASyncTransformor
// 地址：0x132c0
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* ASyncTransformor::ASyncTransformor(TransCaller*, int, int) */

ASyncTransformor * __thiscall
ASyncTransformor::ASyncTransformor
          (ASyncTransformor *this,TransCaller *param_1,int param_2,int param_3)

{
  ASyncTransformor *pAVar1;
  Semaphore *this_00;
  Mutex *this_01;
  ASyncTransformor *pAVar2;
  ASyncTransformor *pAVar3;

  XOSAL::Thread::Thread((Thread *)this,(void *)0x0);
  pAVar3 = this + 0x14;
  *(TransCaller **)(this + 8) = param_1;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)this = &PTR__ASyncTransformor_00027e04;
  *(ASyncTransformor **)(this + 0x14) = pAVar3;
  *(ASyncTransformor **)(this + 0x18) = pAVar3;
  this_00 = operator_new(4);
  XOSAL::Semaphore::Semaphore(this_00);
  *(Semaphore **)(this + 0x10) = this_00;
  this_01 = operator_new(4);
  XOSAL::Mutex::Mutex(this_01);
  *(Mutex **)(this + 0xc) = this_01;
  pAVar1 = *(ASyncTransformor **)(this + 0x14);
  while (pAVar3 != pAVar1) {
    pAVar2 = *(ASyncTransformor **)pAVar1;
    operator_delete(pAVar1);
    pAVar1 = pAVar2;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  *(ASyncTransformor **)(this + 0x18) = pAVar3;
  *(ASyncTransformor **)(this + 0x14) = pAVar3;
  XOSAL::Thread::run((char *)this,0x15f00,param_2);
  return this;
}
