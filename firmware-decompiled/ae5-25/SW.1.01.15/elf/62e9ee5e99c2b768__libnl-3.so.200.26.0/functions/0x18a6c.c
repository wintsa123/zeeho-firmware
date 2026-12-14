// 功能：实现 nl_cache_search：查询、读取或获取所需数据；调用 nl_object_identical、nl_hash_table_lookup、nl_object_get，操作全局量 LAB_00018a9c，根据条件分支处理，包含循环遍历。
// 名称：nl_cache_search
// 地址：0x18a6c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_search(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  int *piVar3;
  int iVar4;

  if (param_1[7] == 0) {
    iVar4 = 0;
    for (piVar3 = (int *)*param_1; param_1 != piVar3; piVar3 = (int *)*piVar3) {
      iVar2 = (int)(piVar3 + -3);
      iVar1 = nl_object_identical(iVar2,param_2,param_3,piVar3,param_4);
      if (iVar1 != 0) goto LAB_00018a9c;
      param_3 = extraout_r2;
    }
  }
  else {
    iVar2 = nl_hash_table_lookup(param_1[7]);
    if (iVar2 == 0) {
      return 0;
    }
LAB_00018a9c:
    nl_object_get(iVar2);
    iVar4 = iVar2;
  }
  return iVar4;
}
