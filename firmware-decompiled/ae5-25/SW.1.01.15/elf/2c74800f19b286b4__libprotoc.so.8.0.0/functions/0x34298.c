// 功能：通过过程链接表转发对 google::protobuf::STLDeleteValues 的调用。
// 名称：STLDeleteValues<google::protobuf::hash_map<std::__cxx11::string,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*,google::protobuf::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>>>
// 地址：0x34298
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void google::protobuf::
     STLDeleteValues<google::protobuf::hash_map<std::__cxx11::string,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*,google::protobuf::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>>>
               (hash_map *param_1)

{
  STLDeleteValues<google::protobuf::hash_map<std::__cxx11::string,google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*,google::protobuf::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>>>
            (param_1);
  return;
}
