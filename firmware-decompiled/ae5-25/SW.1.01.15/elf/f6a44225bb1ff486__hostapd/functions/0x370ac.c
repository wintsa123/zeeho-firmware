// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000337a0、FUN_000342d6、memcpy、FUN_00036c98、cipher，使用字符串 "PASN: No PMK set for PTK derivation"，并访问全局量 LAB_000370c2，根据条件分支处理。
// 名称：FUN_000370ac
// 地址：0x370ac
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_000370ac(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,void *param_5,
            size_t param_6,undefined4 *param_7,undefined4 param_8,undefined4 param_9,int param_10)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 local_88 [8];
  undefined4 auStack_68 [17];

  if ((param_1 == 0) || (param_2 == 0)) {
    pcVar3 = "PASN: No PMK set for PTK derivation";
LAB_000370c2:
    FUN_000337a0(5,pcVar3);
    return 0xffffffff;
  }
  if ((param_5 == (void *)0x0) || (param_6 == 0)) {
    pcVar3 = "PASN: No DHss set for PTK derivation";
    goto LAB_000370c2;
  }
  iVar8 = param_6 + 0xc;
  puVar1 = (undefined4 *)FUN_000342d6(iVar8);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *puVar1 = *param_3;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_3 + 1);
  *(undefined4 *)((int)puVar1 + 6) = *param_4;
  *(undefined2 *)((int)puVar1 + 10) = *(undefined2 *)(param_4 + 1);
  memcpy(puVar1 + 3,param_5,param_6);
  param_7[0x40] = 0x20;
  iVar2 = FUN_00036c98(param_9);
  param_7[0x45] = param_10;
  param_7[0x41] = 0;
  param_7[0x43] = 0;
  param_7[0x44] = 0;
  param_7[0x42] = iVar2;
  if (iVar2 == 0) {
    FUN_000337a0(5,"PASN: Unsupported cipher (0x%x) used in PTK derivation",param_9);
  }
  else {
    uVar9 = param_10 + 0x20 + iVar2;
    if (uVar9 < 0x61) {
      iVar2 = FUN_00035fc2(param_8,param_9);
      if (iVar2 == 0) {
        FUN_000337a0(2,"PASN: PTK derivation using SHA256");
        iVar2 = FUN_000770e8(param_1,param_2,"PASN PTK Derivation",puVar1,iVar8,local_88,uVar9);
      }
      else {
        FUN_000337a0(2,"PASN: PTK derivation using SHA384");
        iVar2 = FUN_00077436(param_1,param_2,"PASN PTK Derivation",puVar1,iVar8,local_88,uVar9);
      }
      if (-1 < iVar2) {
        puVar7 = local_88;
        FUN_000337a0(2,
                     "PASN: PTK derivation: SPA=%02x:%02x:%02x:%02x:%02x:%02x BSSID=%02x:%02x:%02x:%02x:%02x:%02x"
                     ,*(undefined1 *)param_3,*(undefined1 *)((int)param_3 + 1),
                     *(undefined1 *)((int)param_3 + 2),*(undefined1 *)((int)param_3 + 3),
                     *(undefined1 *)(param_3 + 1),*(undefined1 *)((int)param_3 + 5),
                     *(undefined1 *)param_4,*(undefined1 *)((int)param_4 + 1),
                     *(undefined1 *)((int)param_4 + 2),*(undefined1 *)((int)param_4 + 3),
                     *(undefined1 *)(param_4 + 1),*(undefined1 *)((int)param_4 + 5));
        FUN_0003380c(2,"PASN: DHss",param_5,param_6);
        FUN_0003380c(2,"PASN: PMK",param_1,param_2);
        FUN_0003380c(2,"PASN: PASN-PTK",local_88,uVar9);
        puVar5 = param_7;
        do {
          uVar6 = *puVar7;
          uVar4 = puVar7[1];
          puVar7 = puVar7 + 2;
          *puVar5 = uVar6;
          puVar5[1] = uVar4;
          puVar5 = puVar5 + 2;
        } while (puVar7 != auStack_68);
        FUN_0003380c(2,"PASN: KCK:",param_7,0x20);
        memcpy(param_7 + 0x18,auStack_68,param_7[0x42]);
        FUN_0003380c(2,"PASN: TK:",param_7 + 0x18,param_7[0x42]);
        if (param_10 != 0) {
          memcpy(param_7 + 0x38,(void *)((int)auStack_68 + param_7[0x42]),param_7[0x45]);
          FUN_0003380c(2,"PASN: KDK:",param_7 + 0x38,param_7[0x45]);
        }
        FUN_00033606(local_88,0x60);
        uVar6 = 0;
        goto LAB_0003713e;
      }
    }
  }
  uVar6 = 0xffffffff;
LAB_0003713e:
  FUN_00033632(puVar1,iVar8);
  return uVar6;
}
