// 功能：通过过程链接表转发对 google::protobuf::internal::ExtensionSet::AddEnum 的调用。
// 名称：AddEnum
// 地址：0x1b2f8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::internal::ExtensionSet::AddEnum
          (ExtensionSet *this,int param_1,uchar param_2,bool param_3,int param_4,
          FieldDescriptor *param_5)

{
  AddEnum(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
