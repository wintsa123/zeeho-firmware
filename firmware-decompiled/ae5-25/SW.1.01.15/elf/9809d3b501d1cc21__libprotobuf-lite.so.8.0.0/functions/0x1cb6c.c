// 功能：实现 GetInt64：查询、读取或获取所需数据；调用 google::protobuf::internal::ExtensionSet::GetInt64，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GetInt64
// 地址：0x1cb6c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::GetInt64(int, long long) const */

longlong google::protobuf::internal::ExtensionSet::GetInt64(int param_1,longlong param_2)

{
  int in_r1;
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = *(int *)(param_1 + 8);
    iVar3 = param_1 + 4;
    do {
      if (*(int *)(iVar1 + 0x10) < in_r1) {
        iVar2 = *(int *)(iVar1 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar1 + 8);
        iVar3 = iVar1;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
    if ((param_1 + 4 != iVar3) && (*(int *)(iVar3 + 0x10) <= in_r1)) {
      if (-1 < (int)((uint)*(byte *)(iVar3 + 0x22) << 0x1f)) {
        param_2 = *(longlong *)(iVar3 + 0x18);
      }
      return param_2;
    }
  }
  return param_2;
}
