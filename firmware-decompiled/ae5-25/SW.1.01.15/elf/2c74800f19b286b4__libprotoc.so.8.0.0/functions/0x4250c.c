// 功能：析构 RepeatedEnumFieldGenerator 对象。
// 名称：~RepeatedEnumFieldGenerator
// 地址：0x4250c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::RepeatedEnumFieldGenerator::~RepeatedEnumFieldGenerator() */

RepeatedEnumFieldGenerator * __thiscall
google::protobuf::compiler::cpp::RepeatedEnumFieldGenerator::~RepeatedEnumFieldGenerator
          (RepeatedEnumFieldGenerator *this)

{
  *(undefined ***)this = &PTR__RepeatedEnumFieldGenerator_000a0830;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)(this + 8),*(_Rb_tree_node **)(this + 0x10));
  FieldGenerator::~FieldGenerator((FieldGenerator *)this);
  return this;
}
