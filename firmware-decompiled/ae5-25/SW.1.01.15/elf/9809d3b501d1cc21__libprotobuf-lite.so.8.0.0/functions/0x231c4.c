// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：ByteCount
// 地址：0x231c4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingOutputStreamAdaptor::ByteCount() const */

undefined8 __thiscall
google::protobuf::io::CopyingOutputStreamAdaptor::ByteCount(CopyingOutputStreamAdaptor *this)

{
  uint uVar1;

  uVar1 = *(uint *)(this + 0x20);
  return CONCAT44(*(int *)(this + 0x14) +
                  ((int)uVar1 >> 0x1f) + (uint)CARRY4(*(uint *)(this + 0x10),uVar1),
                  *(uint *)(this + 0x10) + uVar1);
}
