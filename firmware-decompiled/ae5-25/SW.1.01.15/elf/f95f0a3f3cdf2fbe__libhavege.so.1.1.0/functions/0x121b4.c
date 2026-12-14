// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_00011ea8、FUN_00011efc、memset、memcpy，使用字符串 "%s/self/status"，并访问全局量 LAB_00011c1c_1，根据条件分支处理。
// 名称：FUN_000121b4
// 地址：0x121b4
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_000121b4(undefined4 *param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar8;
  uint *puVar7;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  uint uStack_1078;
  int local_1074;
  uint auStack_1070 [8];
  uint local_1050 [10];
  char acStack_1028 [4100];

  local_1074 = 0;
  uStack_1078 = 0;
  snprintf(acStack_1028,0x1000,"%s/self/status",(char *)*param_1);
  iVar1 = FUN_00011ea8(param_1,acStack_1028,0x11de1);
  if (iVar1 != -1) {
    uStack_1078 = uStack_1078 | 0x4000;
  }
  snprintf(acStack_1028,0x1000,"%s/devices/system/cpu/online",(char *)param_1[1]);
  iVar1 = FUN_00011ea8(param_1,acStack_1028,&LAB_00011c1c_1);
  if (iVar1 != -1) {
    uStack_1078 = uStack_1078 | 0x8000;
  }
  snprintf(acStack_1028,0x1000,"%s/cpuinfo",(char *)*param_1);
  iVar1 = FUN_00011ea8(param_1,acStack_1028,0x11b75);
  if (iVar1 != -1) {
    uStack_1078 = uStack_1078 | 0x10000;
  }
  snprintf(acStack_1028,0x1000,"%s/devices/system/cpu",(char *)param_1[1]);
  iVar1 = FUN_00011efc(param_1,acStack_1028,0x1202d,&uStack_1078);
  if (iVar1 != -1) {
    bVar9 = false;
    memset(auStack_1070,0,0x48);
    iVar1 = param_1[0x46];
    uVar4 = 0;
    uVar6 = 0xffffffff;
    uStack_1078 = uStack_1078 | 0x20000;
    if (6 < iVar1) {
      iVar1 = 7;
    }
LAB_00012332:
    uVar6 = uVar6 + 1;
    uVar10 = uVar6 & 0x1f;
    uVar11 = uVar6 >> 5;
    if (iVar1 < (int)(uVar6 >> 5)) {
      if (bVar9) {
        local_1050[0] = uVar4;
      }
      uVar4 = local_1050[0];
      if (6 < (int)local_1050[0]) {
        uVar4 = 7;
      }
    }
    else {
      puVar2 = param_1 + uVar11 + 0x3e;
      do {
        do {
          if ((1 << (uVar10 & 0xff) & *puVar2) != 0) {
            uVar6 = uVar10 + uVar11 * 0x20;
            uVar10 = uVar6 >> 5;
            if (uVar4 < uVar6 >> 5) {
              bVar9 = true;
              uVar4 = uVar10;
            }
            auStack_1070[uVar10] = 1 << (uVar6 & 0x1f) | auStack_1070[uVar10];
            goto LAB_00012332;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 != 0x20);
        uVar11 = uVar11 + 1;
        uVar10 = 0;
        puVar2 = puVar2 + 1;
      } while ((int)uVar11 <= iVar1);
      if (bVar9) {
        local_1050[0] = uVar4;
        if (6 < uVar4) {
          uVar4 = 7;
        }
      }
      else {
        uVar4 = 0;
      }
    }
    iVar3 = 0;
    iVar1 = -1;
LAB_000123c8:
    uVar10 = iVar1 + 1;
    uVar6 = uVar10 & 0x1f;
    uVar11 = uVar10 >> 5;
    if ((int)(uVar10 >> 5) <= (int)uVar4) {
      puVar2 = auStack_1070 + uVar11;
      do {
        do {
          if ((1 << (uVar6 & 0xff) & *puVar2) != 0) {
            iVar1 = uVar6 + uVar11 * 0x20;
            iVar3 = iVar3 + 1;
            goto LAB_000123c8;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 != 0x20);
        uVar11 = uVar11 + 1;
        uVar6 = 0;
        puVar2 = puVar2 + 1;
      } while ((int)uVar11 <= (int)uVar4);
    }
    if (iVar3 != 0) {
      iVar1 = param_1[0x5f];
      if (iVar1 < 1) {
        iVar3 = 0x184;
        iVar1 = 0;
      }
      else {
        puVar2 = param_1 + 0x60;
        iVar3 = 0;
        do {
          puVar5 = puVar2;
          puVar7 = auStack_1070;
          do {
            puVar8 = puVar7 + 1;
            puVar5 = puVar5 + 1;
            if ((*puVar7 & *puVar5) != 0) {
              iVar1 = 0;
              puVar2 = param_1 + iVar3 * 0x12 + 0x60;
              puVar5 = auStack_1070;
              do {
                puVar2 = puVar2 + 1;
                uVar6 = *puVar2;
                uVar4 = *puVar5;
                *puVar2 = uVar4 | uVar6;
                if (((uVar4 | uVar6) != 0) && ((int)param_1[iVar3 * 0x12 + 0x69] < iVar1)) {
                  param_1[iVar3 * 0x12 + 0x69] = iVar1;
                }
                iVar1 = iVar1 + 1;
                puVar5 = puVar5 + 1;
              } while (iVar1 != 8);
              param_1[iVar3 * 0x12 + 0x6a] = param_1[iVar3 * 0x12 + 0x6a] | 0x10000;
              goto LAB_0001227a;
            }
            puVar7 = puVar8;
          } while (local_1050 != puVar8);
          iVar3 = iVar3 + 1;
          puVar2 = puVar2 + 0x12;
        } while (iVar3 != iVar1);
        if (iVar1 == 8) goto LAB_0001227a;
        iVar3 = iVar1 * 0x48 + 0x184;
      }
      memcpy((void *)(iVar3 + (int)param_1),auStack_1070,0x48);
      iVar3 = param_1[0x5f];
      param_1[iVar1 * 0x12 + 0x6a] = 0x10000;
      param_1[0x5f] = iVar3 + 1;
    }
  }
LAB_0001227a:
  iVar1 = -1;
LAB_0001228c:
  iVar3 = param_1[0x50];
  uVar6 = iVar1 + 1;
  uVar4 = uVar6 & 0x1f;
  uVar10 = uVar6 >> 5;
  if (6 < iVar3) {
    iVar3 = 7;
  }
  if ((int)(uVar6 >> 5) <= iVar3) {
    puVar2 = param_1 + uVar10 + 0x48;
    do {
      do {
        if ((1 << (uVar4 & 0xff) & *puVar2) != 0) {
          iVar1 = uVar4 + uVar10 * 0x20;
          snprintf(acStack_1028,0x1000,"%s/devices/system/cpu/cpu%d/cache",(char *)param_1[1],iVar1)
          ;
          local_1074 = iVar1;
          FUN_00011efc(param_1,acStack_1028,0x12191,&uStack_1078);
          goto LAB_0001228c;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != 0x20);
      uVar10 = uVar10 + 1;
      uVar4 = 0;
      puVar2 = puVar2 + 1;
    } while ((int)uVar10 <= iVar3);
  }
  return;
}
