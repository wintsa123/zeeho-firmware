// 功能：实现 toStyledString[abi:cxx11]：处理相关业务逻辑；调用 Json::Value::toStyledString_abi_cxx11_、StyledWriter::StyledWriter、StyledWriter::write_abi_cxx11_、operator_delete、Writer::~Writer，操作全局量 PTR__StyledWriter_00322950，根据条件分支处理，包含循环遍历。
// 名称：toStyledString[abi:cxx11]
// 地址：0x17aa50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::toStyledString[abi:cxx11]() const */

Value * __thiscall Json::Value::toStyledString_abi_cxx11_(Value *this)

{
  void *pvVar1;
  void *pvVar2;
  undefined **local_64;
  void *local_60;
  void *pvStack_5c;
  undefined1 *local_54;
  undefined1 auStack_4c [16];
  undefined1 *local_3c;
  undefined1 auStack_34 [28];

  StyledWriter::StyledWriter((StyledWriter *)&local_64);
  StyledWriter::write_abi_cxx11_(this);
  local_64 = &PTR__StyledWriter_00322950;
  if (local_3c != auStack_34) {
    operator_delete(local_3c);
  }
  if (local_54 != auStack_4c) {
    operator_delete(local_54);
  }
  if (local_60 != pvStack_5c) {
    pvVar1 = (void *)((int)local_60 + 8);
    pvVar2 = local_60;
    do {
      if (*(void **)((int)pvVar1 + -8) != pvVar1) {
        operator_delete(*(void **)((int)pvVar1 + -8));
      }
      pvVar2 = (void *)((int)pvVar2 + 0x18);
      pvVar1 = (void *)((int)pvVar1 + 0x18);
    } while (pvStack_5c != pvVar2);
    pvStack_5c = local_60;
  }
  if (pvStack_5c != (void *)0x0) {
    operator_delete(pvStack_5c);
  }
  Writer::~Writer((Writer *)&local_64);
  return this;
}
