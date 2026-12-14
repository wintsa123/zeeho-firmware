// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000acde4、FUN_000acb88、strlen、FUN_0003f934，使用字符串 "0x"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003f29c
// 地址：0x3f29c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0003f29c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6,int param_7,int param_8,uint param_9)

{
  size_t sVar1;
  int extraout_r1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  char acStack_3d [17];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  char *local_18;
  int local_14;

  local_14 = 0;
  local_18 = "";
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  if (param_8 < 0) {
    param_8 = 0;
  }
  local_1c = param_5;
  if ((param_9 & 0x40) == 0) {
    if (param_5 < 0) {
      local_14 = 0x2d;
      local_1c = -param_5;
    }
    else if ((param_9 & 2) == 0) {
      if ((param_9 & 4) != 0) {
        local_14 = 0x20;
      }
    }
    else {
      local_14 = 0x2b;
    }
  }
  if ((param_9 & 8) != 0) {
    if (param_6 == 8) {
      local_18 = "0";
    }
    if (param_6 == 0x10) {
      local_18 = "0x";
    }
  }
  if ((param_9 & 0x20) != 0) {
    local_2c = 1;
  }
  do {
    if (local_2c == 0) {
      pcVar3 = "0123456789abcdef";
    }
    else {
      pcVar3 = "0123456789ABCDEF";
    }
    FUN_000acde4(local_1c,param_6);
    iVar2 = local_20 + 1;
    local_20 = local_20 + 1;
    acStack_3d[iVar2] = pcVar3[extraout_r1];
    local_1c = FUN_000acb88(local_1c,param_6);
  } while ((local_1c != 0) && (local_20 < 0xf));
  if (local_20 == 0xf) {
    local_20 = 0xe;
  }
  acStack_3d[local_20 + 1] = '\0';
  local_28 = param_8 - local_20;
  iVar2 = local_20;
  if (local_20 < param_8) {
    iVar2 = param_8;
  }
  bVar4 = local_14 != 0;
  sVar1 = strlen(local_18);
  local_24 = ((param_7 - iVar2) - (uint)bVar4) - sVar1;
  if (local_28 < 0) {
    local_28 = 0;
  }
  if (local_24 < 0) {
    local_24 = 0;
  }
  if ((param_9 & 0x10) != 0) {
    if (local_24 < local_28) {
      local_24 = local_28;
    }
    local_28 = local_24;
    local_24 = 0;
  }
  if ((param_9 & 1) != 0) {
    local_24 = -local_24;
  }
  for (; 0 < local_24; local_24 = local_24 + -1) {
    FUN_0003f934(param_1,param_2,param_3,param_4,0x20);
  }
  if (local_14 != 0) {
    FUN_0003f934(param_1,param_2,param_3,param_4,local_14);
  }
  for (; *local_18 != '\0'; local_18 = local_18 + 1) {
    FUN_0003f934(param_1,param_2,param_3,param_4,*local_18);
  }
  if (0 < local_28) {
    for (; 0 < local_28; local_28 = local_28 + -1) {
      FUN_0003f934(param_1,param_2,param_3,param_4,0x30);
    }
  }
  while (iVar2 = local_20, 0 < local_20) {
    local_20 = local_20 + -1;
    FUN_0003f934(param_1,param_2,param_3,param_4,acStack_3d[iVar2]);
  }
  for (; local_24 < 0; local_24 = local_24 + 1) {
    FUN_0003f934(param_1,param_2,param_3,param_4,0x20);
  }
  return;
}
