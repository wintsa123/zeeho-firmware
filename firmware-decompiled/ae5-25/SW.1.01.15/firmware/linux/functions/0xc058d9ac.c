// 功能：功能未能确认；可见对 regmap_volatile、regmap_read 的调用。
// 名称：regmap_bulk_read
// 地址：0xc058d9ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int regmap_bulk_read(int param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iStack_40;
  undefined4 auStack_2c [2];

  iVar8 = *(int *)(param_1 + 0x30);
  uVar7 = param_2;
  if (param_4 != 0) {
    do {
      uVar4 = uVar7 + 1;
      iVar6 = regmap_volatile(param_1,uVar7);
      bVar1 = false;
      if (iVar6 == 0) goto LAB_c058d9da;
      uVar7 = uVar4;
    } while (uVar4 != param_2 + param_4);
  }
  bVar1 = true;
LAB_c058d9da:
  iStack_40 = *(int *)(param_1 + 0xdc);
  if ((iStack_40 - 1U & param_2) != 0) {
    return -0x16;
  }
  if (((*(int *)(param_1 + 0x48) == 0) || (*(int *)(param_1 + 0x44) == 0)) ||
     ((!bVar1 && (*(int *)(param_1 + 0xe8) != 0)))) {
    iVar9 = 0;
    iVar6 = param_3;
    if (param_4 == 0) {
      return 0;
    }
    do {
      if ((int)*(uint *)(param_1 + 0xe0) < 0) {
        iVar3 = *(int *)(param_1 + 0xdc) * iVar9;
      }
      else {
        iVar3 = iVar9 << (*(uint *)(param_1 + 0xe0) & 0xff);
      }
      iVar3 = regmap_read(param_1,iVar3 + param_2,auStack_2c);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (*(code **)(param_1 + 0x3c) == (code *)0x0) {
        iVar3 = *(int *)(param_1 + 0x30);
        if (iVar3 == 2) {
          *(short *)(param_3 + iVar9 * 2) = (short)auStack_2c[0];
        }
        else if (iVar3 == 4) {
          *(undefined4 *)(param_3 + iVar9 * 4) = auStack_2c[0];
        }
        else {
          if (iVar3 != 1) {
            return -0x16;
          }
          *(char *)(param_3 + iVar9) = (char)auStack_2c[0];
        }
      }
      else {
        (**(code **)(param_1 + 0x3c))(iVar6,auStack_2c[0],0);
      }
      iVar9 = iVar9 + 1;
      iVar6 = iVar6 + iVar8;
    } while (iVar9 != param_4);
    return 0;
  }
  uVar4 = param_4 * iVar8;
  uVar7 = 0;
  if (*(char *)(param_1 + 0x118) == '\0') {
    uVar5 = *(uint *)(param_1 + 0x11c);
    if (uVar5 != 0 && uVar5 <= uVar4) {
      __aeabi_uidivmod(uVar5,iVar8);
      iVar6 = uVar5 - extraout_r1;
      param_4 = __udivsi3(uVar4,iVar6);
      iVar9 = __udivsi3(iVar6,iVar8);
      iStack_40 = iStack_40 * iVar9;
      goto LAB_c058dac4;
    }
    iVar6 = regmap_raw_read(param_1,param_2,param_3,uVar4);
    if (iVar6 != 0) {
      return iVar6;
    }
  }
  else {
    iVar6 = iVar8;
LAB_c058dac4:
    if (param_4 == 0) {
      uVar5 = 0;
      iVar9 = 0;
    }
    else {
      iVar9 = 0;
      uVar5 = param_2;
      iVar3 = param_3;
      do {
        iVar9 = iVar9 + 1;
        iVar2 = regmap_raw_read(param_1,uVar5,iVar3,iVar6);
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar5 = uVar5 + iStack_40;
        iVar3 = iVar3 + iVar6;
      } while (param_4 != iVar9);
      uVar5 = param_4 * iVar6;
    }
    if (uVar5 < uVar4) {
      iVar6 = regmap_raw_read(param_1,iVar9 * iStack_40 + param_2,param_3 + uVar5,uVar4 - uVar5);
      if (iVar6 != 0) {
        return iVar6;
      }
      goto LAB_c058da96;
    }
  }
  if (uVar4 == 0) {
    return 0;
  }
LAB_c058da96:
  do {
    iVar6 = param_3 + uVar7;
    uVar7 = uVar7 + iVar8;
    (**(code **)(param_1 + 0x44))(iVar6);
  } while (uVar7 < uVar4);
  return 0;
}
