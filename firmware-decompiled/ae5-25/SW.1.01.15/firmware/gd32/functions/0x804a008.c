// 功能：融合多组三轴输入，计算姿态角与归一化结果，调用 0x8049afc 和 0x8049c40 更新中间状态。
// 名称：FUN_0804a008
// 地址：0x804a008
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804a008(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  undefined4 *puVar25;
  undefined4 uVar26;
  undefined4 *puVar27;
  undefined8 uVar28;
  undefined4 local_68;
  undefined4 local_58;
  undefined4 local_40 [7];

  uVar17 = *param_3;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  uVar22 = param_1[1];
  uVar20 = param_1[2];
  uVar2 = FUN_08010b18(*param_1,*param_1);
  uVar22 = FUN_08010b18(uVar22,uVar22);
  uVar2 = FUN_08010908(uVar2,uVar22);
  uVar22 = FUN_08010b18(uVar20,uVar20);
  FUN_08010908(uVar2,uVar22);
  uVar2 = FUN_0804cc10();
  uVar24 = *param_1;
  uVar22 = FUN_08010c80(uVar24,uVar2);
  uVar20 = FUN_08010c80(param_1[1],uVar2);
  uVar26 = param_1[2];
  uVar2 = FUN_08010c80(uVar26,uVar2);
  iVar3 = thunk_FUN_0804cef0(uVar24,uVar26);
  uVar22 = FUN_08010b18(uVar22,uVar22);
  uVar24 = FUN_08010b18(uVar20,uVar20);
  uVar22 = FUN_08010908(uVar22,uVar24);
  uVar2 = FUN_08010b18(uVar2,uVar2);
  FUN_08010908(uVar22,uVar2);
  uVar2 = FUN_0804cc10();
  FUN_08010c80(uVar20,uVar2);
  uVar2 = FUN_0804cbbc();
  if (DAT_2000e896 == '\0') {
    if (DAT_2000e895 != '\0') {
      return;
    }
    (*_DAT_2000e898)(0,&DAT_2000e895,1);
    if (DAT_2000e895 != '\x05') {
      if (DAT_2000e895 != '\0') {
        return;
      }
      (*_DAT_2000e898)(0,&DAT_2000e895,1);
      if (DAT_2000e895 != '\x05') {
        return;
      }
    }
    DAT_2000e896 = 1;
    return;
  }
  puVar19 = param_2 + -1;
  puVar23 = param_1 + -1;
  puVar21 = local_40 + 3;
  puVar25 = local_40;
  puVar27 = (undefined4 *)&DAT_2000e87c;
  do {
    puVar19 = puVar19 + 1;
    uVar22 = FUN_08010904(*puVar19,*puVar27);
    *puVar25 = uVar22;
    puVar23 = puVar23 + 1;
    *puVar21 = *puVar23;
    puVar21 = puVar21 + 1;
    puVar25 = puVar25 + 1;
    puVar27 = puVar27 + 1;
  } while (puVar19 != param_2 + 2);
  uVar28 = FUN_080106ac(uVar17);
  uVar22 = (undefined4)((ulonglong)uVar28 >> 0x20);
  iVar4 = FUN_08010858((int)uVar28,uVar22,0x9999999a,0x3fc99999);
  if (iVar4 == 0) {
    iVar4 = FUN_08010e54(uVar17,0);
    if (iVar4 == 0) {
      iVar4 = FUN_08010858((int)uVar28,uVar22,0x9999999a,0x3fb99999);
      if (iVar4 == 0) {
        local_58 = FUN_08010b18(uVar17,0x3f000000);
      }
      else {
        local_58 = 0x3c23d70a;
        uVar17 = 0x3ca3d70a;
      }
    }
    else {
      local_58 = 0x3c23d70a;
      uVar17 = 0x3ca3d70a;
    }
    uVar20 = local_40[5];
    uVar22 = local_40[4];
    if (DAT_2000e83a != '\0') {
      uVar24 = FUN_08010b18(local_40[3],local_40[3]);
      uVar22 = FUN_08010b18(uVar22,uVar22);
      uVar22 = FUN_08010908(uVar24,uVar22);
      uVar20 = FUN_08010b18(uVar20,uVar20);
      FUN_08010908(uVar22,uVar20);
      uVar22 = FUN_0804cc10();
      iVar4 = FUN_08010e90(uVar22,0x3f7b0cdd);
      if (iVar4 == 0) {
        uVar20 = 0;
        uVar22 = 0;
        local_68 = 0;
      }
      else {
        uVar26 = FUN_08010c80(local_40[3],uVar22);
        local_40[3] = uVar26;
        uVar7 = FUN_08010c80(local_40[4],uVar22);
        local_40[4] = uVar7;
        uVar8 = FUN_08010c80(local_40[5],uVar22);
        uVar22 = _DAT_200005f4;
        uVar24 = _DAT_200005f0;
        local_40[5] = uVar8;
        uVar20 = FUN_08010b18(uVar7,_DAT_200005f4);
        uVar9 = FUN_08010b18(uVar8,uVar24);
        local_68 = FUN_08010904(uVar20,uVar9);
        uVar20 = _DAT_200005ec;
        uVar8 = FUN_08010b18(uVar8,_DAT_200005ec);
        uVar22 = FUN_08010b18(uVar26,uVar22);
        uVar22 = FUN_08010904(uVar8,uVar22);
        uVar24 = FUN_08010b18(uVar26,uVar24);
        uVar20 = FUN_08010b18(uVar7,uVar20);
        uVar20 = FUN_08010904(uVar24,uVar20);
      }
      uVar24 = _DAT_200005c8;
      uVar26 = FUN_08010b18(_DAT_200005c8,local_68);
      uVar26 = FUN_08010b18(uVar26,uVar17);
      uVar26 = FUN_08010908(uVar26,_DAT_2000e83c);
      _DAT_2000e83c = uVar26;
      uVar7 = FUN_08010b18(uVar24,uVar22);
      uVar7 = FUN_08010b18(uVar7,uVar17);
      uVar7 = FUN_08010908(uVar7,_DAT_2000e840);
      _DAT_2000e840 = uVar7;
      uVar20 = FUN_08010b18(uVar24,uVar20);
      uVar20 = FUN_08010b18(uVar20,uVar17);
      _DAT_2000e844 = FUN_08010908(uVar20,_DAT_2000e844);
      uVar20 = local_40[0];
      iVar4 = _DAT_2000060c;
      iVar18 = _DAT_2000060c + -0x80000000;
      iVar6 = FUN_08010e90(local_40[0],iVar18);
      if ((iVar6 != 0) && (iVar6 = FUN_08010e54(uVar20,iVar4), iVar6 != 0)) {
        local_40[0] = 0;
      }
      uVar20 = local_40[1];
      iVar6 = FUN_08010e54(iVar18,local_40[1]);
      if ((iVar6 != 0) && (iVar6 = FUN_08010e90(iVar4,uVar20), iVar6 != 0)) {
        local_40[1] = 0;
      }
      uVar20 = local_40[2];
      iVar6 = FUN_08010e54(iVar18,local_40[2]);
      if ((iVar6 != 0) && (iVar4 = FUN_08010e90(iVar4,uVar20), iVar4 != 0)) {
        local_40[2] = 0;
      }
      uVar20 = _DAT_200005cc;
      uVar24 = FUN_08010b18(_DAT_200005cc,local_68);
      uVar24 = FUN_08010908(uVar24,local_40[0]);
      uVar26 = FUN_08010908(uVar24,uVar26);
      uVar22 = FUN_08010b18(uVar20,uVar22);
      uVar22 = FUN_08010908(uVar22,local_40[1]);
      uVar7 = FUN_08010908(uVar22,uVar7);
      uVar17 = local_40[2];
      uVar24 = _DAT_2000e850;
      uVar20 = _DAT_2000e84c;
      iVar4 = _DAT_2000e848;
      uVar22 = _DAT_200005d0;
      uVar8 = FUN_08010b18(_DAT_2000e848 + -0x80000000,uVar26);
      uVar9 = FUN_08010b18(uVar7,uVar20);
      uVar8 = FUN_08010904(uVar8,uVar9);
      uVar9 = FUN_08010b18(uVar17,uVar24);
      uVar8 = FUN_08010904(uVar8,uVar9);
      uVar8 = FUN_08010b18(uVar8,local_58);
      uVar8 = FUN_08010908(uVar8,uVar22);
      _DAT_200005d0 = uVar8;
      uVar9 = FUN_08010b18(uVar26,uVar22);
      uVar10 = FUN_08010b18(uVar17,uVar20);
      uVar9 = FUN_08010908(uVar9,uVar10);
      uVar10 = FUN_08010b18(uVar7,uVar24);
      uVar9 = FUN_08010904(uVar9,uVar10);
      uVar9 = FUN_08010b18(uVar9,local_58);
      uVar9 = FUN_08010908(uVar9,iVar4);
      _DAT_2000e848 = uVar9;
      uVar10 = FUN_08010b18(uVar7,uVar22);
      uVar5 = FUN_08010b18(uVar17,iVar4);
      uVar10 = FUN_08010904(uVar10,uVar5);
      uVar5 = FUN_08010b18(uVar26,uVar24);
      uVar10 = FUN_08010908(uVar10,uVar5);
      uVar10 = FUN_08010b18(uVar10,local_58);
      uVar10 = FUN_08010908(uVar10,uVar20);
      _DAT_2000e84c = uVar10;
      uVar22 = FUN_08010b18(uVar17,uVar22);
      uVar17 = FUN_08010b18(uVar7,iVar4);
      uVar22 = FUN_08010908(uVar22,uVar17);
      uVar20 = FUN_08010b18(uVar26,uVar20);
      uVar22 = FUN_08010904(uVar22,uVar20);
      uVar22 = FUN_08010b18(uVar22,local_58);
      uVar22 = FUN_08010908(uVar22,uVar24);
      _DAT_2000e850 = uVar22;
      uVar20 = FUN_08010b18(uVar8,uVar8);
      uVar24 = FUN_08010b18(uVar9);
      uVar20 = FUN_08010908(uVar20,uVar24);
      uVar24 = FUN_08010b18(uVar10,uVar10);
      uVar20 = FUN_08010908(uVar20,uVar24);
      uVar22 = FUN_08010b18(uVar22,uVar22);
      FUN_08010908(uVar20,uVar22);
      uVar22 = FUN_0804cc10();
      _DAT_200005d0 = FUN_08010c80(_DAT_200005d0,uVar22);
      _DAT_2000e848 = FUN_08010c80(_DAT_2000e848,uVar22);
      _DAT_2000e84c = FUN_08010c80(_DAT_2000e84c,uVar22);
      _DAT_2000e850 = FUN_08010c80(_DAT_2000e850,uVar22);
      FUN_08049afc();
      uVar20 = local_40[4];
      uVar22 = local_40[3];
      uVar24 = FUN_08010b18(_DAT_200005f0,0x3f4ccccd);
      uVar17 = FUN_08010b18(uVar20,0x3e4ccccc);
      uVar17 = FUN_08010908(uVar24,uVar17);
      uVar24 = local_40[5];
      uVar26 = FUN_08010b18(_DAT_200005f4,0x3f4ccccd);
      uVar7 = FUN_08010b18(uVar24,0x3e4ccccc);
      uVar26 = FUN_08010908(uVar26,uVar7);
      uVar7 = FUN_08010b18(_DAT_200005ec,0x3f4ccccd);
      uVar8 = FUN_08010b18(uVar22,0x3e4ccccc);
      uVar7 = FUN_08010908(uVar7,uVar8);
      uVar22 = FUN_08010904(uVar22,uVar7);
      *param_6 = uVar22;
      uVar22 = FUN_08010904(uVar20,uVar17);
      param_6[1] = uVar22;
      uVar22 = FUN_08010904(uVar24,uVar26);
      param_6[2] = uVar22;
      goto LAB_0804a5cc;
    }
  }
  else {
    DAT_2000e83a = '\0';
  }
  FUN_08049c40(local_40 + 3);
LAB_0804a5cc:
  uVar22 = FUN_0804cbbc(_DAT_200005f0);
  iVar4 = thunk_FUN_0804cef0(_DAT_200005ec,_DAT_200005f4);
  uVar20 = thunk_FUN_0804cef0(_DAT_200005d8,_DAT_200005e4 + -0x80000000);
  FUN_08010904(uVar20,_DAT_2000e8a4);
  uVar20 = FUN_08049aa4();
  uVar2 = FUN_08010b18(uVar2,0x42652ee1);
  *param_4 = uVar2;
  uVar2 = FUN_08010b18(iVar3 + -0x80000000,0x42652ee1);
  param_4[1] = uVar2;
  uVar2 = FUN_08010b18(uVar20,0x42652ee1);
  iVar3 = FUN_08010e54(uVar2,0);
  if (iVar3 == 0) {
    param_4[2] = uVar2;
  }
  else {
    uVar2 = FUN_08010908(uVar2,0x43b40000);
    param_4[2] = uVar2;
  }
  iVar3 = FUN_0804ca9c(uVar22);
  iVar6 = FUN_0804cb00(uVar22);
  uVar2 = FUN_0804cb00(iVar4 + -0x80000000);
  uVar22 = FUN_0804ca9c(iVar4);
  uVar24 = FUN_0804cb00(uVar20);
  uVar20 = FUN_0804ca9c(uVar20);
  iVar4 = FUN_08010b18(uVar22,uVar20);
  uVar17 = FUN_08010b18(iVar6,uVar2);
  uVar26 = FUN_08010b18(iVar3 + -0x80000000,uVar24);
  uVar7 = FUN_08010b18(uVar17,uVar20);
  uVar26 = FUN_08010908(uVar26,uVar7);
  uVar7 = FUN_08010b18(iVar3,uVar2);
  uVar8 = FUN_08010b18(iVar6,uVar24);
  uVar9 = FUN_08010b18(uVar7,uVar20);
  uVar8 = FUN_08010908(uVar8,uVar9);
  uVar9 = FUN_08010b18(uVar22,uVar24);
  uVar10 = FUN_08010b18(iVar3,uVar20);
  uVar17 = FUN_08010b18(uVar17,uVar24);
  uVar17 = FUN_08010908(uVar10,uVar17);
  uVar20 = FUN_08010b18(iVar6 + -0x80000000,uVar20);
  uVar24 = FUN_08010b18(uVar7,uVar24);
  uVar20 = FUN_08010908(uVar20,uVar24);
  uVar24 = FUN_08010b18(iVar6,uVar22);
  uVar22 = FUN_08010b18(iVar3,uVar22);
  uVar7 = FUN_08010904(iVar4,uVar17);
  uVar7 = FUN_08010904(uVar7,uVar22);
  uVar7 = FUN_08010908(uVar7,0x3f800000);
  iVar3 = FUN_08010e54(uVar7,0);
  if (iVar3 != 0) {
    uVar7 = 0;
  }
  FUN_08010b18(uVar7,0x3e800000);
  uVar11 = FUN_0804cc10();
  uVar7 = FUN_08010904(uVar17,iVar4);
  uVar7 = FUN_08010904(uVar7,uVar22);
  uVar7 = FUN_08010908(uVar7,0x3f800000);
  iVar3 = FUN_08010e54(uVar7,0);
  if (iVar3 != 0) {
    uVar7 = 0;
  }
  FUN_08010b18(uVar7,0x3e800000);
  uVar12 = FUN_0804cc10();
  uVar7 = FUN_08010904(iVar4 + -0x80000000,uVar17);
  uVar7 = FUN_08010908(uVar7,uVar22);
  uVar7 = FUN_08010908(uVar7,0x3f800000);
  iVar3 = FUN_08010e54(uVar7,0);
  if (iVar3 != 0) {
    uVar7 = 0;
  }
  FUN_08010b18(uVar7,0x3e800000);
  uVar13 = FUN_0804cc10();
  uVar17 = FUN_08010908(iVar4,uVar17);
  uVar22 = FUN_08010908(uVar17,uVar22);
  uVar22 = FUN_08010908(uVar22,0x3f800000);
  iVar3 = FUN_08010e54(uVar22,0);
  if (iVar3 != 0) {
    uVar22 = 0;
  }
  FUN_08010b18(uVar22,0x3e800000);
  uVar22 = FUN_0804cc10();
  uVar14 = FUN_08010904(uVar24,uVar20);
  uVar15 = FUN_08010908(uVar8,uVar2);
  uVar16 = FUN_08010904(uVar9,uVar26);
  uVar2 = FUN_08010b18(uVar11,uVar11);
  uVar20 = FUN_08010b18(uVar12,uVar12);
  uVar2 = FUN_08010908(uVar2,uVar20);
  uVar20 = FUN_08010b18(uVar13,uVar13);
  uVar2 = FUN_08010908(uVar2,uVar20);
  uVar20 = FUN_08010b18(uVar22,uVar22);
  FUN_08010908(uVar2,uVar20);
  uVar2 = FUN_0804cc10();
  uVar20 = FUN_08010c80(uVar14 & 0x80000000 | uVar11 & 0x7fffffff,uVar2);
  *param_5 = uVar20;
  uVar20 = FUN_08010c80(uVar15 & 0x80000000 | uVar12 & 0x7fffffff,uVar2);
  param_5[1] = uVar20;
  uVar20 = FUN_08010c80(uVar16 & 0x80000000 | uVar13 & 0x7fffffff,uVar2);
  param_5[2] = uVar20;
  uVar2 = FUN_08010c80(uVar22,uVar2);
  param_5[3] = uVar2;
  uVar22 = param_1[1];
  uVar20 = param_1[2];
  uVar2 = FUN_08010b18(*param_1,*param_1);
  uVar22 = FUN_08010b18(uVar22,uVar22);
  uVar2 = FUN_08010908(uVar2,uVar22);
  uVar22 = FUN_08010b18(uVar20,uVar20);
  FUN_08010908(uVar2,uVar22);
  uVar2 = FUN_0804cc10();
  uVar20 = param_2[1];
  uVar24 = param_2[2];
  uVar22 = FUN_08010b18(*param_2,*param_2);
  uVar20 = FUN_08010b18(uVar20,uVar20);
  uVar22 = FUN_08010908(uVar22,uVar20);
  uVar20 = FUN_08010b18(uVar24,uVar24);
  FUN_08010908(uVar22,uVar20);
  uVar22 = FUN_0804cc10();
  uVar24 = 0;
  uVar20 = 0;
  puVar19 = (undefined4 *)&DAT_2000e810;
  puVar23 = (undefined4 *)&DAT_2000e854;
  do {
    puVar21 = puVar19 + 1;
    *puVar19 = puVar19[1];
    uVar20 = FUN_08010908(uVar20);
    *puVar23 = puVar23[1];
    uVar24 = FUN_08010908(uVar24);
    puVar19 = puVar21;
    puVar23 = puVar23 + 1;
  } while (puVar21 != (undefined4 *)&DAT_2000e834);
  _DAT_2000e834 = uVar2;
  uVar2 = FUN_08010908(uVar2,uVar20);
  uVar2 = FUN_08010c80(uVar2,0x41200000);
  _DAT_2000e878 = uVar22;
  uVar22 = FUN_08010908(uVar22,uVar24);
  uVar22 = FUN_08010c80(uVar22,0x41200000);
  uVar24 = 0;
  uVar20 = 0;
  puVar19 = (undefined4 *)&DAT_2000e810;
  puVar23 = (undefined4 *)&DAT_2000e854;
  do {
    puVar21 = puVar19 + 1;
    uVar17 = FUN_08010904(*puVar19,uVar2);
    uVar17 = FUN_08010b18(uVar17,uVar17);
    uVar20 = FUN_08010908(uVar20,uVar17);
    uVar17 = FUN_08010904(*puVar23,uVar22);
    uVar17 = FUN_08010b18(uVar17,uVar17);
    uVar24 = FUN_08010908(uVar24,uVar17);
    puVar19 = puVar21;
    puVar23 = puVar23 + 1;
  } while (puVar21 != (undefined4 *)&DAT_2000e838);
  FUN_08010c80(uVar20,0x41200000);
  uVar2 = FUN_0804cc10();
  FUN_08010c80(uVar24,0x41200000);
  uVar22 = FUN_0804cc10();
  iVar3 = FUN_08010e54(uVar2,0x3d23d70a);
  if ((iVar3 == 0) || (iVar3 = FUN_08010e54(uVar22,0x3c872b02), uVar1 = _DAT_2000e838, iVar3 == 0))
  {
    _DAT_2000e89c = 0;
    _DAT_2000e8a0 = 0;
    DAT_2000e894 = '\0';
    _DAT_2000e838 = 0;
  }
  else if (_DAT_2000e8a0 == 0) {
    if (_DAT_2000e89c < 0x1e) {
      _DAT_2000e89c = _DAT_2000e89c + 1;
    }
    else {
      _DAT_2000e89c = 0;
      _DAT_2000e8a0 = 1;
    }
  }
  else if (DAT_2000e894 != '\x01') {
    if (_DAT_2000e838 == 0) {
      _DAT_2000e888 = 0;
      _DAT_2000e88c = 0;
      _DAT_2000e890 = 0;
      _DAT_2000e838 = 1;
    }
    else if (_DAT_2000e838 < 0x1f) {
      _DAT_2000e888 = FUN_08010908(_DAT_2000e888,*param_2);
      _DAT_2000e88c = FUN_08010908(_DAT_2000e88c,param_2[1]);
      _DAT_2000e890 = FUN_08010908(_DAT_2000e890,param_2[2]);
      _DAT_2000e838 = uVar1 + 1;
    }
    else if (_DAT_2000e838 == 0x1f) {
      _DAT_2000e87c = FUN_08010c80(_DAT_2000e888,0x41f00000);
      _DAT_2000e880 = FUN_08010c80(_DAT_2000e88c,0x41f00000);
      _DAT_2000e884 = FUN_08010c80(_DAT_2000e890,0x41f00000);
      DAT_2000e894 = '\x01';
      _DAT_2000e838 = 0;
      _DAT_2000e83c = 0;
      _DAT_2000e840 = 0;
      _DAT_2000e844 = 0;
    }
  }
  return;
}
