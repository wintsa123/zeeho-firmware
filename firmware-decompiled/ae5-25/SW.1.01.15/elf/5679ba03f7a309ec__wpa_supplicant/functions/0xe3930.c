// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000dd280、FUN_000eb0ec、FUN_000e67a8、FUN_000ddab8、FUN_000204c8，使用字符串 "nl80211: interface %s in phy %s"，并访问全局量 LAB_000da1f2_1，根据条件分支处理。
// 名称：FUN_000e3930
// 地址：0xe3930
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000e3930(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *__ptr;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *__ifname;
  undefined8 uVar9;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  undefined4 uStack_24;

  piVar7 = (int *)param_1[199];
  __ifname = piVar7 + 6;
  uVar2 = if_nametoindex((char *)__ifname);
  iVar5 = *param_1;
  uVar6 = *(uint *)(iVar5 + 0x18);
  uVar9 = *(undefined8 *)(iVar5 + 0x10);
  param_1[0x11] = uVar2;
  *(undefined8 *)(piVar7 + 4) = uVar9;
  *(byte *)((int)piVar7 + 0x39) = *(byte *)((int)piVar7 + 0x39) & 0xdf | (byte)((uVar6 & 1) << 5);
  uVar4 = *(uint *)(iVar5 + 0xc);
  piVar7[2] = uVar2;
  if (uVar2 == uVar4) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
    if (uVar6 != 0) {
      iVar3 = 1;
    }
  }
  piVar7[0x13] = iVar3;
  *(undefined4 *)(iVar5 + 0x18) = 0;
  if ((iVar3 == 0) && (iVar5 = FUN_000dd280(piVar7), iVar5 == 3)) {
    *(byte *)((int)piVar7 + 0x39) = *(byte *)((int)piVar7 + 0x39) | 0x80;
  }
  if (((param_3 != 0) && (iVar5 = FUN_000dd280(piVar7), iVar5 != 10)) &&
     (iVar5 = FUN_000eb0ec(*(undefined4 *)(*param_1 + 0x30),__ifname), 0 < iVar5)) {
    *(byte *)((int)param_1 + 0x23d) = *(byte *)((int)param_1 + 0x23d) | 0x20;
  }
  iVar5 = FUN_000e67a8(param_1);
  if (((iVar5 == 0) && ((param_4 == 0 || (iVar5 = FUN_000ddab8(piVar7,param_4), -1 < iVar5)))) &&
     ((FUN_000204c8(2,"nl80211: interface %s in phy %s",__ifname,param_1 + 5), param_2 == 0 ||
      ((iVar5 = FUN_000eb010(*(undefined4 *)(*param_1 + 0x30),__ifname,0), iVar5 == 0 &&
       (iVar5 = FUN_000eb1cc(*(undefined4 *)(*param_1 + 0x30),__ifname,param_2), iVar5 == 0)))))) {
    if ((param_3 != 0) && (iVar5 = FUN_000dd280(piVar7), iVar5 == 2)) {
      *(byte *)((int)param_1 + 0x23d) = *(byte *)((int)param_1 + 0x23d) | 0x10;
    }
    if (((int)((uint)*(byte *)((int)param_1 + 0x23d) << 0x1c) < 0) ||
       (*(char *)((int)piVar7 + 0x39) < '\0')) {
      iVar5 = 3;
    }
    else if ((piVar7[0x13] == 0) && (iVar5 = FUN_000dd280(piVar7), iVar5 != 7)) {
      iVar5 = 2;
    }
    else {
      iVar5 = FUN_000dd280(piVar7);
    }
    iVar3 = FUN_000e2f38(piVar7,iVar5);
    if (iVar3 < 0) {
      FUN_000204c8(5,"nl80211: Could not configure driver mode");
      return -1;
    }
    if (iVar5 == 10) {
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_30 = 0;
      local_28 = (int)piVar7 + 0x3b;
      iVar3 = FUN_000dd230(piVar7,0,5);
      if (iVar3 != 0) {
        FUN_000dc892(*piVar7,iVar3,&LAB_000da1f2_1,&local_30,0,0);
      }
    }
    if ((param_1[0x15] == 0) && (__ptr = (int *)FUN_000252ba(0x1c), __ptr != (int *)0x0)) {
      iVar3 = param_1[0x89];
      *__ptr = (int)param_1;
      if (iVar3 == 10) {
        for (piVar8 = (int *)((int *)*param_1)[1]; (int *)*param_1 != piVar8 + -1;
            piVar8 = (int *)*piVar8) {
          if (((param_1 != piVar8 + -1) && (param_1[0xd] == piVar8[0xc])) && (piVar8[0x14] != 0)) {
            FUN_000204c8(2,"nl80211: Use (%s) to initialize P2P Device rfkill",piVar8[0xc6] + 0x18);
            iVar3 = piVar8[0xc6];
            goto LAB_000e3b36;
          }
        }
      }
      else {
        iVar3 = param_1[199];
LAB_000e3b36:
        FUN_000252c2(__ptr + 1,iVar3 + 0x18,0x10);
      }
      __ptr[5] = 0xdb649;
      __ptr[6] = (int)&LAB_000dd454_1;
      iVar3 = FUN_000eac24(__ptr);
      param_1[0x15] = iVar3;
      if (iVar3 == 0) {
        FUN_000204c8(2,"nl80211: RFKILL status not available");
        free(__ptr);
      }
    }
    iVar3 = FUN_000eade8(param_1[0x15]);
    if (iVar3 == 0) {
      iVar3 = FUN_000dd394(piVar7,1);
      if (iVar3 != 0) {
        FUN_000204c8(5,"nl80211: Could not set interface \'%s\' UP",__ifname);
        return iVar3;
      }
      bVar1 = false;
      if (iVar5 - 8U < 2) {
        FUN_000dc9e2(*piVar7,*(undefined4 *)(*piVar7 + 0x44),1);
      }
      else if (iVar5 == 10) {
        return 0;
      }
    }
    else {
      bVar1 = true;
      FUN_000204c8(2,"nl80211: Could not yet enable interface \'%s\' due to rfkill",__ifname);
      if (iVar5 != 10) {
        param_1[0x13] = 1;
      }
    }
    if ((int)((uint)*(byte *)((int)param_1 + 0x23d) << 0x1c) < 0) {
      if (iVar5 == 10) goto LAB_000e3bb2;
    }
    else {
      if (iVar5 == 10) goto LAB_000e3bb2;
      FUN_000eaa70(*(undefined4 *)(*param_1 + 0x1c),param_1[0x11],1,5);
    }
    iVar5 = FUN_000eb158(*(undefined4 *)(*param_1 + 0x30),__ifname,(int *)((int)piVar7 + 0x3b));
    if (iVar5 == 0) {
      param_1[0xe] = *(int *)((int)piVar7 + 0x3b);
      *(undefined2 *)(param_1 + 0xf) = *(undefined2 *)((int)piVar7 + 0x3f);
LAB_000e3bb2:
      if (bVar1) {
        FUN_000256e6(0,0,&LAB_000da584_1,param_1,param_1[0x10]);
        return 0;
      }
      return 0;
    }
  }
  return -1;
}
