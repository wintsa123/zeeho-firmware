// 功能：功能未能确认；可见对 aws_logger_get、aws_mutex_lock 的调用。
// 名称：FUN_0045d6c4
// 地址：0x45d6c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0045d6c4(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_1c = param_1[1];
  local_20 = (int *)aws_logger_get();
  if ((local_20 != (int *)0x0) && (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x406), 3 < uVar1))
  {
    (**(code **)*local_20)
              (local_20,4,0x406,"id=%p: recording failure for record %s for %s, moving to bad list",
               param_1,*(int *)(param_2 + 8) + 8,*(int *)(param_2 + 4) + 8);
  }
  aws_mutex_lock(local_1c + 4);
  local_2c = 0;
  iVar2 = aws_hash_table_find(local_1c + 0x20,*(undefined4 *)(param_2 + 4),&local_2c);
  if (iVar2 != 0) {
    aws_mutex_unlock(local_1c + 4);
    return 0xffffffff;
  }
  local_14 = 0;
  if ((local_2c != 0) && (local_14 = *(int *)(local_2c + 4), local_14 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("host_entry",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                     ,0x27e);
  }
  if (local_14 == 0) {
    aws_mutex_unlock(local_1c + 4);
    return 0;
  }
  local_30 = 0;
  aws_mutex_lock(local_14 + 0x38);
  aws_mutex_unlock(local_1c + 4);
  if (*(int *)(param_2 + 0xc) == 1) {
    local_24 = *(undefined4 *)(local_14 + 0x90);
  }
  else {
    local_24 = *(undefined4 *)(local_14 + 0x94);
  }
  if (*(int *)(param_2 + 0xc) == 1) {
    local_28 = *(undefined4 *)(local_14 + 0x98);
  }
  else {
    local_28 = *(undefined4 *)(local_14 + 0x9c);
  }
  aws_cache_find(local_24,*(undefined4 *)(param_2 + 8),&local_30);
  local_18 = 0;
  if (local_30 == 0) {
    iVar2 = aws_cache_find(local_28,*(undefined4 *)(param_2 + 8),&local_30);
    if (iVar2 == 0) {
      if (local_30 != 0) {
        *(int *)(local_30 + 0x1c) = *(int *)(local_30 + 0x1c) + 1;
      }
LAB_0045d866:
      aws_mutex_unlock(local_14 + 0x38);
      return 0;
    }
  }
  else {
    local_18 = aws_mem_calloc(*param_1,1,0x30);
    if (((local_18 != 0) &&
        (iVar2 = aws_host_address_cache_entry_copy(local_30,local_18), iVar2 == 0)) &&
       (iVar2 = aws_cache_remove(local_24,*(undefined4 *)(local_30 + 8)), iVar2 == 0)) {
      *(int *)(local_18 + 0x1c) = *(int *)(local_18 + 0x1c) + 1;
      iVar2 = aws_cache_put(local_28,*(undefined4 *)(local_18 + 8),local_18);
      if (iVar2 == 0) goto LAB_0045d866;
    }
  }
  if (local_18 != 0) {
    aws_host_address_clean_up(local_18);
    aws_mem_release(*param_1,local_18);
  }
  aws_mutex_unlock(local_14 + 0x38);
  return 0xffffffff;
}
