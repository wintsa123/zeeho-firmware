// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e05a、FUN_0002e2f2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002f676
// 地址：0x2f676
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f676(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int local_20;
  int *local_1c;
  uint local_18;
  uint *local_14;
  uint *local_10;
  int local_c;

  uVar2 = param_3 + 0x1f;
  if (-1 < (int)param_3) {
    uVar2 = param_3;
  }
  local_c = (int)uVar2 >> 5;
  uVar2 = param_3 & 0x1f;
  if (-1 < (int)-param_3) {
    uVar2 = -(-param_3 & 0x1f);
  }
  if ((local_c < param_2[1]) && (param_2[1] != 0)) {
    if (param_1 == param_2) {
      if (param_3 == 0) {
        return 1;
      }
    }
    else {
      param_1[3] = param_2[3];
      piVar1 = param_1;
      if (param_1[2] <= param_2[1] - local_c) {
        piVar1 = (int *)FUN_0002e05a(param_1,(param_2[1] - local_c) + 1);
      }
      if (piVar1 == (int *)0x0) {
        return 0;
      }
    }
    local_14 = (uint *)(local_c * 4 + *param_2);
    local_c = param_2[1] - local_c;
    param_1[1] = local_c;
    local_10 = (uint *)*param_1;
    if (uVar2 == 0) {
      for (; local_c != 0; local_c = local_c + -1) {
        *local_10 = *local_14;
        local_14 = local_14 + 1;
        local_10 = local_10 + 1;
      }
    }
    else {
      local_18 = *local_14;
      while( true ) {
        local_c = local_c + -1;
        local_14 = local_14 + 1;
        if (local_c == 0) break;
        uVar3 = local_18 >> (uVar2 & 0xff);
        local_18 = *local_14;
        *local_10 = uVar3 | local_18 << (0x20 - uVar2 & 0xff);
        local_10 = local_10 + 1;
      }
      *local_10 = local_18 >> (uVar2 & 0xff);
    }
    local_20 = param_1[1];
    if (0 < local_20) {
      local_1c = (int *)((local_20 + 0x3fffffff) * 4 + *param_1);
      while ((0 < local_20 && (*local_1c == 0))) {
        local_20 = local_20 + -1;
        local_1c = local_1c + -1;
      }
      param_1[1] = local_20;
    }
  }
  else {
    FUN_0002e2f2(param_1,0);
  }
  return 1;
}
