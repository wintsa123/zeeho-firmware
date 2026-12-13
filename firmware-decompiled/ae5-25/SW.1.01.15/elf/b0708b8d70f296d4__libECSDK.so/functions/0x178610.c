// 功能：析构 OurCharReader 对象。
// 名称：~OurCharReader
// 地址：0x178610
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurCharReader::~OurCharReader() */

OurCharReader * __thiscall Json::OurCharReader::~OurCharReader(OurCharReader *this)

{
  void *pvVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  int iVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  *(undefined ***)this = &PTR__OurCharReader_00322810;
  if (*(OurCharReader **)(this + 0x84) != this + 0x8c) {
    operator_delete(*(OurCharReader **)(this + 0x84));
  }
  if (*(OurCharReader **)(this + 0x58) != this + 0x60) {
    operator_delete(*(OurCharReader **)(this + 0x58));
  }
  local_34 = *(undefined4 *)(this + 0x3c);
  local_30 = *(undefined4 *)(this + 0x40);
  local_38 = *(undefined4 *)(this + 0x38);
  local_2c = *(undefined4 *)(this + 0x44);
  local_28 = *(undefined4 *)(this + 0x48);
  local_24 = *(undefined4 *)(this + 0x4c);
  local_20 = *(undefined4 *)(this + 0x50);
  uStack_1c = *(undefined4 *)(this + 0x54);
  std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
  _M_destroy_data_aux((deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>
                       *)(this + 0x30),&local_38,&local_28);
  pvVar1 = *(void **)(this + 0x30);
  if (pvVar1 != (void *)0x0) {
    iVar4 = *(int *)(this + 0x54);
    puVar2 = *(undefined4 **)(this + 0x44);
    if (*(undefined4 **)(this + 0x44) < (undefined4 *)(iVar4 + 4)) {
      do {
        puVar3 = puVar2 + 1;
        operator_delete((void *)*puVar2);
        puVar2 = puVar3;
      } while (puVar3 < (undefined4 *)(iVar4 + 4));
      pvVar1 = *(void **)(this + 0x30);
    }
    operator_delete(pvVar1);
  }
  std::_Deque_base<Json::Value*,std::allocator<Json::Value*>>::~_Deque_base
            ((_Deque_base<Json::Value*,std::allocator<Json::Value*>> *)(this + 8));
  operator_delete(this);
  return this;
}
