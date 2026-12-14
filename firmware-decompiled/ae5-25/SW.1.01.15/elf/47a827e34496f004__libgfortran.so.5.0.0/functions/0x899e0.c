// 功能：实现 CFI_section：处理相关业务逻辑；调用 fwrite、fprintf、array、source、result，使用字符串 "CFI_section: Source must not be an assumed si…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：CFI_section
// 地址：0x899e0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 CFI_section(undefined4 *param_1,int *param_2,int *param_3,int param_4,int *param_5)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  char *__ptr;
  int iVar6;
  size_t __n;
  int iVar7;
  int param2;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *local_ec;
  int *local_e4;
  int iStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  if (DAT_000c49cc == 0) {
    param2 = (int)(char)param_2[3];
    if (0 < param2) goto LAB_00089a10;
    if (param_3 != (int *)0x0) goto LAB_00089a30;
LAB_00089c32:
    if (param_4 != 0) goto LAB_00089c3c;
LAB_00089b58:
    if ((DAT_000c49cc != 0) && (param_2[(param2 + -1) * 3 + 5] == -1)) {
      fwrite("CFI_section: Source must not be an assumed size array if upper_bounds is NULL.\n",1,
             0x4f,stderr);
      return 8;
    }
    if (param2 < 1) goto LAB_00089c3c;
    piVar5 = &iStack_a4;
    piVar9 = param_2;
    do {
      piVar11 = piVar9 + 4;
      piVar1 = piVar9 + 5;
      piVar9 = piVar9 + 3;
      piVar5 = piVar5 + 1;
      *piVar5 = *piVar11 + *piVar1 + -1;
    } while (piVar9 != param_2 + param2 * 3);
    if (param_5 != (int *)0x0) goto LAB_00089a74;
LAB_00089b88:
    piVar5 = &iStack_68;
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      piVar5 = piVar5 + 1;
      *piVar5 = 1;
    } while (iVar7 < param2);
  }
  else {
    if (param_2 == (int *)0x0) {
      __n = 0x27;
      __ptr = "CFI_section: Source must not be  NULL.\n";
LAB_00089dcc:
      fwrite(__ptr,1,__n,stderr);
      return 10;
    }
    if (param_1 == (undefined4 *)0x0) {
      __n = 0x26;
      __ptr = "CFI_section: Result must not be NULL.\n";
      goto LAB_00089dcc;
    }
    if (*param_2 == 0) {
      fwrite("CFI_section: Base address of source must not be NULL.\n",1,0x36,stderr);
      return 2;
    }
    if (*(char *)((int)param_1 + 0xd) == '\x01') {
      fwrite("CFI_section: Result must not describe an allocatable array.\n",1,0x3c,stderr);
      return 7;
    }
    param2 = (int)(char)param_2[3];
    if (param2 < 1) {
      fprintf(stderr,"CFI_section: Source must describe an array (0 < source->rank, 0 !< %d).\n",
              param2);
      return 5;
    }
    if (param_1[1] != param_2[1]) {
      fprintf(stderr,
              "CFI_section: The element lengths of source (source->elem_len = %d) and result (result->elem_len = %d) must be equal.\n"
              ,param_2[1],param_1[1]);
      return 4;
    }
    if ((int)*(short *)((int)param_1 + 0xe) != (int)*(short *)((int)param_2 + 0xe)) {
      fprintf(stderr,
              "CFI_section: Types of source (source->type = %d) and result (result->type = %d) must be equal.\n"
              ,(int)*(short *)((int)param_2 + 0xe),(int)*(short *)((int)param_1 + 0xe));
      return 6;
    }
LAB_00089a10:
    iVar7 = 0;
    piVar5 = param_5 + -1;
    iVar8 = 0;
    do {
      piVar5 = piVar5 + 1;
      iVar7 = iVar7 + 1;
      if (*piVar5 == 0) {
        iVar8 = iVar8 + 1;
      }
    } while (iVar7 < param2);
    if ((DAT_000c49cc != 0) && ((int)*(char *)(param_1 + 3) != param2 - iVar8)) {
      fprintf(stderr,
              "CFI_section: Rank of result must be equal to the rank of source minus the number of zeros in strides (result->rank = source->rank - zero_count, %d != %d - %d).\n"
              ,(int)*(char *)(param_1 + 3),param2,iVar8);
      return 5;
    }
    if (param_3 == (int *)0x0) {
      piVar5 = &iStack_e0;
      piVar9 = param_2;
      do {
        piVar11 = piVar9 + 4;
        piVar9 = piVar9 + 3;
        piVar5 = piVar5 + 1;
        *piVar5 = *piVar11;
      } while (piVar9 != param_2 + param2 * 3);
    }
    else {
LAB_00089a30:
      piVar5 = &iStack_e0;
      if (param2 < 1) goto LAB_00089c32;
      piVar9 = param_3;
      do {
        piVar11 = piVar9 + 1;
        piVar5 = piVar5 + 1;
        *piVar5 = *piVar9;
        piVar9 = piVar11;
      } while (piVar11 != param_3 + param2);
    }
    piVar9 = (int *)(param_4 + -4);
    piVar5 = &iStack_a4;
    iVar7 = 0;
    if (param_4 == 0) goto LAB_00089b58;
    do {
      piVar9 = piVar9 + 1;
      iVar7 = iVar7 + 1;
      piVar5 = piVar5 + 1;
      *piVar5 = *piVar9;
    } while (iVar7 < param2);
    if (param_5 == (int *)0x0) goto LAB_00089b88;
    if (param2 < 1) goto LAB_00089c3c;
LAB_00089a74:
    iVar7 = 0;
    piVar5 = &iStack_68;
    piVar9 = param_5;
    do {
      piVar11 = piVar9 + 1;
      iVar8 = *piVar9;
      piVar5 = piVar5 + 1;
      *piVar5 = iVar8;
      if ((iVar8 == 0 && DAT_000c49cc != 0) && (local_dc[iVar7] != local_a0[iVar7])) {
        fprintf(stderr,
                "CFI_section: If strides[%d] = 0, then the lower bounds, lower_bounds[%d] = %d, and upper_bounds[%d] = %d, must be equal.\n"
                ,iVar7,iVar7,param_3[iVar7],iVar7,*(int *)(param_4 + iVar7 * 4));
        return 0xc;
      }
      iVar7 = iVar7 + 1;
      piVar9 = piVar11;
    } while (piVar11 != param_5 + param2);
  }
  local_ec = &iStack_68;
  piVar5 = param_2 + 4;
  iVar7 = 0;
  do {
    if (param2 + -1 == iVar7) {
      bVar2 = piVar5[1] == -1;
    }
    else {
      bVar2 = false;
    }
    if (DAT_000c49cc != 0) {
      if (param_3 != (int *)0x0) {
        iVar8 = local_dc[iVar7];
        iVar12 = *piVar5;
        if (iVar8 < iVar12) {
          iVar10 = param_2[iVar7 * 3 + 5] + iVar12;
LAB_00089d32:
          fprintf(stderr,
                  "CFI_section: Lower bounds must be within the bounds of the fortran array (source->dim[%d].lower_bound <= lower_bounds[%d] <= source->dim[%d].lower_bound + source->dim[%d].extent - 1, %d <= %d <= %d).\n"
                  ,iVar7,iVar7,iVar7,iVar7,iVar12,iVar8,iVar10 + -1);
          return 0xc;
        }
        if ((!bVar2) && (iVar10 = piVar5[1] + iVar12, iVar10 <= iVar8)) goto LAB_00089d32;
      }
      iVar8 = local_a0[iVar7];
      if (param_4 != 0) {
        iVar12 = *piVar5;
        if (iVar8 < iVar12) {
          iVar10 = param_2[iVar7 * 3 + 5] + iVar12;
LAB_00089d60:
          fprintf(stderr,
                  "CFI_section: Upper bounds must be within the bounds of the fortran array (source->dim[%d].lower_bound <= upper_bounds[%d] <= source->dim[%d].lower_bound + source->dim[%d].extent - 1, %d !<= %d !<= %d).\n"
                  ,iVar7,iVar7,iVar7,iVar7,iVar12,iVar8,iVar10 + -1);
          return 0xc;
        }
        if ((!bVar2) && (iVar10 = piVar5[1] + iVar12, iVar10 <= iVar8)) goto LAB_00089d60;
      }
      if ((iVar8 < local_dc[iVar7]) && (-1 < local_64[iVar7])) {
        fprintf(stderr,
                "CFI_section: If the upper bound is smaller than the lower bound for a given dimension (upper[%d] < lower[%d], %d < %d), then he stride for said dimensiont must be negative (stride[%d] < 0, %d < 0).\n"
                ,iVar7,iVar7,iVar8,local_dc[iVar7],iVar7,local_64[iVar7]);
        return 9;
      }
    }
    iVar7 = iVar7 + 1;
    piVar5 = piVar5 + 3;
  } while (iVar7 < param2);
  piVar5 = local_dc;
  iVar8 = 0;
  piVar11 = local_a0;
  iVar7 = 0;
  piVar9 = param_2;
  do {
    local_ec = local_ec + 1;
    iVar12 = *local_ec;
    iVar10 = iVar8 - iVar7;
    if (iVar12 == 0) {
      iVar7 = iVar7 + 1;
      *piVar5 = *piVar5 - piVar9[4];
    }
    else {
      iVar6 = *piVar5;
      iVar3 = *piVar11;
      param_1[iVar10 * 3 + 4] = iVar6;
      iVar3 = __aeabi_idiv(iVar3 - iVar6,iVar12);
      iVar6 = local_dc[iVar10];
      param_1[iVar10 * 3 + 5] = iVar3 + 1;
      param_1[iVar10 * 3 + 6] = iVar12 * piVar9[6];
      local_dc[iVar10] = iVar6 - piVar9[4];
    }
    iVar8 = iVar8 + 1;
    piVar5 = piVar5 + 1;
    piVar9 = piVar9 + 3;
    piVar11 = piVar11 + 1;
  } while (iVar8 < param2);
LAB_00089c3c:
  local_e4 = local_dc;
  uVar4 = CFI_address(param_2,local_e4);
  *param_1 = uVar4;
  return 0;
}
