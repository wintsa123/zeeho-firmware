// 功能：实现 GetDouble：查询、读取或获取所需数据；调用 google::protobuf::internal::ExtensionSet::GetDouble，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GetDouble
// 地址：0x1d09c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::GetDouble(int, double) const */

undefined4 google::protobuf::internal::ExtensionSet::GetDouble(int param_1,double param_2)

{
  int iVar1;
  int in_r1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = SUB84(param_2,0);
  if (*(int *)(param_1 + 8) == 0) {
    return uVar4;
  }
  iVar1 = param_1 + 4;
  iVar2 = *(int *)(param_1 + 8);
  do {
    if (*(int *)(iVar2 + 0x10) < in_r1) {
      iVar3 = *(int *)(iVar2 + 0xc);
    }
    else {
      iVar3 = *(int *)(iVar2 + 8);
      iVar1 = iVar2;
    }
    iVar2 = iVar3;
  } while (iVar3 != 0);
  if (((param_1 + 4 != iVar1) && (*(int *)(iVar1 + 0x10) <= in_r1)) &&
     (-1 < (int)((uint)*(byte *)(iVar1 + 0x22) << 0x1f))) {
    uVar4 = (undefined4)*(undefined8 *)(iVar1 + 0x18);
  }
  return uVar4;
}
