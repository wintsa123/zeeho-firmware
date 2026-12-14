// 功能：内部函数：中止执行流程或报告断言失败；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、re_compile_fastmap，使用字符串 "regs_allocated == REGS_FIXED"，并访问全局量 LAB_41df50ae，根据条件分支处理。
// 名称：FUN_41df4e84
// 地址：0x41df4e84
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41df4e84(re_pattern_buffer *param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                undefined4 param_6,uint *param_7,char param_8)

{
  uint uVar1;
  int *__ptr;
  int *piVar2;
  void *pvVar3;
  void *pvVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  size_t sVar10;
  uchar *puVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  uint local_2c;

  iVar13 = param_4 + param_5;
  puVar11 = param_1->buffer;
  if (param_3 < param_4 || param_4 < 0) {
    return -1;
  }
  if (param_3 < iVar13) {
LAB_41df50ae:
    iVar13 = param_3;
LAB_41df4ed4:
    piVar12 = (int *)(puVar11 + 0x88);
    do {
      ExclusiveAccess(piVar12);
      bVar16 = *piVar12 == 0;
      if (!bVar16) goto LAB_41df4eec;
      bVar16 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar16);
    *piVar12 = 1;
    DataMemoryBarrier(0x1b);
    bVar16 = true;
LAB_41df4eec:
    if (!bVar16) {
LAB_41df50fa:
      FUN_41dc3328(puVar11 + 0x88);
    }
    uVar9 = (uint)(byte)param_1->field_0x1c;
    local_2c = (uVar9 & 0x7f) >> 5;
    if (((param_4 < iVar13) && (param_1->fastmap != (char *)0x0)) &&
       (-1 < (int)(param_1->fastmap_accurate << 0x1f))) {
      re_compile_fastmap(param_1);
      uVar9 = (uint)(byte)param_1->field_0x1c;
    }
  }
  else {
    bVar16 = param_5 == 0;
    if (-1 < (int)param_5) {
      bVar16 = param_4 == iVar13;
    }
    if (!bVar16 && (-1 < (int)param_5 && iVar13 <= param_4)) goto LAB_41df50ae;
    if ((-1 < iVar13) && (((uint)(param_4 <= iVar13) & param_5 >> 0x1f) == 0)) goto LAB_41df4ed4;
    piVar12 = (int *)(puVar11 + 0x88);
    do {
      ExclusiveAccess(piVar12);
      bVar16 = *piVar12 == 0;
      if (!bVar16) goto LAB_41df50ca;
      bVar16 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar16);
    *piVar12 = 1;
    DataMemoryBarrier(0x1b);
    bVar16 = true;
LAB_41df50ca:
    if (!bVar16) {
      iVar13 = 0;
      goto LAB_41df50fa;
    }
    uVar9 = (uint)(byte)param_1->field_0x1c;
    iVar13 = 0;
    local_2c = (uVar9 & 0x7f) >> 5;
  }
  piVar12 = (int *)(puVar11 + 0x88);
  uVar1 = (uVar9 & 0x1f) >> 4;
  if (param_7 == (uint *)0x0) {
    uVar1 = 1;
  }
  if (uVar1 == 0) {
    if ((uVar9 & 6) == 4) {
      uVar9 = *param_7;
      sVar10 = param_1->re_nsub;
      if (sVar10 < uVar9) goto LAB_41df4f2a;
      if ((int)uVar9 < 1) {
        uVar9 = 1;
        sVar10 = 8;
        param_7 = (uint *)0x0;
        goto LAB_41df4f34;
      }
    }
    else {
      sVar10 = param_1->re_nsub;
LAB_41df4f2a:
      uVar9 = sVar10 + 1;
    }
    sVar10 = uVar9 << 3;
  }
  else {
    uVar9 = 1;
    sVar10 = 8;
    param_7 = (uint *)0x0;
  }
LAB_41df4f34:
  __ptr = malloc(sVar10);
  if (__ptr == (int *)0x0) {
    param_4 = -2;
    goto LAB_41df4f76;
  }
  iVar13 = FUN_41df129c(param_1,param_2,param_3,param_4,iVar13,param_6,uVar9,__ptr,local_2c);
  if (iVar13 == 0) {
    if (param_7 != (uint *)0x0) {
      uVar6 = uVar9 + 1;
      uVar1 = param_1->regs_allocated;
      if (param_1->regs_allocated == 0) {
        pvVar3 = malloc(uVar6 * 4);
        param_7[1] = (uint)pvVar3;
        if (pvVar3 == (void *)0x0) {
LAB_41df5172:
          uVar1 = 0;
        }
        else {
          pvVar4 = malloc(uVar6 * 4);
          param_7[2] = (uint)pvVar4;
          if (pvVar4 != (void *)0x0) {
            *param_7 = uVar6;
            goto LAB_41df50a8;
          }
          free(pvVar3);
          uVar1 = 0;
        }
      }
      else {
        if (uVar1 == 1) {
          if (*param_7 < uVar6) {
            pvVar3 = realloc((void *)param_7[1],uVar6 * 4);
            if (pvVar3 == (void *)0x0) goto LAB_41df5172;
            pvVar4 = realloc((void *)param_7[2],uVar6 * 4);
            if (pvVar4 == (void *)0x0) {
              free(pvVar3);
              uVar1 = 0;
              goto LAB_41df5020;
            }
            param_7[1] = (uint)pvVar3;
            param_7[2] = (uint)pvVar4;
            *param_7 = uVar6;
          }
          else {
LAB_41df50a8:
            uVar1 = 1;
          }
        }
        else {
          if (uVar1 != 2) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("regs_allocated == REGS_FIXED","regexec.c",0x1f9,"re_copy_regs");
          }
          if (*param_7 < uVar9) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("regs->num_regs >= nregs","regexec.c",0x1fb,"re_copy_regs");
          }
        }
        if ((int)uVar9 < 1) {
          uVar9 = 0;
        }
        else {
          piVar2 = (int *)(param_7[1] - 4);
          piVar5 = (int *)(param_7[2] - 4);
          piVar7 = __ptr;
          do {
            piVar8 = piVar7 + 2;
            piVar2 = piVar2 + 1;
            *piVar2 = *piVar7;
            piVar5 = piVar5 + 1;
            *piVar5 = piVar7[1];
            piVar7 = piVar8;
          } while (__ptr + uVar9 * 2 != piVar8);
        }
        if (uVar9 < *param_7) {
          uVar14 = param_7[2];
          uVar6 = param_7[1];
          do {
            *(undefined4 *)(uVar14 + uVar9 * 4) = 0xffffffff;
            uVar15 = uVar9 + 1;
            *(undefined4 *)(uVar6 + uVar9 * 4) = 0xffffffff;
            uVar9 = uVar15;
          } while (uVar15 < *param_7);
        }
      }
LAB_41df5020:
      param_1->regs_allocated = uVar1;
      if (uVar1 == 0) goto LAB_41df4f6c;
    }
    if (param_8 == '\0') {
      param_4 = *__ptr;
    }
    else {
      if (*__ptr != param_4) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("pmatch[0].rm_so == start","regexec.c",0x1be,"re_search_stub");
      }
      param_4 = __ptr[1] - param_4;
    }
  }
  else if (iVar13 == 1) {
    param_4 = -1;
  }
  else {
LAB_41df4f6c:
    param_4 = -2;
  }
  free(__ptr);
LAB_41df4f76:
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar12);
    iVar13 = *piVar12;
    bVar16 = (bool)hasExclusiveAccess(piVar12);
  } while (!bVar16);
  *piVar12 = 0;
  if (1 < iVar13) {
    FUN_41d88d10(piVar12,0x81,1);
  }
  return param_4;
}
