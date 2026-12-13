// 功能：析构 FieldSkipper 对象。
// 名称：~FieldSkipper
// 地址：0x22258
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::FieldSkipper::~FieldSkipper() */

FieldSkipper * __thiscall
google::protobuf::internal::FieldSkipper::~FieldSkipper(FieldSkipper *this)

{
  operator_delete(this,4);
  return this;
}
