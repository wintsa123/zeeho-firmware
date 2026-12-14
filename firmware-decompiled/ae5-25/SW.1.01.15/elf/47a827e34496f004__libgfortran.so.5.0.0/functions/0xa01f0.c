// 功能：实现 _gfortran_spread_scalar：处理相关业务逻辑；调用 _gfortran_runtime_error、spread、FUN_000229a8、__aeabi_idiv、memcpy，使用字符串 "return array missing descriptor in spread()"，并访问全局量 LAB_000a0274，按多分支选择处理路径。
// 名称：_gfortran_spread_scalar
// 地址：0xa01f0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_spread_scalar(uint *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  undefined4 unaff_r4;
  uint uVar9;
  undefined4 unaff_r5;
  uint uVar10;
  undefined4 unaff_r6;
  undefined4 uVar11;
  size_t __n;
  undefined4 unaff_r7;
  undefined4 unaff_r8;

  uVar10 = param_1[2];
  if (uVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("return array missing descriptor in spread()");
  }
  uVar9 = uVar10 << 7 | (int)*(char *)((int)param_1 + 0x11) << 4;
  if (uVar9 == 0x230) {
    iVar5 = *param_4;
    if ((char)param_1[4] != '\x01') {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("incorrect destination rank in spread()");
    }
    if (1 < *param_3) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("dim outside of rank in spread()");
    }
    puVar8 = (undefined4 *)*param_1;
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)FUN_000229a8(iVar5,4,*param_3,iVar5,iVar5);
      param_1[6] = 1;
      param_1[1] = 0;
      param_1[7] = 0;
      param_1[8] = iVar5 - 1;
      *param_1 = (uint)puVar8;
      uVar10 = 1;
    }
    else {
      uVar10 = param_1[6];
      iVar2 = __aeabi_idiv(param_1[8] - param_1[7],uVar10);
      if (iVar2 < iVar5 + -1) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("dim too large in spread()");
      }
    }
    if (0 < iVar5) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        *puVar8 = *param_2;
        puVar8 = puVar8 + uVar10;
      } while (iVar5 != iVar2);
    }
    return;
  }
  if (uVar9 < 0x231) {
    if (uVar9 == 0x120) goto LAB_000a0274;
    if (uVar9 < 0x121) {
      if (uVar9 == 0xa0) goto switchD_000a0248_caseD_1;
      if (uVar9 == 0x110) goto LAB_000a0274;
      if (uVar9 == 0x90) goto switchD_000a0248_caseD_1;
    }
    else if ((uVar9 - 0x210 & 0xffffffe0) == 0) {
      iVar2 = *param_4;
      iVar5 = *param_3;
      goto LAB_0006ec98;
    }
  }
  else {
    if (uVar9 == 0x430) {
      iVar5 = *param_4;
      if ((char)param_1[4] != '\x01') {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("incorrect destination rank in spread()");
      }
      if (1 < *param_3) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("dim outside of rank in spread()");
      }
      puVar8 = (undefined4 *)*param_1;
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)FUN_000229a8(iVar5,8,*param_3,iVar5,iVar5);
        param_1[6] = 1;
        param_1[1] = 0;
        param_1[7] = 0;
        param_1[8] = iVar5 - 1;
        *param_1 = (uint)puVar8;
        uVar10 = 1;
      }
      else {
        uVar10 = param_1[6];
        iVar2 = __aeabi_idiv(param_1[8] - param_1[7],uVar10);
        if (iVar2 < iVar5 + -1) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("dim too large in spread()");
        }
      }
      if (0 < iVar5) {
        iVar2 = 0;
        do {
          uVar3 = param_2[1];
          iVar2 = iVar2 + 1;
          *puVar8 = *param_2;
          puVar8[1] = uVar3;
          puVar8 = puVar8 + uVar10 * 2;
        } while (iVar5 != iVar2);
      }
      return;
    }
    if (uVar9 < 0x431) {
      if ((uVar9 - 0x410 & 0xffffffe0) == 0) {
        iVar2 = *param_4;
        iVar5 = *param_3;
        goto LAB_0006f008;
      }
    }
    else {
      if (uVar9 == 0x440) {
        iVar5 = *param_4;
        if ((char)param_1[4] != '\x01') {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("incorrect destination rank in spread()");
        }
        if (1 < *param_3) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("dim outside of rank in spread()");
        }
        puVar8 = (undefined4 *)*param_1;
        if (puVar8 == (undefined4 *)0x0) {
          puVar8 = (undefined4 *)FUN_000229a8(iVar5,8,*param_3,iVar5,iVar5);
          param_1[6] = 1;
          param_1[1] = 0;
          param_1[7] = 0;
          param_1[8] = iVar5 - 1;
          *param_1 = (uint)puVar8;
          uVar10 = 1;
        }
        else {
          uVar10 = param_1[6];
          iVar2 = __aeabi_idiv(param_1[8] - param_1[7],uVar10);
          if (iVar2 < iVar5 + -1) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("dim too large in spread()");
          }
        }
        if (0 < iVar5) {
          iVar2 = 0;
          do {
            iVar2 = iVar2 + 1;
            uVar3 = param_2[1];
            *puVar8 = *param_2;
            puVar8[1] = uVar3;
            puVar8 = puVar8 + uVar10 * 2;
          } while (iVar5 != iVar2);
        }
        return;
      }
      if (uVar9 == 0x840) {
        iVar5 = *param_4;
        if ((char)param_1[4] != '\x01') {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("incorrect destination rank in spread()");
        }
        if (1 < *param_3) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("dim outside of rank in spread()");
        }
        puVar8 = (undefined4 *)*param_1;
        if (puVar8 == (undefined4 *)0x0) {
          puVar8 = (undefined4 *)FUN_000229a8(iVar5,0x10,*param_3,iVar5,iVar5);
          param_1[6] = 1;
          param_1[1] = 0;
          param_1[7] = 0;
          param_1[8] = iVar5 - 1;
          *param_1 = (uint)puVar8;
          uVar10 = 1;
        }
        else {
          uVar10 = param_1[6];
          iVar2 = __aeabi_idiv(param_1[8] - param_1[7],uVar10);
          if (iVar2 < iVar5 + -1) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error("dim too large in spread()");
          }
        }
        if (0 < iVar5) {
          iVar2 = 0;
          do {
            uVar11 = param_2[1];
            iVar2 = iVar2 + 1;
            uVar3 = param_2[2];
            uVar4 = param_2[3];
            *puVar8 = *param_2;
            puVar8[1] = uVar11;
            puVar8[2] = uVar3;
            puVar8[3] = uVar4;
            puVar8 = puVar8 + uVar10 * 4;
          } while (iVar5 != iVar2);
        }
        return;
      }
    }
  }
  switch(uVar10) {
  case 1:
switchD_000a0248_caseD_1:
    iVar5 = *param_4;
    if ((char)param_1[4] != '\x01') {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("incorrect destination rank in spread()");
    }
    if (1 < *param_3) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("dim outside of rank in spread()");
    }
    puVar6 = (undefined1 *)*param_1;
    if (puVar6 == (undefined1 *)0x0) {
      puVar6 = (undefined1 *)FUN_000229a8(iVar5,1,*param_3,iVar5,iVar5);
      param_1[6] = 1;
      param_1[1] = 0;
      param_1[7] = 0;
      param_1[8] = iVar5 - 1;
      *param_1 = (uint)puVar6;
      uVar10 = 1;
    }
    else {
      uVar10 = param_1[6];
      iVar2 = __aeabi_idiv(param_1[8] - param_1[7],uVar10);
      if (iVar2 < iVar5 + -1) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("dim too large in spread()");
      }
    }
    if (0 < iVar5) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        *puVar6 = *(undefined1 *)param_2;
        puVar6 = puVar6 + uVar10;
      } while (iVar5 != iVar2);
    }
    return;
  case 2:
    if (-1 < (int)((*param_1 | (uint)param_2) << 0x1f)) {
LAB_000a0274:
      iVar5 = *param_4;
      if ((char)param_1[4] != '\x01') {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("incorrect destination rank in spread()");
      }
      if (1 < *param_3) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("dim outside of rank in spread()");
      }
      puVar7 = (undefined2 *)*param_1;
      if (puVar7 == (undefined2 *)0x0) {
        puVar7 = (undefined2 *)FUN_000229a8(iVar5,2,*param_3,iVar5,iVar5);
        param_1[6] = 1;
        param_1[1] = 0;
        param_1[7] = 0;
        param_1[8] = iVar5 - 1;
        *param_1 = (uint)puVar7;
        uVar10 = 1;
      }
      else {
        uVar10 = param_1[6];
        iVar2 = __aeabi_idiv(param_1[8] - param_1[7],uVar10);
        if (iVar2 < iVar5 + -1) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("dim too large in spread()");
        }
      }
      if (0 < iVar5) {
        iVar2 = 0;
        do {
          iVar2 = iVar2 + 1;
          *puVar7 = *(undefined2 *)param_2;
          puVar7 = puVar7 + uVar10;
        } while (iVar5 != iVar2);
      }
      return;
    }
    break;
  case 4:
    if (((*param_1 | (uint)param_2) & 3) == 0) {
      iVar2 = *param_4;
      iVar5 = *param_3;
LAB_0006ec98:
      if ((char)param_1[4] != '\x01') {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("incorrect destination rank in spread()");
      }
      if (1 < iVar5) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("dim outside of rank in spread()");
      }
      puVar8 = (undefined4 *)*param_1;
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)
                 FUN_000229a8(iVar2,4,iVar5,iVar2,iVar2,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8
                             );
        param_1[6] = 1;
        param_1[1] = 0;
        param_1[7] = 0;
        param_1[8] = iVar2 - 1;
        *param_1 = (uint)puVar8;
        uVar10 = 1;
      }
      else {
        uVar10 = param_1[6];
        iVar5 = __aeabi_idiv(param_1[8] - param_1[7],uVar10);
        if (iVar5 < iVar2 + -1) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("dim too large in spread()");
        }
      }
      if (0 < iVar2) {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          *puVar8 = *param_2;
          puVar8 = puVar8 + uVar10;
        } while (iVar2 != iVar5);
      }
      return;
    }
    break;
  case 8:
    if (((*param_1 | (uint)param_2) & 7) == 0) {
      iVar2 = *param_4;
      iVar5 = *param_3;
LAB_0006f008:
      if ((char)param_1[4] != '\x01') {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("incorrect destination rank in spread()");
      }
      if (1 < iVar5) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("dim outside of rank in spread()");
      }
      puVar8 = (undefined4 *)*param_1;
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)
                 FUN_000229a8(iVar2,8,iVar5,iVar2,iVar2,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8
                             );
        param_1[6] = 1;
        param_1[1] = 0;
        param_1[7] = 0;
        param_1[8] = iVar2 - 1;
        *param_1 = (uint)puVar8;
        uVar10 = 1;
      }
      else {
        uVar10 = param_1[6];
        iVar5 = __aeabi_idiv(param_1[8] - param_1[7],uVar10);
        if (iVar5 < iVar2 + -1) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("dim too large in spread()");
        }
      }
      if (0 < iVar2) {
        iVar5 = 0;
        do {
          uVar3 = param_2[1];
          iVar5 = iVar5 + 1;
          *puVar8 = *param_2;
          puVar8[1] = uVar3;
          puVar8 = puVar8 + uVar10 * 2;
        } while (iVar2 != iVar5);
      }
      return;
    }
  }
  iVar5 = *param_4;
  __n = param_1[2];
  if ((char)param_1[4] != '\x01') {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("incorrect destination rank in spread()");
  }
  if (1 < *param_3) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("dim outside of rank in spread()");
  }
  if (*param_1 == 0) {
    uVar10 = FUN_000229a8(iVar5,__n,param_3,*param_3,iVar5);
    param_1[1] = 0;
    param_1[6] = 1;
    param_1[7] = 0;
    param_1[8] = iVar5 - 1;
    *param_1 = uVar10;
  }
  else {
    iVar2 = __aeabi_idiv(param_1[8] - param_1[7],param_1[6]);
    if (iVar2 < iVar5 + -1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("dim too large in spread()");
    }
  }
  if (0 < iVar5) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * param_1[2] * param_1[6];
      iVar2 = iVar2 + 1;
      memcpy((void *)(iVar1 + *param_1),param_2,__n);
    } while (iVar2 != iVar5);
  }
  return;
}
