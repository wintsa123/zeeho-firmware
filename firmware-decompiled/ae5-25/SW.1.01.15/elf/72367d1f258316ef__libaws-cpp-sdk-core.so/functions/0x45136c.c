// 功能：功能未能确认；可见对 aws_hpack_get_header_size、aws_hash_table_remove 的调用。
// 名称：FUN_0045136c
// 地址：0x45136c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0045136c(undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_14;

  while( true ) {
    if (((uint)param_1[7] <= param_2) || (param_1[5] == 0)) {
      return 0;
    }
    local_14 = FUN_0045118c(param_1,param_1[5] + -1);
    iVar1 = aws_hpack_get_header_size(local_14);
    param_1[7] = param_1[7] - iVar1;
    param_1[5] = param_1[5] + -1;
    iVar1 = aws_hash_table_remove(param_1 + 9,local_14,0,0);
    if (iVar1 != 0) {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_1c + 4))(local_1c,param_1[1]), 1 < uVar2)) {
        (**(code **)*local_1c)
                  (local_1c,2,param_1[1],"id=%p [HPACK]: %s",param_1[2],
                   "Failed to remove header from the reverse lookup table");
      }
      return 0xffffffff;
    }
    local_20 = (int *)0x0;
    aws_hash_table_find(param_1 + 10,local_14,&local_20);
    if (((local_20 != (int *)0x0) && (local_14 == *local_20)) &&
       (iVar1 = aws_hash_table_remove_element(param_1 + 10,local_20), iVar1 != 0)) break;
    aws_mem_release(*param_1,*(undefined4 *)(local_14 + 4));
  }
  local_18 = (int *)aws_logger_get();
  if (local_18 == (int *)0x0) {
    return 0xffffffff;
  }
  uVar2 = (**(code **)(*local_18 + 4))(local_18,param_1[1]);
  if (uVar2 < 2) {
    return 0xffffffff;
  }
  (**(code **)*local_18)
            (local_18,2,param_1[1],"id=%p [HPACK]: %s",param_1[2],
             "Failed to remove header from the reverse lookup (name-only) table");
  return 0xffffffff;
}
