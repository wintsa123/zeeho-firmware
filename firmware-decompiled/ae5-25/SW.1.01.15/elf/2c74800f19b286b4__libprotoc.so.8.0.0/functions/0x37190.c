// 功能：析构 GeneratorContextImpl 对象。
// 名称：~GeneratorContextImpl
// 地址：0x37190
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::~GeneratorContextImpl()
    */

GeneratorContextImpl * __thiscall
google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::~GeneratorContextImpl
          (GeneratorContextImpl *this)

{
  ~GeneratorContextImpl(this);
  operator_delete(this,0x24);
  return this;
}
