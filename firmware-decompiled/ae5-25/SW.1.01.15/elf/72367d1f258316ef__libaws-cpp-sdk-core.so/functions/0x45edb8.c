// 功能：功能未能确认；可见对 aws_mutex_lock、aws_hash_table_find 的调用。
// 名称：FUN_0045edb8
// 地址：0x45edb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0045edb8(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_10 = *(int *)(param_1 + 4);
  local_c = 0;
  aws_mutex_lock(local_10 + 4);
  local_18 = 0;
  aws_hash_table_find(local_10 + 0x20,param_2,&local_18);
  if ((local_18 != 0) && (local_14 = *(int *)(local_18 + 4), local_14 != 0)) {
    aws_mutex_lock(local_14 + 0x38);
    if ((param_3 & 1) != 0) {
      iVar1 = aws_cache_get_element_count(*(undefined4 *)(local_14 + 0x94));
      local_c = local_c + iVar1;
    }
    if ((param_3 & 2) != 0) {
      iVar1 = aws_cache_get_element_count(*(undefined4 *)(local_14 + 0x90));
      local_c = local_c + iVar1;
    }
    aws_mutex_unlock(local_14 + 0x38);
  }
  aws_mutex_unlock(local_10 + 4);
  return local_c;
}
