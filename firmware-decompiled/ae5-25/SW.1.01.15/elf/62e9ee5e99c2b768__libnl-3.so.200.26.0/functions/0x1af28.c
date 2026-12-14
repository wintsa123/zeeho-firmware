// 功能：实现 nl_hash_table_lookup：查询、读取或获取所需数据；调用 nl_object_keygen、nl_object_identical，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：nl_hash_table_lookup
// 地址：0x1af28
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_hash_table_lookup(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int local_14 [2];

  nl_object_keygen(param_2,local_14,*param_1);
  iVar2 = *(int *)(param_1[1] + local_14[0] * 4);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = nl_object_identical(*(undefined4 *)(iVar2 + 8),param_2);
    if (iVar1 != 0) break;
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  return *(undefined4 *)(iVar2 + 8);
}
