// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// 名称：AllocateBufferIfNeeded
// 地址：0x23a10
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingOutputStreamAdaptor::AllocateBufferIfNeeded() */

void __thiscall
google::protobuf::io::CopyingOutputStreamAdaptor::AllocateBufferIfNeeded
          (CopyingOutputStreamAdaptor *this)

{
  void *pvVar1;
  void *pvVar2;

  if (*(int *)(this + 0x18) == 0) {
    pvVar1 = operator_new__(*(uint *)(this + 0x1c));
    pvVar2 = *(void **)(this + 0x18);
    if (pvVar1 != pvVar2) {
      if (pvVar2 != (void *)0x0) {
        operator_delete__(pvVar2);
      }
      *(void **)(this + 0x18) = pvVar1;
      return;
    }
  }
  return;
}
