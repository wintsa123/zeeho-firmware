// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000204c8、FUN_000208a8、FUN_00020888、FUN_000450c4、FUN_00044f36，使用字符串 "FT: KDK len=%zu exceeds max supported len"，并访问全局量 LAB_0004657e，根据条件分支处理。
// 名称：FUN_000463e8
// 地址：0x463e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000463e8(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 param_7,void *param_8,
            undefined4 *param_9,uint param_10,undefined4 param_11,uint param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int extraout_r3;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 local_1c4;
  char *local_1c0;
  undefined4 *local_1bc;
  undefined4 *local_1b8;
  undefined4 *local_1b4;
  undefined4 *local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194 [4];
  undefined4 auStack_184 [4];
  undefined4 local_174 [8];
  undefined4 local_154 [8];
  undefined4 local_134;
  undefined2 local_130;
  undefined4 local_12e;
  undefined2 local_12a;
  undefined1 auStack_128 [260];

  if (0x20 < param_12) {
    FUN_000204c8(5,"FT: KDK len=%zu exceeds max supported len",param_12);
    return 0xffffffff;
  }
  pcVar6 = "SHA384";
  if ((param_10 & 0x12a0000) == 0) {
    pcVar6 = "SHA256";
  }
  FUN_000204c8(2,"FT: Derive PTK using KDF-%s",pcVar6);
  FUN_000208a8(2,"FT: PMK-R1",param_1,param_2);
  FUN_00020888(2,"FT: SNonce",param_3,0x20);
  FUN_00020888(2,"FT: ANonce",param_4,0x20);
  FUN_000204c8(2,"FT: BSSID=%02x:%02x:%02x:%02x:%02x:%02x STA-ADDR=%02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)param_6,*(undefined1 *)((int)param_6 + 1),
               *(undefined1 *)((int)param_6 + 2),*(undefined1 *)((int)param_6 + 3),
               *(undefined1 *)(param_6 + 1),*(undefined1 *)((int)param_6 + 5),*(undefined1 *)param_5
               ,*(undefined1 *)((int)param_5 + 1),*(undefined1 *)((int)param_5 + 2),
               *(undefined1 *)((int)param_5 + 3),*(undefined1 *)(param_5 + 1),
               *(undefined1 *)((int)param_5 + 5));
  puVar9 = local_174;
  puVar8 = param_3;
  do {
    puVar7 = puVar8 + 2;
    uVar4 = puVar8[1];
    *puVar9 = *puVar8;
    puVar9[1] = uVar4;
    puVar9 = puVar9 + 2;
    puVar8 = puVar7;
  } while (puVar7 != param_3 + 8);
  puVar9 = local_154;
  puVar8 = param_4;
  do {
    puVar7 = puVar8 + 2;
    uVar4 = puVar8[1];
    *puVar9 = *puVar8;
    puVar9[1] = uVar4;
    puVar9 = puVar9 + 2;
    puVar8 = puVar7;
  } while (puVar7 != param_4 + 8);
  local_130 = *(undefined2 *)(param_6 + 1);
  local_134 = *param_6;
  local_12e = *param_5;
  local_12a = *(undefined2 *)(param_5 + 1);
  iVar1 = FUN_000450c4(param_10,0x20);
  *(int *)((int)param_8 + 0x100) = iVar1;
  if (param_10 == 0x100000) {
    uVar4 = 0x10;
  }
  else if (param_10 == 0x200000) {
    uVar4 = 0x18;
  }
  else {
    uVar4 = 0;
  }
  *(undefined4 *)((int)param_8 + 0x10c) = uVar4;
  iVar2 = FUN_00044f36(param_10,0x20);
  *(int *)((int)param_8 + 0x104) = iVar2;
  if (param_10 == 0x100000) {
    iVar10 = 0x10;
  }
  else if (param_10 == 0x200000) {
    iVar10 = 0x20;
  }
  else {
    iVar10 = 0;
  }
  *(int *)((int)param_8 + 0x110) = iVar10;
  iVar3 = FUN_00046020(param_11);
  *(uint *)((int)param_8 + 0x114) = param_12;
  *(int *)((int)param_8 + 0x108) = iVar3;
  iVar3 = iVar10 + iVar2 + extraout_r3 + iVar1 + param_12 + iVar3;
  if ((param_10 & 0x12a0000) == 0) {
    if (param_2 == 0x20) {
      iVar1 = FUN_000b3218(param_1,0x20,"FT-PTK",local_174,0x4c,auStack_128,iVar3);
      goto LAB_0004657e;
    }
    uVar4 = 0x20;
  }
  else {
    if (param_2 == 0x30) {
      iVar1 = FUN_000b338e(param_1,0x30,"FT-PTK",local_174,0x4c,auStack_128,iVar3);
LAB_0004657e:
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      FUN_000208a8(2,"FT: PTK",auStack_128,iVar3);
      FUN_00020888(2,"FT: PMKR1Name",param_7,0x10);
      local_1c4 = param_7;
      local_1ac = 0x10;
      local_1b4 = param_6;
      local_1c0 = "FT-PTKN";
      local_1a8 = 7;
      local_1a4 = 0x20;
      local_1a0 = 0x20;
      local_19c = 6;
      local_1b0 = param_5;
      local_198 = 6;
      local_1bc = param_3;
      local_1b8 = param_4;
      iVar1 = FUN_000b07ba(6,&local_1c4,&local_1ac,local_194);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      puVar8 = local_194;
      puVar9 = param_9;
      do {
        uVar4 = *puVar8;
        uVar5 = puVar8[1];
        puVar8 = puVar8 + 2;
        *puVar9 = uVar4;
        puVar9[1] = uVar5;
        puVar9 = puVar9 + 2;
      } while (puVar8 != auStack_184);
      memcpy(param_8,auStack_128,*(size_t *)((int)param_8 + 0x100));
      iVar1 = *(int *)((int)param_8 + 0x100);
      memcpy((void *)((int)param_8 + 0x20),auStack_128 + iVar1,*(size_t *)((int)param_8 + 0x104));
      iVar1 = iVar1 + *(int *)((int)param_8 + 0x104);
      memcpy((void *)((int)param_8 + 0x60),auStack_128 + iVar1,*(size_t *)((int)param_8 + 0x108));
      iVar1 = iVar1 + *(int *)((int)param_8 + 0x108);
      memcpy((void *)((int)param_8 + 0x80),auStack_128 + iVar1,*(size_t *)((int)param_8 + 0x10c));
      iVar1 = iVar1 + *(int *)((int)param_8 + 0x10c);
      memcpy((void *)((int)param_8 + 0xa0),auStack_128 + iVar1,*(size_t *)((int)param_8 + 0x110));
      memcpy((void *)((int)param_8 + 0xe0),auStack_128 + *(int *)((int)param_8 + 0x110) + iVar1,
             *(size_t *)((int)param_8 + 0x114));
      FUN_000208a8(2,"FT: KCK",param_8,*(undefined4 *)((int)param_8 + 0x100));
      FUN_000208a8(2,"FT: KEK",(void *)((int)param_8 + 0x20),*(undefined4 *)((int)param_8 + 0x104));
      if (*(int *)((int)param_8 + 0x10c) != 0) {
        FUN_000208a8(2,"FT: KCK2",(void *)((int)param_8 + 0x80));
      }
      if (*(int *)((int)param_8 + 0x110) != 0) {
        FUN_000208a8(2,"FT: KEK2",(void *)((int)param_8 + 0xa0));
      }
      if (*(int *)((int)param_8 + 0x114) != 0) {
        FUN_000208a8(2,"FT: KDK",(void *)((int)param_8 + 0xe0));
      }
      FUN_000208a8(2,"FT: TK",(void *)((int)param_8 + 0x60),*(undefined4 *)((int)param_8 + 0x108));
      FUN_00020888(2,"FT: PTKName",param_9,0x10);
      FUN_000202ce(auStack_128,0x100);
      return 0;
    }
    uVar4 = 0x30;
  }
  FUN_000204c8(5,"FT: Unexpected PMK-R1 length %d (expected %d)",param_2,uVar4);
  return 0xffffffff;
}
