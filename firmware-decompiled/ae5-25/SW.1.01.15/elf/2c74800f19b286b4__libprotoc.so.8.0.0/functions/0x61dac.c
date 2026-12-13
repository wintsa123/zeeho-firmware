// 功能：析构 RepeatedPrimitiveFieldGenerator 对象。
// 名称：~RepeatedPrimitiveFieldGenerator
// 地址：0x61dac
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedPrimitiveFieldGenerator::~RepeatedPrimitiveFieldGenerator()
    */

RepeatedPrimitiveFieldGenerator * __thiscall
google::protobuf::compiler::java::RepeatedPrimitiveFieldGenerator::~RepeatedPrimitiveFieldGenerator
          (RepeatedPrimitiveFieldGenerator *this)

{
  ~RepeatedPrimitiveFieldGenerator(this);
  operator_delete(this,0x28);
  return this;
}
