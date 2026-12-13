// 功能：析构 Closure 对象。
// 名称：~Closure
// 地址：0x1be28
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Closure::~Closure() */

Closure * __thiscall google::protobuf::Closure::~Closure(Closure *this)

{
  ~Closure(this);
  operator_delete(this,4);
  return this;
}
