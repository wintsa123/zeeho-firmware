// 功能：析构 _Deque_base 对象。
// 名称：~_Deque_base
// 地址：0x71f60
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<Json::Value*, std::allocator<Json::Value*> >::~_Deque_base() */

_Deque_base<Json::Value*,std::allocator<Json::Value*>> * __thiscall
std::_Deque_base<Json::Value*,std::allocator<Json::Value*>>::~_Deque_base
          (_Deque_base<Json::Value*,std::allocator<Json::Value*>> *this)

{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  pvVar2 = *(void **)this;
  if (pvVar2 != (void *)0x0) {
    puVar3 = *(undefined4 **)(this + 0x14);
    puVar7 = (undefined4 *)(*(int *)(this + 0x24) + 4);
    if (puVar3 < puVar7) {
      puVar6 = (undefined4 *)(*(int *)(this + 0x24) + -0x18);
      puVar4 = puVar3;
      puVar5 = puVar3 + 1;
      if ((undefined4 *)0x1b < puVar7 && puVar3 + 1 < puVar6) {
        do {
          HintPreloadData(puVar3 + 0xe);
          puVar5 = puVar3 + 9;
          operator_delete((void *)*puVar3);
          operator_delete((void *)puVar3[1]);
          operator_delete((void *)puVar3[2]);
          operator_delete((void *)puVar3[3]);
          operator_delete((void *)puVar3[4]);
          operator_delete((void *)puVar3[5]);
          operator_delete((void *)puVar3[6]);
          operator_delete((void *)puVar3[7]);
          puVar4 = puVar3 + 8;
          puVar3 = puVar3 + 8;
        } while (puVar5 < puVar6);
      }
      do {
        operator_delete((void *)*puVar4);
        bVar1 = puVar5 < puVar7;
        puVar4 = puVar5;
        puVar5 = puVar5 + 1;
      } while (bVar1);
      pvVar2 = *(void **)this;
    }
    operator_delete(pvVar2);
  }
  return this;
}
