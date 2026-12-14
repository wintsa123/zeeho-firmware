// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b32bc、FUN_001b3868、FUN_001a9238、FUN_001b33b0、FUN_001af000，使用字符串 "Unsupported proxy syntax in \'%s\'"，并访问全局量 LAB_001a9c8c，根据条件分支处理。
// 名称：FUN_001a9b44
// 地址：0x1a9b44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a9b44(int param_1,int param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  size_t sVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined4 *puVar9;
  char *local_3c;
  int local_38;
  int local_34;
  char *local_30;
  undefined4 local_2c [2];

  local_3c = (char *)0x0;
  local_38 = 0;
  local_34 = 0;
  uVar3 = FUN_001b32bc();
  local_2c[0] = 0;
  iVar4 = FUN_001b3868(uVar3,0,param_3,0x208);
  if (iVar4 != 0) {
    uVar7 = 5;
    FUN_001a9238(param_1,"Unsupported proxy syntax in \'%s\'",param_3);
    goto LAB_001a9c8c;
  }
  iVar4 = FUN_001b33b0(uVar3,1,local_2c,0);
  if (iVar4 == 0) {
    iVar4 = FUN_001af000("https",local_2c[0]);
    if (iVar4 != 0) {
LAB_001a9cc6:
      uVar7 = 4;
      FUN_001a9238(param_1,
                   "Unsupported proxy \'%s\', libcurl is built without the HTTPS-proxy support.",
                   param_3);
      goto LAB_001a9c8c;
    }
    iVar4 = FUN_001af000("socks5h",local_2c[0]);
    if (iVar4 == 0) {
      iVar4 = FUN_001af000("socks5",local_2c[0]);
      if (iVar4 != 0) {
        param_4 = 5;
        goto LAB_001a9bac;
      }
      iVar4 = FUN_001af000("socks4a",local_2c[0]);
      if (iVar4 != 0) {
        param_4 = 6;
        goto LAB_001a9bac;
      }
      iVar4 = FUN_001af000("socks4",local_2c[0]);
      if ((iVar4 != 0) || (iVar4 = FUN_001af000("socks",local_2c[0]), iVar4 != 0)) {
        param_4 = 4;
        goto LAB_001a9bac;
      }
      iVar4 = FUN_001af000(&DAT_002d07a8,local_2c[0]);
      if (iVar4 == 0) {
        uVar7 = 7;
        FUN_001a9238(param_1,"Unsupported proxy scheme for \'%s\'",param_3);
        goto LAB_001a9c8c;
      }
      if (param_4 == 2) goto LAB_001a9cc6;
      if (param_4 - 4U < 4) goto LAB_001a9bac;
      puVar9 = (undefined4 *)(param_2 + 0xdc);
      bVar8 = false;
    }
    else {
      param_4 = 7;
LAB_001a9bac:
      puVar9 = (undefined4 *)(param_2 + 0xbc);
      bVar8 = true;
    }
    puVar9[5] = param_4;
    FUN_001b33b0(uVar3,2,&local_38,0x40);
    FUN_001b33b0(uVar3,3,&local_34,0x40);
    if ((local_38 != 0) || (local_34 != 0)) {
      (*DAT_003624e0)(puVar9[6]);
      pcVar1 = DAT_003624e0;
      puVar9[6] = local_38;
      (*pcVar1)(puVar9[7]);
      puVar9[7] = 0;
      if ((local_34 == 0) && (local_34 = (*DAT_003624e8)(""), local_34 == 0)) goto LAB_001a9c8a;
      puVar9[7] = local_34;
      *(byte *)(param_2 + 0x255) = *(byte *)(param_2 + 0x255) | 2;
    }
    FUN_001b33b0(uVar3,6,&local_3c,0);
    if (local_3c == (char *)0x0) {
      lVar5 = *(int *)(param_1 + 0x574);
      if (lVar5 != 0) goto LAB_001a9c40;
      lVar5 = 0x438;
LAB_001a9c44:
      iVar4 = *(int *)(param_2 + 0xfc);
      puVar9[4] = lVar5;
      if ((bVar8 || iVar4 < 0) || (*(int *)(param_2 + 0xbc) == 0)) {
        *(long *)(param_2 + 0xfc) = lVar5;
      }
    }
    else {
      lVar5 = strtol(local_3c,(char **)0x0,10);
      (*DAT_003624e0)(local_3c);
LAB_001a9c40:
      if (-1 < lVar5) goto LAB_001a9c44;
    }
    iVar4 = FUN_001b33b0(uVar3,5,&local_30,0x40);
    if (iVar4 == 0) {
      (*DAT_003624e0)(*puVar9);
      pcVar2 = local_30;
      *puVar9 = local_30;
      if (*local_30 == '[') {
        sVar6 = strlen(local_30);
        pcVar2[sVar6 - 1] = '\0';
        local_30 = local_30 + 1;
        FUN_001a9acc(uVar3,param_2,param_2 + 0x8c);
      }
      uVar7 = 0;
      puVar9[2] = local_30;
      goto LAB_001a9c8c;
    }
  }
LAB_001a9c8a:
  uVar7 = 0x1b;
LAB_001a9c8c:
  (*DAT_003624e0)(local_2c[0]);
  FUN_001b32d4(uVar3);
  return uVar7;
}
