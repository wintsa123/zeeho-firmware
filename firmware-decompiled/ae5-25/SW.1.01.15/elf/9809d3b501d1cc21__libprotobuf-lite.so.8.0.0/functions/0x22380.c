// 功能：功能未能确认。
// 名称：BytesUntilLimit
// 地址：0x22380
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::BytesUntilLimit() const */

int __thiscall google::protobuf::io::CodedInputStream::BytesUntilLimit(CodedInputStream *this)

{
  if (*(int *)(this + 0x1c) == 0x7fffffff) {
    return -1;
  }
  return *(int *)(this + 0x1c) -
         (*(int *)(this + 0xc) - ((*(int *)(this + 8) - *(int *)(this + 4)) + *(int *)(this + 0x20))
         );
}
