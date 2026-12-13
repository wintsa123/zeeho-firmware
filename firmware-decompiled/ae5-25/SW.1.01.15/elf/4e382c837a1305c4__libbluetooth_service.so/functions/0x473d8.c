// 功能：BlueToothCallBackHandle：删除 VecElementByBTAddr。
// 名称：deleteVecElementByBTAddr
// 地址：0x473d8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallBackHandle::deleteVecElementByBTAddr(std::vector<spbt::_BTAddr,
   std::allocator<spbt::_BTAddr> >*, spbt::_BTAddr*) */

BlueToothCallBackHandle * __thiscall
spbt::BlueToothCallBackHandle::deleteVecElementByBTAddr
          (BlueToothCallBackHandle *this,vector *param_1,_BTAddr *param_2)

{
  BlueToothCallBackHandle *pBVar1;
  void *__src;
  void *__s1;
  void *pvVar2;

  pvVar2 = *(void **)(param_1 + 4);
  __s1 = *(void **)param_1;
  while( true ) {
    if (__s1 == pvVar2) {
      return this;
    }
    this = (BlueToothCallBackHandle *)memcmp(__s1,param_2,4);
    __src = (void *)((int)__s1 + 6);
    if (this == (BlueToothCallBackHandle *)0x0) break;
    __s1 = __src;
  }
  pBVar1 = (BlueToothCallBackHandle *)0x0;
  if (pvVar2 != __src) {
    pBVar1 = memmove(__s1,__src,(int)pvVar2 - (int)__src);
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -6;
  return pBVar1;
}
