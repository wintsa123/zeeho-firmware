// 功能：析构 RepeatedPrimitiveFieldGenerator 对象。
// 名称：~RepeatedPrimitiveFieldGenerator
// 地址：0x61d80
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedPrimitiveFieldGenerator::~RepeatedPrimitiveFieldGenerator()
    */

RepeatedPrimitiveFieldGenerator * __thiscall
google::protobuf::compiler::java::RepeatedPrimitiveFieldGenerator::~RepeatedPrimitiveFieldGenerator
          (RepeatedPrimitiveFieldGenerator *this)

{
  *(undefined ***)this = &PTR__RepeatedPrimitiveFieldGenerator_000a0da0;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)(this + 8),*(_Rb_tree_node **)(this + 0x10));
  FieldGenerator::~FieldGenerator((FieldGenerator *)this);
  return this;
}
