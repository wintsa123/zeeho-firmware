// 功能：功能未能确认。
// 名称：ByteCount
// 地址：0x231b4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingInputStreamAdaptor::ByteCount() const */

undefined8 __thiscall
google::protobuf::io::CopyingInputStreamAdaptor::ByteCount(CopyingInputStreamAdaptor *this)

{
  uint uVar1;

  uVar1 = *(uint *)(this + 0x24);
  return CONCAT44((*(int *)(this + 0x14) - ((int)uVar1 >> 0x1f)) -
                  (uint)(*(uint *)(this + 0x10) < uVar1),*(uint *)(this + 0x10) - uVar1);
}
