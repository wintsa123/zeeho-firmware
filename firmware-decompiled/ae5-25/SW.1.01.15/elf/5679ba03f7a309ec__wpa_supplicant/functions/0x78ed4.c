// 功能：实现 thunk_FUN_00078542：处理相关业务逻辑；调用 FUN_00020e90、FUN_00078518、FUN_000204c8、FUN_0007568c、FUN_00077f88，使用字符串 "WPS: Build Beacon IEs"，并访问全局量 LAB_00078600，根据条件分支处理。
// 名称：thunk_FUN_00078542
// 地址：0x78ed4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_00078542(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar6;
  int *piVar5;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  undefined4 auStack_24 [2];

  if (param_1[4] == 0) {
    return 0;
  }
  iVar8 = 0;
  piVar5 = (int *)(*param_1 + 0xa0);
  do {
    piVar6 = piVar5 + 1;
    if (*piVar5 != 0) {
      iVar8 = iVar8 + 4 + *(int *)(*piVar5 + 4);
    }
    piVar5 = piVar6;
  } while (piVar6 != (int *)(*param_1 + 200));
  iVar1 = FUN_00020e90(iVar8 + 400);
  iVar8 = FUN_00020e90(iVar8 + 500);
  if ((iVar1 == 0) || (iVar8 == 0)) goto LAB_00078600;
  uVar2 = FUN_00078518(param_1,auStack_24);
  FUN_000204c8(2,"WPS: Build Beacon IEs");
  iVar3 = FUN_0007568c(iVar1);
  if ((iVar3 != 0) || (iVar3 = FUN_00077f88(*param_1 + 8,iVar1), iVar3 != 0)) goto LAB_00078600;
  if ((*(uint *)(*param_1 + 0xc) & 0xfffffffd) != 0) {
    FUN_00078010(iVar1);
  }
  if (param_1[0x13] != 0) {
    FUN_00078040(iVar1);
  }
  iVar3 = FUN_00077bce(param_1,iVar1);
  if (iVar3 != 0) goto LAB_00078600;
  if (param_1[0x13] != 0) {
    FUN_00077f2c(param_1,iVar1);
  }
  if (param_1[1] == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 4;
  }
  if (param_1[0x13] == 0) {
LAB_000785ec:
    if ((param_1[0x16] != 0) && (iVar3 = FUN_000762b0(*param_1 + 0x44,iVar1,0), iVar3 != 0))
    goto LAB_00078600;
  }
  else {
    if (-1 < param_1[0x14]) {
      uVar7 = param_1[0x14] & 0xffff;
    }
    if (uVar7 != 4) goto LAB_000785ec;
    if (param_1[0x16] != 0) {
      iVar3 = FUN_0007556c(iVar1,*param_1 + 0x10);
      if (iVar3 != 0) goto LAB_00078600;
      goto LAB_000785ec;
    }
  }
  iVar3 = FUN_000756cc(iVar1,0,uVar2,auStack_24[0],0);
  if (((iVar3 == 0) &&
      (((iVar3 = FUN_000762c0(*param_1 + 0x44,iVar1), iVar3 == 0 &&
        (iVar3 = FUN_00076310(*param_1 + 0x44,iVar1), iVar3 == 0)) &&
       (iVar3 = FUN_00076190(*param_1 + 0x44,iVar1), iVar3 == 0)))) &&
     (iVar3 = FUN_000760c8(*param_1 + 0x44,iVar1), iVar3 == 0)) {
    FUN_000204c8(2,"WPS: Build Probe Response IEs");
    iVar3 = FUN_0007568c(iVar8);
    if ((iVar3 == 0) && (iVar3 = FUN_00077f88(*param_1 + 8,iVar8), iVar3 == 0)) {
      if ((*(uint *)(*param_1 + 0xc) & 0xfffffffd) != 0) {
        FUN_00078010(iVar8);
      }
      if (param_1[0x13] != 0) {
        FUN_00078040(iVar8);
      }
      iVar3 = FUN_00077bce(param_1,iVar8);
      if (iVar3 == 0) {
        if (param_1[0x13] != 0) {
          FUN_00077f2c(param_1,iVar8);
        }
        if (*(int *)*param_1 == 0) {
          uVar4 = 2;
        }
        else {
          uVar4 = 3;
        }
        iVar3 = FUN_00075504(iVar8,uVar4);
        if (((iVar3 == 0) && (iVar3 = FUN_0007556c(iVar8,*param_1 + 0x10), iVar3 == 0)) &&
           (iVar3 = FUN_000761d8(*param_1 + 0x44,iVar8), iVar3 == 0)) {
          uVar9 = *(ushort *)(*param_1 + 0xe0) & 0xf97f;
          FUN_000204c8(2,"WPS:  * Config Methods (%x)",uVar9);
          FUN_00077bbc(iVar8,0x1008);
          FUN_00077bbc(iVar8,2);
          FUN_00077bbc(iVar8,uVar9);
          if ((((param_1[0x16] == 0) || (iVar3 = FUN_000762b0(*param_1 + 0x44,iVar8,0), iVar3 == 0))
              && (iVar3 = FUN_000756cc(iVar8,0,uVar2,auStack_24[0],0), iVar3 == 0)) &&
             ((iVar3 = FUN_000762c0(*param_1 + 0x44,iVar8), iVar3 == 0 &&
              (iVar3 = FUN_00076310(*param_1 + 0x44,iVar8), iVar3 == 0)))) {
            iVar1 = FUN_00075a7c(iVar1);
            iVar8 = FUN_00075a7c(iVar8);
            if ((iVar1 != 0) && (iVar8 != 0)) {
              uVar2 = (*(code *)param_1[4])(param_1[10],iVar1,iVar8);
              return uVar2;
            }
          }
        }
      }
    }
  }
LAB_00078600:
  FUN_00020f40(iVar1);
  FUN_00020f40(iVar8);
  return 0xffffffff;
}
