// 功能：析构 deque 对象。
// 名称：~deque
// 地址：0x72ba4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo> >::~deque() */

deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> * __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::~deque
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  bool bVar8;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  local_3c = *(undefined4 *)(this + 0xc);
  local_38 = *(undefined4 *)(this + 0x10);
  local_40 = *(undefined4 *)(this + 8);
  local_30 = *(undefined4 *)(this + 0x18);
  local_34 = *(undefined4 *)(this + 0x14);
  local_2c = *(undefined4 *)(this + 0x1c);
  local_24 = *(undefined4 *)(this + 0x24);
  uStack_28 = *(undefined4 *)(this + 0x20);
  _M_destroy_data_aux(this,&local_40,&local_30);
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    puVar2 = *(undefined4 **)(this + 0x14);
    puVar6 = (undefined4 *)(*(int *)(this + 0x24) + 4);
    if (puVar2 < puVar6) {
      puVar5 = (undefined4 *)(*(int *)(this + 0x24) + -0x18);
      puVar4 = puVar2 + 1;
      bVar8 = puVar4 <= puVar5;
      bVar7 = puVar5 == puVar4;
      if (bVar8 && !bVar7) {
        bVar8 = (undefined4 *)0x1a < puVar6;
        bVar7 = puVar6 == (undefined4 *)0x1b;
      }
      puVar3 = puVar2;
      if (bVar8 && !bVar7) {
        do {
          HintPreloadData(puVar2 + 0xe);
          puVar4 = puVar2 + 9;
          operator_delete((void *)*puVar2);
          operator_delete((void *)puVar2[1]);
          operator_delete((void *)puVar2[2]);
          operator_delete((void *)puVar2[3]);
          operator_delete((void *)puVar2[4]);
          operator_delete((void *)puVar2[5]);
          operator_delete((void *)puVar2[6]);
          operator_delete((void *)puVar2[7]);
          puVar3 = puVar2 + 8;
          puVar2 = puVar2 + 8;
        } while (puVar4 < puVar5);
      }
      do {
        operator_delete((void *)*puVar3);
        bVar7 = puVar4 < puVar6;
        puVar3 = puVar4;
        puVar4 = puVar4 + 1;
      } while (bVar7);
      pvVar1 = *(void **)this;
    }
    operator_delete(pvVar1);
  }
  return this;
}
