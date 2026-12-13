// 功能：析构 OurCharReader 对象。
// 名称：~OurCharReader
// 地址：0x72e24
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurCharReader::~OurCharReader() */

OurCharReader * __thiscall Json::OurCharReader::~OurCharReader(OurCharReader *this)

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

  *(undefined ***)this = &PTR__OurCharReader_000a28c0;
  if (*(OurCharReader **)(this + 0x88) != this + 0x90) {
    operator_delete(*(OurCharReader **)(this + 0x88));
  }
  if (*(OurCharReader **)(this + 0x58) != this + 0x60) {
    operator_delete(*(OurCharReader **)(this + 0x58));
  }
  local_40 = *(undefined4 *)(this + 0x38);
  local_3c = *(undefined4 *)(this + 0x3c);
  local_38 = *(undefined4 *)(this + 0x40);
  local_34 = *(undefined4 *)(this + 0x44);
  local_30 = *(undefined4 *)(this + 0x48);
  local_2c = *(undefined4 *)(this + 0x4c);
  uStack_28 = *(undefined4 *)(this + 0x50);
  local_24 = *(undefined4 *)(this + 0x54);
  std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
  _M_destroy_data_aux((deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>
                       *)(this + 0x30),&local_40,&local_30);
  pvVar1 = *(void **)(this + 0x30);
  if (pvVar1 != (void *)0x0) {
    puVar2 = *(undefined4 **)(this + 0x44);
    puVar6 = (undefined4 *)(*(int *)(this + 0x54) + 4);
    if (puVar2 < puVar6) {
      puVar4 = (undefined4 *)(*(int *)(this + 0x54) + -0x18);
      puVar3 = puVar2;
      puVar5 = puVar2 + 1;
      if ((undefined4 *)0x1b < puVar6 && puVar2 + 1 < puVar4) {
        do {
          HintPreloadData(puVar2 + 0xe);
          puVar5 = puVar2 + 9;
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
        } while (puVar5 < puVar4);
      }
      do {
        operator_delete((void *)*puVar3);
        bVar7 = puVar5 < puVar6;
        puVar3 = puVar5;
        puVar5 = puVar5 + 1;
      } while (bVar7);
      pvVar1 = *(void **)(this + 0x30);
    }
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(this + 8);
  if (pvVar1 != (void *)0x0) {
    puVar2 = *(undefined4 **)(this + 0x1c);
    puVar6 = (undefined4 *)(*(int *)(this + 0x2c) + 4);
    if (puVar2 < puVar6) {
      puVar5 = (undefined4 *)(*(int *)(this + 0x2c) + -0x18);
      puVar3 = puVar2 + 1;
      bVar8 = puVar3 <= puVar5;
      bVar7 = puVar5 == puVar3;
      if (bVar8 && !bVar7) {
        bVar8 = (undefined4 *)0x1a < puVar6;
        bVar7 = puVar6 == (undefined4 *)0x1b;
      }
      puVar4 = puVar2;
      if (bVar8 && !bVar7) {
        do {
          HintPreloadData(puVar2 + 0xe);
          puVar3 = puVar2 + 9;
          operator_delete((void *)*puVar2);
          operator_delete((void *)puVar2[1]);
          operator_delete((void *)puVar2[2]);
          operator_delete((void *)puVar2[3]);
          operator_delete((void *)puVar2[4]);
          operator_delete((void *)puVar2[5]);
          operator_delete((void *)puVar2[6]);
          operator_delete((void *)puVar2[7]);
          puVar4 = puVar2 + 8;
          puVar2 = puVar2 + 8;
        } while (puVar3 < puVar5);
      }
      do {
        operator_delete((void *)*puVar4);
        bVar7 = puVar3 < puVar6;
        puVar4 = puVar3;
        puVar3 = puVar3 + 1;
      } while (bVar7);
      pvVar1 = *(void **)(this + 8);
    }
    operator_delete(pvVar1);
  }
  operator_delete(this);
  return this;
}
