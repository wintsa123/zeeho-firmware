// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、_dl_mcount_wrapper_check，使用字符串 "outbufstart == NULL"，并访问全局量 LAB_41d8b072，根据条件分支处理。
// 名称：FUN_41d8afb0
// 地址：0x41d8afb0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41d8afb0(int param_1,undefined4 *param_2,int *param_3,uint *param_4,undefined4 *param_5,
                int *param_6,int param_7,int param_8)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  int local_54;
  uint local_48;
  code *local_44;
  uint local_40;
  int local_30;
  uint *local_2c [2];

  uVar3 = param_2[2];
  if ((int)(uVar3 << 0x1f) < 0) {
    local_44 = (code *)0x0;
  }
  else {
    local_44 = *(code **)(param_1 + 0x50);
    if (*(int *)(param_1 + 0x3c) != 0) {
      local_44 = (code *)((uint)local_44 ^ __pointer_chk_guard);
    }
  }
  if (param_7 != 0) {
    if (param_5 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x1a4,
                    "__gconv_transform_ucs4_internal");
    }
    *(undefined8 *)param_2[5] = 0;
    if ((int)(param_2[2] << 0x1f) < 0) {
      return 0;
    }
    _dl_mcount_wrapper_check(local_44);
    iVar14 = (*local_44)(param_1 + 0x3c,param_2 + 8,0,0,0,param_6,param_7,param_8);
    return iVar14;
  }
  puVar15 = (uint *)*param_3;
  if (param_5 == (undefined4 *)0x0) {
    puVar8 = (uint *)*param_2;
  }
  else {
    puVar8 = (uint *)*param_5;
  }
  local_30 = 0;
  puVar6 = (uint *)param_2[1];
  piVar12 = (int *)0x0;
  if (param_6 != (int *)0x0) {
    piVar12 = &local_30;
  }
  if (param_8 != 0) {
    puVar9 = (uint *)param_2[5];
    uVar10 = *puVar9;
    uVar13 = uVar10 & 7;
    if (uVar13 != 0) {
      if (param_5 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x234,
                      "__gconv_transform_ucs4_internal");
      }
      uVar5 = uVar13;
      puVar7 = puVar15;
      if (puVar15 < param_4) {
        if ((uVar10 & 4) == 0) {
          pbVar1 = (byte *)(uVar13 + 4 + (int)puVar9);
          puVar4 = puVar15;
          do {
            puVar7 = (uint *)((int)puVar4 + 1);
            *param_3 = (int)puVar7;
            uVar5 = uVar5 + 1;
            *pbVar1 = (byte)*puVar4;
            if (param_4 == puVar7) {
              puVar7 = param_4;
              goto LAB_41d8b072;
            }
            pbVar1 = pbVar1 + 1;
            puVar4 = puVar7;
          } while (uVar5 != 4);
        }
      }
      else {
LAB_41d8b072:
        if (uVar5 < 4) {
          *puVar9 = uVar10 & 0xfffffff8 | uVar5;
          return 7;
        }
      }
      if ((byte)puVar9[1] < 0x81) {
        *(byte *)puVar8 = *(byte *)((int)puVar9 + 7);
        *(byte *)((int)puVar8 + 1) = *(byte *)((int)puVar9 + 6);
        *(byte *)((int)puVar8 + 2) = *(byte *)((int)puVar9 + 5);
        *(byte *)((int)puVar8 + 3) = (byte)puVar9[1];
        uVar10 = *puVar9;
        puVar8 = puVar8 + 1;
      }
      else if (-1 < (int)(uVar3 << 0x1e)) {
        *param_3 = (int)((int)puVar7 + (uVar13 - uVar5));
        return 6;
      }
      uVar3 = param_2[2];
      *puVar9 = uVar10 & 0xfffffff8;
      puVar9 = (uint *)*param_3;
      goto LAB_41d8b0ae;
    }
  }
  puVar9 = puVar15;
LAB_41d8b0ae:
  if (((uint)puVar15 & 3) == 0) {
    local_48 = uVar3 & 1;
    if (local_48 != 0) {
      local_48 = (uint)(((uint)puVar8 & 3) != 0);
    }
  }
  else {
    local_48 = 1;
  }
LAB_41d8b0c6:
  local_54 = local_30;
  if (param_6 != (int *)0x0) {
    local_54 = local_30 + *param_6;
  }
  puVar15 = puVar8;
  if (local_48 == 0) {
    local_40 = (int)param_4 - (int)puVar9;
    uVar10 = (int)puVar6 - (int)puVar8;
    if ((int)local_40 <= (int)puVar6 - (int)puVar8) {
      uVar10 = local_40;
    }
    uVar13 = uVar10 & ~((int)uVar10 >> 0x20);
    if ((int)uVar10 < 0) {
      uVar13 = uVar10 + 3;
    }
    iVar14 = (int)uVar13 >> 2;
    if (iVar14 == 0) {
      puVar7 = puVar9;
    }
    else {
      iVar2 = 0;
      puVar4 = puVar9;
      do {
        while( true ) {
          puVar7 = puVar4 + 1;
          uVar10 = *puVar4;
          uVar10 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                   uVar10 >> 0x18;
          if (-1 < (int)uVar10) break;
          if (piVar12 == (int *)0x0) goto LAB_41d8b37a;
          if ((uVar3 & 2) == 0) {
            iVar14 = 6;
            *param_3 = (int)puVar4;
            goto joined_r0x41d8b186;
          }
          iVar2 = iVar2 + 1;
          *piVar12 = *piVar12 + 1;
          puVar4 = puVar7;
          puVar11 = puVar15;
          if (iVar14 == iVar2) goto LAB_41d8b14a;
        }
        puVar11 = puVar15 + 1;
        *puVar15 = uVar10;
        iVar2 = iVar2 + 1;
        puVar4 = puVar7;
        puVar15 = puVar11;
      } while (iVar14 != iVar2);
LAB_41d8b14a:
      puVar15 = puVar11;
    }
    *param_3 = (int)puVar7;
    if (param_4 != puVar7) goto LAB_41d8b156;
LAB_41d8b244:
    iVar14 = 4;
  }
  else {
    local_40 = (int)param_4 - (int)puVar9;
    uVar10 = (int)puVar6 - (int)puVar8;
    if ((int)local_40 <= (int)puVar6 - (int)puVar8) {
      uVar10 = local_40;
    }
    uVar13 = uVar10 & ~((int)uVar10 >> 0x20);
    if ((int)uVar10 < 0) {
      uVar13 = uVar10 + 3;
    }
    puVar7 = puVar9;
    if ((int)uVar13 >> 2 != 0) {
      iVar14 = 0;
      do {
        if ((byte)*puVar7 < 0x81) {
          *(byte *)((int)puVar15 + 3) = (byte)*puVar7;
          *(byte *)((int)puVar15 + 2) = *(byte *)((int)puVar7 + 1);
          *(byte *)((int)puVar15 + 1) = *(byte *)((int)puVar7 + 2);
          puVar4 = puVar15 + 1;
          *(byte *)puVar15 = *(byte *)((int)puVar7 + 3);
        }
        else {
          if (piVar12 == (int *)0x0) goto LAB_41d8b37a;
          if ((uVar3 & 2) == 0) {
            iVar14 = 6;
            *param_3 = (int)puVar7;
            goto joined_r0x41d8b186;
          }
          *piVar12 = *piVar12 + 1;
          puVar4 = puVar15;
        }
        iVar14 = iVar14 + 1;
        puVar7 = puVar7 + 1;
        puVar15 = puVar4;
      } while ((int)uVar13 >> 2 != iVar14);
    }
    *param_3 = (int)puVar7;
    if (puVar7 == param_4) goto LAB_41d8b244;
LAB_41d8b156:
    if (puVar6 < puVar15 + 1) {
      iVar14 = 5;
    }
    else {
      iVar14 = 7;
    }
  }
  goto joined_r0x41d8b186;
LAB_41d8b37a:
  iVar14 = 6;
  puVar15 = puVar8;
joined_r0x41d8b186:
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = puVar15;
    return iVar14;
  }
  param_2[3] = param_2[3] + 1;
  if ((int)(param_2[2] << 0x1f) < 0) {
    iVar2 = *param_6;
    *param_2 = puVar15;
    *param_6 = iVar2 + local_30;
    goto LAB_41d8b1e6;
  }
  if (puVar15 <= puVar8) goto LAB_41d8b1e6;
  local_2c[0] = (uint *)*param_2;
  _dl_mcount_wrapper_check(local_44);
  iVar2 = (*local_44)(param_1 + 0x3c,param_2 + 8,local_2c,puVar15,0,param_6,0,param_8);
  puVar7 = local_2c[0];
  if (iVar2 == 4) {
    if (iVar14 != 5) goto LAB_41d8b1e6;
    goto LAB_41d8b1d2;
  }
  if (local_2c[0] != puVar15) {
    if (param_6 == (int *)0x0) {
      iVar14 = 0;
    }
    else {
      iVar14 = *param_6;
    }
    if (local_30 + iVar14 != local_54) {
      uVar3 = (int)local_2c[0] - (int)puVar8;
      *param_3 = (int)puVar9;
      puVar15 = puVar8;
      if (local_48 == 0) {
        uVar10 = param_2[2];
        if ((int)uVar3 <= (int)local_40) {
          local_40 = uVar3;
        }
        uVar3 = local_40 & ~((int)local_40 >> 0x20);
        if ((int)local_40 < 0) {
          uVar3 = local_40 + 3;
        }
        if ((int)uVar3 >> 2 != 0) {
          iVar14 = 0;
          puVar4 = puVar9;
          do {
            puVar9 = puVar4 + 1;
            uVar13 = *puVar4;
            uVar13 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                     uVar13 >> 0x18;
            if ((int)uVar13 < 0) {
              if (piVar12 == (int *)0x0) goto LAB_41d8b502;
              if ((uVar10 & 2) == 0) {
                *param_3 = (int)puVar4;
                if (puVar7 == puVar15) goto LAB_41d8b3dc;
                goto LAB_41d8b430;
              }
              *piVar12 = *piVar12 + 1;
            }
            else {
              *puVar15 = uVar13;
              puVar15 = puVar15 + 1;
            }
            iVar14 = iVar14 + 1;
            puVar4 = puVar9;
          } while ((int)uVar3 >> 2 != iVar14);
        }
        *param_3 = (int)puVar9;
        puVar4 = puVar7;
        if (param_4 != puVar9) goto joined_r0x41d8b42a;
      }
      else {
        uVar10 = param_2[2];
        if ((int)uVar3 <= (int)local_40) {
          local_40 = uVar3;
        }
        uVar3 = local_40 & ~((int)local_40 >> 0x20);
        if ((int)local_40 < 0) {
          uVar3 = local_40 + 3;
        }
        if ((int)uVar3 >> 2 != 0) {
          iVar14 = 0;
          puVar4 = puVar8;
          do {
            if ((byte)*puVar9 < 0x81) {
              *(byte *)((int)puVar4 + 3) = (byte)*puVar9;
              *(byte *)((int)puVar4 + 2) = *(byte *)((int)puVar9 + 1);
              *(byte *)((int)puVar4 + 1) = *(byte *)((int)puVar9 + 2);
              puVar15 = puVar4 + 1;
              *(byte *)puVar4 = *(byte *)((int)puVar9 + 3);
            }
            else {
              if (piVar12 == (int *)0x0) {
                puVar7 = local_2c[0];
LAB_41d8b502:
                if (puVar8 == puVar7) goto LAB_41d8b3dc;
                goto LAB_41d8b430;
              }
              if ((uVar10 & 2) == 0) {
                *param_3 = (int)puVar9;
                if (local_2c[0] == puVar4) goto LAB_41d8b3dc;
                goto LAB_41d8b430;
              }
              *piVar12 = *piVar12 + 1;
              puVar15 = puVar4;
            }
            iVar14 = iVar14 + 1;
            puVar9 = puVar9 + 1;
            puVar4 = puVar15;
          } while ((int)uVar3 >> 2 != iVar14);
        }
        *param_3 = (int)puVar9;
        puVar4 = local_2c[0];
        if (param_4 == puVar9) {
          if (puVar15 == local_2c[0]) goto LAB_41d8b3dc;
          goto LAB_41d8b430;
        }
joined_r0x41d8b42a:
        if (puVar7 < puVar15 + 1) {
          if (puVar4 != puVar15) goto LAB_41d8b430;
          if (puVar8 == puVar15) {
            param_2[3] = param_2[3] + -1;
          }
          goto LAB_41d8b1cc;
        }
      }
      if (puVar4 == puVar15) {
LAB_41d8b3dc:
                    /* WARNING: Subroutine does not return */
        __assert_fail("nstatus == __GCONV_FULL_OUTPUT","../iconv/skeleton.c",0x2eb,
                      "__gconv_transform_ucs4_internal");
      }
LAB_41d8b430:
                    /* WARNING: Subroutine does not return */
      __assert_fail("outbuf == outerr","../iconv/skeleton.c",0x2ea,"__gconv_transform_ucs4_internal"
                   );
    }
    *param_3 = *param_3 - ((int)puVar15 - (int)local_2c[0]);
  }
LAB_41d8b1cc:
  if (iVar2 != 0) {
    iVar14 = iVar2;
LAB_41d8b1e6:
    if (param_8 != 0 && iVar14 == 7) {
      puVar15 = (uint *)*param_3;
      if (3 < (int)param_4 - (int)puVar15) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("inend - *inptrp < 4","../iconv/skeleton.c",0x31e,
                      "__gconv_transform_ucs4_internal");
      }
      if (puVar15 < param_4) {
        puVar8 = (uint *)param_2[5];
        puVar6 = puVar8 + 1;
        puVar9 = puVar15;
        do {
          puVar7 = (uint *)((int)puVar9 + 1);
          *param_3 = (int)puVar7;
          *(byte *)puVar6 = (byte)*puVar9;
          puVar6 = (uint *)((int)puVar6 + 1);
          puVar9 = puVar7;
        } while (puVar7 != param_4);
        uVar3 = (int)puVar7 - (int)puVar15;
      }
      else {
        puVar8 = (uint *)param_2[5];
        uVar3 = 0;
      }
      *puVar8 = uVar3 | *puVar8 & 0xfffffff8;
    }
    return iVar14;
  }
LAB_41d8b1d2:
  puVar8 = (uint *)*param_2;
  puVar9 = (uint *)*param_3;
  uVar3 = param_2[2];
  goto LAB_41d8b0c6;
}
