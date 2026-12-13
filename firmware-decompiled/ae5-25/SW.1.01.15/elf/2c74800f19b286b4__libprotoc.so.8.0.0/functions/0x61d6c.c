// 功能：析构 PrimitiveFieldGenerator 对象。
// 名称：~PrimitiveFieldGenerator
// 地址：0x61d6c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::PrimitiveFieldGenerator::~PrimitiveFieldGenerator() */

PrimitiveFieldGenerator * __thiscall
google::protobuf::compiler::java::PrimitiveFieldGenerator::~PrimitiveFieldGenerator
          (PrimitiveFieldGenerator *this)

{
  ~PrimitiveFieldGenerator(this);
  operator_delete(this,0x28);
  return this;
}
