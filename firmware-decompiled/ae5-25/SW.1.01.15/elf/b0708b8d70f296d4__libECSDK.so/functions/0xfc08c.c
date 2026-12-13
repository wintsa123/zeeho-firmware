// 功能：析构 _Deque_base 对象。
// 名称：~_Deque_base
// 地址：0xfc08c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<CarbitECSDK::ABuffer*, std::allocator<CarbitECSDK::ABuffer*> >::~_Deque_base()
    */

_Deque_base<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>> * __thiscall
std::_Deque_base<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>>::~_Deque_base
          (_Deque_base<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>> *this)

{
  void *pvVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  int iVar4;

  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    iVar4 = *(int *)(this + 0x24);
    puVar2 = *(undefined4 **)(this + 0x14);
    if (*(undefined4 **)(this + 0x14) < (undefined4 *)(iVar4 + 4)) {
      do {
        puVar3 = puVar2 + 1;
        operator_delete((void *)*puVar2);
        puVar2 = puVar3;
      } while (puVar3 < (undefined4 *)(iVar4 + 4));
      pvVar1 = *(void **)this;
    }
    operator_delete(pvVar1);
  }
  return this;
}
