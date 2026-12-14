// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009eeac、FUN_000170c8、FUN_00099df8、FUN_00020e60、FUN_000251c0，操作全局量 LAB_0001fed6、LAB_00020002，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0001fe6c
// 地址：0x1fe6c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0001fe6c(uint *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 *param_5,
                uint param_6,uint param_7,undefined4 param_8,byte param_9,char param_10,int param_11
                )

{
  undefined2 *puVar1;
  ushort uVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int extraout_r1;
  undefined1 uVar10;
  int iVar11;
  uint uVar12;
  undefined2 *puVar13;
  byte bVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  int iVar19;
  uint uVar20;
  char *pcVar21;
  uint *puVar22;
  int *piVar23;
  undefined2 *puVar24;
  uint uVar25;
  undefined4 uVar26;
  int iVar27;
  void *__s;
  undefined4 *local_70;
  int local_64;
  int local_60;
  int local_5c;
  uint local_50;
  int local_4c;
  uint local_48;
  uint local_3c;
  int *local_34;
  uint local_30;

  uVar17 = (uint)param_9;
  local_70 = (undefined4 *)FUN_0009eeac(param_4,(int)param_10,uVar17,0,param_7);
  if (local_70 == (undefined4 *)0x0) {
    return 0x2003;
  }
  FUN_000170c8(*(int *)(*param_2 + 0x540) + 0x300);
  *(undefined1 *)(*(int *)(*param_2 + 0x540) + 0x563) = 0;
  if ((param_6 & 0x4300) == 0) {
    if (uVar17 != 2) goto LAB_0001fed6;
LAB_00020002:
    FUN_000170c8(*(int *)(param_2[1] + 0x540) + 0x300);
    *(undefined1 *)(*(int *)(param_2[1] + 0x540) + 0x563) = 0;
    if (param_3 == (int *)0x0) goto LAB_00020028;
LAB_0001fede:
    if ((param_7 & 0x40) == 0) {
      local_34 = (int *)0x0;
    }
    else {
      local_34 = (int *)0x1;
      *(undefined1 *)(*(int *)(*param_2 + 0x544) + 0x13b2) = 0;
    }
  }
  else {
    *(undefined1 *)(*(int *)(*param_2 + 0x540) + 0x567) = 0;
    *(undefined1 *)(*(int *)(*param_2 + 0x540) + 0x568) = 0;
    if (uVar17 == 2) goto LAB_00020002;
LAB_0001fed6:
    if (param_3 != (int *)0x0) goto LAB_0001fede;
LAB_00020028:
    local_34 = param_3;
  }
  if (((param_6 & 0x18) != 0) &&
     (*(undefined1 *)(*(int *)(*param_2 + 0x540) + 0x563) = 1, uVar17 == 2)) {
    *(undefined1 *)(*(int *)(param_2[1] + 0x540) + 0x563) =
         *(undefined1 *)(*(int *)(*param_2 + 0x540) + 0x563);
  }
  puVar7 = param_1 + 2;
  local_3c = 0xffffffff;
  puVar18 = (uint *)*local_70;
  iVar27 = 0;
  local_4c = 0;
  local_50 = 0;
  uVar16 = *puVar18;
  local_30 = 0;
  local_64 = 0;
  local_48 = 0xffffffff;
LAB_0001ff52:
  switch(uVar16) {
  case 0:
    uVar4 = param_1[1];
    uVar20 = 4 - uVar4;
    if ((int)uVar20 < 1) {
      uVar20 = *param_1;
    }
    else {
      if (uVar20 != 0x20) {
        uVar16 = *param_1 << (uVar20 & 0xff);
      }
      uVar20 = FUN_00099df8(puVar7);
      uVar4 = param_1[1] + 0x20;
      *param_1 = uVar20;
    }
    param_1[1] = uVar4 - 4;
    *(byte *)(*param_2 + 0x538) = ((byte)(uVar20 >> (uVar4 - 4 & 0xff)) | (byte)uVar16) & 0xf;
    if (uVar17 != 2) goto LAB_0002047e;
    iVar27 = iVar27 + 1;
    *(undefined1 *)(param_2[1] + 0x538) = *(undefined1 *)(*param_2 + 0x538);
    puVar18 = (uint *)*local_70;
    puVar22 = puVar18 + iVar27;
    break;
  case 1:
    uVar20 = param_1[1];
    uVar16 = 1 - uVar20;
    if ((int)uVar16 < 1) {
      uVar16 = *param_1;
      bVar14 = 0;
    }
    else {
      if (uVar16 == 0x20) {
        bVar14 = 0;
      }
      else {
        bVar14 = (byte)(*param_1 << (uVar16 & 0xff));
      }
      uVar16 = FUN_00099df8(puVar7);
      uVar20 = param_1[1] + 0x20;
      *param_1 = uVar16;
    }
    param_1[1] = uVar20 - 1;
    bVar14 = ((byte)(uVar16 >> (uVar20 - 1 & 0xff)) | bVar14) & 1;
    *(byte *)(*(int *)(param_2[local_64] + 0x540) + 0x563) = bVar14;
    local_30 = (uint)bVar14;
    if (uVar17 != 2) goto LAB_0002047e;
    iVar27 = iVar27 + 1;
    *(undefined1 *)(*(int *)(param_2[1] + 0x540) + 0x563) =
         *(undefined1 *)(*(int *)(*param_2 + 0x540) + 0x563);
    puVar18 = (uint *)*local_70;
    puVar22 = puVar18 + iVar27;
    break;
  case 2:
    uVar20 = param_1[1];
    uVar16 = 8 - uVar20;
    if ((int)uVar16 < 1) {
      uVar16 = *param_1;
      bVar14 = 0;
    }
    else {
      if (uVar16 == 0x20) {
        bVar14 = 0;
      }
      else {
        bVar14 = (byte)(*param_1 << (uVar16 & 0xff));
      }
      uVar16 = FUN_00099df8(puVar7);
      uVar20 = param_1[1] + 0x20;
      *param_1 = uVar16;
    }
    param_1[1] = uVar20 - 8;
    iVar27 = iVar27 + 1;
    *(byte *)(*(int *)(param_2[local_64] + 0x540) + 0x564) =
         (byte)(uVar16 >> (uVar20 - 8 & 0xff)) | bVar14;
    puVar18 = (uint *)*local_70;
    puVar22 = puVar18 + iVar27;
    break;
  case 3:
    if ((local_34 != (int *)0x0) &&
       (iVar19 = *param_2, *(char *)(*(int *)(iVar19 + 0x540) + 0x563) != '\0')) {
      iVar11 = *param_3;
      *(char *)(*(int *)(iVar11 + 0x21bc) + 0x818) = (char)*(undefined4 *)(iVar19 + 0x52c);
      *(undefined1 *)(*(int *)(iVar11 + 0x21bc) + 0x819) = *(undefined1 *)(iVar19 + 0x52a);
    }
    iVar19 = FUN_00020e60(param_1,param_2[local_64] + 0x520,param_5,param_6);
    if ((-1 < (int)(param_7 << 0x12)) || (*(int *)(param_2[local_64] + 0x52c) == 0)) {
      if ((uVar17 == 2) && (iVar11 = *param_2, *(char *)(*(int *)(iVar11 + 0x540) + 0x563) != '\0'))
      {
        iVar5 = param_2[1];
        uVar8 = *(undefined4 *)(iVar11 + 0x524);
        uVar26 = *(undefined4 *)(iVar11 + 0x528);
        uVar15 = *(undefined4 *)(iVar11 + 0x52c);
        *(undefined4 *)(iVar5 + 0x520) = *(undefined4 *)(iVar11 + 0x520);
        *(undefined4 *)(iVar5 + 0x524) = uVar8;
        *(undefined4 *)(iVar5 + 0x528) = uVar26;
        *(undefined4 *)(iVar5 + 0x52c) = uVar15;
        *(undefined4 *)(iVar5 + 0x530) = *(undefined4 *)(iVar11 + 0x530);
      }
      goto LAB_00020478;
    }
LAB_00020ae2:
    iVar19 = 0x4002;
    goto LAB_000200ba;
  default:
    iVar19 = 0x2003;
    goto LAB_000200ba;
  case 5:
    bVar14 = *(byte *)(*param_2 + 0x530);
    if (bVar14 < *(byte *)(param_2[1] + 0x530)) {
      bVar14 = *(byte *)(param_2[1] + 0x530);
    }
    *(byte *)(*param_2 + 0x531) = bVar14;
    *(byte *)(param_2[1] + 0x531) = bVar14;
    if ((param_6 & 0x300) == 0) {
      iVar19 = *param_2;
LAB_00020c24:
      uVar10 = *(undefined1 *)(iVar19 + 0x528);
    }
    else if (*(char *)(*(int *)(param_2[local_64] + 0x540) + 0x563) == '\0') {
      iVar19 = *param_2;
      uVar10 = 0;
      if (*(byte *)(iVar19 + 0x528) != 0) {
        puVar6 = (undefined2 *)(*(int *)(*param_3 + 0x21bc) + 0x96);
        puVar24 = puVar6 + (uint)*(byte *)(iVar19 + 0x528) * 0x40;
        do {
          puVar13 = puVar6 + -0x40;
          do {
            puVar1 = puVar13 + 1;
            *puVar1 = 0;
            puVar13[0x201] = 0;
            puVar13 = puVar1;
          } while (puVar6 != puVar1);
          puVar6 = puVar6 + 0x40;
        } while (puVar24 != puVar6);
        goto LAB_00020c24;
      }
    }
    else {
      iVar19 = *param_2;
      uVar10 = *(undefined1 *)(iVar19 + 0x528);
    }
    piVar23 = local_34;
    if (param_3 == (int *)0x0) {
      piVar23 = (int *)0x0;
    }
    uVar8 = 0;
    if (piVar23 != (int *)0x0) {
      uVar8 = *(undefined4 *)(*param_3 + 0x21bc);
    }
    uVar26 = 0;
    if (local_34 != (int *)0x0) {
      uVar26 = *(undefined4 *)(*(int *)(iVar19 + 0x548) + 4);
    }
    iVar19 = FUN_000251c0(param_1,*(int *)(iVar19 + 0x544) + 0x1370,uVar10,bVar14,0x40,uVar8,uVar26,
                          local_34,*(undefined1 *)(iVar19 + 0x533),*(undefined4 *)(iVar19 + 0x52c),
                          param_6);
    if (iVar19 != 0) goto LAB_00020ae2;
    goto LAB_0002047e;
  case 6:
    uVar20 = param_1[1];
    uVar16 = 1 - uVar20;
    if ((int)uVar16 < 1) {
      uVar16 = *param_1;
      uVar4 = 0;
    }
    else {
      if (uVar16 == 0x20) {
        uVar4 = 0;
      }
      else {
        uVar4 = *param_1 << (uVar16 & 0xff);
      }
      uVar16 = FUN_00099df8(puVar7);
      uVar20 = param_1[1] + 0x20;
      *param_1 = uVar16;
    }
    param_1[1] = uVar20 - 1;
    if (((uVar16 >> (uVar20 - 1 & 0xff) | uVar4) & 1) != 0) {
      iVar19 = 0x4007;
      goto LAB_000200ba;
    }
    goto LAB_0002047e;
  case 8:
    iVar19 = FUN_0001e468(param_1,param_2[local_64],param_5,param_6);
    goto LAB_00020478;
  case 9:
    iVar19 = param_2[local_64];
    if (-1 < (int)(param_6 << 0x1e)) goto LAB_0002091a;
LAB_000207e2:
    iVar27 = iVar27 + 1;
    FUN_00022e94(iVar19,param_1);
    puVar18 = (uint *)*local_70;
    puVar22 = puVar18 + iVar27;
    break;
  case 10:
    iVar19 = FUN_00022c14(param_1,*(int *)(param_2[local_64] + 0x540) + 0x566,*param_5,
                          param_2[local_64] + 0x520,(int)(short)param_8);
    if (iVar19 != 0) {
      iVar19 = 0x4004;
      goto LAB_000200ba;
    }
    goto LAB_0002047e;
  case 0xb:
    FUN_000170ec(param_1,*(int *)(param_2[local_64] + 0x540) + 0x300);
    if (((int)(param_7 << 0x12) < 0) &&
       (*(char *)(*(int *)(param_2[local_64] + 0x540) + 0x560) != '\0')) goto LAB_00020ae2;
    goto LAB_0002047e;
  case 0xc:
    iVar19 = FUN_00017140(param_1,*(int *)(param_2[local_64] + 0x540) + 0x300,
                          param_2[local_64] + 0x520,param_6);
    goto LAB_00020478;
  case 0xd:
    uVar20 = param_1[1];
    uVar16 = 1 - uVar20;
    if ((int)uVar16 < 1) {
      uVar16 = *param_1;
      uVar4 = 0;
    }
    else {
      if (uVar16 == 0x20) {
        uVar4 = 0;
      }
      else {
        uVar4 = *param_1 << (uVar16 & 0xff);
      }
      uVar16 = FUN_00099df8(puVar7);
      uVar20 = param_1[1] + 0x20;
      *param_1 = uVar16;
    }
    param_1[1] = uVar20 - 1;
    if (((uVar16 >> (uVar20 - 1 & 0xff) | uVar4) & 1) != 0) {
      iVar19 = 0x400a;
      goto LAB_000200ba;
    }
    goto LAB_0002047e;
  case 0xe:
  case 0x14:
  case 0x16:
    goto switchD_0001ff58_caseD_e;
  case 0xf:
    if (-1 < (int)(param_6 << 0x1d)) goto switchD_0001ff58_caseD_e;
    iVar27 = iVar27 + 1;
    FUN_00014878(param_1,param_2[local_64],uVar17 == 2);
    puVar18 = (uint *)*local_70;
    puVar22 = puVar18 + iVar27;
    break;
  case 0x10:
    if (-1 < (int)(param_6 << 0x1e)) goto switchD_0001ff58_caseD_e;
    iVar27 = iVar27 + 1;
    FUN_00023174(param_2[local_64],param_3[local_64],param_1);
    puVar18 = (uint *)*local_70;
    puVar22 = puVar18 + iVar27;
    break;
  case 0x11:
    iVar19 = FUN_0001eacc(param_1,param_2[local_64],param_5,param_6);
    if ((int)(param_6 << 0x1b) < 0) {
      *(undefined4 *)(param_2[local_64] + 0x53c) = 2;
    }
    else {
      iVar11 = param_2[local_64];
      if ((param_6 & 0x400) == 0) goto LAB_0002050a;
      *(undefined4 *)(iVar11 + 0x53c) = 4;
    }
    goto LAB_00020478;
  case 0x12:
    *(undefined4 *)(param_2[local_64] + 0x54c) = 0;
    FUN_0001fdf8();
    iVar19 = param_2[local_64];
    if ((int)(param_6 << 0x1e) < 0) goto LAB_000207e2;
LAB_0002091a:
    iVar19 = FUN_0001dfe4(iVar19,param_1,param_6);
    goto LAB_00020478;
  case 0x13:
    uVar20 = param_1[1];
    uVar16 = 1 - uVar20;
    if ((int)uVar16 < 1) {
      uVar16 = *param_1;
      uVar4 = 0;
    }
    else {
      if (uVar16 == 0x20) {
        uVar4 = 0;
      }
      else {
        uVar4 = *param_1 << (uVar16 & 0xff);
      }
      uVar16 = FUN_00099df8(puVar7);
      uVar20 = param_1[1] + 0x20;
      *param_1 = uVar16;
    }
    param_1[1] = uVar20 - 1;
    local_30 = (uVar16 >> (uVar20 - 1 & 0xff) | uVar4) & 1;
    *(char *)(param_2[local_64] + 0x214) = (char)local_30;
    if ((local_64 != 1) || (*(char *)(*param_2 + 0x214) == *(char *)(param_2[1] + 0x214)))
    goto LAB_0002047e;
    iVar27 = iVar27 + 1;
    *(undefined1 *)(*(int *)(*param_2 + 0x540) + 0x563) = 0;
    *(undefined1 *)(*(int *)(param_2[1] + 0x540) + 0x563) = 0;
    puVar18 = (uint *)*local_70;
    puVar22 = puVar18 + iVar27;
    break;
  case 0x15:
    iVar19 = FUN_0002bab0(param_1,param_2[local_64],param_3[local_64],param_5,param_6);
    *(undefined4 *)(param_2[local_64] + 0x53c) = 3;
    goto LAB_00020478;
  case 0x17:
    if (-1 < (int)(param_7 << 0x1e)) goto switchD_0001ff58_caseD_e;
    uVar20 = param_1[1];
    uVar16 = 8 - uVar20;
    if ((int)uVar16 < 1) {
      uVar16 = *param_1;
      bVar14 = 0;
    }
    else {
      if (uVar16 == 0x20) {
        bVar14 = 0;
      }
      else {
        bVar14 = (byte)(*param_1 << (uVar16 & 0xff));
      }
      uVar16 = FUN_00099df8(puVar7);
      uVar20 = param_1[1] + 0x20;
      *param_1 = uVar16;
    }
    param_1[1] = uVar20 - 8;
    iVar27 = iVar27 + 1;
    *(byte *)(*(int *)(param_2[local_64] + 0x540) + 0x566) =
         (byte)(uVar16 >> (uVar20 - 8 & 0xff)) | bVar14;
    puVar18 = (uint *)*local_70;
    puVar22 = puVar18 + iVar27;
    break;
  case 0x18:
    iVar19 = FUN_0001f22c(param_1,param_2[local_64],param_3[local_64],param_5,param_8,param_6);
    iVar11 = param_2[local_64];
LAB_0002050a:
    *(undefined4 *)(iVar11 + 0x53c) = 1;
LAB_00020478:
    if (iVar19 == 0) goto LAB_0002047e;
LAB_000200ba:
    if ((local_48 & local_3c) == 0xffffffff) {
      return iVar19;
    }
    goto LAB_0001ffbe;
  case 0x19:
    if (param_1[1] == 0) {
      uVar16 = FUN_00099df8(puVar7);
      param_1[1] = 0x1f;
      *param_1 = uVar16;
      uVar16 = uVar16 >> 0x1f;
    }
    else {
      uVar16 = param_1[1] - 1;
      param_1[1] = uVar16;
      uVar16 = *param_1 >> (uVar16 & 0xff) & 1;
    }
    *(int *)(param_2[local_64] + 0x204) = param_2[local_64];
    if (uVar16 == 0) {
      if ((*(int *)(param_3[local_64] + 0x710) != 2) ||
         (*(char *)(param_3[local_64] + 0x714) != '\0')) goto LAB_0002047e;
      iVar27 = iVar27 + 1;
      FUN_000a8b30(param_2[local_64],0x200);
      puVar18 = (uint *)*local_70;
      puVar22 = puVar18 + iVar27;
    }
    else {
      if ((int)(param_7 << 0x12) < 0) goto LAB_00020ae2;
      if ((*(int *)(param_3[local_64] + 0x710) != 2) ||
         (*(char *)(param_3[local_64] + 0x714) != '\0')) {
        *(undefined4 *)(param_2[local_64] + 0x218) = 2;
        *(undefined1 *)(param_2[local_64] + 0x21c) = 0;
      }
      iVar27 = iVar27 + 1;
      iVar19 = param_2[local_64];
      iVar11 = *(int *)(iVar19 + 0x534);
      if (*(int *)(iVar19 + 0x52c) == 2) {
        iVar11 = iVar11 / 2;
      }
      FUN_00028bcc(param_1,*(undefined4 *)(iVar19 + 0x204),iVar19 + 0x200,iVar11,1,0);
      puVar18 = (uint *)*local_70;
      puVar22 = puVar18 + iVar27;
    }
    break;
  case 0x1a:
    if (param_1[1] == 0) {
      uVar16 = FUN_00099df8(puVar7);
      param_1[1] = 0x1f;
      *param_1 = uVar16;
      bVar14 = (byte)(uVar16 >> 0x1f);
    }
    else {
      uVar16 = param_1[1] - 1;
      param_1[1] = uVar16;
      bVar14 = (byte)(*param_1 >> (uVar16 & 0xff)) & 1;
    }
    iVar27 = iVar27 + 1;
    *(byte *)(*(int *)(*param_2 + 0x540) + 0x567) = bVar14;
    puVar18 = (uint *)*local_70;
    puVar22 = puVar18 + iVar27;
    break;
  case 0x1b:
    iVar19 = *(int *)(*param_2 + 0x540);
    if (*(char *)(iVar19 + 0x567) == '\0') {
      *(undefined1 *)(iVar19 + 0x568) = 1;
      iVar27 = iVar27 + 1;
      puVar18 = (uint *)*local_70;
      puVar22 = puVar18 + iVar27;
    }
    else {
      iVar27 = iVar27 + 1;
      FUN_0001750c(param_1,iVar19 + 0x300,*(int *)(param_2[1] + 0x540) + 0x300,iVar19 + 0x568,
                   *param_2 + 0x520,param_6,param_7,*(undefined1 *)(iVar19 + 0x563));
      puVar18 = (uint *)*local_70;
      puVar22 = puVar18 + iVar27;
    }
    break;
  case 0x1c:
    if (param_1[1] == 0) {
      uVar16 = FUN_00099df8(puVar7);
      param_1[1] = 0x1f;
      *param_1 = uVar16;
      uVar16 = uVar16 >> 0x1f;
    }
    else {
      uVar16 = param_1[1] - 1;
      param_1[1] = uVar16;
      uVar16 = *param_1 >> (uVar16 & 0xff) & 1;
    }
    if (uVar16 == 0) {
      iVar19 = FUN_00020de4(param_1,param_2[1] + 0x520,param_5);
      goto LAB_00020478;
    }
LAB_0002047e:
    iVar27 = iVar27 + 1;
    puVar18 = (uint *)*local_70;
    puVar22 = puVar18 + iVar27;
    break;
  case 0x1d:
    uVar20 = param_1[1];
    if (uVar20 == 0) {
      uVar4 = FUN_00099df8(puVar7);
      uVar20 = 0x1c;
      *param_1 = uVar4;
      param_1[1] = 0x1c;
      local_50 = uVar4 >> 0x1f;
      uVar4 = uVar4 >> 0x1c & 7;
LAB_0002037a:
      iVar11 = 0;
      iVar19 = local_4c;
      do {
        local_4c = iVar19 + 1;
        if (uVar20 == 0) {
          uVar25 = FUN_00099df8(puVar7);
          uVar20 = 0x1b;
          *param_1 = uVar25;
          param_1[1] = 0x1b;
          if ((int)uVar25 < 0) {
            uVar9 = (uVar25 & 0x7ffffff) >> 0x1a;
            uVar12 = 0x1a;
            goto LAB_000203e2;
          }
        }
        else {
          uVar12 = uVar20 - 1;
          uVar25 = *param_1;
          param_1[1] = uVar12;
          uVar9 = uVar25 >> (uVar12 & 0xff);
          if ((int)(4 - uVar12) < 1) {
            uVar20 = uVar20 - 5;
          }
          if (0 < (int)(4 - uVar12)) {
            uVar25 = FUN_00099df8(puVar7);
            uVar12 = param_1[1] + 0x20;
            uVar20 = param_1[1] + 0x1c;
            *param_1 = uVar25;
          }
          param_1[1] = uVar20;
          if ((uVar9 & 1) != 0) {
            if (uVar20 == 0) {
              uVar25 = FUN_00099df8(puVar7);
              uVar12 = 0x1f;
              *param_1 = uVar25;
              uVar9 = uVar25 >> 0x1f;
LAB_000203e2:
              uVar20 = uVar12 - 1;
              param_1[1] = uVar20;
              uVar25 = uVar25 >> (uVar20 & 0xff) & 1;
            }
            else {
              uVar12 = uVar12 - 5;
              param_1[1] = uVar12;
              uVar9 = uVar25 >> (uVar12 & 0xff) & 1;
              if (uVar12 != 0) goto LAB_000203e2;
              uVar25 = FUN_00099df8(puVar7);
              uVar20 = 0x1f;
              *param_1 = uVar25;
              param_1[1] = 0x1f;
              uVar25 = uVar25 >> 0x1f;
            }
            if ((uVar25 & uVar9) != 0) {
              local_4c = iVar19 + 2;
            }
          }
        }
        iVar11 = iVar11 + 1;
        iVar19 = local_4c;
      } while (iVar11 != uVar4 + 1);
    }
    else {
      uVar25 = uVar20 - 1;
      uVar4 = *param_1;
      uVar9 = 3 - uVar25;
      param_1[1] = uVar25;
      if ((int)uVar9 < 1) {
        uVar20 = uVar20 - 4;
      }
      local_50 = uVar4 >> (uVar25 & 0xff) & 1;
      if ((int)uVar9 < 1) {
        uVar25 = 0;
      }
      else {
        if (uVar9 == 0x20) {
          uVar25 = 0;
        }
        else {
          uVar25 = uVar4 << (uVar9 & 0xff);
        }
        uVar4 = FUN_00099df8(puVar7);
        uVar20 = param_1[1] + 0x1d;
        *param_1 = uVar4;
      }
      param_1[1] = uVar20;
      uVar4 = (uVar25 | uVar4 >> (uVar20 & 0xff)) & 7;
      if (-1 < (int)uVar4) goto LAB_0002037a;
    }
    if (uVar20 == 0) {
      uVar16 = FUN_00099df8(puVar7);
      uVar20 = 0x1e;
      *param_1 = uVar16;
LAB_00020d22:
      uVar16 = uVar20 - 2;
    }
    else {
      param_1[1] = uVar20 - 1;
      if (uVar20 - 1 == 0) {
        uVar20 = FUN_00099df8(puVar7);
        *param_1 = uVar20;
      }
      else {
        uVar20 = uVar20 - 2;
        param_1[1] = uVar20;
        if ((int)(2 - uVar20) < 1) goto LAB_00020d22;
        uVar20 = FUN_00099df8(puVar7);
        uVar16 = param_1[1] + 0x1e;
        *param_1 = uVar20;
      }
    }
    iVar27 = iVar27 + 1;
    puVar18 = (uint *)*local_70;
    param_1[1] = uVar16;
    puVar22 = puVar18 + iVar27;
    break;
  case 0x1e:
    piVar23 = param_2 + local_64;
    iVar19 = *(int *)(param_2[local_64] + 0x540);
    if (local_4c < 2) goto switchD_0001ff58_caseD_e;
    local_5c = 1;
    iVar11 = -0x1ff - iVar19;
    do {
      if (local_50 == 0) {
        uVar16 = param_1[1];
        uVar4 = 1 - uVar16;
        uVar20 = 0;
        if ((int)uVar4 < 1) {
          uVar4 = *param_1;
        }
        else {
          if (uVar4 != 0x20) {
            uVar20 = *param_1 << (uVar4 & 0xff);
          }
          uVar4 = FUN_00099df8(puVar7);
          uVar16 = param_1[1] + 0x20;
          *param_1 = uVar4;
        }
        uVar16 = uVar16 - 1;
        param_1[1] = uVar16;
        if (((uVar20 | uVar4 >> (uVar16 & 0xff)) & 1) != 0) goto LAB_00020176;
        iVar5 = *piVar23;
        if (*(char *)(iVar5 + 0x528) != '\0') {
          local_60 = 0;
          do {
            if (*(char *)(iVar5 + 0x530) != '\0') {
              pcVar21 = (char *)(iVar19 + 0x1ff);
              do {
                while (pcVar21 = pcVar21 + 1, *pcVar21 != '\0') {
                  uVar20 = 0;
                  uVar16 = param_1[1];
                  while( true ) {
                    uVar4 = 2 - uVar16;
                    uVar25 = 0;
                    if ((int)uVar4 < 1) {
                      uVar4 = *param_1;
                    }
                    else {
                      if (uVar4 == 0x20) {
                        uVar25 = 0;
                      }
                      else {
                        uVar25 = *param_1 << (uVar4 & 0xff);
                      }
                      uVar4 = FUN_00099df8(puVar7);
                      uVar16 = param_1[1] + 0x20;
                      *param_1 = uVar4;
                    }
                    uVar9 = uVar16 - 2;
                    param_1[1] = uVar9;
                    uVar2 = *(ushort *)
                             (&DAT_000ae08c +
                             ((uVar25 | uVar4 >> (uVar9 & 0xff)) & 3) * 2 + uVar20 * 8);
                    if ((int)((uint)uVar2 << 0x1f) < 0) break;
                    uVar20 = (uint)(uVar2 >> 2);
                    uVar16 = uVar9;
                  }
                  if ((int)((uint)uVar2 << 0x1e) < 0) {
                    iVar5 = *piVar23;
                    param_1[1] = uVar16 - 1;
                  }
                  else {
                    iVar5 = *piVar23;
                  }
                  if ((int)(uint)*(byte *)(iVar5 + 0x530) <= (int)(pcVar21 + iVar11))
                  goto LAB_00020308;
                }
              } while ((int)(pcVar21 + iVar11) < (int)(uint)*(byte *)(iVar5 + 0x530));
            }
LAB_00020308:
            local_60 = local_60 + 1;
          } while (local_60 < (int)(uint)*(byte *)(iVar5 + 0x528));
        }
      }
      else {
        uVar16 = param_1[1];
LAB_00020176:
        uVar20 = 0;
        puVar3 = &DAT_000e5060;
        while( true ) {
          uVar4 = 2 - uVar16;
          uVar25 = 0;
          if ((int)uVar4 < 1) {
            uVar4 = *param_1;
          }
          else {
            if (uVar4 != 0x20) {
              puVar3 = (undefined *)*param_1;
            }
            uVar25 = 0;
            if (uVar4 != 0x20) {
              uVar25 = (int)puVar3 << (uVar4 & 0xff);
            }
            uVar4 = FUN_00099df8(puVar7);
            uVar16 = param_1[1] + 0x20;
            *param_1 = uVar4;
          }
          uVar9 = uVar16 - 2;
          param_1[1] = uVar9;
          puVar3 = (undefined *)((uVar4 >> (uVar9 & 0xff) | uVar25) & 3);
          uVar2 = *(ushort *)(&DAT_000ae08c + (int)puVar3 * 2 + uVar20 * 8);
          if ((int)((uint)uVar2 << 0x1f) < 0) break;
          uVar20 = (uint)(uVar2 >> 2);
          uVar16 = uVar9;
        }
        if ((int)((uint)uVar2 << 0x1e) < 0) {
          param_1[1] = uVar16 - 1;
        }
      }
      local_5c = local_5c + 1;
    } while (local_4c != local_5c);
    puVar18 = (uint *)*local_70;
    iVar27 = iVar27 + 1;
    puVar22 = puVar18 + iVar27;
    break;
  case 0x1f:
    uVar8 = 0xc0;
    if (param_11 == 0) goto switchD_0001ff58_caseD_e;
LAB_00020116:
    iVar27 = iVar27 + 1;
    local_48 = FUN_0005ce14(param_11,uVar8);
    puVar18 = (uint *)*local_70;
    puVar22 = puVar18 + iVar27;
    break;
  case 0x20:
    if (param_11 == 0) goto switchD_0001ff58_caseD_e;
    local_3c = FUN_0005ce14(param_11,0x80);
    iVar27 = iVar27 + 1;
    puVar18 = (uint *)*local_70;
    puVar22 = puVar18 + iVar27;
    break;
  case 0x21:
  case 0x24:
    if (param_11 == 0) goto switchD_0001ff58_caseD_e;
    iVar27 = iVar27 + 1;
    FUN_0005ce3c(param_11,local_48);
    puVar18 = (uint *)*local_70;
    local_48 = 0xffffffff;
    puVar22 = puVar18 + iVar27;
    break;
  case 0x22:
    if (local_48 != 0xffffffff) {
      iVar19 = 0x4004;
      if ((local_48 & local_3c) == 0xffffffff) {
        return 0x4004;
      }
      goto LAB_0001ffc4;
    }
    if (param_11 == 0) goto switchD_0001ff58_caseD_e;
    iVar27 = iVar27 + 1;
    FUN_0005ce3c(param_11,local_3c);
    puVar18 = (uint *)*local_70;
    local_3c = local_48;
    puVar22 = puVar18 + iVar27;
    break;
  case 0x23:
    uVar8 = 0;
    if (param_11 != 0) goto LAB_00020116;
    goto switchD_0001ff58_caseD_e;
  case 0x25:
    iVar27 = iVar27 + 1;
    FUN_000a9344(local_64 + 1,uVar17);
    puVar22 = puVar18 + iVar27;
    local_64 = extraout_r1;
    break;
  case 0x27:
    iVar27 = 0;
    local_70 = (undefined4 *)local_70[local_30 + 1];
    puVar22 = (uint *)*local_70;
    puVar18 = puVar22;
  }
LAB_0002003e:
  uVar16 = *puVar22;
  if (uVar16 == 0x28) {
    if (uVar17 != 0) {
      param_2 = param_2 + -1;
      uVar16 = 0;
      do {
        param_2 = param_2 + 1;
        if (*(int *)(*param_2 + 0x53c) - 1U < 2) {
          __s = (void *)(*(int *)(*param_2 + 0x540) + 0x280);
          memset(__s,1,0x80);
          iVar27 = FUN_0001e75c(*param_2,param_5,__s,1);
          if (iVar27 != 0) {
            return iVar27;
          }
          if ((param_7 & 2) != 0) {
            FUN_0001ef80(*param_2,param_5,param_3[uVar16] + 0xf68,__s);
          }
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 != uVar17);
    }
    if ((local_48 & local_3c) == 0xffffffff) {
      iVar19 = 0;
    }
    else {
      iVar19 = 0x4004;
LAB_0001ffbe:
      if (local_48 != 0xffffffff) {
LAB_0001ffc4:
        FUN_0005ce3c(param_11,local_48);
      }
      if (local_3c != 0xffffffff) {
        FUN_0005ce3c(param_11);
      }
    }
    return iVar19;
  }
  goto LAB_0001ff52;
switchD_0001ff58_caseD_e:
  iVar27 = iVar27 + 1;
  puVar22 = puVar18 + iVar27;
  goto LAB_0002003e;
}
