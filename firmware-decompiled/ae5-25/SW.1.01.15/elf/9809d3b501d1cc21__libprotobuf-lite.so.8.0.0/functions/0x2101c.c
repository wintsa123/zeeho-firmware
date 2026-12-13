// 功能：析构 MessageLite 对象。
// 名称：~MessageLite
// 地址：0x2101c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::~MessageLite() */

MessageLite * __thiscall google::protobuf::MessageLite::~MessageLite(MessageLite *this)

{
  ~MessageLite(this);
  operator_delete(this,4);
  return this;
}
