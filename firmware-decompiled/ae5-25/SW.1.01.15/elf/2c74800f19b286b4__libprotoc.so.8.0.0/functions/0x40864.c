// 功能：构造 EnumGenerator 对象。
// 名称：EnumGenerator
// 地址：0x40864
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::EnumGenerator::EnumGenerator(google::protobuf::EnumDescriptor
   const*, google::protobuf::compiler::cpp::Options const&) */

EnumGenerator * __thiscall
google::protobuf::compiler::cpp::EnumGenerator::EnumGenerator
          (EnumGenerator *this,EnumDescriptor *param_1,Options *param_2)

{
  int iVar1;

  *(EnumDescriptor **)this = param_1;
  ClassName_abi_cxx11_((cpp *)(this + 4),param_1,false);
  iVar1 = *(int *)(param_2 + 4);
  *(EnumGenerator **)(this + 0x1c) = this + 0x24;
  std::__cxx11::string::_M_construct<char*>(this + 0x1c,*(int *)param_2,iVar1 + *(int *)param_2,0);
  this[0x34] = *(EnumGenerator *)(param_2 + 0x18);
  return this;
}
