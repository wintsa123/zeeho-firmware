// 功能：析构 MemoryOutputStream 对象。
// 名称：~MemoryOutputStream
// 地址：0x382bc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::MemoryOutputStream::~MemoryOutputStream() */

MemoryOutputStream * __thiscall
google::protobuf::compiler::CommandLineInterface::MemoryOutputStream::~MemoryOutputStream
          (MemoryOutputStream *this)

{
  ~MemoryOutputStream(this);
  operator_delete(this,0x54);
  return this;
}
