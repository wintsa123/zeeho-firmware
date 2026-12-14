// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020dc4、FUN_0004334c、FUN_00042fe0、FUN_0004341c、FUN_0003e694，使用字符串 "SMB upload needs to know the size up front"，并访问全局量 LAB_000435ba，按多分支选择处理路径。
// 名称：FUN_000434a0
// 地址：0x434a0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000434a0(int param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  __pid_t _Var7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *__s;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint local_58;
  int iStack_54;
  uint local_50;
  int iStack_4c;
  int local_48;
  undefined1 local_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined1 uStack_40;
  undefined2 uStack_3f;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  undefined2 uStack_3b;
  undefined1 local_39;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined4 uStack_35;
  undefined2 uStack_31;
  undefined2 local_2f;
  undefined2 uStack_2d;
  undefined2 uStack_2b;

  local_48 = 0;
  iVar10 = *(int *)(param_1 + 0xc);
  piVar12 = *(int **)(param_1 + 0x10c);
  if (((int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1b) < 0) && (*(int *)(param_1 + 0xac4) < 0)) {
    FUN_00020dc4(param_1,"SMB upload needs to know the size up front");
    return 0x37;
  }
  if (*piVar12 == 0) {
    iVar5 = FUN_0004334c(param_1);
    if (iVar5 != 0) goto LAB_000435ba;
    **(undefined4 **)(param_1 + 0x10c) = 1;
  }
  iVar5 = FUN_00042fe0(param_1,&local_48);
  iVar14 = local_48;
  if (iVar5 != 0 && iVar5 != 0x51) goto LAB_000435ba;
  if (local_48 == 0) {
    return 0;
  }
  switch(*piVar12) {
  case 1:
    iVar14 = *(int *)(local_48 + 9);
    if (iVar14 != 0) {
      iVar5 = 0x4e;
      piVar12[3] = 0x4e;
      if (iVar14 == 0x50001) {
        iVar5 = 9;
        piVar12[3] = 9;
        *(undefined4 *)(iVar10 + 0x278) = 0;
        *param_2 = 1;
      }
      else {
        *(undefined4 *)(iVar10 + 0x278) = 0;
        *param_2 = 1;
      }
      goto LAB_000435ba;
    }
    *(undefined2 *)(piVar12 + 2) = *(undefined2 *)(local_48 + 0x1c);
    *(undefined4 *)(iVar10 + 0x278) = 0;
    iVar5 = FUN_0004341c(param_1);
    uVar9 = 2;
    break;
  case 2:
    if (*(int *)(local_48 + 9) != 0) {
      if (*(int *)(local_48 + 9) != 0x50001) goto LAB_000435ca;
      piVar12[3] = 9;
      *(undefined4 *)(iVar10 + 0x278) = 0;
      goto LAB_000435d4;
    }
    if (*(uint *)(iVar10 + 0x278) < 100) {
LAB_000435ca:
      piVar12[3] = 0x4e;
      goto switchD_000434f6_caseD_5;
    }
    bVar2 = *(byte *)(param_1 + 0xb9a);
    uVar6 = bVar2 & 0x10;
    *(undefined2 *)((int)piVar12 + 10) = *(undefined2 *)(local_48 + 0x2a);
    *(undefined8 *)(param_1 + 0xd0) = 0;
    if ((bVar2 & 0x10) != 0) {
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0xac0);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0xac4);
      FUN_0003e694(param_1,0,*(undefined4 *)(param_1 + 0xac0),*(undefined4 *)(param_1 + 0xac4));
      local_50 = *(uint *)(param_1 + 0x80);
      iStack_4c = *(int *)(param_1 + 0x84);
      local_58 = *(uint *)(param_1 + 0x90);
      iStack_54 = *(int *)(param_1 + 0x94);
      *(undefined4 *)(iVar10 + 0x278) = 0;
      goto LAB_000437c0;
    }
    iVar5 = *(int *)(local_48 + 0x60);
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(local_48 + 0x5c);
    *(int *)(param_1 + 0x84) = iVar5;
    if (iVar5 < 0) {
      piVar12[3] = 8;
      *(uint *)(iVar10 + 0x278) = uVar6;
      goto LAB_00043722;
    }
    FUN_0003e650(param_1);
    if (*(char *)(param_1 + 0x673) < '\0') {
      uVar8 = *(uint *)(iVar14 + 0x48);
      iVar5 = *(int *)(iVar14 + 0x4c);
      if ((int)((0x1e9fd1e - iVar5) - (uint)(0xd53e7fff < uVar8)) < 0 ==
          (SBORROW4(0x1e9fd1e,iVar5) != SBORROW4(0x1e9fd1e - iVar5,(uint)(0xd53e7fff < uVar8)))) {
        if ((int)((0x151669e - iVar5) - (uint)(0xd4a5e980 < uVar8)) < 0 ==
            (SBORROW4(0x151669e,iVar5) != SBORROW4(0x151669e - iVar5,(uint)(0xd4a5e980 < uVar8)))) {
          *(undefined4 *)(param_1 + 0xbb4) = 0x80000000;
          *(uint *)(iVar10 + 0x278) = uVar6;
        }
        else {
          uVar9 = FUN_00057c60(uVar8 + 0x2ac18000,iVar5 + -0x19db1df + (uint)(0xd53e7fff < uVar8),
                               10000000,0);
          *(undefined4 *)(param_1 + 0xbb4) = uVar9;
          *(uint *)(iVar10 + 0x278) = uVar6;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xbb4) = 0x7fffffff;
        *(uint *)(iVar10 + 0x278) = uVar6;
      }
    }
    else {
LAB_00043510:
      *(uint *)(iVar10 + 0x278) = uVar6;
    }
    uStack_35 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar9 = *(undefined4 *)(param_1 + 0xd0);
    uStack_42 = 0;
    uStack_41 = 0;
    uStack_40 = (undefined1)uStack_35;
    local_44 = 0xc;
    uStack_43 = 0xff;
    uStack_31 = (undefined2)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2b = (undefined2)
                ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc) >> 0x10);
    uStack_3f = *(undefined2 *)(*(int *)(param_1 + 0x10c) + 10);
    uStack_3d = (undefined1)uVar9;
    uStack_3c = (undefined1)((uint)uVar9 >> 8);
    uStack_3b = (undefined2)((uint)uVar9 >> 0x10);
    local_2f = (undefined2)*(undefined4 *)(param_1 + 0xd4);
    uStack_2d = (undefined2)((uint)*(undefined4 *)(param_1 + 0xd4) >> 0x10);
    uStack_37 = 0;
    local_39 = 0;
    uStack_36 = 0x80;
    uStack_38 = 0x80;
    iVar5 = FUN_000432b0(param_1,0x2e,&local_44,0x1b);
    uVar9 = 3;
    break;
  case 3:
    if ((*(int *)(local_48 + 9) == 0) && (0x31 < *(uint *)(iVar10 + 0x278))) {
      iVar5 = FUN_00020c60(local_48 + 0x2f);
      uVar17 = FUN_00020c60(local_48 + 0x31);
      if (iVar5 == 0) {
        FUN_0003e518(param_1,(int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(param_1 + 0x90),
                     *(undefined4 *)(param_1 + 0x94));
LAB_00043918:
        *(undefined4 *)(iVar10 + 0x278) = 0;
      }
      else {
        if (*(uint *)(iVar10 + 0x278) < (int)uVar17 + iVar5 + 4U) {
          iVar14 = 0x38;
          FUN_00020dc4(param_1,"Invalid input packet");
        }
        else {
          iVar14 = FUN_000400e4(param_1,1,local_48 + (int)uVar17 + 4,iVar5);
          if (iVar14 == 0) {
            uVar9 = CONCAT22((short)iVar5,(short)iVar5);
            uVar6 = *(uint *)(param_1 + 0x90);
            uVar16 = VectorShiftRight(CONCAT44(uVar9,uVar9),0x30);
            uVar17 = VectorAdd(*(undefined8 *)(param_1 + 0xd0),uVar16,8);
            *(uint *)(param_1 + 0x90) = (uint)uVar16 + uVar6;
            *(uint *)(param_1 + 0x94) =
                 (int)((ulonglong)uVar16 >> 0x20) +
                 *(int *)(param_1 + 0x94) + (uint)CARRY4((uint)uVar16,uVar6);
            *(undefined8 *)(param_1 + 0xd0) = uVar17;
            FUN_0003e518(param_1);
            uVar6 = 0;
            if (iVar5 << 0x10 < 0) goto LAB_00043510;
            goto LAB_00043918;
          }
        }
        piVar12[3] = iVar14;
        *(undefined4 *)(iVar10 + 0x278) = 0;
      }
    }
    else {
      piVar12[3] = 0x38;
      *(undefined4 *)(iVar10 + 0x278) = 0;
    }
    goto LAB_00043722;
  case 4:
    if ((*(int *)(local_48 + 9) == 0) && (0x29 < *(uint *)(iVar10 + 0x278))) {
      uVar6 = FUN_00020c60(local_48 + 0x29);
      uVar8 = *(uint *)(param_1 + 0x90);
      uVar11 = *(uint *)(param_1 + 0xd0);
      *(uint *)(param_1 + 0x90) = uVar8 + uVar6;
      *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + (uint)CARRY4(uVar8,uVar6);
      *(uint *)(param_1 + 0xd0) = uVar11 + uVar6;
      *(uint *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + (uint)CARRY4(uVar11,uVar6);
      FUN_0003e644(param_1);
      local_58 = *(uint *)(param_1 + 0x90);
      iStack_54 = *(int *)(param_1 + 0x94);
      local_50 = *(uint *)(param_1 + 0x80);
      iStack_4c = *(int *)(param_1 + 0x84);
      if ((int)((iStack_54 - iStack_4c) - (uint)(local_58 < local_50)) < 0 !=
          (SBORROW4(iStack_54,iStack_4c) !=
          SBORROW4(iStack_54 - iStack_4c,(uint)(local_58 < local_50)))) {
        *(undefined4 *)(iVar10 + 0x278) = 0;
LAB_000437c0:
        iVar14 = *(int *)(param_1 + 0x10c);
        uVar13 = *(undefined4 *)(param_1 + 0xd0);
        uVar9 = *(undefined4 *)(param_1 + 0xd4);
        iVar5 = FUN_000495e0(param_1);
        if (iVar5 != 0) goto LAB_000435ba;
        __s = *(undefined4 **)(param_1 + 0x7dc);
        bVar15 = local_50 < local_58;
        local_58 = local_50 - local_58;
        iVar5 = (iStack_4c - iStack_54) - (uint)bVar15;
        if ((int)(-(uint)(0x7fff < local_58) - iVar5) < 0 !=
            (SBORROW4(0,iVar5) != SBORROW4(-iVar5,(uint)(0x7fff < local_58)))) {
          local_58 = 0x7fff;
        }
        memset(__s,0,0x44);
        *(undefined1 *)(__s + 9) = 0xe;
        uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined1 *)((int)__s + 0x25) = 0xff;
        uVar1 = *(undefined2 *)(iVar14 + 10);
        iVar5 = *(int *)(param_1 + 0xc);
        *(undefined4 *)((int)__s + 0x2b) = uVar13;
        *(undefined4 *)((int)__s + 0x3d) = uVar9;
        *(undefined2 *)((int)__s + 0x29) = uVar1;
        iVar14 = *(int *)(param_1 + 0x10c);
        *(short *)((int)__s + 0x41) = (short)local_58 + 1;
        *(undefined1 *)(__s + 0xf) = 0;
        *(undefined1 *)((int)__s + 0x3b) = 0x40;
        *(short *)((int)__s + 0x39) = (short)local_58;
        *__s = 0;
        __s[1] = uVar4;
        __s[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        __s[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        __s[4] = 0;
        __s[5] = uVar4;
        __s[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        __s[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        __s[7] = 0;
        __s[8] = uVar4;
        *(undefined1 *)(__s + 2) = 0x2f;
        *(undefined1 *)((int)__s + 0xd) = 0x18;
        __s[1] = 0x424d53ff;
        uVar1 = *(undefined2 *)(iVar14 + 8);
        uVar3 = *(undefined2 *)(iVar5 + 0x264);
        *(ushort *)((int)__s + 2) =
             (ushort)((local_58 + 0x40 & 0xff) << 8) | (ushort)(local_58 + 0x40 >> 8) & 0xff;
        *(undefined1 *)((int)__s + 0xf) = 0;
        *(undefined1 *)((int)__s + 0xe) = 0x41;
        *(undefined2 *)(__s + 8) = uVar3;
        *(undefined2 *)(__s + 7) = uVar1;
        _Var7 = getpid();
        *(short *)((int)__s + 0x1e) = (short)_Var7;
        *(short *)(__s + 4) = (short)((uint)_Var7 >> 0x10);
        iVar5 = FUN_00042fb0(param_1,0x44,local_58);
        uVar9 = 4;
        break;
      }
      *(undefined4 *)(iVar10 + 0x278) = 0;
    }
    else {
      piVar12[3] = 0x19;
      *(undefined4 *)(iVar10 + 0x278) = 0;
    }
LAB_00043722:
    local_44 = 3;
    uStack_41 = 0;
    uStack_40 = 0;
    uStack_3f = 0;
    uStack_3d = 0;
    uStack_3c = 0;
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x10c) + 10);
    uStack_43 = (undefined1)uVar1;
    uStack_42 = (undefined1)((ushort)uVar1 >> 8);
    iVar5 = FUN_000432b0(param_1,4,&local_44,9);
    uVar9 = 5;
    break;
  case 5:
switchD_000434f6_caseD_5:
    *(undefined4 *)(iVar10 + 0x278) = 0;
LAB_000435d4:
    uStack_42 = 0;
    local_44 = 0;
    uStack_43 = 0;
    iVar5 = FUN_000432b0(param_1,0x71,&local_44,3);
    uVar9 = 6;
    break;
  case 6:
    iVar5 = piVar12[3];
    *(undefined4 *)(iVar10 + 0x278) = 0;
    *param_2 = 1;
    uVar9 = 7;
    break;
  default:
    *(undefined4 *)(iVar10 + 0x278) = 0;
    return 0;
  }
  if (iVar5 == 0) {
    **(undefined4 **)(param_1 + 0x10c) = uVar9;
    return 0;
  }
LAB_000435ba:
  FUN_0001e740(iVar10,1);
  return iVar5;
}
