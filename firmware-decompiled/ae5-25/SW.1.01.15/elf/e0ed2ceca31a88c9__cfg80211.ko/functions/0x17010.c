// 功能：实现 cfg80211_wext_siwscan：处理相关业务逻辑；调用 FUN_00016d10、ieee80211_get_num_supported_channels、__kmalloc、cfg80211_wext_freq、memcpy，操作全局量 LAB_00017058、LAB_000170fa，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_wext_siwscan
// 地址：0x17010
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int * cfg80211_wext_siwscan(int param_1,undefined4 param_2,int param_3,char *param_4)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  char *pcVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  byte in_Q;
  undefined8 uVar19;
  longlong lVar20;

  if (-1 < *(int *)(param_1 + 0x30) << 0x1f) {
    return (int *)0xffffff9c;
  }
  if (*(short *)(param_3 + 4) != 0x13c) {
    param_4 = (char *)0x0;
  }
  uVar19 = FUN_00016d10(*(undefined4 *)(param_1 + 0xc0));
  uVar10 = (uint)((ulonglong)uVar19 >> 0x20);
  piVar2 = (int *)uVar19;
  if ((int *)0xfffff000 < piVar2) {
    return piVar2;
  }
  if (piVar2[0x23] != 0) {
    piVar9 = (int *)0xfffffff0;
    lVar20 = (ulonglong)uVar10 << 0x20;
    goto LAB_00017058;
  }
  piVar9 = (int *)0xfffffff0;
  lVar20 = (ulonglong)uVar10 << 0x20;
  if (piVar2[0x24] != 0) goto LAB_00017058;
  piVar9 = piVar2 + 0x50;
  if ((param_4 == (char *)0x0) || (uVar10 = (uint)(byte)param_4[2], uVar10 == 0)) {
    uVar10 = ieee80211_get_num_supported_channels(piVar9);
  }
  lVar20 = __kmalloc(uVar10 * 4 + 0x89,0x2088020);
  iVar11 = jiffies;
  piVar3 = (int *)lVar20;
  if (piVar3 == (int *)0x0) {
    piVar9 = (int *)0xfffffff4;
    goto LAB_00017058;
  }
  iVar13 = 0;
  piVar4 = piVar2 + 0x84;
  piVar3[0xb] = *(int *)(param_1 + 0x1cc);
  piVar3[0x11] = (int)piVar9;
  piVar3[2] = uVar10;
  *piVar3 = (int)(piVar3 + uVar10 + 0x19);
  piVar3[0x12] = iVar11;
  piVar3[1] = 1;
  piVar5 = piVar9;
  piVar6 = piVar2 + 0x81;
  do {
    piVar12 = piVar6 + 1;
    piVar7 = (int *)*piVar6;
    if ((piVar7 != (int *)0x0) && (piVar5 = (int *)piVar7[3], 0 < (int)piVar5)) {
      iVar11 = 0;
      do {
        iVar8 = *piVar7 + iVar11 * 0x34;
        if ((*(uint *)(iVar8 + 8) & 1) == 0) {
          if ((param_4 == (char *)0x0) || (param_4[2] == '\0')) {
LAB_000170fa:
            piVar3[iVar13 + 0x19] = iVar11 * 0x34 + *(int *)*piVar6;
            iVar13 = iVar13 + 1;
          }
          else {
            uVar1 = *(ushort *)(iVar8 + 4);
            pcVar14 = param_4 + 0x3c;
            iVar8 = 0;
            do {
              iVar8 = iVar8 + 1;
              uVar19 = cfg80211_wext_freq(pcVar14);
              piVar5 = (int *)((ulonglong)uVar19 >> 0x20);
              pcVar14 = pcVar14 + 8;
              if ((uint)uVar1 == (uint)uVar19) goto LAB_000170fa;
            } while (iVar8 < (int)(uint)(byte)param_4[2]);
          }
        }
        piVar7 = (int *)*piVar6;
        iVar11 = iVar11 + 1;
      } while (iVar11 < piVar7[3]);
    }
    lVar20 = CONCAT44(piVar5,piVar3);
    piVar6 = piVar12;
  } while (piVar4 != piVar12);
  if (iVar13 == 0) {
LAB_000171ce:
    piVar9 = (int *)0xffffffea;
  }
  else {
    piVar3[2] = iVar13;
    if (param_4 != (char *)0x0) {
      if ((int)((uint)*(ushort *)(param_3 + 6) << 0x1e) < 0) {
        if (0x20 < (byte)param_4[1]) goto LAB_000171ce;
        memcpy((void *)*piVar3,param_4 + 0x14,(uint)(byte)param_4[1]);
        *(char *)(*piVar3 + 0x20) = param_4[1];
      }
      if (*param_4 == '\x01') {
        piVar3[1] = 0;
      }
    }
    piVar6 = piVar3 + 8;
    piVar5 = piVar2 + 0x81;
    do {
      piVar7 = piVar5 + 1;
      if (*piVar5 != 0) {
        *piVar6 = (1 << (*(uint *)(*piVar5 + 0x10) & 0xff)) + -1;
      }
      cVar17 = piVar7 <= piVar4;
      cVar18 = SBORROW4((int)piVar4,(int)piVar7);
      cVar15 = (int)piVar4 - (int)piVar7 < 0;
      cVar16 = piVar4 == piVar7;
      piVar6 = piVar6 + 1;
      piVar5 = piVar7;
    } while (!(bool)cVar16);
    piVar3[0xf] = -1;
    *(undefined2 *)(piVar3 + 0x10) = 0xffff;
    piVar2[0x23] = (int)piVar3;
    uVar19 = (**(code **)(*piVar2 + 0x90))(piVar9,piVar3);
    lVar20 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),piVar3);
    piVar9 = (int *)uVar19;
    if (piVar9 == (int *)0x0) {
      nl80211_send_scan_start(piVar2,*(undefined4 *)(param_1 + 0x1cc));
      disableIRQinterrupts();
      **(int **)(param_1 + 0x29c) = **(int **)(param_1 + 0x29c) + 1;
      lVar20 = (ulonglong)
               ((uint)(byte)(cVar15 << 4 | cVar16 << 3 | cVar17 << 2 | cVar18 << 1 | in_Q) << 0x1b)
               << 0x20;
    }
    else {
      piVar2[0x23] = 0;
    }
  }
LAB_00017058:
  kfree((int)lVar20,(int)((ulonglong)lVar20 >> 0x20));
  return piVar9;
}
