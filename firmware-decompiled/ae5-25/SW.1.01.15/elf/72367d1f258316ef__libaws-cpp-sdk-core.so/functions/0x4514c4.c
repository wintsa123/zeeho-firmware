// 功能：功能未能确认；可见对 aws_hash_table_clear、aws_mem_calloc 的调用。
// 名称：FUN_004514c4
// 地址：0x4514c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004514c4(undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint local_14;
  uint local_10;
  void *local_c;

  aws_hash_table_clear(param_1 + 9);
  aws_hash_table_clear(param_1 + 10);
  local_c = (void *)0x0;
  if (param_2 != 0) {
    local_c = (void *)aws_mem_calloc(*param_1,param_2,0x14);
    if (local_c == (void *)0x0) {
      return 0xffffffff;
    }
    if (param_1[5] == 0) goto LAB_004515b8;
    local_10 = param_1[4] - param_1[6];
    if (param_2 < local_10) {
      local_10 = param_2;
    }
    memcpy(local_c,(void *)(param_1[3] + param_1[6] * 0x14),local_10 * 0x14);
    iVar1 = FUN_00450dde(param_2 - local_10,param_1[4] - local_10);
    if (iVar1 != 0) {
      memcpy((void *)((int)local_c + local_10 * 0x14),(void *)param_1[3],iVar1 * 0x14);
    }
  }
  aws_mem_release(*param_1,param_1[3]);
LAB_004515b8:
  if (param_2 < (uint)param_1[5]) {
    param_1[5] = param_2;
  }
  param_1[4] = param_2;
  param_1[6] = 0;
  param_1[3] = local_c;
  local_14 = 0;
  while( true ) {
    if ((uint)param_1[5] <= local_14) {
      return 0;
    }
    iVar1 = aws_hash_table_put(param_1 + 9,param_1[3] + local_14 * 0x14,local_14,0);
    if (iVar1 != 0) break;
    iVar1 = aws_hash_table_put(param_1 + 10,local_14 * 0x14 + param_1[3],local_14,0);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    local_14 = local_14 + 1;
  }
  return 0xffffffff;
}
