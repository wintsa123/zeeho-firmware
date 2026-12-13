// 功能：功能未能确认；可见对 gckOS_Allocate、__mutex_init 的调用。
// 名称：gckVIDMEM_Construct
// 地址：0xc057a33c
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckVIDMEM_Construct(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                       int param_5,undefined4 *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *apuStack_2c [2];

  apuStack_2c[0] = (undefined4 *)0x0;
  if (param_6 == (undefined4 *)0x0 || param_3 == 0) {
    return -1;
  }
  iVar2 = gckOS_Allocate(param_1,0x2ec,apuStack_2c);
  puVar1 = apuStack_2c[0];
  if (iVar2 < 0) {
    return iVar2;
  }
  *apuStack_2c[0] = 0x4d454d56;
  apuStack_2c[0][1] = param_1;
  apuStack_2c[0][2] = param_2;
  apuStack_2c[0][3] = param_3;
  apuStack_2c[0][4] = param_3;
  apuStack_2c[0][0xb9] = param_4;
  apuStack_2c[0][0xba] = 0;
  if (param_5 == 0) {
    iVar2 = gckOS_Allocate(param_1,0x54,apuStack_2c);
    if (iVar2 < 0) {
      iVar8 = 0;
      goto LAB_c057a51a;
    }
    puVar6 = puVar1 + 0x11;
    *apuStack_2c[0] = puVar1;
    apuStack_2c[0][5] = 0;
    apuStack_2c[0][6] = param_3;
    apuStack_2c[0][7] = 0;
    apuStack_2c[0][9] = 0;
    apuStack_2c[0][10] = 0;
    apuStack_2c[0][8] = 0;
    apuStack_2c[0][3] = puVar6;
    apuStack_2c[0][4] = puVar6;
    apuStack_2c[0][1] = puVar6;
    apuStack_2c[0][2] = puVar6;
    puVar1[0x14] = apuStack_2c[0];
    puVar1[0x15] = apuStack_2c[0];
    puVar1[0x12] = apuStack_2c[0];
    puVar1[0x13] = apuStack_2c[0];
    puVar1[0x17] = 0;
    puVar1[0x29] = 0;
    puVar1[0x2a] = 0;
    puVar1[0x27] = 0;
    puVar1[0x28] = 0;
    puVar1[0x3e] = 0;
    puVar1[0x3f] = 0;
    puVar1[0x3c] = 0;
    puVar1[0x3d] = 0;
    puVar1[0x53] = 0;
    puVar1[0x54] = 0;
    puVar1[0x51] = 0;
    puVar1[0x52] = 0;
    puVar1[0x68] = 0;
    puVar1[0x69] = 0;
    puVar1[0x66] = 0;
    puVar1[0x67] = 0;
    puVar1[0x7d] = 0;
    puVar1[0x7e] = 0;
    puVar1[0x7b] = 0;
    puVar1[0x7c] = 0;
    puVar1[0x92] = 0;
    puVar1[0x93] = 0;
    puVar1[0x90] = 0;
    puVar1[0x91] = 0;
    puVar1[0xa7] = 0;
    puVar1[0xa8] = 0;
    puVar1[0xa5] = 0;
    puVar1[0xa6] = 0;
    puVar1[9] = 0;
    puVar1[0xb] = 0;
    iVar2 = 0;
    iVar8 = 1;
LAB_c057a418:
    iVar4 = iVar8;
    puVar1[10] = iVar2;
    puVar1[0x10] = iVar2;
LAB_c057a41c:
    puVar1[8] = iVar2;
    iVar3 = iVar2;
LAB_c057a41e:
    puVar1[7] = iVar3;
LAB_c057a420:
    puVar1[6] = iVar3;
    iVar2 = iVar3;
    iVar3 = iVar4;
LAB_c057a422:
    puVar1[0xc] = iVar2;
    iVar8 = iVar3;
  }
  else {
    puVar6 = apuStack_2c[0] + 0xb9;
    puVar7 = apuStack_2c[0] + 0x11;
    iVar4 = 0;
    iVar8 = 0;
    do {
      while( true ) {
        uVar5 = (-param_5 & iVar4 + param_5) - iVar4;
        if (param_3 <= uVar5) {
          uVar5 = param_3;
        }
        if (uVar5 != 0) break;
        puVar7[3] = 0;
        puVar7[4] = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7 = puVar7 + 0x15;
        if (puVar7 == puVar6) goto LAB_c057a4d2;
      }
      param_3 = param_3 - uVar5;
      iVar2 = gckOS_Allocate(param_1,0x54,apuStack_2c);
      if (iVar2 < 0) goto LAB_c057a51a;
      iVar8 = iVar8 + 1;
      apuStack_2c[0][3] = puVar7;
      apuStack_2c[0][4] = puVar7;
      *apuStack_2c[0] = puVar1;
      apuStack_2c[0][1] = puVar7;
      apuStack_2c[0][2] = puVar7;
      apuStack_2c[0][5] = iVar4;
      apuStack_2c[0][6] = uVar5;
      apuStack_2c[0][7] = 0;
      apuStack_2c[0][9] = 0;
      apuStack_2c[0][10] = 0;
      apuStack_2c[0][8] = 0;
      puVar7[6] = 0;
      puVar7[3] = apuStack_2c[0];
      puVar7[4] = apuStack_2c[0];
      puVar7[1] = apuStack_2c[0];
      puVar7[2] = apuStack_2c[0];
      iVar4 = iVar4 + uVar5;
      puVar7 = puVar7 + 0x15;
    } while (puVar7 != puVar6);
LAB_c057a4d2:
    iVar4 = iVar8 + -1;
    puVar1[9] = iVar4;
    puVar1[0xb] = iVar4;
    iVar2 = iVar4;
    if (iVar8 < 2) goto LAB_c057a418;
    iVar2 = iVar8 + -2;
    puVar1[10] = iVar2;
    puVar1[0x10] = iVar2;
    if (iVar4 < 2) goto LAB_c057a41c;
    iVar4 = iVar8 + -3;
    puVar1[8] = iVar4;
    if (iVar2 < 2) {
      iVar3 = iVar4;
      iVar4 = iVar2;
      goto LAB_c057a41e;
    }
    iVar3 = iVar8 + -4;
    puVar1[7] = iVar3;
    if (iVar4 < 2) goto LAB_c057a420;
    iVar2 = iVar8 + -5;
    puVar1[6] = iVar2;
    if (iVar3 < 2) goto LAB_c057a422;
    puVar1[0xc] = iVar8 + -6;
    iVar8 = iVar8 + -6;
    if (iVar2 < 2) {
      iVar8 = iVar2;
    }
  }
  puVar1[5] = 0;
  if (puVar1 == (undefined4 *)0xfffffd18) {
    return -1;
  }
  iVar2 = gckOS_Allocate(param_1,0xc);
  if (iVar2 == 0) {
    __mutex_init(puVar1[0xba],"*(struct mutex **)&memory->mutex",&DAT_c0849784);
  }
  else if (iVar2 < 0) {
LAB_c057a51a:
    if (puVar1 == (undefined4 *)0x0) {
      return iVar2;
    }
    if (puVar1[0xba] != 0) {
      gckOS_DeleteMutex(param_1);
    }
    if (0 < iVar8) {
      puVar6 = puVar1;
      do {
        puVar7 = puVar6 + 0x15;
        gckOS_Free(param_1,puVar6[0x12]);
        puVar6[0x12] = 0;
        puVar6 = puVar7;
      } while (puVar1 + iVar8 * 0x15 != puVar7);
    }
    gckOS_Free(param_1,puVar1);
    return iVar2;
  }
  *param_6 = puVar1;
  return 0;
}
