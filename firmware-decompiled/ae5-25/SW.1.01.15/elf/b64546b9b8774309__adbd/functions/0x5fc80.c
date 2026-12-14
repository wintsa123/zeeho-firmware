// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030af2，操作全局量 LAB_0005feca、LAB_0005fea2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005fc80
// 地址：0x5fc80
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0005fc80(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_10;
  int local_c;

  local_c = FUN_00030af2(param_1,param_2,param_3,param_4);
  if (param_5 == 0) {
    return local_c;
  }
  local_1c = (int *)(param_4 * 4 + param_1);
  local_20 = (int *)(param_4 * 4 + param_2);
  local_24 = (int *)(param_4 * 4 + param_3);
  if (param_5 < 0) {
    while( true ) {
      iVar1 = *local_24;
      *local_1c = -local_c - iVar1;
      if (iVar1 != 0) {
        local_c = 1;
      }
      if (-1 < param_5 + 1) {
        return local_c;
      }
      iVar1 = local_24[1];
      local_1c[1] = -local_c - iVar1;
      if (iVar1 != 0) {
        local_c = 1;
      }
      if (-1 < param_5 + 2) break;
      iVar1 = local_24[2];
      local_1c[2] = -local_c - iVar1;
      if (iVar1 != 0) {
        local_c = 1;
      }
      if (-1 < param_5 + 3) {
        return local_c;
      }
      iVar1 = local_24[3];
      local_1c[3] = -local_c - iVar1;
      if (iVar1 != 0) {
        local_c = 1;
      }
      param_5 = param_5 + 4;
      if (-1 < param_5) {
        return local_c;
      }
      local_24 = local_24 + 4;
      local_1c = local_1c + 4;
    }
    return local_c;
  }
  local_10 = param_5;
  while (param_5 = local_10, local_c != 0) {
    iVar1 = *local_20;
    *local_1c = iVar1 - local_c;
    if (iVar1 != 0) {
      local_c = 0;
    }
    param_5 = local_10 + -1;
    if (param_5 < 1) break;
    iVar1 = local_20[1];
    local_1c[1] = iVar1 - local_c;
    if (iVar1 != 0) {
      local_c = 0;
    }
    param_5 = local_10 + -2;
    if (param_5 < 1) break;
    iVar1 = local_20[2];
    local_1c[2] = iVar1 - local_c;
    if (iVar1 != 0) {
      local_c = 0;
    }
    param_5 = local_10 + -3;
    if (param_5 < 1) break;
    iVar1 = local_20[3];
    local_1c[3] = iVar1 - local_c;
    if (iVar1 != 0) {
      local_c = 0;
    }
    param_5 = local_10 + -4;
    if (param_5 < 1) break;
    local_20 = local_20 + 4;
    local_1c = local_1c + 4;
    local_10 = param_5;
  }
  if ((param_5 < 1) || (local_10 <= param_5)) goto LAB_0005feca;
  local_10 = local_10 - param_5;
  if (local_10 == 3) {
LAB_0005fea2:
    local_1c[3] = local_20[3];
    param_5 = param_5 + -1;
  }
  else if (local_10 < 4) {
    if (local_10 == 1) {
      local_1c[1] = local_20[1];
      param_5 = param_5 + -1;
      if (0 < param_5) goto LAB_0005fe8c;
    }
    else if (local_10 == 2) {
LAB_0005fe8c:
      local_1c[2] = local_20[2];
      param_5 = param_5 + -1;
      if (0 < param_5) goto LAB_0005fea2;
    }
  }
  local_20 = local_20 + 4;
  local_1c = local_1c + 4;
LAB_0005feca:
  if (0 < param_5) {
    while (((*local_1c = *local_20, 0 < param_5 + -1 &&
            (local_1c[1] = local_20[1], 0 < param_5 + -2)) &&
           (local_1c[2] = local_20[2], 0 < param_5 + -3))) {
      local_1c[3] = local_20[3];
      param_5 = param_5 + -4;
      if (param_5 < 1) {
        return local_c;
      }
      local_20 = local_20 + 4;
      local_1c = local_1c + 4;
    }
  }
  return local_c;
}
