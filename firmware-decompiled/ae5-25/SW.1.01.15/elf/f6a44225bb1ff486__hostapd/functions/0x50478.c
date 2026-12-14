// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004a10c、FUN_00057c8c、FUN_00053348、FUN_0004a924、FUN_000337a0，使用字符串 "nl80211: interface %s in phy %s"，并访问全局量 LAB_000471a6_1，根据条件分支处理。
// 名称：FUN_00050478
// 地址：0x50478
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00050478(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *__ptr;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *__ifname;
  undefined8 uVar11;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  undefined4 uStack_24;

  piVar9 = (int *)param_1[199];
  __ifname = piVar9 + 6;
  uVar2 = if_nametoindex((char *)__ifname);
  iVar7 = *param_1;
  uVar8 = *(uint *)(iVar7 + 0x18);
  uVar11 = *(undefined8 *)(iVar7 + 0x10);
  param_1[0x11] = uVar2;
  *(undefined8 *)(piVar9 + 4) = uVar11;
  *(byte *)((int)piVar9 + 0x39) = *(byte *)((int)piVar9 + 0x39) & 0xdf | (byte)((uVar8 & 1) << 5);
  uVar6 = *(uint *)(iVar7 + 0xc);
  piVar9[2] = uVar2;
  if (uVar2 == uVar6) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
    if (uVar8 != 0) {
      iVar3 = 1;
    }
  }
  piVar9[0x13] = iVar3;
  *(undefined4 *)(iVar7 + 0x18) = 0;
  if ((iVar3 == 0) && (iVar7 = FUN_0004a10c(piVar9), iVar7 == 3)) {
    *(byte *)((int)piVar9 + 0x39) = *(byte *)((int)piVar9 + 0x39) | 0x80;
  }
  if (((param_3 != 0) && (iVar7 = FUN_0004a10c(piVar9), iVar7 != 10)) &&
     (iVar7 = FUN_00057c8c(*(undefined4 *)(*param_1 + 0x30),__ifname), 0 < iVar7)) {
    *(byte *)((int)param_1 + 0x23d) = *(byte *)((int)param_1 + 0x23d) | 0x20;
  }
  iVar7 = FUN_00053348(param_1);
  if (((iVar7 == 0) && ((param_4 == 0 || (iVar7 = FUN_0004a924(piVar9,param_4), -1 < iVar7)))) &&
     ((FUN_000337a0(2,"nl80211: interface %s in phy %s",__ifname,param_1 + 5), param_2 == 0 ||
      ((iVar7 = FUN_00057bb0(*(undefined4 *)(*param_1 + 0x30),__ifname,0), iVar7 == 0 &&
       (iVar7 = FUN_00057d6c(*(undefined4 *)(*param_1 + 0x30),__ifname,param_2), iVar7 == 0)))))) {
    if ((param_3 != 0) && (iVar7 = FUN_0004a10c(piVar9), iVar7 == 2)) {
      *(byte *)((int)param_1 + 0x23d) = *(byte *)((int)param_1 + 0x23d) | 0x10;
    }
    if (((int)((uint)*(byte *)((int)param_1 + 0x23d) << 0x1c) < 0) ||
       (*(char *)((int)piVar9 + 0x39) < '\0')) {
      iVar7 = 3;
    }
    else if ((piVar9[0x13] == 0) && (iVar7 = FUN_0004a10c(piVar9), iVar7 != 7)) {
      iVar7 = 2;
    }
    else {
      iVar7 = FUN_0004a10c(piVar9);
    }
    iVar3 = FUN_0004fa80(piVar9,iVar7);
    if (iVar3 < 0) {
      FUN_000337a0(5,"nl80211: Could not configure driver mode");
      return -1;
    }
    if (iVar7 == 10) {
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_30 = 0;
      local_28 = (int)piVar9 + 0x3b;
      iVar3 = FUN_0004a0bc(piVar9,0,5);
      if (iVar3 != 0) {
        FUN_0004971e(*piVar9,iVar3,&LAB_000471a6_1,&local_30,0,0);
      }
    }
    if ((param_1[0x15] == 0) && (__ptr = (int *)FUN_000342d6(0x1c), __ptr != (int *)0x0)) {
      iVar3 = param_1[0x89];
      *__ptr = (int)param_1;
      if (iVar3 == 10) {
        for (piVar10 = (int *)((int *)*param_1)[1]; (int *)*param_1 != piVar10 + -1;
            piVar10 = (int *)*piVar10) {
          if (((param_1 != piVar10 + -1) && (param_1[0xd] == piVar10[0xc])) && (piVar10[0x14] != 0))
          {
            FUN_000337a0(2,"nl80211: Use (%s) to initialize P2P Device rfkill",piVar10[0xc6] + 0x18)
            ;
            iVar3 = piVar10[0xc6];
            goto LAB_0005067e;
          }
        }
      }
      else {
        iVar3 = param_1[199];
LAB_0005067e:
        FUN_000342de(__ptr + 1,iVar3 + 0x18,0x10);
      }
      __ptr[5] = 0x483d1;
      __ptr[6] = (int)&LAB_0004a2e0_1;
      iVar3 = FUN_000577c4(__ptr);
      param_1[0x15] = iVar3;
      if (iVar3 == 0) {
        FUN_000337a0(2,"nl80211: RFKILL status not available");
        free(__ptr);
      }
    }
    iVar3 = FUN_00057988(param_1[0x15]);
    if (iVar3 == 0) {
      iVar3 = FUN_0004a220(piVar9,1);
      if (iVar3 != 0) {
        FUN_000337a0(5,"nl80211: Could not set interface \'%s\' UP",__ifname);
        return iVar3;
      }
      bVar1 = false;
      if (iVar7 - 8U < 2) {
        FUN_0004986e(*piVar9,*(undefined4 *)(*piVar9 + 0x44),1);
      }
      else if (iVar7 == 10) {
        return 0;
      }
    }
    else {
      bVar1 = true;
      FUN_000337a0(2,"nl80211: Could not yet enable interface \'%s\' due to rfkill",__ifname);
      if (iVar7 != 10) {
        param_1[0x13] = 1;
      }
    }
    if ((int)((uint)*(byte *)((int)param_1 + 0x23d) << 0x1c) < 0) {
      if (iVar7 == 10) goto LAB_000506fa;
    }
    else {
      if (iVar7 == 10) goto LAB_000506fa;
      FUN_00057610(*(undefined4 *)(*param_1 + 0x1c),param_1[0x11],1,5);
    }
    iVar7 = FUN_00057cf8(*(undefined4 *)(*param_1 + 0x30),__ifname,(int *)((int)piVar9 + 0x3b));
    if (iVar7 == 0) {
      param_1[0xe] = *(int *)((int)piVar9 + 0x3b);
      *(undefined2 *)(param_1 + 0xf) = *(undefined2 *)((int)piVar9 + 0x3f);
LAB_000506fa:
      if (bVar1) {
        FUN_0003247e(0,0,&LAB_000475b0_1,param_1,param_1[0x10]);
      }
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x23e) << 0x1f)) {
        return 0;
      }
      iVar7 = FUN_0004b368(param_1,0,0x67);
      if (((iVar7 == 0) || (iVar3 = nla_put_u32(iVar7,0xc3,0x1374), iVar3 != 0)) ||
         ((iVar3 = nla_put_u32(iVar7,0xc4,1), iVar3 != 0 ||
          ((iVar3 = nla_nest_start(iVar7,0xc5), iVar3 == 0 ||
           (iVar4 = nla_put_u32(iVar7,8,0x7b), iVar4 != 0)))))) {
        nlmsg_free(iVar7);
        return 0;
      }
      nla_nest_end(iVar7,iVar3);
      iVar7 = FUN_0004971e(param_1,iVar7,&LAB_000474bc_1,param_1,0,0);
      pcVar5 = strerror(-iVar7);
      FUN_000337a0(2,"nl80211: QCA vendor test command returned %d (%s)",iVar7,pcVar5);
      return 0;
    }
  }
  return -1;
}
