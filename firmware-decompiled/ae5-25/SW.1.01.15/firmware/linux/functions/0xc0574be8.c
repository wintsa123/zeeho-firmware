// 功能：功能未能确认；可见对 gckOS_GetProfileTick、CARRY4 的调用。
// 名称：gckKERNEL_AddProcessDB
// 地址：0xc0574be8
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_AddProcessDB
              (int param_1,int param_2,uint param_3,uint param_4,int param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  bool bVar10;
  int iStack_34;
  int *piStack_30;
  int iStack_2c;

  uVar3 = param_3 & 0xff;
  if (uVar3 == 8) {
    iVar7 = gckOS_GetProfileTick(&piStack_30);
    if (iVar7 < 0) {
      return iVar7;
    }
    if (param_2 == 0) {
      iVar7 = *(int *)(param_1 + 0x30);
      uVar3 = *(uint *)(iVar7 + 0x58);
      if (uVar3 != 0 || *(int *)(iVar7 + 0x5c) != 0) {
        uVar4 = *(uint *)(iVar7 + 0x60);
        uVar5 = (int)piStack_30 + uVar4;
        *(uint *)(iVar7 + 0x60) = uVar5 - uVar3;
        *(uint *)(iVar7 + 100) =
             ((iStack_2c + *(int *)(iVar7 + 100) + (uint)CARRY4((uint)piStack_30,uVar4)) -
             *(int *)(iVar7 + 0x5c)) - (uint)(uVar5 < uVar3);
        iVar7 = *(int *)(param_1 + 0x30);
        *(undefined4 *)(iVar7 + 0x58) = 0;
        *(undefined4 *)(iVar7 + 0x5c) = 0;
        iVar7 = *(int *)(param_1 + 0x30);
      }
    }
    else {
      if (param_2 == 1) {
        iVar7 = *(int *)(param_1 + 0x30);
        *(int **)(iVar7 + 0x58) = piStack_30;
        *(int *)(iVar7 + 0x5c) = iStack_2c;
      }
      iVar7 = *(int *)(param_1 + 0x30);
    }
    piVar9 = *(int **)(iVar7 + 0x68);
    if (piVar9 == (int *)0x0 && *(int *)(iVar7 + 0x6c) == 0) {
      *(int **)(iVar7 + 0x68) = piStack_30;
      *(int *)(iVar7 + 0x6c) = iStack_2c;
      iVar7 = *(int *)(param_1 + 0x30);
      *(undefined4 *)(iVar7 + 0x70) = *(undefined4 *)(iVar7 + 0x60);
      *(undefined4 *)(iVar7 + 0x74) = *(undefined4 *)(iVar7 + 100);
    }
    else {
      uVar3 = gckOS_ProfileToMS((int)piStack_30 - (int)piVar9,
                                (iStack_2c - *(int *)(iVar7 + 0x6c)) - (uint)(piStack_30 < piVar9));
      if (1999 < uVar3) {
        iVar7 = *(int *)(param_1 + 0x30);
        uVar2 = gckOS_ProfileToMS(*(uint *)(iVar7 + 0x60) - *(uint *)(iVar7 + 0x70),
                                  (*(int *)(iVar7 + 100) - *(int *)(iVar7 + 0x74)) -
                                  (uint)(*(uint *)(iVar7 + 0x60) < *(uint *)(iVar7 + 0x70)));
        iVar7 = gckOS_BroadcastCalibrateSpeed
                          (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),uVar2,uVar3);
        if (iVar7 < 0) {
          return iVar7;
        }
        iVar7 = *(int *)(param_1 + 0x30);
        *(int **)(iVar7 + 0x68) = piStack_30;
        *(int *)(iVar7 + 0x6c) = iStack_2c;
        iVar7 = *(int *)(param_1 + 0x30);
        *(undefined4 *)(iVar7 + 0x70) = *(undefined4 *)(iVar7 + 0x60);
        *(undefined4 *)(iVar7 + 0x74) = *(undefined4 *)(iVar7 + 100);
      }
    }
    return 0;
  }
  if (param_4 == 0) {
    return -1;
  }
  iVar1 = gckKERNEL_FindDatabase(param_1,param_2,0,&iStack_34);
  iVar7 = iStack_34;
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),
                             *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40),0xffffffff);
  if (iVar1 < 0) {
    return iVar1;
  }
  piVar9 = *(int **)(*(int *)(param_1 + 0x30) + 0x48);
  if (piVar9 == (int *)0x0) {
    piStack_30 = piVar9;
    iVar1 = gckOS_Allocate(*(undefined4 *)(param_1 + 4),0x18,&piStack_30,param_4 * -0x55555555);
    piVar9 = piStack_30;
    if (iVar1 < 0) {
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                         *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40));
      return iVar1;
    }
    iVar7 = iVar7 + (param_4 % 0x30) * 4;
    piStack_30[1] = *(int *)(iVar7 + 0x3a8);
    *(int **)(iVar7 + 0x3a8) = piStack_30;
    iVar7 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                               *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40));
    if (iVar7 < 0) {
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                         *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40));
      if (piVar9 == (int *)0x0) {
        return iVar7;
      }
      goto LAB_c0574d42;
    }
  }
  else {
    iVar7 = iVar7 + (param_4 % 0x30) * 4;
    *(int *)(*(int *)(param_1 + 0x30) + 0x48) = piVar9[1];
    piVar9[1] = *(int *)(iVar7 + 0x3a8);
    *(int **)(iVar7 + 0x3a8) = piVar9;
    iVar7 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                               *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40));
    if (iVar7 < 0) {
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                         *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40));
LAB_c0574d42:
      gckOS_Free(*(undefined4 *)(param_1 + 4),piVar9);
      return iVar7;
    }
  }
  *piVar9 = param_1;
  piVar9[4] = param_5;
  piVar9[2] = uVar3;
  piVar9[3] = param_4;
  piVar9[5] = param_6;
  switch(uVar3) {
  case 1:
    puVar6 = (uint *)(iStack_34 + 0x10);
    break;
  case 2:
    puVar6 = (uint *)(iStack_34 + 0xb0);
    break;
  case 3:
    puVar6 = (uint *)(iStack_34 + 0x30);
    break;
  case 4:
    puVar6 = (uint *)(iStack_34 + 0x50);
    break;
  default:
    gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iStack_34 + 0x390),0xffffffff);
    goto joined_r0xc0574cb6;
  case 9:
    puVar6 = (uint *)(iStack_34 + 0x90);
    break;
  case 10:
    puVar6 = (uint *)(iStack_34 + 0x70);
  }
  gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iStack_34 + 0x390),0xffffffff);
  if (puVar6 != (uint *)0x0) {
    uVar4 = puVar6[4];
    uVar5 = *puVar6 + param_6;
    uVar8 = puVar6[1] + (uint)CARRY4(*puVar6,param_6);
    puVar6[4] = uVar4 + param_6;
    puVar6[5] = puVar6[5] + (uint)CARRY4(uVar4,param_6);
    bVar10 = uVar8 <= puVar6[3];
    if (puVar6[3] == uVar8) {
      bVar10 = uVar5 <= puVar6[2];
    }
    *puVar6 = uVar5;
    puVar6[1] = uVar8;
    puVar6[6] = puVar6[6] + 1;
    if (!bVar10) {
      puVar6[2] = uVar5;
      puVar6[3] = uVar8;
    }
  }
joined_r0xc0574cb6:
  if (uVar3 == 1) {
    iVar7 = iStack_34 + ((param_3 & 0xffff) >> 8) * 0x20;
    uVar3 = *(uint *)(iVar7 + 0xe0);
    uVar4 = *(uint *)(iVar7 + 0xd0) + param_6;
    uVar5 = *(int *)(iVar7 + 0xd4) + (uint)CARRY4(*(uint *)(iVar7 + 0xd0),param_6);
    *(uint *)(iVar7 + 0xe0) = uVar3 + param_6;
    *(uint *)(iVar7 + 0xe4) = *(int *)(iVar7 + 0xe4) + (uint)CARRY4(uVar3,param_6);
    bVar10 = uVar5 <= *(uint *)(iVar7 + 0xdc);
    if (*(uint *)(iVar7 + 0xdc) == uVar5) {
      bVar10 = uVar4 <= *(uint *)(iVar7 + 0xd8);
    }
    *(int *)(iVar7 + 0xe8) = *(int *)(iVar7 + 0xe8) + 1;
    *(uint *)(iVar7 + 0xd0) = uVar4;
    *(uint *)(iVar7 + 0xd4) = uVar5;
    if (!bVar10) {
      *(uint *)(iVar7 + 0xd8) = uVar4;
      *(uint *)(iVar7 + 0xdc) = uVar5;
    }
    iVar7 = iStack_34 + ((param_3 & 0xffffff) >> 0x10) * 0x20;
    uVar4 = *(uint *)(iVar7 + 0x260);
    uVar3 = *(uint *)(iVar7 + 0x250) + param_6;
    *(uint *)(iVar7 + 0x260) = uVar4 + param_6;
    uVar5 = *(int *)(iVar7 + 0x254) + (uint)CARRY4(*(uint *)(iVar7 + 0x250),param_6);
    *(uint *)(iVar7 + 0x264) = *(int *)(iVar7 + 0x264) + (uint)CARRY4(uVar4,param_6);
    *(int *)(iVar7 + 0x268) = *(int *)(iVar7 + 0x268) + 1;
    bVar10 = uVar5 <= *(uint *)(iVar7 + 0x25c);
    if (*(uint *)(iVar7 + 0x25c) == uVar5) {
      bVar10 = uVar3 <= *(uint *)(iVar7 + 600);
    }
    *(uint *)(iVar7 + 0x250) = uVar3;
    *(uint *)(iVar7 + 0x254) = uVar5;
    if (!bVar10) {
      *(uint *)(iVar7 + 600) = uVar3;
      *(uint *)(iVar7 + 0x25c) = uVar5;
    }
  }
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iStack_34 + 0x390));
  return 0;
}
