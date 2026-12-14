// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、FUN_001cef86，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001cf0bc
// 地址：0x1cf0bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001cf0bc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  byte *local_20;
  int local_1c;
  byte *local_18;
  int local_14;
  int local_10;
  int local_c;

  *param_3 = 0;
  if ((*(char *)(param_1 + 1) != '#') || (*(char *)(param_1 + 2) == '\0')) {
    return param_1 + 1;
  }
  local_c = 0;
  local_14 = 1;
  if (*(char *)(param_1 + 2) == 'x') {
    if (*(char *)(param_1 + 3) == '\0') {
      return 0;
    }
    local_18 = (byte *)strchr((char *)(param_1 + 3),0x3b);
    if (local_18 == (byte *)0x0) {
      return 0;
    }
    local_10 = (int)local_18 - param_1;
    while (local_18 = local_18 + -1, *local_18 != 0x78) {
      if ((*local_18 < 0x30) || (0x39 < *local_18)) {
        if ((*local_18 < 0x61) || (0x66 < *local_18)) {
          if ((*local_18 < 0x41) || (0x46 < *local_18)) {
            return 0;
          }
          local_1c = *local_18 - 0x37;
        }
        else {
          local_1c = *local_18 - 0x57;
        }
      }
      else {
        local_1c = *local_18 - 0x30;
      }
      local_c = local_1c * local_14 + local_c;
      local_14 = local_14 << 4;
    }
  }
  else {
    if (*(char *)(param_1 + 2) == '\0') {
      return 0;
    }
    local_20 = (byte *)strchr((char *)(param_1 + 2),0x3b);
    if (local_20 == (byte *)0x0) {
      return 0;
    }
    local_10 = (int)local_20 - param_1;
    while (local_20 = local_20 + -1, *local_20 != 0x23) {
      if ((*local_20 < 0x30) || (0x39 < *local_20)) {
        return 0;
      }
      local_c = (*local_20 - 0x30) * local_14 + local_c;
      local_14 = local_14 * 10;
    }
  }
  FUN_001cef86(local_c,param_2,param_3);
  return local_10 + 1 + param_1;
}
