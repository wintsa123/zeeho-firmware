// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d2d20、FUN_001d2d3c、FUN_001d2cdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001cec3a
// 地址：0x1cec3a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cec3a(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *local_10;
  char *local_c;

  uVar1 = FUN_001d2d20(*(undefined4 *)(param_1 + 4),0);
  *(undefined4 *)(param_1 + 4) = uVar1;
  if (**(char **)(param_1 + 4) != '\0') {
    local_10 = *(char **)(param_1 + 4);
    for (local_c = *(char **)(param_1 + 4); *local_c != '\0'; local_c = local_c + 1) {
      iVar2 = FUN_001d2d3c(*local_c);
      if (iVar2 != 0) {
        local_c = (char *)FUN_001d2cdc(local_c,0);
        if (*local_c == '\0') break;
        *local_10 = ' ';
        local_10 = local_10 + 1;
      }
      *local_10 = *local_c;
      local_10 = local_10 + 1;
    }
    *local_10 = '\0';
  }
  return;
}
