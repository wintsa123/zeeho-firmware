// 功能：内部函数：中止执行流程或报告断言失败；调用 CARRY4、__errno_location、getpid、fprintf、FUN_00019368，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB_0001a0dc，根据条件分支处理。
// 名称：FUN_00019e60
// 地址：0x19e60
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00019e60(int *param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  FILE *pFVar1;
  uint uVar2;
  int *__ptr;
  __pid_t _Var3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  __off64_t _Var20;

  pFVar1 = stderr;
  uVar18 = param_1[2];
  uVar2 = param_3 + uVar18;
  uVar4 = param_4 + param_1[3] + (uint)CARRY4(param_3,uVar18);
  if (param_1[4] == 0 && param_1[5] == 0) {
LAB_0001a0dc:
    piVar10 = __errno_location();
    *piVar10 = 0x16;
    return 0;
  }
  if (param_6 != 0 || param_5 != 0) {
    uVar5 = param_6 + uVar4 + (uint)CARRY4(param_5,uVar2);
    uVar13 = param_1[4];
    iVar16 = param_1[5];
    uVar15 = param_1[3];
    do {
      if ((param_1[0xb] & 0xf000U) != 0x2000) {
        uVar8 = uVar15 + iVar16 + (uint)CARRY4(uVar18,uVar13);
        bVar19 = uVar5 <= uVar8;
        if (uVar8 == uVar5) {
          bVar19 = param_5 + uVar2 <= uVar18 + uVar13;
        }
        if (!bVar19) break;
      }
      piVar10 = (int *)param_1[0x2d];
      if ((piVar10 == (int *)0x0) || (piVar10[7] != param_1[7] || piVar10[6] != param_1[6])) {
LAB_00019f1a:
        piVar10 = param_1 + 0x13;
        piVar11 = (int *)*piVar10;
        if (piVar11 == piVar10) goto LAB_00019f5c;
        uVar18 = param_6 + uVar4 + CARRY4(param_5,uVar2);
        goto LAB_00019f34;
      }
      uVar8 = piVar10[2];
      uVar17 = piVar10[3];
      bVar19 = uVar17 <= uVar15;
      if (uVar15 == uVar17) {
        bVar19 = uVar8 <= uVar18;
      }
      if (!bVar19) goto LAB_00019f1a;
      uVar6 = piVar10[4];
      iVar7 = piVar10[5];
      uVar14 = iVar16 + uVar15 + CARRY4(uVar13,uVar18);
      uVar15 = uVar17 + iVar7 + (uint)CARRY4(uVar8,uVar6);
      bVar19 = uVar14 <= uVar15;
      if (uVar15 == uVar14) {
        bVar19 = uVar13 + uVar18 <= uVar8 + uVar6;
      }
      if (!bVar19) goto LAB_00019f1a;
      if (uVar6 == 0 && iVar7 == 0) goto LAB_0001a0dc;
      param_1 = piVar10;
      uVar13 = uVar6;
      iVar16 = iVar7;
      uVar18 = uVar8;
      uVar15 = uVar17;
    } while( true );
  }
  if (DAT_0004f5b4 << 0x12 < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","BUFFER");
    FUN_00019368("\t  ignore: request out of probing area");
  }
  goto LAB_0001a04e;
LAB_00019f34:
  do {
    uVar13 = piVar11[-4];
    uVar15 = piVar11[-3];
    __ptr = piVar11 + -6;
    bVar19 = uVar15 <= uVar4;
    if (uVar4 == uVar15) {
      bVar19 = uVar13 <= uVar2;
    }
    if (bVar19) {
      uVar15 = piVar11[-1] + uVar15 + (uint)CARRY4(piVar11[-2],uVar13);
      bVar19 = uVar18 <= uVar15;
      if (uVar15 == uVar18) {
        bVar19 = param_5 + uVar2 <= piVar11[-2] + uVar13;
      }
      if (bVar19) {
        if (DAT_0004f5b4 << 0x12 < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","BUFFER");
          FUN_00019368("\treuse: off=%llu len=%llu (for off=%llu len=%llu)",uVar4,piVar11[-4],
                       piVar11[-3],piVar11[-2],piVar11[-1],uVar2,uVar4,param_5,param_6);
        }
        goto LAB_00019fe6;
      }
    }
    piVar11 = (int *)*piVar11;
  } while (piVar11 != piVar10);
LAB_00019f5c:
  _Var20 = lseek64(*param_1,CONCAT44(uVar4,uVar2),0);
  if (_Var20 == -1) {
    piVar10 = __errno_location();
    *piVar10 = 0;
    return 0;
  }
  bVar19 = param_6 == 0;
  if (param_6 == 0) {
    bVar19 = param_5 < 0xffffffe0;
  }
  if (!bVar19) {
    piVar10 = __errno_location();
    *piVar10 = 0xc;
    return 0;
  }
  __ptr = calloc(1,param_5 + 0x20);
  if (__ptr == (int *)0x0) {
    piVar10 = __errno_location();
    *piVar10 = 0xc;
    return 0;
  }
  piVar11 = __ptr + 8;
  piVar12 = __ptr + 6;
  __ptr[4] = param_5;
  __ptr[5] = param_6;
  *__ptr = (int)piVar11;
  __ptr[6] = (int)piVar12;
  __ptr[7] = (int)piVar12;
  __ptr[2] = uVar2;
  __ptr[3] = uVar4;
  pFVar1 = stderr;
  if (DAT_0004f5b4 << 0x17 < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
    FUN_00019368("\tread: off=%llu len=%llu");
    piVar11 = (int *)*__ptr;
  }
  uVar18 = read(*param_1,piVar11,param_5);
  pFVar1 = stderr;
  if (uVar18 == param_5) {
    puVar9 = (undefined4 *)param_1[0x14];
    param_1[0x14] = (int)piVar12;
    __ptr[6] = (int)piVar10;
    __ptr[7] = (int)puVar9;
    *puVar9 = piVar12;
LAB_00019fe6:
    uVar18 = __ptr[2];
    uVar13 = __ptr[3];
    bVar19 = uVar13 <= uVar4;
    if (uVar4 == uVar13) {
      bVar19 = uVar18 <= uVar2;
    }
    if (bVar19) {
      uVar15 = param_6 + uVar4 + (uint)CARRY4(param_5,uVar2);
      uVar13 = __ptr[5] + uVar13 + (uint)CARRY4(__ptr[4],uVar18);
      bVar19 = uVar15 <= uVar13;
      if (uVar13 == uVar15) {
        bVar19 = param_5 + uVar2 <= __ptr[4] + uVar18;
      }
      if (bVar19) {
        piVar10 = __errno_location();
        *piVar10 = 0;
        if (uVar2 == 0 && uVar4 == 0) {
          iVar16 = *__ptr;
        }
        else {
          iVar16 = *__ptr + (uVar2 - uVar18);
        }
        return iVar16;
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("bf->off + bf->len >= real_off + len","libblkid/src/probe.c",0x2ae,
                    "blkid_probe_get_buffer");
    }
                    /* WARNING: Subroutine does not return */
    __assert_fail("bf->off <= real_off","libblkid/src/probe.c",0x2ad,"blkid_probe_get_buffer");
  }
  if (DAT_0004f5b4 << 0x17 < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
    FUN_00019368("\tread failed: %m");
  }
  free(__ptr);
  if (((int)uVar18 < 0) && (iVar16 = FUN_00019e58(param_1), iVar16 == 0)) {
    return 0;
  }
LAB_0001a04e:
  piVar10 = __errno_location();
  *piVar10 = 0;
  return 0;
}
