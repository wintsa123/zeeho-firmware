// 功能：合并证书/配置两组 profile 集合并返回新的引用计数集合；入参 param_1、param_2、param_3，主要调用 aws_mem_acquire、aws_ref_count_init、aws_hash_table_get_entry_count、aws_hash_table_init，返回状态码（0 成功、-1 失败等）。
// 名称：aws_profile_collection_new_from_merge
// 地址：0x54ac44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_profile_collection_new_from_merge(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *__s;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int local_18;
  int local_14;

  __s = (undefined4 *)aws_mem_acquire(param_1,0x1c);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x1c);
    aws_ref_count_init(__s + 4,__s,0x54a8f1);
    for (local_14 = 0; local_14 < 2; local_14 = local_14 + 1) {
      local_18 = 0;
      if (param_2 != 0) {
        local_18 = aws_hash_table_get_entry_count((local_14 + 2) * 4 + param_2);
      }
      if (param_3 != 0) {
        iVar1 = aws_hash_table_get_entry_count((local_14 + 2) * 4 + param_3);
        local_18 = local_18 + iVar1;
      }
      *__s = param_1;
      __s[1] = 0;
      iVar1 = aws_hash_table_init(__s + local_14 + 2,param_1,local_18,aws_hash_string,
                                  aws_hash_callback_string_eq,0,0x54a8c5);
      if (iVar1 != 0) goto LAB_0054adae;
    }
    if ((param_2 == 0) || (iVar1 = FUN_0054ab3c(__s,param_2), iVar1 == 0)) {
      if ((param_3 == 0) || (iVar1 = FUN_0054ab3c(__s,param_3), iVar1 == 0)) {
        return __s;
      }
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x3c01), 1 < uVar3))
      {
        (**(code **)*piVar2)(piVar2,2,0x3c01,"Failed to merge credentials profile set");
      }
    }
    else {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x3c01), 1 < uVar3))
      {
        (**(code **)*piVar2)(piVar2,2,0x3c01,"Failed to merge config profile set");
      }
    }
LAB_0054adae:
    FUN_0054a8f0(__s);
  }
  return (undefined4 *)0x0;
}
