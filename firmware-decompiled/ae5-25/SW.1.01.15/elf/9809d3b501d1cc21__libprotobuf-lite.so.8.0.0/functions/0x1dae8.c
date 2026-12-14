// 功能：实现 FindExtensionInfoFromTag：查询、读取或获取所需数据；调用 google::protobuf::internal::ExtensionSet::FindExtensionInfoFromTag，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FindExtensionInfoFromTag
// 地址：0x1dae8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::FindExtensionInfoFromTag(unsigned int,
   google::protobuf::internal::ExtensionFinder*, int*, google::protobuf::internal::ExtensionInfo*)
    */

bool __thiscall
google::protobuf::internal::ExtensionSet::FindExtensionInfoFromTag
          (ExtensionSet *this,uint param_1,ExtensionFinder *param_2,int *param_3,
          ExtensionInfo *param_4)

{
  bool bVar1;
  int iVar2;

  iVar2 = *(int *)param_2;
  *param_3 = param_1 >> 3;
  iVar2 = (**(code **)(iVar2 + 8))(param_2,param_1 >> 3,param_4);
  bVar1 = false;
  if (iVar2 != 0) {
    if (param_4[2] == (ExtensionInfo)0x0) {
      return *(uint *)(WireFormatLite::kWireTypeForFieldType + (uint)(byte)*param_4 * 4) ==
             (param_1 & 7);
    }
    bVar1 = (param_1 & 7) == 2;
  }
  return bVar1;
}
