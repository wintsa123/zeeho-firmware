// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41533930、FUN_41530a3a、FUN_41530860、FUN_41531776、FUN_4152f22a，操作全局量 LAB_415357d2、LAB_415357f0，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41535686
// 地址：0x41535686
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

ushort * FUN_41535686(undefined4 *param_1,uint param_2,ushort *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  ushort uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  uint uVar16;
  byte *pbVar17;
  bool bVar18;
  ushort *local_50;
  undefined4 local_4c;
  int local_3c;
  undefined4 local_38;
  uint local_34;

  uVar14 = *param_1;
  if (0x20 < param_2) {
    if (param_2 == 0x70) {
      FUN_41533930(param_1,param_3 + 1,param_4);
      local_50 = param_3 + *param_3 + 0x7fffffff;
    }
    else {
      if (0x70 < param_2) {
        if (param_2 != 0x7c) {
          return param_3;
        }
        uVar16 = (uint)*param_3;
        if (uVar16 == 0) {
          return param_3 + 1;
        }
        FUN_41530a3a(uVar14,6,1,0,9,0);
        if (param_1[0x41] == 0) {
          FUN_41530a3a(uVar14,6,1,0,0x101,8);
          FUN_41530860(uVar14,0x1b,6,0,6,0,0x200,uVar16 << 1);
          uVar11 = FUN_41531776(uVar14,2,6,0,1,0);
          FUN_4152f22a(uVar14,param_4,uVar11);
        }
        else {
          FUN_41530a3a(uVar14,6,5,0,0x101,8);
          FUN_41530a3a(uVar14,6,3,0,0x200,uVar16);
          uVar11 = FUN_4152f1e0(uVar14);
          uVar2 = FUN_41531776(uVar14,5,6,0,5,0);
          FUN_4152f22a(uVar14,param_4,uVar2);
          FUN_41535224(param_1);
          FUN_41530860(uVar14,0x21b,3,0,3,0,0x200,1);
          uVar14 = FUN_415316a8(uVar14,1);
          FUN_4152e6c0(uVar14,uVar11);
        }
        FUN_41531d2c(param_1);
        return param_3 + 1;
      }
      if (1 < param_2 - 0x6e) {
        return param_3;
      }
      FUN_415323a2(param_1,param_4);
      FUN_41531ee2(param_1);
      iVar10 = FUN_41532116(param_1,param_3,param_2 == 0x6f,param_4);
      local_50 = param_3 + 0x10;
      if (iVar10 == 0) {
        iVar10 = FUN_41531776(uVar14,4,1,0,0x200,0xff);
        if (param_2 == 0x6e) {
          FUN_4152f22a(uVar14,param_4,iVar10);
          iVar10 = 0;
        }
        FUN_41530860(uVar14,0x1e,3,0,1,0,0x200,7);
        FUN_41530860(uVar14,0x22,1,0,1,0,0x200,3);
        FUN_41530a3a(uVar14,7,1,0,0x101,param_3);
        FUN_41530860(uVar14,0x21,3,0,0x200,1,3,0);
        FUN_41530860(uVar14,0x21e,0,0,1,0,3,0);
        uVar11 = FUN_415316a8(uVar14,0);
        FUN_4152f22a(uVar14,param_4,uVar11);
        if (iVar10 != 0) {
          uVar14 = FUN_4152f1e0(uVar14);
          FUN_4152e6c0(iVar10,uVar14);
        }
      }
    }
    goto switchD_415356a8_caseD_3;
  }
  if (param_2 == 0) {
    return param_3;
  }
  local_50 = param_3;
  switch(param_2) {
  case 1:
    FUN_41530a3a(uVar14,6,1,0,9,0);
    uVar11 = 8;
    goto LAB_415357d2;
  case 2:
    FUN_41530a3a(uVar14,6,1,0,9,0);
    uVar11 = 4;
LAB_415357d2:
    FUN_41530a3a(uVar14,6,1,0,0x101,uVar11);
    uVar11 = 6;
    uVar2 = 1;
LAB_415357f0:
    uVar11 = FUN_41531776(uVar14,1,uVar11,0,uVar2,0);
    goto LAB_415357f6;
  default:
    goto switchD_415356a8_caseD_3;
  case 4:
  case 5:
    uVar11 = FUN_415316a8(uVar14,0x17);
    FUN_4152f22a(uVar14,param_1 + 0x39,uVar11);
    bVar18 = param_2 == 4;
    break;
  case 6:
  case 7:
    puVar15 = param_1 + 0x1f;
    if (param_1[0x1f] == -2) {
      pbVar17 = (byte *)param_1[0x1e];
      uVar9 = (uint)*pbVar17;
      param_1[0x1f] = 0xffffffff;
      iVar10 = 1;
      uVar16 = uVar9 & 4;
      param_1[0x20] = (uVar9 & 7) >> 2;
      iVar8 = 0;
      do {
        if ((pbVar17[iVar10] & 4) != uVar16) {
          if (5 < iVar8) goto LAB_41535894;
          iVar3 = iVar8 + 2;
          uVar16 = uVar16 ^ 4;
          iVar8 = iVar8 + 1;
          puVar15[iVar3] = iVar10;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 0x100);
      if (uVar16 != 0) {
        if (5 < iVar8) goto LAB_41535894;
        iVar10 = iVar8 + 2;
        iVar8 = iVar8 + 1;
        puVar15[iVar10] = 0x100;
      }
      param_1[0x1f] = iVar8;
    }
LAB_41535894:
    FUN_415323a2(param_1,param_4);
    if (param_2 == 6) {
      param_1[0x20] = param_1[0x20] ^ 1;
    }
    iVar10 = FUN_41531f5e(param_1,puVar15,param_4,1);
    if (iVar10 == 0) {
      FUN_41534990(param_1);
      FUN_41530860(uVar14,0x21e,0,0,1,0,0x200,4);
      uVar11 = FUN_415316a8(uVar14,param_2 != 7);
      FUN_4152f22a(uVar14,param_4,uVar11);
    }
    if (param_2 == 6) {
      param_1[0x20] = param_1[0x20] ^ 1;
      return param_3;
    }
    return param_3;
  case 8:
  case 9:
    FUN_415323a2(param_1,param_4);
    FUN_41534990(param_1);
    FUN_41530860(uVar14,0x21e,0,0,1,0,0x200,1);
    iVar10 = param_2 - 9;
    goto LAB_4153593c;
  case 10:
  case 0xb:
    FUN_415323a2(param_1,param_4);
    FUN_41534990(param_1);
    FUN_41530860(uVar14,0x21e,0,0,1,0,0x200,0x10);
    iVar10 = param_2 - 0xb;
LAB_4153593c:
    bVar18 = false;
    if (iVar10 != 0) {
      bVar18 = true;
    }
    break;
  case 0xc:
    FUN_415323a2(param_1,param_4);
    FUN_41531ee2(param_1);
    iVar10 = param_1[0x1a];
    if ((iVar10 != 0) || ((int)param_1[0x1b] < 0x100)) {
      FUN_41534da4(param_1,iVar10,param_4,1);
      return param_3;
    }
    local_4c = FUN_41531776(uVar14,1,1,0,0x200,(param_1[0x1b] & 0xffff) >> 8);
    local_3c = iVar10;
    if (param_1[0x13] == 2) {
      FUN_415321a4(param_1,&local_3c);
    }
    else {
      uVar11 = FUN_41531776(uVar14,3,6,0,7,0);
      FUN_4152f22a(uVar14,&local_3c,uVar11);
    }
    FUN_41530a3a(uVar14,9,1,0,0x106,0);
    uVar11 = FUN_41531776(uVar14,0,1,0,0x200,*(undefined1 *)(param_1 + 0x1b));
    FUN_4152f22a(uVar14,param_4,uVar11);
    iVar10 = local_3c;
    uVar11 = FUN_4152f1e0(uVar14);
    FUN_4152e6d4(iVar10,uVar11);
    goto LAB_41535a26;
  case 0xd:
    FUN_415323a2(param_1,param_4);
    if (param_1[0x41] == 0) goto LAB_41535b1c;
    FUN_41530a3a(uVar14,9,1,0,0x106,0);
    FUN_41530860(uVar14,0x19,6,0,6,0,0x200,2);
    local_4c = FUN_41531776(uVar14,2,1,0,0x200,0xd800);
    FUN_41530860(uVar14,0x1e,1,0,1,0,0x200,0xfc00);
    FUN_41530860(uVar14,0x21b,0,0,1,0,0x200,0xd800);
    FUN_415337c2(uVar14,6,1,0,0);
    FUN_41530860(uVar14,0x21,1,0,1,0,0x200,1);
    FUN_41530860(uVar14,0x19,6,0,6,0,1,0);
    goto LAB_41535a26;
  case 0xe:
    FUN_415323a2(param_1,param_4);
LAB_41535b1c:
    FUN_41530860(uVar14,0x19,6,0,6,0,0x200,2);
    return param_3;
  case 0xf:
  case 0x10:
    if (param_2 == 0xf) {
      uVar12 = 4;
    }
    else {
      uVar12 = 3;
    }
    local_3c = (uint)uVar12 << 0x10;
    local_34 = local_34 & 0xffff0000;
    local_38 = *(undefined4 *)param_3;
    FUN_41533930(param_1,&local_3c,param_4);
    local_50 = param_3 + 2;
    goto switchD_415356a8_caseD_3;
  case 0x11:
    FUN_415323a2(param_1,param_4);
    FUN_41531ee2(param_1);
    uVar11 = FUN_41531776(uVar14,1,1,0,0x200,0xd);
    local_3c = 0;
    if (param_1[0x13] == 2) {
      FUN_415321a4(param_1,&local_3c);
    }
    else {
      uVar2 = FUN_41531776(uVar14,3,6,0,7,0);
      FUN_4152f22a(uVar14,&local_3c,uVar2);
    }
    FUN_41530a3a(uVar14,9,1,0,0x106,0);
    uVar2 = FUN_41531776(uVar14,1,1,0,0x200,10);
    FUN_41530860(uVar14,0x19,6,0,6,0,0x200,2);
    local_4c = FUN_415316a8(uVar14,0x16);
    uVar4 = FUN_4152f1e0(uVar14);
    FUN_4152e6c0(uVar11,uVar4);
    FUN_41534da4(param_1,param_1[0x1c],param_4,0);
    iVar10 = local_3c;
    uVar11 = FUN_4152f1e0(uVar14);
    FUN_4152e6d4(iVar10,uVar11);
    uVar11 = FUN_4152f1e0(uVar14);
    FUN_4152e6c0(uVar2,uVar11);
LAB_41535a26:
    uVar14 = FUN_4152f1e0(uVar14);
LAB_41535a30:
    FUN_4152e6c0(local_4c,uVar14);
    return param_3;
  case 0x12:
  case 0x13:
    FUN_415323a2(param_1,param_4);
    FUN_41531ee2(param_1);
    uVar11 = FUN_415316a8(uVar14,0x17);
    FUN_4152f22a(uVar14,param_1 + 0x3b,uVar11);
    bVar18 = param_2 == 0x12;
    break;
  case 0x14:
  case 0x15:
    FUN_415323a2(param_1,param_4);
    FUN_41531ee2(param_1);
    uVar11 = FUN_415316a8(uVar14,0x17);
    FUN_4152f22a(uVar14,param_1 + 0x3c,uVar11);
    bVar18 = param_2 == 0x14;
    break;
  case 0x16:
    FUN_415323a2(param_1,param_4);
    FUN_41531ee2(param_1);
    uVar11 = FUN_415316a8(uVar14,0x17);
    FUN_4152f22a(uVar14,param_1 + 0x44,uVar11);
    FUN_41530a3a(uVar14,6,1,0,0x200,&DAT_4165fbb2);
    FUN_41530a3a(uVar14,6,0x10b,0,2,0);
    FUN_41530a3a(uVar14,7,2,0,0x131,3);
    uVar11 = FUN_4152f1e0(uVar14);
    uVar2 = FUN_41531776(uVar14,3,6,0,7,0);
    FUN_41530a3a(uVar14,6,5,0,6,0);
    FUN_41531ee2(param_1);
    uVar4 = FUN_415316a8(uVar14,0x17);
    FUN_4152f22a(uVar14,param_1 + 0x44,uVar4);
    FUN_41530a3a(uVar14,6,1,0,0x200,&DAT_4165fbb2);
    FUN_41530a3a(uVar14,7,3,0,0x131,3);
    FUN_41530860(uVar14,0x21,2,0,2,0,0x200,2);
    FUN_41530a3a(uVar14,0xb,1,0,0x102,&DAT_41650cf0);
    FUN_41530a3a(uVar14,6,2,0,3,0);
    FUN_41530860(uVar14,0x21,3,0,0x200,1,3,0);
    FUN_41530860(uVar14,0x21e,0,0,1,0,3,0);
    uVar4 = FUN_415316a8(uVar14,1);
    FUN_4152e6c0(uVar4,uVar11);
    FUN_41530a3a(uVar14,6,6,0,5,0);
    uVar11 = FUN_4152f1e0(uVar14);
    FUN_4152e6c0(uVar2,uVar11);
    FUN_41530a3a(uVar14,6,2,0,0x10b,0);
    if (param_1[0x13] != 2) {
      return param_3;
    }
    local_4c = FUN_41531776(uVar14,2,6,0,7,0);
    FUN_4153227e(param_1,1);
    uVar14 = FUN_4152f1e0(uVar14);
    goto LAB_41535a30;
  case 0x17:
    uVar11 = FUN_41531776(uVar14,3,6,0,7,0);
    if (param_1[0x1a] == 0) {
      if ((int)param_1[0x1b] < 0x100) {
        FUN_41530860(uVar14,0x19,3,0,6,0,0x200,2);
        FUN_41530a3a(uVar14,9,1,0,0x106,0);
        uVar2 = FUN_41531776(uVar14,1,3,0,7,0);
        FUN_4152f22a(uVar14,param_4,uVar2);
        uVar16 = param_1[0x1b];
        uVar2 = 1;
      }
      else {
        FUN_41530860(uVar14,0x19,3,0,6,0,0x200,4);
        FUN_41530a3a(uVar14,9,1,0,0x106,0);
        if (param_1[0x13] == 0) {
          uVar2 = FUN_41531776(uVar14,1,3,0,7,0);
          FUN_4152f22a(uVar14,param_4,uVar2);
        }
        else {
          uVar2 = FUN_41531776(uVar14,0,3,0,7,0);
          FUN_41530860(uVar14,0x81b,0,0,3,0,7,0);
          FUN_415337c2(uVar14,6,3,0,2);
          FUN_41530860(uVar14,0x21b,0,0,1,0,0x200,*(undefined1 *)((int)param_1 + 0x6d));
          FUN_415337c2(uVar14,0x21f,3,3,1);
          uVar4 = FUN_415316a8(uVar14,1);
          FUN_4152f22a(uVar14,param_4,uVar4);
          FUN_4153227e(param_1,1);
          uVar4 = FUN_415316a8(uVar14,0x16);
          FUN_4152f22a(uVar14,param_4,uVar4);
          uVar4 = FUN_4152f1e0(uVar14);
          FUN_4152e6c0(uVar2,uVar4);
        }
        FUN_41530a3a(uVar14,9,3,0,0x106,2);
        uVar2 = FUN_41531776(uVar14,1,1,0,0x200,*(undefined1 *)((int)param_1 + 0x6d));
        FUN_4152f22a(uVar14,param_4,uVar2);
        uVar16 = (uint)*(byte *)(param_1 + 0x1b);
        uVar2 = 3;
      }
      uVar2 = FUN_41531776(uVar14,1,uVar2,0,0x200,uVar16);
      FUN_4152f22a(uVar14,param_4,uVar2);
    }
    else {
      FUN_41530a3a(uVar14,9,1,0,0x106,0);
      uVar2 = FUN_41531776(uVar14,1,1,0,0x200,0xd);
      FUN_41530860(uVar14,0x19,3,0,6,0,0x200,4);
      FUN_41530860(uVar14,0x81b,0,0,3,0,7,0);
      uVar4 = FUN_415316a8(uVar14,4);
      uVar5 = FUN_415316a8(uVar14,2);
      FUN_4152f22a(uVar14,param_4,uVar5);
      FUN_41530a3a(uVar14,9,1,0,0x106,2);
      uVar5 = FUN_41531776(uVar14,0,1,0,0x200,10);
      uVar6 = FUN_415316a8(uVar14,0x16);
      FUN_4152f22a(uVar14,param_4,uVar6);
      uVar6 = FUN_4152f1e0(uVar14);
      FUN_4152e6c0(uVar2,uVar6);
      if (param_1[0x1a] == 2) {
        FUN_41530860(uVar14,0x19,3,0,6,0,0x200,2);
        uVar2 = FUN_41531776(uVar14,2,3,0,7,0);
        FUN_4152f22a(uVar14,param_4,uVar2);
        uVar2 = FUN_41531776(uVar14,1,1,0,0x200,10);
        FUN_4152f22a(uVar14,param_4,uVar2);
      }
      else {
        FUN_41530a3a(uVar14,6,0x10b,4,6,0);
        FUN_41531ee2(param_1);
        uVar2 = FUN_41531776(uVar14,1,6,0,7,0);
        FUN_4152f22a(uVar14,param_4,uVar2);
        uVar2 = FUN_415316a8(uVar14,0x17);
        FUN_4152f22a(uVar14,param_1 + 0x3a,uVar2);
        uVar2 = FUN_415316a8(uVar14,0);
        FUN_4152f22a(uVar14,param_4,uVar2);
        FUN_41530a3a(uVar14,6,6,0,0x10b,4);
      }
      uVar2 = FUN_4152f1e0(uVar14);
      FUN_4152e6c0(uVar4,uVar2);
      uVar2 = FUN_4152f1e0(uVar14);
      FUN_4152e6c0(uVar5,uVar2);
    }
    uVar14 = FUN_4152f1e0(uVar14);
    FUN_4152e6c0(uVar11,uVar14);
    goto LAB_41535f5e;
  case 0x18:
    goto LAB_4153622e;
  case 0x19:
    FUN_41530a3a(uVar14,6,3,0,9,0);
    FUN_41530a3a(uVar14,7,3,0,0x103,0x2d);
    uVar11 = FUN_41531776(uVar14,1,3,0,0x200,0);
    FUN_4152f22a(uVar14,param_4,uVar11);
    if (param_1[0x1d] == 0) {
      FUN_41535686(param_1,0x17,param_3,param_4);
      return param_3;
    }
LAB_4153622e:
    uVar11 = FUN_41531776(uVar14,2,6,0,7,0);
    FUN_4152f22a(uVar14,param_4,uVar11);
LAB_41535f5e:
    FUN_4153227e(param_1,0);
    return param_3;
  case 0x1a:
    uVar11 = FUN_41531776(uVar14,2,6,0,7,0);
    FUN_41530a3a(uVar14,6,3,0,9,0);
    FUN_41530a3a(uVar14,7,3,0,0x103,0x2d);
    uVar2 = FUN_41531776(uVar14,1,3,0,0x200,0);
    FUN_4152f22a(uVar14,param_4,uVar2);
    FUN_4153227e(param_1,0);
    local_4c = FUN_415316a8(uVar14,0x16);
    uVar2 = FUN_4152f1e0(uVar14);
    FUN_4152e6c0(uVar11,uVar2);
    if ((param_1[0x1a] != 0) || ((int)param_1[0x1b] < 0x100)) {
      FUN_41532322(param_1);
      goto LAB_4153642a;
    }
    FUN_41530860(uVar14,0x19,3,0,6,0,0x200,4);
    FUN_41530a3a(uVar14,9,1,0,0x106,0);
    if (param_1[0x13] == 0) {
      uVar11 = FUN_41531776(uVar14,4,3,0,7,0);
      FUN_4152f22a(uVar14,param_4,uVar11);
    }
    else {
      uVar11 = FUN_41531776(uVar14,5,3,0,7,0);
      uVar2 = FUN_41531776(uVar14,1,1,0,0x200,*(undefined1 *)((int)param_1 + 0x6d));
      FUN_4152f22a(uVar14,param_4,uVar2);
      FUN_4153227e(param_1,1);
      uVar2 = FUN_415316a8(uVar14,0x16);
      FUN_4152f22a(uVar14,param_4,uVar2);
      uVar2 = FUN_4152f1e0(uVar14);
      FUN_4152e6c0(uVar11,uVar2);
    }
    FUN_41530a3a(uVar14,9,3,0,0x106,2);
    uVar11 = FUN_41531776(uVar14,1,1,0,0x200,*(undefined1 *)((int)param_1 + 0x6d));
    FUN_4152f22a(uVar14,param_4,uVar11);
    uVar1 = *(undefined1 *)(param_1 + 0x1b);
LAB_415363fa:
    uVar11 = FUN_41531776(uVar14,1,3,0,0x200,uVar1);
    FUN_4152f22a(uVar14,param_4,uVar11);
    goto LAB_41536410;
  case 0x1b:
    FUN_41530a3a(uVar14,6,3,0,9,0);
    FUN_41530a3a(uVar14,6,1,0,0x103,8);
    uVar11 = FUN_41531776(uVar14,4,6,0,1,0);
    FUN_4152f22a(uVar14,param_4,uVar11);
    FUN_41530a3a(uVar14,7,3,0,0x103,0x2c);
    uVar11 = 3;
    uVar2 = 0x200;
    goto LAB_415357f0;
  case 0x1c:
    FUN_41530a3a(uVar14,6,3,0,9,0);
    FUN_41530a3a(uVar14,6,1,0,0x103,8);
    uVar11 = FUN_41531776(uVar14,4,6,0,1,0);
    FUN_41530a3a(uVar14,7,3,0,0x103,0x2c);
    uVar2 = FUN_41531776(uVar14,1,3,0,0x200,0);
    FUN_4152f22a(uVar14,param_4,uVar2);
    local_4c = FUN_415316a8(uVar14,0x16);
    uVar2 = FUN_4152f1e0(uVar14);
    FUN_4152e6c0(uVar11,uVar2);
    uVar11 = FUN_41531776(uVar14,3,6,0,7,0);
    FUN_4152f22a(uVar14,param_4,uVar11);
    if ((param_1[0x1a] == 0) && (0xff < (int)param_1[0x1b])) {
      FUN_41530860(uVar14,0x1b,3,0,6,0,0x200,4);
      uVar11 = FUN_41531776(uVar14,2,3,0,1,0);
      FUN_4152f22a(uVar14,param_4,uVar11);
      FUN_41530a3a(uVar14,9,1,0,0x106,0xfffffffc);
      FUN_41530a3a(uVar14,9,3,0,0x106,0xfffffffe);
      uVar11 = FUN_41531776(uVar14,1,1,0,0x200,*(undefined1 *)((int)param_1 + 0x6d));
      FUN_4152f22a(uVar14,param_4,uVar11);
      uVar1 = *(undefined1 *)(param_1 + 0x1b);
      goto LAB_415363fa;
    }
    FUN_41535224(param_1);
    FUN_41531ee2(param_1);
LAB_4153642a:
    FUN_41534da4(param_1,param_1[0x1a],param_4,0);
LAB_41536410:
    uVar14 = FUN_4152f1e0(uVar14);
    goto LAB_41535a30;
  case 0x1d:
  case 0x1e:
    if (param_1[0x41] == 0) {
      iVar10 = 1;
    }
    else if ((*param_3 & 0xfc00) == 0xd800) {
      iVar10 = 2;
    }
    else {
      iVar10 = 1;
    }
    if ((param_1[0x13] == 0) &&
       (((param_2 == 0x1d || (iVar8 = FUN_4152efb4(param_1,param_3), iVar8 == 0)) ||
        (iVar8 = FUN_4152e44c(param_1,param_3), iVar8 != 0)))) {
      FUN_41530860(uVar14,0x19,6,0,6,0,0x200,iVar10 * 2);
      uVar11 = FUN_41531776(uVar14,4,6,0,7,0);
      FUN_4152f22a(uVar14,param_4,uVar11);
      local_38 = 0xffffffff;
      local_34 = 0;
      local_3c = iVar10 * 2;
      puVar7 = (ushort *)FUN_41531808(param_1,param_2 == 0x1e,param_3,&local_3c,param_4);
      return puVar7;
    }
    FUN_415323a2(param_1,param_4);
    FUN_41531ee2(param_1);
    uVar16 = (uint)*param_3;
    if ((param_1[0x41] != 0) && ((uVar16 & 0xfc00) == 0xd800)) {
      uVar16 = ((uVar16 & 0x3ff) << 10 | param_3[1] & 0x3ff) + 0x10000;
    }
    if ((param_2 != 0x1d) && (iVar8 = FUN_4152efb4(param_1,param_3), iVar8 != 0)) {
      uVar9 = FUN_4152f034(param_1,uVar16);
      uVar13 = uVar16 ^ uVar9;
      if ((uVar13 - 1 & uVar13) != 0) {
        FUN_41530860(uVar14,0x21b,0,0,1,0,0x200,uVar16);
        FUN_415337c2(uVar14,6,3,0,0);
        FUN_41530860(uVar14,0x21b,0,0,1,0,0x200,uVar9);
        FUN_415337c2(uVar14,0x21f,3,3,0);
        uVar11 = FUN_415316a8(uVar14,0);
        goto LAB_41536742;
      }
      uVar16 = uVar16 | uVar9;
      FUN_41530860(uVar14,0x1f,1,0,1,0,0x200,uVar13);
    }
    uVar11 = FUN_41531776(uVar14,1,1,0,0x200,uVar16);
LAB_41536742:
    FUN_4152f22a(uVar14,param_4,uVar11);
    return param_3 + iVar10;
  case 0x1f:
  case 0x20:
    FUN_415323a2(param_1,param_4);
    if (param_1[0x41] == 0) {
      iVar10 = 1;
      FUN_41531ee2(param_1);
      uVar16 = (uint)*param_3;
    }
    else {
      uVar16 = (uint)*param_3;
      if ((uVar16 & 0xfc00) == 0xd800) {
        iVar10 = 2;
        uVar16 = ((uVar16 & 0x3ff) << 10 | param_3[1] & 0x3ff) + 0x10000;
      }
      else {
        iVar10 = 1;
      }
      FUN_41531ee2(param_1);
    }
    if ((param_2 == 0x1f) || (iVar8 = FUN_4152efb4(param_1,param_3), iVar8 == 0)) {
      uVar9 = uVar16;
    }
    else {
      uVar9 = FUN_4152f034(param_1,uVar16);
      uVar13 = uVar16 ^ uVar9;
      if ((uVar13 - 1 & uVar13) == 0) {
        uVar9 = uVar16 | uVar9;
        FUN_41530860(uVar14,0x1f,1,0,1,0,0x200,uVar13);
      }
      else {
        uVar11 = FUN_41531776(uVar14,0,1,0,0x200,uVar16);
        FUN_4152f22a(uVar14,param_4,uVar11);
      }
    }
    uVar11 = FUN_41531776(uVar14,0,1,0,0x200,uVar9);
    FUN_4152f22a(uVar14,param_4,uVar11);
    local_50 = param_3 + iVar10;
    goto switchD_415356a8_caseD_3;
  }
  uVar11 = FUN_415316a8(uVar14,bVar18);
LAB_415357f6:
  FUN_4152f22a(uVar14,param_4,uVar11);
switchD_415356a8_caseD_3:
  return local_50;
}
