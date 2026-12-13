// 功能：功能未能确认；可见对 ParseField、ExtensionFinder 的调用。
// 名称：ParseField
// 地址：0x1fe14
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::ParseField(unsigned int,
   google::protobuf::io::CodedInputStream*, google::protobuf::MessageLite const*) */

undefined4 __thiscall
google::protobuf::internal::ExtensionSet::ParseField
          (ExtensionSet *this,uint param_1,CodedInputStream *param_2,MessageLite *param_3)

{
  undefined4 uVar1;
  undefined **local_24;
  undefined **local_20;
  MessageLite *local_1c;

  local_24 = &PTR__FieldSkipper_00036d7c;
  local_20 = &PTR__GeneratedExtensionFinder_00036d1c;
  local_1c = param_3;
  uVar1 = ParseField(this,param_1,param_2,(ExtensionFinder *)&local_20,(FieldSkipper *)&local_24);
  local_20 = &PTR__GeneratedExtensionFinder_00036d1c;
  ExtensionFinder::~ExtensionFinder((ExtensionFinder *)&local_20);
  return uVar1;
}
