// 功能：实现 af_property_get_face_globals：查询、读取或获取所需数据；调用 FUN_0004253c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：af_property_get_face_globals
// 地址：0x453e8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int af_property_get_face_globals(int param_1,int *param_2)

{
  int iVar1;
  int local_14 [2];

  if (param_1 == 0) {
    return 6;
  }
  local_14[0] = *(int *)(param_1 + 0x74);
  if (local_14[0] == 0) {
    iVar1 = FUN_0004253c(param_1,local_14);
    if (iVar1 != 0) {
      return iVar1;
    }
    *(int *)(param_1 + 0x74) = local_14[0];
    *(undefined4 *)(param_1 + 0x78) = 0x424c1;
  }
  *param_2 = local_14[0];
  return 0;
}
