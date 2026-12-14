// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000337a0、memcmp、memcpy、FUN_00036092、FUN_00036c98，使用字符串 "WPA: No PMK set for PTK derivation"，并访问全局量 LAB_00036e6e，根据条件分支处理。
// 名称：FUN_00036ce4
// 地址：0x36ce4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_00036ce4(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,void *param_8,uint param_9,
            uint param_10,void *param_11,uint param_12,uint param_13)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 local_158;
  undefined2 local_154;
  undefined4 local_152;
  undefined2 local_14e;
  undefined4 local_14c [8];
  undefined4 local_12c [8];
  undefined1 auStack_10c [68];
  undefined1 auStack_c8 [164];

  if (param_2 == 0) {
    FUN_000337a0(5,"WPA: No PMK set for PTK derivation");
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
    puVar4 = local_14c;
    puVar6 = param_6;
    do {
      puVar5 = puVar6 + 2;
      uVar2 = puVar6[1];
      *puVar4 = *puVar6;
      puVar4[1] = uVar2;
      puVar4 = puVar4 + 2;
      puVar6 = puVar5;
    } while (puVar5 != param_6 + 8);
    puVar6 = local_12c;
    puVar4 = param_7;
    do {
      puVar5 = puVar4 + 2;
      uVar2 = puVar4[1];
      *puVar6 = *puVar4;
      puVar6[1] = uVar2;
      puVar6 = puVar6 + 2;
      puVar4 = puVar5;
    } while (puVar5 != param_7 + 8);
  }
  else {
    puVar4 = local_14c;
    puVar6 = param_7;
    do {
      puVar5 = puVar6 + 2;
      uVar2 = puVar6[1];
      *puVar4 = *puVar6;
      puVar4[1] = uVar2;
      puVar4 = puVar4 + 2;
      puVar6 = puVar5;
    } while (puVar5 != param_7 + 8);
    puVar6 = local_12c;
    puVar4 = param_6;
    do {
      puVar5 = puVar4 + 2;
      uVar2 = puVar4[1];
      *puVar6 = *puVar4;
      puVar6[1] = uVar2;
      puVar6 = puVar6 + 2;
      puVar4 = puVar5;
    } while (puVar5 != param_6 + 8);
  }
  if ((param_11 == (void *)0x0) || (param_12 == 0)) {
    iVar1 = 0x4c;
  }
  else {
    memcpy(auStack_10c,param_11,param_12);
    iVar1 = param_12 + 0x4c;
  }
  if (param_13 < 0x21) {
    uVar9 = FUN_00036092(param_9,param_2);
    uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
    *(int *)((int)param_8 + 0x100) = (int)uVar9;
    if (param_9 == 0x400000) {
LAB_00036e6e:
      if (param_2 < 0x21) {
        uVar2 = 0x10;
      }
      else {
        uVar2 = 0x20;
      }
    }
    else if ((int)param_9 < 0x400001) {
      if (param_9 == 0x80000) {
        uVar2 = 0x40;
      }
      else {
        if ((int)param_9 < 0x80001) {
          if (param_9 != 0x20000) {
            bVar8 = param_9 == 0x40000;
            goto LAB_00036e2e;
          }
        }
        else if (param_9 != 0x100000) {
          bVar8 = param_9 == 0x200000;
          if (bVar8) {
            uVar2 = 0x40;
          }
          goto LAB_00036e42;
        }
        uVar2 = 0x20;
      }
    }
    else {
      if (param_9 == 0x800000) goto LAB_00036e6e;
      bVar8 = param_9 == 0x1000000;
LAB_00036e2e:
      if (bVar8) {
        uVar2 = 0x20;
      }
LAB_00036e42:
      if (!bVar8) {
        uVar2 = 0x10;
      }
    }
    *(undefined4 *)((int)param_8 + 0x104) = uVar2;
    uVar10 = FUN_00036c98(param_10);
    iVar7 = (int)uVar10;
    *(uint *)((int)param_8 + 0x114) = param_13;
    *(int *)((int)param_8 + 0x108) = iVar7;
    if (iVar7 != 0) {
      iVar7 = (int)uVar9 + param_13 + (int)((ulonglong)uVar10 >> 0x20) + iVar7;
      if ((param_9 & 0x12a0000) != 0) {
        return 0xffffffff;
      }
      if ((param_9 & 0x158d80) == 0) {
        if (param_9 != 0x800000) {
          FUN_000337a0(2,"WPA: PTK derivation using PRF(SHA1)");
          iVar1 = FUN_00076f76(param_1,param_2,param_3,&local_158,iVar1,auStack_c8,iVar7);
          goto LAB_00036eb8;
        }
        if (param_2 != 0x20) {
          if (param_2 == 0x30) {
            FUN_000337a0(2,"WPA: PTK derivation using PRF(SHA384)");
            iVar1 = FUN_00077436(param_1,0x30,param_3,&local_158,iVar1,auStack_c8,iVar7);
            goto LAB_00036eb8;
          }
          if (param_2 == 0x40) {
            FUN_000337a0(2,"WPA: PTK derivation using PRF(SHA512)");
            iVar1 = FUN_00077512(param_1,0x40,param_3,&local_158,iVar1,auStack_c8,iVar7);
            goto LAB_00036eb8;
          }
          pcVar3 = "DPP: Unknown PMK length %u";
          uVar2 = 3;
          goto LAB_00036daa;
        }
      }
      FUN_000337a0(2,"WPA: PTK derivation using PRF(SHA256)");
      iVar1 = FUN_000770e8(param_1,param_2,param_3,&local_158,iVar1,auStack_c8,iVar7);
LAB_00036eb8:
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      FUN_000337a0(2,
                   "WPA: PTK derivation - A1=%02x:%02x:%02x:%02x:%02x:%02x A2=%02x:%02x:%02x:%02x:%02x:%02x"
                   ,*(undefined1 *)param_4,*(undefined1 *)((int)param_4 + 1),
                   *(undefined1 *)((int)param_4 + 2),*(undefined1 *)((int)param_4 + 3),
                   *(undefined1 *)(param_4 + 1),*(undefined1 *)((int)param_4 + 5),
                   *(undefined1 *)param_5,*(undefined1 *)((int)param_5 + 1),
                   *(undefined1 *)((int)param_5 + 2),*(undefined1 *)((int)param_5 + 3),
                   *(undefined1 *)(param_5 + 1),*(undefined1 *)((int)param_5 + 5));
      FUN_000337d8(2,"WPA: Nonce1",param_6,0x20);
      FUN_000337d8(2,"WPA: Nonce2",param_7,0x20);
      if ((param_11 != (void *)0x0) && (param_12 != 0)) {
        FUN_0003380c(2,"WPA: Z.x",param_11);
      }
      FUN_0003380c(2,"WPA: PMK",param_1,param_2);
      FUN_0003380c(2,"WPA: PTK",auStack_c8,iVar7);
      memcpy(param_8,auStack_c8,*(size_t *)((int)param_8 + 0x100));
      FUN_0003380c(2,"WPA: KCK",param_8,*(undefined4 *)((int)param_8 + 0x100));
      memcpy((void *)((int)param_8 + 0x20),auStack_c8 + *(int *)((int)param_8 + 0x100),
             *(size_t *)((int)param_8 + 0x104));
      FUN_0003380c(2,"WPA: KEK",(void *)((int)param_8 + 0x20),*(undefined4 *)((int)param_8 + 0x104))
      ;
      memcpy((void *)((int)param_8 + 0x60),
             auStack_c8 + *(int *)((int)param_8 + 0x100) + *(int *)((int)param_8 + 0x104),
             *(size_t *)((int)param_8 + 0x108));
      FUN_0003380c(2,"WPA: TK",(void *)((int)param_8 + 0x60),*(undefined4 *)((int)param_8 + 0x108));
      if (param_13 != 0) {
        memcpy((void *)((int)param_8 + 0xe0),
               auStack_c8 +
               *(int *)((int)param_8 + 0x100) + *(int *)((int)param_8 + 0x104) +
               *(int *)((int)param_8 + 0x108),*(size_t *)((int)param_8 + 0x114));
        FUN_0003380c(2,"WPA: KDK",(void *)((int)param_8 + 0xe0),
                     *(undefined4 *)((int)param_8 + 0x114));
      }
      *(undefined4 *)((int)param_8 + 0x10c) = 0;
      *(undefined4 *)((int)param_8 + 0x110) = 0;
      return 0;
    }
    pcVar3 = "WPA: Unsupported cipher (0x%x) used in PTK derivation";
    param_2 = param_10;
  }
  else {
    pcVar3 = "WPA: KDK len=%zu exceeds max supported len";
    param_2 = param_13;
  }
  uVar2 = 5;
LAB_00036daa:
  FUN_000337a0(uVar2,pcVar3,param_2);
  return 0xffffffff;
}
