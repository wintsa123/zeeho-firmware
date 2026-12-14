// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010cd0、FUN_00013eac、FUN_00013e6c、warn_slowpath_null、__aeabi_uidivmod，使用字符串 "include/linux/usb.h"，并访问全局量 LAB_00014058，根据条件分支处理。
// 名称：FUN_00013f24
// 地址：0x13f24
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

int FUN_00013f24(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int extraout_r1;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int local_44;
  uint local_40;
  int local_30;
  uint local_2c;

  puVar1 = (undefined4 *)FUN_00010cd0(param_1,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  piVar6 = *(int **)(param_3 + 4);
  *(undefined4 **)(param_3 + 4) = puVar1 + 0xe;
  puVar1[0xe] = param_3;
  puVar1[0xf] = piVar6;
  *piVar6 = (int)(puVar1 + 0xe);
  puVar1[0x10] = param_2;
  uVar7 = *(uint *)(param_2 + 0x30);
  iVar9 = *(int *)(param_2 + 0x54);
  uVar4 = uVar7 & 0x80;
  if (uVar7 >> 0x1e == 2) {
    FUN_00013eac(puVar1,*(undefined4 *)(param_2 + 0x60),8,0xe80,8);
    puVar2 = (undefined4 *)FUN_00010cd0(param_1,param_4);
    if (puVar2 == (undefined4 *)0x0) {
LAB_00014058:
      FUN_00013e6c(param_1,param_3);
      return 0;
    }
    puVar2[0x10] = param_2;
    *puVar1 = puVar2[0xd];
    puVar1 = *(undefined4 **)(param_3 + 4);
    *(undefined4 **)(param_3 + 4) = puVar2 + 0xe;
    puVar2[0xe] = param_3;
    puVar2[0xf] = puVar1;
    *puVar1 = puVar2 + 0xe;
    if (iVar9 != 0) {
      uVar7 = *(uint *)(param_2 + 0x30);
      uVar11 = 0x80000c80;
      uVar3 = uVar7 & 0x80;
      goto LAB_00013f6c;
    }
    uVar11 = 0x80000d80;
    uVar7 = *(uint *)(param_2 + 0x30);
    iVar10 = *(int *)(param_2 + 0x4c);
    uVar3 = uVar7 & 0x80;
  }
  else {
    uVar11 = 0xc80;
    uVar3 = uVar4;
    puVar2 = puVar1;
LAB_00013f6c:
    iVar10 = *(int *)(param_2 + 0x4c);
    iVar8 = iVar9;
    if (0 < iVar9) {
      iVar8 = iVar10;
    }
    if (0 < iVar8) {
      iVar8 = *(int *)(param_2 + 0x48);
      local_44 = *(int *)(iVar8 + 0xc);
      iVar12 = *(int *)(iVar8 + 8);
      if (iVar9 <= *(int *)(iVar8 + 8)) {
        iVar12 = iVar9;
      }
      goto joined_r0x00013f92;
    }
  }
  iVar8 = 0;
  local_44 = *(int *)(param_2 + 0x44);
  iVar12 = iVar9;
joined_r0x00013f92:
  if (uVar4 == 0) {
    iVar5 = *(int *)(param_2 + 0x28);
    if (uVar3 != 0) {
      warn_slowpath_null("include/linux/usb.h",0x749);
    }
    iVar5 = *(int *)(iVar5 + (((uVar7 & 0x7ffff) >> 0xf) + 0x82) * 4);
  }
  else {
    uVar11 = uVar11 | 0x100;
    iVar5 = *(int *)(param_2 + 0x28);
    if (uVar3 == 0) {
      warn_slowpath_null("include/linux/usb.h",0x74c);
    }
    iVar5 = *(int *)(iVar5 + (((uVar7 & 0x7ffff) >> 0xf) + 0x72) * 4);
  }
  if (iVar5 == 0) {
    local_30 = -1;
    local_40 = 0;
    local_2c = 0;
  }
  else {
    local_40 = *(ushort *)(iVar5 + 4) & 0x7ff;
    local_30 = local_40 - 1;
    local_2c = local_40;
  }
  do {
    iVar5 = FUN_00013eac(puVar2,local_44,iVar12,uVar11,local_40);
    iVar12 = iVar12 - iVar5;
    iVar9 = iVar9 - iVar5;
    if (uVar4 != 0) {
      puVar2[1] = *(undefined4 *)(**(int **)(param_1 + 0xc0) + 0x14);
    }
    if ((iVar5 + local_30 & local_40) == 0) {
      uVar11 = uVar11 + 0x80000000;
    }
    if (iVar12 < 1) {
      iVar10 = iVar10 + -1;
      iVar12 = iVar10;
      if (0 < iVar10) {
        iVar12 = iVar9;
      }
      if (iVar12 < 1) {
        iVar9 = *(int *)(param_2 + 0x3c);
        if ((iVar9 << 0x1f < 0) && (uVar7 = *(uint *)(param_2 + 0x30), uVar7 >> 0x1e != 2)) {
          iVar8 = *(int *)(param_2 + 0x54);
          if (iVar8 == 0) goto LAB_0001411e;
LAB_000140de:
          if ((((int)(uVar7 << 0x18) < 0) || (-1 < iVar9 << 0x19)) ||
             (__aeabi_uidivmod(iVar8,local_2c), extraout_r1 != 0)) goto LAB_0001411e;
        }
        else {
          puVar2[1] = 1;
          iVar8 = *(int *)(param_2 + 0x54);
          if (iVar8 == 0) {
            iVar9 = *(int *)(param_2 + 0x3c);
            goto LAB_0001411e;
          }
          uVar7 = *(uint *)(param_2 + 0x30);
          if (uVar7 >> 0x1e != 2) {
            iVar9 = *(int *)(param_2 + 0x3c);
            goto LAB_000140de;
          }
          uVar11 = uVar11 ^ 0x100 | 0x80000000;
        }
        puVar1 = (undefined4 *)FUN_00010cd0(param_1,param_4);
        if (puVar1 != (undefined4 *)0x0) {
          puVar1[0x10] = param_2;
          *puVar2 = puVar1[0xd];
          piVar6 = *(int **)(param_3 + 4);
          *(undefined4 **)(param_3 + 4) = puVar1 + 0xe;
          puVar1[0xe] = param_3;
          puVar1[0xf] = piVar6;
          *piVar6 = (int)(puVar1 + 0xe);
          puVar1[2] = uVar11;
          puVar1[3] = 0;
          puVar1[8] = 0;
          puVar1[0x11] = 0;
          iVar9 = *(int *)(param_2 + 0x3c);
          puVar2 = puVar1;
LAB_0001411e:
          if (iVar9 << 0x18 < 0) {
            return param_3;
          }
          puVar2[2] = puVar2[2] | 0x8000;
          return param_3;
        }
        goto LAB_00014058;
      }
      iVar8 = sg_next(iVar8);
      local_44 = *(int *)(iVar8 + 0xc);
      iVar12 = *(int *)(iVar8 + 8);
      if (iVar9 <= *(int *)(iVar8 + 8)) {
        iVar12 = iVar9;
      }
      puVar1 = (undefined4 *)FUN_00010cd0(param_1,param_4);
    }
    else {
      local_44 = local_44 + iVar5;
      puVar1 = (undefined4 *)FUN_00010cd0(param_1,param_4);
    }
    if (puVar1 == (undefined4 *)0x0) goto LAB_00014058;
    puVar1[0x10] = param_2;
    *puVar2 = puVar1[0xd];
    piVar6 = *(int **)(param_3 + 4);
    *(undefined4 **)(param_3 + 4) = puVar1 + 0xe;
    puVar1[0xe] = param_3;
    puVar1[0xf] = piVar6;
    *piVar6 = (int)(puVar1 + 0xe);
    puVar2 = puVar1;
  } while( true );
}
