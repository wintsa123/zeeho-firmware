// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003f4ea、FUN_0003f52c、FUN_0003f578、VectorSignedToFloat、FUN_0003f934，使用字符串 "0123456789abcdef"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003f5cc
// 地址：0x3f5cc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0003f5cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6,uint param_7)

{
  int iVar1;
  char *pcVar2;
  uint in_fpscr;
  undefined4 uVar3;
  double in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar4;
  char acStack_5d [20];
  char acStack_49 [21];
  int local_34;
  double local_30;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_28 = 0;
  if (param_6 < 0) {
    param_6 = 6;
  }
  uVar3 = FUN_0003f4ea(SUB84(in_d0,0));
  local_30 = (double)CONCAT44(extraout_s1,uVar3);
  in_fpscr = in_fpscr & 0xfffffff;
  if (0.0 <= in_d0) {
    if ((param_7 & 2) == 0) {
      if ((param_7 & 4) != 0) {
        local_c = 0x20;
      }
    }
    else {
      local_c = 0x2b;
    }
  }
  else {
    local_c = 0x2d;
  }
  local_20 = (int)(longlong)local_30;
  if (9 < param_6) {
    param_6 = 9;
  }
  uVar3 = FUN_0003f52c(param_6);
  local_34 = FUN_0003f578(uVar3);
  uVar3 = FUN_0003f52c(param_6);
  dVar4 = (double)VectorSignedToFloat(local_20,(byte)(in_fpscr >> 0x16) & 3);
  local_24 = FUN_0003f578(SUB84((double)CONCAT44(extraout_s1_00,uVar3) * (local_30 - dVar4),0));
  if (local_34 <= local_24) {
    local_20 = local_20 + 1;
    local_24 = local_24 - local_34;
  }
  do {
    if (local_28 == 0) {
      pcVar2 = "0123456789abcdef";
    }
    else {
      pcVar2 = "0123456789ABCDEF";
    }
    iVar1 = local_10 + 1;
    local_10 = local_10 + 1;
    acStack_49[iVar1] = pcVar2[local_20 % 10];
    local_20 = local_20 / 10;
  } while ((local_20 != 0) && (local_10 < 0x14));
  if (local_10 == 0x14) {
    local_10 = 0x13;
  }
  acStack_49[local_10 + 1] = '\0';
  do {
    iVar1 = local_14;
    if (local_28 == 0) {
      pcVar2 = "0123456789abcdef";
    }
    else {
      pcVar2 = "0123456789ABCDEF";
    }
    local_14 = local_14 + 1;
    acStack_5d[iVar1 + 1] = pcVar2[local_24 % 10];
    local_24 = local_24 / 10;
  } while (local_14 < param_6);
  if (local_14 == 0x14) {
    local_14 = 0x13;
  }
  acStack_5d[local_14 + 1] = '\0';
  local_18 = (((param_5 - local_10) - param_6) + -1) - (uint)(local_c != 0);
  local_1c = param_6 - local_14;
  if (param_6 - local_14 < 0) {
    local_1c = 0;
  }
  if (local_18 < 0) {
    local_18 = 0;
  }
  if ((param_7 & 1) != 0) {
    local_18 = -local_18;
  }
  if (((param_7 & 0x10) != 0) && (0 < local_18)) {
    if (local_c != 0) {
      FUN_0003f934(param_1,param_2,param_3,param_4,local_c);
      local_18 = local_18 + -1;
      local_c = 0;
    }
    for (; 0 < local_18; local_18 = local_18 + -1) {
      FUN_0003f934(param_1,param_2,param_3,param_4,0x30);
    }
  }
  for (; 0 < local_18; local_18 = local_18 + -1) {
    FUN_0003f934(param_1,param_2,param_3,param_4,0x20);
  }
  if (local_c != 0) {
    FUN_0003f934(param_1,param_2,param_3,param_4,local_c);
  }
  while (iVar1 = local_10, 0 < local_10) {
    local_10 = local_10 + -1;
    FUN_0003f934(param_1,param_2,param_3,param_4,acStack_49[iVar1]);
  }
  if ((0 < param_6) || ((param_7 & 8) != 0)) {
    FUN_0003f934(param_1,param_2,param_3,param_4,0x2e);
    while (iVar1 = local_14, 0 < local_14) {
      local_14 = local_14 + -1;
      FUN_0003f934(param_1,param_2,param_3,param_4,acStack_5d[iVar1]);
    }
  }
  for (; 0 < local_1c; local_1c = local_1c + -1) {
    FUN_0003f934(param_1,param_2,param_3,param_4,0x30);
  }
  for (; local_18 < 0; local_18 = local_18 + 1) {
    FUN_0003f934(param_1,param_2,param_3,param_4,0x20);
  }
  return;
}
