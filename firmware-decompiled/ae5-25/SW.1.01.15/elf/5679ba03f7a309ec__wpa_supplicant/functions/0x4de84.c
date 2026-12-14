// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004ae24、FUN_000204c8、FUN_000257a0、FUN_000256e6、free，使用字符串 "P2P: Requested persistent group is already ru…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004de84
// 地址：0x4de84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0004de84(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11,undefined4 param_12,undefined4 param_13,int param_14)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  void *__dest;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  uint local_1b0;
  undefined1 auStack_1ac [4];
  undefined4 local_1a8;
  undefined1 auStack_188 [32];
  size_t local_168;
  undefined4 local_164 [8];
  int local_144;
  undefined1 auStack_140 [80];
  undefined1 auStack_f0 [200];
  undefined4 local_28;

  local_1b0 = 0;
  if ((*(int *)(param_2 + 0x238) == 2) && (*(int *)(param_2 + 0x10) != 0)) {
    iVar1 = FUN_0004ae24(*param_1,*(int *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
                         &local_1b0);
    if ((iVar1 != 0) && ((*(int *)(param_2 + 0x230) == 3) == local_1b0)) {
      FUN_000204c8(2,"P2P: Requested persistent group is already running");
      if ((local_1b0 == 0) && (iVar1 = FUN_000257a0(0x4944d,param_1[5],0), iVar1 != 0)) {
        FUN_000204c8(2,
                     "P2P: Reschedule group formation timeout since peer is still trying to invite us"
                    );
        FUN_000256e6(10,0,0x4944d,param_1[5],0);
        return 0;
      }
      return 0;
    }
    free(*(void **)(*param_1 + 0xf0));
    *(undefined4 *)(*param_1 + 0xf0) = 0;
    FUN_0004b5d4(param_1);
    *(byte *)(param_1 + 0x312) = *(byte *)(param_1 + 0x312) & 0xef;
    if (*(int *)(param_2 + 0x230) == 3) {
      if (param_4 < 1) {
        iVar1 = FUN_000497ac(param_1,param_5);
        if ((iVar1 < 1) || (iVar3 = FUN_0004a6fc(param_1,param_12,iVar1), iVar3 == 0)) {
          iVar1 = 0;
        }
      }
      else {
        iVar1 = FUN_000497ac(param_1,param_4);
        if (iVar1 < 0) {
          return 0xffffffff;
        }
      }
      iVar1 = FUN_0004c9a8(param_1,auStack_1ac,iVar1,param_6,param_7,param_8,param_9,param_10,
                           param_11,param_12);
      if (iVar1 == 0) {
        local_1a8 = 1;
        local_144 = *(int *)(param_2 + 0x68);
        if (local_144 != 0) {
          puVar6 = local_164;
          puVar8 = (undefined4 *)(param_2 + 0x46);
          do {
            puVar7 = puVar8 + 2;
            uVar5 = puVar8[1];
            *puVar6 = *puVar8;
            puVar6[1] = uVar5;
            puVar6 = puVar6 + 2;
            puVar8 = puVar7;
          } while (puVar7 != (undefined4 *)(param_2 + 0x66));
        }
        pcVar9 = *(char **)(param_2 + 0x6c);
        if (pcVar9 != (char *)0x0) {
          sVar2 = strlen(pcVar9);
          if (0x3f < sVar2) {
            FUN_000204c8(5,"P2P: Invalid passphrase in persistent group");
            return 0xffffffff;
          }
          FUN_000252c2(auStack_140,pcVar9,0x40);
        }
        sVar2 = *(size_t *)(param_2 + 0x14);
        memcpy(auStack_188,*(void **)(param_2 + 0x10),sVar2);
        local_28 = 1;
        local_168 = sVar2;
        iVar1 = FUN_0004c070(param_1);
        if (iVar1 != 0) {
          FUN_000597e8(param_12,auStack_f0,0x32);
          *(undefined4 *)(iVar1 + 0xc50) = param_13;
          FUN_0004af7c(iVar1,auStack_1ac,0);
          return 0;
        }
      }
    }
    else if (*(int *)(param_2 + 0x230) == 0) {
      if ((param_5 < 1) || (iVar1 = FUN_0004a6fc(param_1,param_12,param_5), iVar1 == 0)) {
        iVar1 = FUN_0001eaba(param_1,param_2 + 0x18);
        FUN_00024f92(auStack_1ac);
        if ((iVar1 == 0) ||
           ((iVar3 = FUN_00048838(auStack_1ac,iVar1 + 0x70,5), iVar3 != 0 ||
            (iVar3 = FUN_0004a6fc(param_1,param_12,*(undefined4 *)(iVar1 + 0x50)), iVar3 == 0)))) {
          param_5 = 0;
        }
        else {
          param_5 = *(int *)(iVar1 + 0x50);
        }
      }
      piVar4 = (int *)FUN_0004c070(param_1,0);
      if (piVar4 != (int *)0x0) {
        if (param_14 != 0) {
          FUN_00024f92(piVar4 + 0x90);
        }
        piVar4[0x31d] = 0;
        FUN_00085f74(piVar4);
        iVar1 = FUN_0001c904(piVar4[0x33]);
        if (iVar1 != 0) {
          piVar4[0x2e1] = 0;
          *(undefined2 *)(piVar4 + 0x2e2) = 0;
          FUN_0001c97e();
          uVar5 = *(undefined4 *)(param_2 + 0x234);
          sVar2 = *(size_t *)(param_2 + 0x14);
          *(undefined4 *)(iVar1 + 0x2c0) = 1;
          *(undefined4 *)(iVar1 + 0x234) = uVar5;
          iVar3 = *(int *)(param_2 + 0x234);
          *(undefined4 *)(iVar1 + 0x98) = 2;
          *(undefined4 *)(iVar1 + 0x90) = 2;
          if (iVar3 == 0) {
            uVar5 = 0x10;
          }
          else {
            uVar5 = 0x40;
          }
          *(undefined4 *)(iVar1 + 0x84) = uVar5;
          *(undefined4 *)(iVar1 + 0x88) = uVar5;
          __dest = malloc(sVar2);
          *(void **)(iVar1 + 0x10) = __dest;
          if (__dest != (void *)0x0) {
            memcpy(__dest,*(void **)(param_2 + 0x10),sVar2);
            iVar3 = *(int *)(param_2 + 0x68);
            *(size_t *)(iVar1 + 0x14) = sVar2;
            *(undefined4 *)(iVar1 + 0x2b8) = 1;
            *(undefined4 *)(iVar1 + 0x2c4) = 1;
            if (iVar3 != 0) {
              puVar6 = (undefined4 *)(iVar1 + 0x46);
              puVar8 = (undefined4 *)(param_2 + 0x46);
              do {
                puVar7 = puVar8 + 1;
                *puVar6 = *puVar8;
                puVar6 = puVar6 + 1;
                puVar8 = puVar7;
              } while (puVar7 != (undefined4 *)(param_2 + 0x66));
              *(undefined4 *)(iVar1 + 0x68) = 1;
            }
            if (*(char **)(param_2 + 0x6c) != (char *)0x0) {
              pcVar9 = strdup(*(char **)(param_2 + 0x6c));
              *(char **)(iVar1 + 0x6c) = pcVar9;
            }
            piVar4[0x2e0] = 1;
            piVar4[0x2dd] = 1;
            iVar3 = piVar4[5];
            *(byte *)((int)piVar4 + 0xc49) = *(byte *)((int)piVar4 + 0xc49) & 0xf7;
            piVar4[0x2de] = param_5;
            *(int **)(*piVar4 + 0x68) = piVar4;
            FUN_000257a0(0x4944d,iVar3,0);
            FUN_000256e6(10,0,0x4944d,piVar4[5],0);
            FUN_000cdd78(piVar4,iVar1);
            return 0;
          }
          FUN_0001c94a(piVar4[0x33],*(undefined4 *)(iVar1 + 8));
        }
      }
    }
  }
  return 0xffffffff;
}
