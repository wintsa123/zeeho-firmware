// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000204c8、memcmp、memcpy、FUN_000450c4、FUN_00044f36，使用字符串 "WPA: No PMK set for PTK derivation"，并访问全局量 LAB_000461fa，根据条件分支处理。
// 名称：FUN_0004606c
// 地址：0x4606c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0004606c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,void *param_8,uint param_9,
            uint param_10,void *param_11,uint param_12,uint param_13)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int extraout_r2;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int extraout_r3;
  undefined8 uVar8;
  undefined4 local_158;
  undefined2 local_154;
  undefined4 local_152;
  undefined2 local_14e;
  undefined4 local_14c [8];
  undefined4 local_12c [8];
  undefined1 auStack_10c [68];
  undefined1 auStack_c8 [164];

  if (param_2 == 0) {
    FUN_000204c8(5,"WPA: No PMK set for PTK derivation");
    return 0xffffffff;
  }
  if (0x42 < param_12) {
    return 0xffffffff;
  }
  iVar1 = memcmp(param_4,param_5,6);
  if (iVar1 < 0) {
    local_154 = *(undefined2 *)(param_4 + 1);
    local_158 = *param_4;
    local_152 = *param_5;
    local_14e = *(undefined2 *)(param_5 + 1);
  }
  else {
    local_154 = *(undefined2 *)(param_5 + 1);
    local_158 = *param_5;
    local_152 = *param_4;
    local_14e = *(undefined2 *)(param_4 + 1);
  }
  iVar1 = memcmp(param_6,param_7,0x20);
  if (iVar1 < 0) {
    puVar5 = local_14c;
    puVar7 = param_6;
    do {
      puVar6 = puVar7 + 2;
      uVar3 = puVar7[1];
      *puVar5 = *puVar7;
      puVar5[1] = uVar3;
      puVar5 = puVar5 + 2;
      puVar7 = puVar6;
    } while (puVar6 != param_6 + 8);
    puVar5 = local_12c;
    puVar7 = param_7;
    do {
      puVar6 = puVar7 + 2;
      uVar3 = puVar7[1];
      *puVar5 = *puVar7;
      puVar5[1] = uVar3;
      puVar5 = puVar5 + 2;
      puVar7 = puVar6;
    } while (puVar6 != param_7 + 8);
  }
  else {
    puVar7 = local_14c;
    puVar5 = param_7;
    do {
      puVar6 = puVar5 + 2;
      uVar3 = puVar5[1];
      *puVar7 = *puVar5;
      puVar7[1] = uVar3;
      puVar7 = puVar7 + 2;
      puVar5 = puVar6;
    } while (puVar6 != param_7 + 8);
    puVar5 = local_12c;
    puVar7 = param_6;
    do {
      puVar6 = puVar7 + 2;
      uVar3 = puVar7[1];
      *puVar5 = *puVar7;
      puVar5[1] = uVar3;
      puVar5 = puVar5 + 2;
      puVar7 = puVar6;
    } while (puVar6 != param_6 + 8);
  }
  if ((param_11 == (void *)0x0) || (param_12 == 0)) {
    iVar1 = 0x4c;
  }
  else {
    memcpy(auStack_10c,param_11,param_12);
    iVar1 = param_12 + 0x4c;
  }
  if (param_13 < 0x21) {
    uVar3 = FUN_000450c4(param_9,param_2);
    *(undefined4 *)((int)param_8 + 0x100) = uVar3;
    uVar8 = FUN_00044f36(param_9);
    *(int *)((int)param_8 + 0x104) = (int)uVar8;
    iVar2 = FUN_00046020(param_10,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
    *(uint *)((int)param_8 + 0x114) = param_13;
    *(int *)((int)param_8 + 0x108) = iVar2;
    if (iVar2 != 0) {
      iVar2 = extraout_r3 + extraout_r2 + param_13 + iVar2;
      if ((param_9 & 0x12a0000) != 0) {
        return 0xffffffff;
      }
      if ((param_9 & 0x158d80) == 0) {
        if (param_9 != 0x800000) {
          FUN_000204c8(2,"WPA: PTK derivation using PRF(SHA1)");
          iVar1 = FUN_000c57a0(param_1,param_2,param_3,&local_158,iVar1,auStack_c8,iVar2);
          goto LAB_000461fa;
        }
        if (param_2 != 0x20) {
          if (param_2 == 0x30) {
            FUN_000204c8(2,"WPA: PTK derivation using PRF(SHA384)");
            iVar1 = FUN_000b338e(param_1,0x30,param_3,&local_158,iVar1,auStack_c8,iVar2);
            goto LAB_000461fa;
          }
          if (param_2 == 0x40) {
            FUN_000204c8(2,"WPA: PTK derivation using PRF(SHA512)");
            iVar1 = FUN_000b346a(param_1,0x40,param_3,&local_158,iVar1,auStack_c8,iVar2);
            goto LAB_000461fa;
          }
          pcVar4 = "DPP: Unknown PMK length %u";
          uVar3 = 3;
          goto LAB_00046132;
        }
      }
      FUN_000204c8(2,"WPA: PTK derivation using PRF(SHA256)");
      iVar1 = FUN_000b3218(param_1,param_2,param_3,&local_158,iVar1,auStack_c8,iVar2);
LAB_000461fa:
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      FUN_000204c8(2,
                   "WPA: PTK derivation - A1=%02x:%02x:%02x:%02x:%02x:%02x A2=%02x:%02x:%02x:%02x:%02x:%02x"
                   ,*(undefined1 *)param_4,*(undefined1 *)((int)param_4 + 1),
                   *(undefined1 *)((int)param_4 + 2),*(undefined1 *)((int)param_4 + 3),
                   *(undefined1 *)(param_4 + 1),*(undefined1 *)((int)param_4 + 5),
                   *(undefined1 *)param_5,*(undefined1 *)((int)param_5 + 1),
                   *(undefined1 *)((int)param_5 + 2),*(undefined1 *)((int)param_5 + 3),
                   *(undefined1 *)(param_5 + 1),*(undefined1 *)((int)param_5 + 5));
      FUN_00020888(2,"WPA: Nonce1",param_6,0x20);
      FUN_00020888(2,"WPA: Nonce2",param_7,0x20);
      if ((param_11 != (void *)0x0) && (param_12 != 0)) {
        FUN_000208a8(2,"WPA: Z.x",param_11);
      }
      FUN_000208a8(2,"WPA: PMK",param_1,param_2);
      FUN_000208a8(2,"WPA: PTK",auStack_c8,iVar2);
      memcpy(param_8,auStack_c8,*(size_t *)((int)param_8 + 0x100));
      FUN_000208a8(2,"WPA: KCK",param_8,*(undefined4 *)((int)param_8 + 0x100));
      memcpy((void *)((int)param_8 + 0x20),auStack_c8 + *(int *)((int)param_8 + 0x100),
             *(size_t *)((int)param_8 + 0x104));
      FUN_000208a8(2,"WPA: KEK",(void *)((int)param_8 + 0x20),*(undefined4 *)((int)param_8 + 0x104))
      ;
      memcpy((void *)((int)param_8 + 0x60),
             auStack_c8 + *(int *)((int)param_8 + 0x100) + *(int *)((int)param_8 + 0x104),
             *(size_t *)((int)param_8 + 0x108));
      FUN_000208a8(2,"WPA: TK",(void *)((int)param_8 + 0x60),*(undefined4 *)((int)param_8 + 0x108));
      if (param_13 != 0) {
        memcpy((void *)((int)param_8 + 0xe0),
               auStack_c8 +
               *(int *)((int)param_8 + 0x100) + *(int *)((int)param_8 + 0x104) +
               *(int *)((int)param_8 + 0x108),*(size_t *)((int)param_8 + 0x114));
        FUN_000208a8(2,"WPA: KDK",(void *)((int)param_8 + 0xe0),
                     *(undefined4 *)((int)param_8 + 0x114));
      }
      *(undefined4 *)((int)param_8 + 0x10c) = 0;
      *(undefined4 *)((int)param_8 + 0x110) = 0;
      return 0;
    }
    pcVar4 = "WPA: Unsupported cipher (0x%x) used in PTK derivation";
    param_2 = param_10;
  }
  else {
    pcVar4 = "WPA: KDK len=%zu exceeds max supported len";
    param_2 = param_13;
  }
  uVar3 = 5;
LAB_00046132:
  FUN_000204c8(uVar3,pcVar4,param_2);
  return 0xffffffff;
}
