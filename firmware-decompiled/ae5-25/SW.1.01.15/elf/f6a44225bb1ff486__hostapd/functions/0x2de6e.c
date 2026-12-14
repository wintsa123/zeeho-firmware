// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337d8、IE、free、malloc、memcpy，使用字符串 "WPA: Forced own IE(s) for testing"，并访问全局量 LAB_0002df4e，根据条件分支处理。
// 名称：FUN_0002de6e
// 地址：0x2de6e
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0002de6e(int param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  size_t sVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  char cVar11;
  undefined8 uVar12;
  undefined1 local_a0 [2];
  undefined2 local_9e;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined2 local_8c;
  byte local_8a;
  undefined1 local_89;
  undefined1 local_88 [104];

  puVar8 = local_a0;
  if (*(int *)(param_1 + 0x1b0) != 0) {
    FUN_000337d8(2,"WPA: Forced own IE(s) for testing",(void *)(param_1 + 0xb0));
    free(*(void **)(param_1 + 0x610));
    sVar7 = *(size_t *)(param_1 + 0x1b0);
    pvVar2 = malloc(sVar7);
    *(void **)(param_1 + 0x610) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      return -1;
    }
    memcpy(pvVar2,(void *)(param_1 + 0xb0),sVar7);
    *(size_t *)(param_1 + 0x614) = sVar7;
    return 0;
  }
  if (*(int *)(param_1 + 0x3c) == 8) {
    local_a0[0] = 0xdd;
    local_9e = 0x6f50;
    local_9c = 0xf00129a;
    uStack_98 = 0x107ac;
    local_94 = 0x4ac0f00;
    uStack_90 = 0x6f500001;
    local_8c = 0x19a;
    if (*(int *)(param_1 + 0x7c) == 0) {
      local_8a = 0;
    }
    else {
      local_8a = 0xc;
    }
    if (*(int *)(param_1 + 0x90) != 0) {
      if (*(int *)(param_1 + 0x90) == 2) {
        local_8a = local_8a | 0xc0;
      }
      else {
        local_8a = local_8a | 0x80;
      }
    }
    puVar8 = local_88;
    local_89 = 0;
    local_a0[1] = 0x16;
  }
  else if (*(int *)(param_1 + 0x3c) << 0x1e < 0) {
    iVar3 = FUN_0002db0c(param_1 + 0x38,local_a0,0x80);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar12 = FUN_0002ddf0(param_1 + 0x38,local_a0 + iVar3,
                          local_88 + (0x68 - (int)(local_a0 + iVar3)));
    iVar3 = (int)uVar12;
    if (iVar3 < 0) {
      return iVar3;
    }
    puVar8 = (undefined1 *)((int)((ulonglong)uVar12 >> 0x20) + iVar3);
  }
  if (*(int *)(param_1 + 0x3c) << 0x1f < 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x4c);
    *puVar8 = 0xdd;
    puVar8[2] = 0;
    puVar8[3] = 0x50;
    puVar8[4] = 0xf2;
    puVar8[5] = 1;
    puVar8[7] = 0;
    puVar8[6] = 1;
    iVar3 = FUN_00037744(1,uVar4);
    if (iVar3 == 0) {
      uVar6 = *(uint *)(param_1 + 0x4c);
      pcVar5 = "Invalid group cipher (%d).";
    }
    else {
      puVar10 = puVar8 + 0xe;
      puVar8[0xb] = (char)iVar3;
      puVar8[8] = (char)((uint)iVar3 >> 0x18);
      uVar4 = *(undefined4 *)(param_1 + 0x48);
      puVar8[9] = (char)((uint)iVar3 >> 0x10);
      puVar8[10] = (char)((uint)iVar3 >> 8);
      iVar3 = FUN_00037896(puVar10,uVar4);
      if (iVar3 != 0) {
        puVar8[0xd] = (char)((uint)iVar3 >> 8);
        uVar6 = *(uint *)(param_1 + 0x44);
        puVar8[0xc] = (char)iVar3;
        cVar11 = (uVar6 & 1) != 0;
        if ((bool)cVar11) {
          puVar10[iVar3 * 4 + 4] = 0xf2;
          iVar1 = iVar3 * 4 + 6;
          puVar10[iVar3 * 4 + 2] = 0;
          puVar10[iVar3 * 4 + 3] = 0x50;
          puVar10[iVar3 * 4 + 5] = 1;
        }
        else {
          iVar1 = iVar3 * 4 + 2;
        }
        puVar9 = puVar10 + iVar1;
        if ((int)(uVar6 << 0x1e) < 0) {
          *puVar9 = 0;
          cVar11 = cVar11 + '\x01';
          puVar9[1] = 0x50;
          puVar9[2] = 0xf2;
          puVar9[3] = 2;
          puVar9 = puVar9 + 4;
        }
        else if (!(bool)cVar11) {
          pcVar5 = "Invalid key management type (%d).";
          goto LAB_0002df4e;
        }
        puVar10[iVar3 * 4 + 1] = 0;
        puVar10[iVar3 * 4] = cVar11;
        iVar3 = (int)puVar9 - (int)puVar8;
        puVar8[1] = (char)iVar3 + -2;
        puVar8 = puVar9;
        if (iVar3 < 0) {
          return iVar3;
        }
        goto LAB_0002e006;
      }
      uVar6 = *(uint *)(param_1 + 0x48);
      pcVar5 = "Invalid pairwise cipher (%d).";
    }
LAB_0002df4e:
    FUN_000337a0(2,pcVar5,uVar6);
  }
  else {
LAB_0002e006:
    sVar7 = (int)puVar8 - (int)local_a0;
    free(*(void **)(param_1 + 0x610));
    pvVar2 = malloc(sVar7);
    *(void **)(param_1 + 0x610) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      memcpy(pvVar2,local_a0,sVar7);
      *(size_t *)(param_1 + 0x614) = sVar7;
      return 0;
    }
  }
  return -1;
}
