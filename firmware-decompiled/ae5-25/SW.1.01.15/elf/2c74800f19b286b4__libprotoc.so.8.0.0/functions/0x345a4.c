// 功能：通过过程链接表转发对 google::protobuf::internal::scoped_array::~scoped_array 的调用。
// 名称：~scoped_array
// 地址：0x345a4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::internal::
scoped_array<google::protobuf::internal::scoped_ptr<google::protobuf::compiler::java::FieldGenerator>>
::~scoped_array(scoped_array<google::protobuf::internal::scoped_ptr<google::protobuf::compiler::java::FieldGenerator>>
                *this)

{
  ~scoped_array(this);
  return;
}
