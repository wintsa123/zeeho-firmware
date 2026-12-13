// 功能：析构 deque 对象。
// 名称：~deque
// 地址：0x17841c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo> >::~deque() */

deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> * __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::~deque
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this)

{
  void *pvVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_2c = *(undefined4 *)(this + 0xc);
  local_28 = *(undefined4 *)(this + 0x10);
  local_30 = *(undefined4 *)(this + 8);
  local_20 = *(undefined4 *)(this + 0x18);
  local_24 = *(undefined4 *)(this + 0x14);
  local_1c = *(undefined4 *)(this + 0x1c);
  local_14 = *(undefined4 *)(this + 0x24);
  uStack_18 = *(undefined4 *)(this + 0x20);
  _M_destroy_data_aux(this,&local_30,&local_20);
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
