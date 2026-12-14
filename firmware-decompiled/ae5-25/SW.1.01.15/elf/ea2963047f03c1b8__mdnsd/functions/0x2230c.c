// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、FUN_00033258、FUN_0003330c、FUN_000196e8、s，使用字符串 "mDNS_RegisterInterface: Error! Tried to regis…"，并访问全局量 LAB_00022468，根据条件分支处理。
// 名称：FUN_0002230c
// 地址：0x2230c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002230c(int param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined1 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  int local_2c;

  piVar9 = param_2 + 0x560;
  piVar8 = (int *)(param_1 + 0x2178);
  if (*piVar9 == 0) {
    FUN_0003cd9c(0,
                 "mDNS_RegisterInterface: Error! Tried to register a NetworkInterfaceInfo %#a with zero InterfaceID"
                 ,param_2 + 0x561);
    return 0xfffefff3;
  }
  if (param_2[0x566] == 4) {
    if (param_2[0x567] == 0) {
LAB_00022468:
      FUN_0003cd9c(0,
                   "mDNS_RegisterInterface: Error! Tried to register a NetworkInterfaceInfo %#a with invalid mask %#a"
                   ,param_2 + 0x561,param_2 + 0x566);
      return 0xfffefff3;
    }
  }
  else if ((param_2[0x566] != 6) ||
          (((param_2[0x567] == 0 && param_2[0x568] == 0) && param_2[0x569] == 0) &&
           param_2[0x56a] == 0)) goto LAB_00022468;
  FUN_00033258(param_1,"mDNS_RegisterInterface");
  *(undefined1 *)(param_2 + 1) = 1;
  if (param_2[0x561] == 4) {
    uVar6 = 0;
    if (*(char *)((int)param_2 + 0x15f3) != '\0') {
      uVar6 = 1;
    }
  }
  else {
    uVar6 = 0;
  }
  *(undefined1 *)((int)param_2 + 5) = uVar6;
  if (param_2[0x561] == 6) {
    uVar6 = 0;
    if (*(char *)((int)param_2 + 0x15f3) != '\0') {
      uVar6 = 1;
    }
  }
  else {
    uVar6 = 0;
  }
  *(undefined1 *)((int)param_2 + 6) = uVar6;
  param_2[6] = 0xffffffff;
  param_2[0xb0] = 0xffffffff;
  bVar1 = true;
  param_2[0x2aa] = 0;
  param_2[0x15a] = 0xffffffff;
  param_2[0x2af] = 0;
  param_2[0x204] = 0xffffffff;
  param_2[0x2b4] = 0;
  param_2[699] = 0xffffffff;
  param_2[700] = *(undefined4 *)(param_1 + 0x234);
  for (; puVar4 = (undefined4 *)*piVar8, puVar4 != (undefined4 *)0x0; piVar8 = (int *)*piVar8) {
    if (puVar4 == param_2) {
      FUN_0003cd9c(0,
                   "mDNS_RegisterInterface: Error! Tried to register a NetworkInterfaceInfo that\'s already in the list"
                  );
      FUN_0003330c(param_1,"mDNS_RegisterInterface");
      return 0xfffefff5;
    }
    if (puVar4[0x560] == *piVar9) {
      *(undefined1 *)(param_2 + 1) = 0;
      iVar7 = param_2[0x561];
      if (iVar7 == *(int *)(*piVar8 + 0x1584)) {
        bVar1 = false;
      }
      if (iVar7 == 4) {
        if (*(char *)((int)param_2 + 0x15f3) == '\0') goto LAB_000224e0;
        *(undefined1 *)(*piVar8 + 5) = 1;
      }
      if ((param_2[0x561] == 6) && (*(char *)((int)param_2 + 0x15f3) != '\0')) {
        *(undefined1 *)(*piVar8 + 6) = 1;
      }
    }
LAB_000224e0:
  }
  *param_2 = 0;
  *piVar8 = (int)param_2;
  if (*(char *)((int)param_2 + 0x15f2) != '\0') {
    FUN_000196e8(param_1,param_2);
  }
  if (DAT_0007ad18 != 0) {
    pcVar5 = "not represented in list; marking active and retriggering queries";
    if (*(char *)(param_2 + 1) == '\0') {
      pcVar5 = "already represented in list; marking inactive for now";
    }
    FUN_0003cd9c(3,"mDNS_RegisterInterface: InterfaceID %d %s (%#a) %s",*piVar9,
                 (int)param_2 + 0x15b2,param_2 + 0x561,pcVar5);
  }
  if (*(char *)(param_2 + 0x57d) != '\0') {
    FUN_00022238(param_1,param_2);
  }
  if ((*(char *)((int)param_2 + 0x15f3) == '\0') || ((!bVar1 && (*(char *)(param_2 + 1) == '\0'))))
  goto LAB_0002242a;
  if (param_3 == 0) {
    uVar10 = 4;
    iVar7 = DAT_0006414c / 2;
  }
  else {
    iVar7 = DAT_0006414c * 5;
    uVar10 = 1;
  }
  if (*(int *)(param_1 + 0x244) == 0) {
    *(int *)(param_1 + 0x244) = (DAT_0006414c + 5) / 6 + *(int *)(param_1 + 0x234);
  }
  if (param_3 != 0) {
    FUN_0003cd9c(0,"mDNS_RegisterInterface: Frequent transitions for interface %s (%#a)",
                 (int)param_2 + 0x15b2,param_2 + 0x561);
    *(int *)(param_1 + 0x39d4) = *(int *)(param_1 + 0x39d4) + 1;
  }
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"mDNS_RegisterInterface: %s (%#a) probedelay %d",(int)param_2 + 0x15b2,
                 param_2 + 0x561,iVar7);
  }
  iVar7 = *(int *)(param_1 + 0x234) + iVar7;
  if (*(int *)(param_1 + 0x2184) == 0) {
LAB_0002257e:
    if (iVar7 == 0) {
      iVar7 = 1;
    }
    *(int *)(param_1 + 0x2184) = iVar7;
  }
  else {
    iVar2 = iVar7;
    if (iVar7 == 0) {
      iVar2 = 1;
    }
    if (*(int *)(param_1 + 0x2184) - iVar2 < 0) goto LAB_0002257e;
  }
  iVar7 = DAT_0006414c * 0x3c + *(int *)(param_1 + 0x234);
  if (iVar7 == 0) {
    iVar7 = 1;
  }
  *(int *)(param_1 + 0x280) = iVar7;
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"mDNS_RegisterInterface: Setting AnnounceOwner");
  }
  *(int *)(param_1 + 0x39d0) = *(int *)(param_1 + 0x39d0) + 1;
  for (piVar8 = *(int **)(param_1 + 0x2b4); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
    if ((*(short *)((int)piVar8 + 0x16e) == 0) && ((piVar8[0x54] == 0 || (piVar8[0x54] == *piVar9)))
       ) {
      if ((param_3 == 0) || ((piVar8[0xc] != *piVar9 && (*piVar9 != piVar8[0xd])))) {
        iVar7 = (DAT_0006414c + 2) / 3;
        local_2c = 0;
      }
      else {
        local_2c = DAT_0006414c * 5;
        iVar7 = ((DAT_0006414c + 2) / 3) * 9;
        if (DAT_0007ad18 != 0) {
          uVar3 = FUN_00033476(*(undefined2 *)(piVar8 + 0x9c),DAT_0006414c,
                               (DAT_0006414c + 2) * 0x55555556);
          FUN_0003cd9c(3,"No cache records expired for %##s (%s); okay to delay questions a little",
                       piVar8 + 0x5c,uVar3);
        }
      }
      if ((piVar8[4] == 0) || (iVar7 < piVar8[4])) {
        piVar8[4] = iVar7;
        piVar8[0x2c] = 2;
      }
      piVar8[3] = (*(int *)(param_1 + 0x234) - piVar8[4]) + local_2c;
      piVar8[7] = 0;
      FUN_0003d996(piVar8 + 0x11,piVar8 + 0x5c);
      FUN_0001584c(param_1,piVar8);
    }
  }
  for (piVar8 = *(int **)(param_1 + 0x2164); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
    if ((piVar8[7] == 0) || (piVar8[7] == *piVar9)) {
      FUN_0003d996(piVar8 + 0xb,piVar8[8]);
      FUN_00017984(param_1,piVar8,uVar10);
    }
  }
LAB_0002242a:
  FUN_0001b75c(param_1);
  FUN_00017e18(param_1);
  FUN_0003330c(param_1,"mDNS_RegisterInterface");
  return 0;
}
