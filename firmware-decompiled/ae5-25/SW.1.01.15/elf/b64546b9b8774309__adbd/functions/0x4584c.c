// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0003d3a6、FUN_0003d43a、FUN_00020326、FUN_0003d3fa、FUN_0002a054，使用字符串 "x509_obj.c"，并访问全局量 LAB_00045c5a，根据条件分支处理。
// 名称：FUN_0004584c
// 地址：0x4584c
// 组件：adbd
// 反编译器：Ghidra 12.2

char * FUN_0004584c(undefined4 *param_1,char *param_2,size_t param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  size_t local_ac;
  char *local_a8;
  char acStack_a0 [80];
  int local_50 [5];
  int local_3c;
  uint local_38;
  int local_34;
  size_t local_30;
  uint local_2c;
  undefined4 *local_28;
  int local_24;
  byte *local_20;
  char *local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;

  local_24 = 0;
  local_ac = param_3;
  if (param_2 == (char *)0x0) {
    local_24 = FUN_0003d3a6();
    if ((local_24 == 0) || (iVar2 = FUN_0003d43a(local_24,200), iVar2 == 0)) {
LAB_00045c5a:
      FUN_00020326(0xb,0x74,0x41,"x509_obj.c",0xde);
      if (local_24 != 0) {
        FUN_0003d3fa(local_24);
      }
      return (char *)0x0;
    }
    **(undefined1 **)(local_24 + 4) = 0;
    local_ac = 200;
  }
  if (param_1 == (undefined4 *)0x0) {
    local_a8 = param_2;
    if (local_24 != 0) {
      local_a8 = *(char **)(local_24 + 4);
      FUN_0002a054(local_24);
    }
    strncpy(local_a8,"NO X509_NAME",local_ac);
    local_a8[local_ac - 1] = '\0';
  }
  else {
    local_10 = 0;
    local_c = 0;
    while (iVar3 = FUN_00040112(*param_1), iVar2 = local_10, local_c < iVar3) {
      local_28 = (undefined4 *)FUN_00040136(*param_1,local_c);
      local_2c = FUN_0002c2a0(*local_28);
      if ((local_2c == 0) || (local_1c = (char *)FUN_0002c056(local_2c), local_1c == (char *)0x0)) {
        FUN_000227e2(acStack_a0,0x50,*local_28);
        local_1c = acStack_a0;
      }
      local_30 = strlen(local_1c);
      local_34 = *(int *)(local_28[1] + 4);
      local_38 = *(uint *)local_28[1];
      local_3c = *(int *)(local_28[1] + 8);
      if ((*(int *)(local_28[1] + 4) == 0x1b) && ((*(uint *)local_28[1] & 3) == 0)) {
        local_50[2] = 0;
        local_50[1] = 0;
        local_50[0] = 0;
        for (local_18 = 0; (int)local_18 < (int)local_38; local_18 = local_18 + 1) {
          if (*(char *)(local_18 + local_3c) != '\0') {
            local_50[local_18 & 3] = 1;
          }
        }
        if (local_50[2] == 0 && (local_50[0] == 0 && local_50[1] == 0)) {
          local_50[2] = 0;
          local_50[1] = 0;
          local_50[0] = 0;
          local_50[3] = 1;
        }
        else {
          local_50[3] = 1;
          local_50[2] = 1;
          local_50[1] = 1;
          local_50[0] = 1;
        }
      }
      else {
        local_50[3] = 1;
        local_50[2] = 1;
        local_50[1] = 1;
        local_50[0] = 1;
      }
      local_50[3] = 1;
      local_14 = 0;
      for (local_18 = 0; iVar2 = local_14, (int)local_18 < (int)local_38; local_18 = local_18 + 1) {
        if ((local_50[local_18 & 3] != 0) &&
           ((local_14 = local_14 + 1, *(byte *)(local_18 + local_3c) < 0x20 ||
            (0x7e < *(byte *)(local_18 + local_3c))))) {
          local_14 = iVar2 + 4;
        }
      }
      local_50[4] = local_10;
      iVar2 = local_14 + local_30 + 2 + local_10;
      if (local_24 == 0) {
        if ((int)(local_ac - 1) < iVar2) break;
        local_20 = (byte *)(param_2 + local_10);
        local_10 = iVar2;
      }
      else {
        local_10 = iVar2;
        iVar2 = FUN_0003d43a(local_24,iVar2 + 1);
        if (iVar2 == 0) goto LAB_00045c5a;
        local_20 = (byte *)(local_50[4] + *(int *)(local_24 + 4));
      }
      pcVar4 = (char *)(local_20 + 1);
      *local_20 = '/';
      local_20 = (byte *)pcVar4;
      memcpy(pcVar4,local_1c,local_30);
      pcVar4 = (char *)(local_20 + local_30);
      local_20 = (byte *)(pcVar4 + 1);
      *pcVar4 = '=';
      local_3c = *(int *)(local_28[1] + 8);
      for (local_18 = 0; pbVar5 = local_20, (int)local_18 < (int)local_38; local_18 = local_18 + 1)
      {
        if (local_50[local_18 & 3] != 0) {
          bVar1 = *(byte *)(local_18 + local_3c);
          local_2c = (uint)bVar1;
          if ((local_2c < 0x20) || (0x7e < local_2c)) {
            *local_20 = 0x5c;
            local_20[1] = 0x78;
            pbVar5 = local_20 + 3;
            local_20[2] = "0123456789ABCDEF"[(int)local_2c >> 4];
            local_20 = local_20 + 4;
            *pbVar5 = "0123456789ABCDEF"[local_2c & 0xf];
          }
          else {
            local_20 = local_20 + 1;
            *pbVar5 = bVar1;
          }
        }
      }
      *local_20 = 0;
      local_c = local_c + 1;
    }
    local_10 = iVar2;
    if (local_24 == 0) {
      local_20 = (byte *)param_2;
    }
    else {
      local_20 = *(byte **)(local_24 + 4);
      FUN_0002a054(local_24);
    }
    if (local_c == 0) {
      *local_20 = '\0';
    }
    local_a8 = (char *)local_20;
  }
  return local_a8;
}
