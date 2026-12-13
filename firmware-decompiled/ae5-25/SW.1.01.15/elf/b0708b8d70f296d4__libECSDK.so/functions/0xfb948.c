// 功能：DataService：初始化 Queue。
// 名称：initializeQueue
// 地址：0xfb948
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::initializeQueue() */

undefined4 __thiscall CarbitECSDK::DataService::initializeQueue(DataService *this)

{
  ABuffer *this_00;
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = 0;
  if (this[300] == (DataService)0x0) {
    iVar4 = 1;
  }
  else {
    iVar4 = 6;
  }
  do {
    this_00 = operator_new(0xc);
    ABuffer::ABuffer(this_00,(*(int *)(this + 0x2c) * *(int *)(this + 0x28) * 3) / 2);
    puVar2 = *(undefined4 **)(this + 0xe8);
    if (puVar2 == (undefined4 *)(*(int *)(this + 0xf0) + -4)) {
      iVar5 = *(int *)(this + 0xf4);
      if ((uint)(*(int *)(this + 0xd4) - (iVar5 - *(int *)(this + 0xd0) >> 2)) < 2) {
        std::deque<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>>::_M_reallocate_map
                  ((deque<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>> *)
                   (this + 0xd0),1,false);
        iVar5 = *(int *)(this + 0xf4);
      }
      pvVar1 = operator_new(0x200);
      *(void **)(iVar5 + 4) = pvVar1;
      if (*(undefined4 **)(this + 0xe8) != (undefined4 *)0x0) {
        **(undefined4 **)(this + 0xe8) = this_00;
      }
      iVar5 = *(int *)(*(int *)(this + 0xf4) + 4);
      *(int *)(this + 0xf4) = *(int *)(this + 0xf4) + 4;
      *(int *)(this + 0xe8) = iVar5;
      *(int *)(this + 0xec) = iVar5;
      *(int *)(this + 0xf0) = iVar5 + 0x200;
    }
    else {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = this_00;
      }
      *(undefined4 **)(this + 0xe8) = puVar2 + 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar4 != iVar3);
  return 0;
}
