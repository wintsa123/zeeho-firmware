// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// 名称：FreeBuffer
// 地址：0x23a34
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingOutputStreamAdaptor::FreeBuffer() */

void __thiscall
google::protobuf::io::CopyingOutputStreamAdaptor::FreeBuffer(CopyingOutputStreamAdaptor *this)

{
  *(undefined4 *)(this + 0x20) = 0;
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
    *(undefined4 *)(this + 0x18) = 0;
  }
  return;
}
