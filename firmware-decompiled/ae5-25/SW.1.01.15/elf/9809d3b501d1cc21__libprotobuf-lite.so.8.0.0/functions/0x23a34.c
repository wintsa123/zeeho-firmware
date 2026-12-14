// 功能：实现 FreeBuffer：清理、释放相关资源或注销对象；调用 google::protobuf::io::CopyingOutputStreamAdaptor::FreeBuffer、operator_delete__，根据条件分支处理，读写参数对象字段，返回处理结果。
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
