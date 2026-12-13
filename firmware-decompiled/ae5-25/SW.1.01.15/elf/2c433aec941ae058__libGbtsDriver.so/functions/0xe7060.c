// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e7060
// 地址：0xe7060
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e7060(uint param_1,uint param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 *param_6)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  short sVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined2 local_50;
  ushort local_4c [2];
  ushort local_48 [2];
  uint local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  undefined4 *local_30;
  int local_2c;
  uint local_24;
  uint local_20;
  int local_1c;
  undefined4 local_18;

  local_54 = &DAT_00057a2c;
  local_58 = 0;
  iVar10 = *(int *)((param_2 & 0xff) * 0x28 + 0x260);
  local_24 = param_1;
  local_20 = param_2;
  local_1c = param_3;
  local_18 = param_4;
  if (iVar10 == 0) {
    FUN_00023344(0x921,0,2,&local_20,1);
    return;
  }
  if (LAB_0001ad5e == '\n') {
    local_24 = param_1 - 8 & 0xffff;
  }
  if ((param_2 & 0xff) == 0) {
    puVar12 = (undefined4 *)0x1b530;
    puVar13 = (undefined4 *)&LAB_0001ad30;
  }
  else {
    puVar12 = &DAT_00057a70;
    puVar13 = &DAT_00057a38;
  }
  if ((&DAT_00058622)[(uint)*(byte *)(iVar10 + 0x1f2) * 0x50] != '\0') {
    uVar6 = (*(code *)0x69666f72)();
    iVar10 = *(int *)((local_20 & 0xff) * 0x28 + 0x260);
    *(undefined4 *)(&DAT_000585e4 + (uint)*(byte *)(iVar10 + 0x1f2) * 0x50) = uVar6;
    *(undefined4 *)(&DAT_000585f8 + (uint)*(byte *)(iVar10 + 0x1f2) * 0x50) = uVar6;
    uVar7 = (_DAT_000035c0 & 0x1ff) >> 3;
    local_5c = CONCAT31(local_5c._1_3_,(char)uVar7);
    if (((uVar7 != 0x3f) && (uVar7 != 0)) && (uVar7 != 1)) {
      if (uVar7 == 2) {
        if (LAB_0001ad5e != '\0') goto LAB_000e7166;
      }
      else if (uVar7 == 3) {
        if (LAB_0001ad5e != '\x02') goto LAB_000e7166;
      }
      else if (uVar7 == 4) {
        if (LAB_0001ad5e != '\b') goto LAB_000e7166;
      }
      else if (uVar7 == 5) {
        if (LAB_0001ad5e != '\t') goto LAB_000e7166;
      }
      else if (uVar7 == 6) {
        if (LAB_0001ad5e != '\n') goto LAB_000e7166;
      }
      else if (uVar7 == 8) {
        if (LAB_0001ad5e != '\x04') goto LAB_000e7166;
      }
      else if ((uVar7 != 9) || (LAB_0001ad5e != '\v')) {
LAB_000e7166:
        FUN_00023344(0x914,0,1,&local_5c,1);
      }
    }
    (&DAT_00058622)[(uint)*(byte *)(*(int *)((local_20 & 0xff) * 0x28 + 0x260) + 0x1f2) * 0x50] = 0;
    iVar10 = (*(code *)0x69666f72)();
    DAT_00058fac = iVar10 + 0xa0U & 0xfffffff;
  }
  puVar12[9] = puVar13[10];
  local_30 = puVar12 + 6;
  (*(code *)0x12)(local_30,&local_40,local_4c,&local_34,local_48);
  local_38 = (uint)local_4c[0] + (uint)local_48[0];
  if ((*(short *)(puVar12 + 0xd) != 0) && (*(char *)((int)puVar12 + 0x3d) == '\0')) {
    puVar12[8] = puVar13[9];
    *(undefined2 *)(puVar12 + 0xd) = 0;
    *(undefined1 *)(puVar12 + 5) = 0;
  }
  if (*(short *)((int)puVar13 + 0x32) == 0) {
    uVar6 = (*(code *)0x52767244)();
    uVar8 = (*(code *)0x74726155)();
    uVar4 = thunk_EXT_FUN_100b854e(uVar8,uVar6);
    *(undefined2 *)((int)puVar13 + 0x32) = uVar4;
  }
  if (local_1c == 0) {
    local_50 = (ushort)local_24;
  }
  else {
    local_50 = (ushort)(local_24 >> 1);
  }
  local_44 = (uint)local_50;
  local_3c = local_44;
  if ((*(short *)(puVar12 + 0xd) == 0) ||
     ((iVar10 = FUN_000e6df4(puVar12,puVar13,local_38 & 0xffff,local_44,0), iVar10 != 0 &&
      (*(short *)(puVar12 + 0xd) == 0)))) {
    local_3c = *(ushort *)((int)puVar12 + 0x3e) + local_3c;
  }
  if ((local_38 < local_3c) || (local_40 == 0)) {
    puVar13[3] = puVar13[3] + 1;
    (&DAT_000572ec)[local_20 & 0xff] = 1;
    puVar13[6] = puVar13[6] + (uint)*(ushort *)((int)puVar13 + 0x32);
    if (param_5 != 0) {
      uVar6 = FUN_000e6e8c(1,*(undefined4 *)((local_20 & 0xff) * 0x28 + 0x260),local_54 + 1);
      *local_54 = uVar6;
      if (LAB_0001ad5e == '\n') {
        (*(code *)0x6c657665)(8);
      }
    }
    if (param_6 != (undefined4 *)0x0) {
      (*(code *)0x6c657665)(local_24);
    }
    iVar10 = (uint)*(byte *)(*(int *)((local_20 & 0xff) * 0x28 + 0x260) + 0x1f2) * 0x50;
    *(uint *)(&DAT_000585e8 + iVar10) = *(int *)(&DAT_000585e8 + iVar10) + (uint)DAT_000572ea;
    if (LAB_0001ad5e == '\n') {
      FUN_000e678e();
    }
    iVar10 = (*(code *)0x69666f72)();
    iVar11 = *(int *)((local_20 & 0xff) * 0x28 + 0x260);
    if ((iVar10 - *(int *)(&DAT_000585e4 + (uint)*(byte *)(iVar11 + 0x1f2) * 0x50) & 0xfffffffU) <
        0xc80) {
      return;
    }
    goto LAB_000e7784;
  }
  if (*(short *)(puVar12 + 0xd) == 0) {
    *(undefined1 *)((int)puVar12 + 0x3d) = 0;
    iVar10 = *(int *)((local_20 & 0xff) * 0x28 + 0x260);
    if (((iVar10 != 0) && (bVar1 = *(byte *)(iVar10 + 0x2b6), (int)((uint)bVar1 << 0x1e) < 0)) &&
       ((bVar1 & 1) != 0)) {
      *(char *)((int)puVar12 + 0x3d) = (char)(1 << (local_20 & 0xff));
    }
    if (LAB_0001ad5e == '\n') {
      local_58 = FUN_000e6976();
    }
    if (param_5 != 0) {
      uVar6 = FUN_000e6e8c(1,*(undefined4 *)((local_20 & 0xff) * 0x28 + 0x260),local_54 + 1);
      *local_54 = uVar6;
      if (LAB_0001ad5e == '\n') {
        (*(code *)0x6c657665)(8);
      }
    }
    puVar12[1] = local_54[1];
    uVar6 = 0;
    if (_LAB_0001e200 != (code *)0x0) {
      uVar6 = (*_LAB_0001e200)();
    }
    *(char *)((int)puVar12 + 10) = (char)((uint)uVar6 >> 0x18);
    *(char *)((int)puVar12 + 0xb) = (char)((uint)uVar6 >> 0x10);
    *(char *)(puVar12 + 3) = (char)((uint)uVar6 >> 8);
    *(char *)((int)puVar12 + 0xd) = (char)uVar6;
    if (LAB_0001ad5e == '\n') {
      uVar6 = local_58;
    }
    else {
      uVar6 = 0;
      if (_LAB_0001e1fc != (code *)0x0) {
        uVar6 = (*_LAB_0001e1fc)();
      }
    }
    *(char *)((int)puVar12 + 0xe) = (char)((uint)uVar6 >> 0x18);
    *(char *)((int)puVar12 + 0xf) = (char)((uint)uVar6 >> 0x10);
    *(char *)(puVar12 + 4) = (char)((uint)uVar6 >> 8);
    *(char *)((int)puVar12 + 0x11) = (char)uVar6;
    puVar12[10] = local_40;
    *(ushort *)(puVar12 + 0xc) = local_4c[0];
    puVar12[0xb] = local_34;
    *(ushort *)((int)puVar12 + 0x32) = local_48[0];
    *(short *)(puVar12 + 0xd) = *(short *)(puVar12 + 0xd) + *(short *)((int)puVar12 + 0x3e);
    FUN_000b0012(local_30);
    (*(code *)0x12)(local_30,&local_40,local_4c,&local_34,local_48);
LAB_000e748c:
    if (local_40 != 0) goto LAB_000e7492;
LAB_000e74ce:
    FUN_00023344(0x903,0,6,0,0);
  }
  else {
    if (param_5 != 0) {
      FUN_000e6e8c(0,0);
      if (LAB_0001ad5e == '\n') {
        (*(code *)0x6c657665)(8);
      }
      goto LAB_000e748c;
    }
LAB_000e7492:
    uVar7 = (uint)local_4c[0];
    local_2c = 0x17090;
    if (uVar7 < local_44) {
      if (local_34 == 0) goto LAB_000e74ce;
      if (local_1c == 0) {
        if ((_DAT_000035d6 & 0xff) == 0) {
          (*(code *)0x76724474)(local_40);
          (*(code *)0x76724474)(local_34,local_44 - local_4c[0] & 0xffff);
        }
        else {
          local_50 = FUN_000e631c(local_40,uVar7,local_34,local_44 - uVar7 & 0xffff);
        }
      }
      else {
        local_5c = local_44 - uVar7 & 0xffff;
        local_54 = param_6;
        local_58 = local_18;
        FUN_000efbc6(0,local_24,local_40,uVar7,local_34);
      }
      if ((int)((uint)*(ushort *)(local_2c + 0xc) << 0x19) < 0) {
        iVar10 = FUN_000ef19c(&DAT_00057304,&DAT_0005730a,&DAT_00057308);
        if (iVar10 == 1) {
          uVar7 = (uint)local_50;
          local_5c = uVar7 + 4;
          if (uVar7 + 0xfb1c < 0x6e) {
            DAT_00ed67f9 = DAT_000574f0;
            DAT_00ed67fa = 1;
            DAT_00ed67fb = (undefined1)local_50;
            DAT_00ed67fc = local_50._1_1_;
            thunk_EXT_FUN_100b83c8(0xed67fd,local_40,local_4c[0]);
            thunk_EXT_FUN_100b83c8(local_4c[0] + 0xed67fd,local_34,uVar7 - local_4c[0]);
            FUN_000b0012(0x902,1,1,0xec6ce1,local_5c & 0xffff);
            (*(code *)0x1b82)(0x73,0x20000);
          }
        }
        if (_DAT_000574f0 != 0xffff) goto LAB_000e767a;
LAB_000e767e:
        _DAT_000574f0 = 0;
      }
    }
    else {
      if (local_1c == 0) {
        if ((_DAT_000035d6 & 0xff) == 0) {
          (*(code *)0x76724474)(local_40,local_44);
        }
        else {
          local_50 = FUN_000e631c(local_40,local_44,0);
        }
      }
      else {
        local_5c = 0;
        local_54 = param_6;
        local_58 = local_18;
        FUN_000efbc6(0,local_24,local_40,local_44,0);
      }
      if ((int)((uint)*(ushort *)(local_2c + 0xc) << 0x19) < 0) {
        iVar10 = FUN_000ef19c(&DAT_00057304,&DAT_0005730a,&DAT_00057308);
        if (iVar10 == 1) {
          uVar7 = (uint)local_50;
          if (uVar7 + 0xfb1c < 0x6e) {
            DAT_00ed67f9 = DAT_000574f0;
            DAT_00ed67fa = 1;
            DAT_00ed67fb = (undefined1)local_50;
            DAT_00ed67fc = local_50._1_1_;
            thunk_EXT_FUN_100b83c8(0xed67fd,local_40,uVar7);
            FUN_000b0012(0x902,1,1,0xec6ce1,uVar7 + 4 & 0xffff);
            (*(code *)0x1b82)(0x73,0x20000);
          }
        }
        if (0xfffe < _DAT_000574f0) goto LAB_000e767e;
LAB_000e767a:
        _DAT_000574f0 = _DAT_000574f0 + 1;
      }
    }
    uVar3 = local_50;
    uVar7 = (uint)local_50;
    FUN_000b0012(local_30);
    uVar2 = *(ushort *)(puVar12 + 0xd);
    *(short *)(puVar12 + 0xd) = (short)(uVar2 + uVar7);
    if (*(char *)((int)puVar13 + 0x2e) == '\0') {
      *(char *)(puVar12 + 5) = *(char *)(puVar12 + 5) + '\x01';
    }
    if (((uVar2 + uVar7 & 0xffff) != 0) && (*(char *)((int)puVar12 + 0x3d) == '\0')) {
      puVar12[8] = puVar13[9];
      *(undefined2 *)(puVar12 + 0xd) = 0;
      *(undefined1 *)(puVar12 + 5) = 0;
    }
    if (((LAB_0001ad5e_1 == '\x01') && (uVar9 = local_20 & 0xff, (&DAT_000572ec)[uVar9] == '\x01'))
       && ((iVar10 = *(int *)(uVar9 * 0x28 + 0x260), iVar10 != 0 &&
           (((*(short *)(iVar10 + 0x222) == 0x4c && (*(char *)(iVar10 + 0x220) == '\x06')) &&
            (*(short *)(iVar10 + 0x224) == 3)))))) {
      *(short *)((int)puVar12 + 0x36) = *(short *)((int)puVar12 + 0x36) + 1;
      (&DAT_000572ec)[uVar9] = 0;
    }
    if (local_3c < local_38) {
      sVar5 = (short)local_38 - (short)local_3c;
    }
    else {
      sVar5 = 0;
    }
    FUN_000e6df4(puVar12,puVar13,sVar5,uVar7,0);
    puVar13[6] = puVar13[6] + (uint)*(ushort *)((int)puVar13 + 0x32);
    iVar10 = (uint)*(byte *)(*(int *)((local_20 & 0xff) * 0x28 + 0x260) + 0x1f2) * 0x50;
    *(uint *)(&DAT_000585e8 + iVar10) = *(int *)(&DAT_000585e8 + iVar10) + uVar7;
    DAT_000572ea = uVar3;
    if (LAB_0001ad5e == '\n') {
      FUN_000e678e();
    }
    iVar10 = (*(code *)0x69666f72)();
    iVar11 = *(int *)((local_20 & 0xff) * 0x28 + 0x260);
    if (0xc7f < (iVar10 - *(int *)(&DAT_000585e4 + (uint)*(byte *)(iVar11 + 0x1f2) * 0x50) &
                0xfffffffU)) {
LAB_000e7784:
      FUN_000e6f5a(iVar11);
      return;
    }
  }
  return;
}
