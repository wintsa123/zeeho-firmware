// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、_dl_mcount_wrapper_check，使用字符串 "outbufstart == NULL"，并访问全局量 LAB_41d8ab58，根据条件分支处理。
// 名称：FUN_41d8aabc
// 地址：0x41d8aabc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_41d8aabc(int param_1,undefined4 *param_2,int *param_3,undefined1 *param_4,
                undefined4 *param_5,undefined4 *param_6,int param_7,int param_8)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  uint *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  uint *puVar14;
  uint local_4c;
  code *local_48;
  uint local_44;
  undefined4 *local_40;
  uint *local_2c [2];

  if ((int)(param_2[2] << 0x1f) < 0) {
    local_48 = (code *)0x0;
  }
  else {
    local_48 = *(code **)(param_1 + 0x50);
    if (*(int *)(param_1 + 0x3c) != 0) {
      local_48 = (code *)((uint)local_48 ^ __pointer_chk_guard);
    }
  }
  if (param_7 != 0) {
    if (param_5 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x1a4,
                    "__gconv_transform_internal_ucs4");
    }
    *(undefined8 *)param_2[5] = 0;
    if ((int)(param_2[2] << 0x1f) < 0) {
      return 0;
    }
    _dl_mcount_wrapper_check(local_48);
    iVar7 = (*local_48)(param_1 + 0x3c,param_2 + 8,0,0,0,param_6,param_7,param_8);
    return iVar7;
  }
  puVar12 = (undefined1 *)*param_3;
  if (param_5 == (undefined4 *)0x0) {
    puVar9 = (uint *)*param_2;
  }
  else {
    puVar9 = (uint *)*param_5;
  }
  puVar5 = (uint *)param_2[1];
  if (param_8 != 0) {
    puVar14 = (uint *)param_2[5];
    uVar10 = *puVar14;
    uVar4 = uVar10 & 7;
    if (uVar4 != 0) {
      if (param_5 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x234,
                      "__gconv_transform_internal_ucs4");
      }
      if (puVar12 < param_4) {
        if (-1 < (int)(uVar10 << 0x1d)) {
          puVar11 = (undefined1 *)(uVar4 + 4 + (int)puVar14);
          puVar8 = puVar12;
          do {
            puVar6 = puVar8 + 1;
            *param_3 = (int)puVar6;
            uVar4 = uVar4 + 1;
            *puVar11 = *puVar8;
            if (param_4 == puVar6) goto LAB_41d8ab58;
            puVar11 = puVar11 + 1;
            puVar8 = puVar6;
          } while (uVar4 != 4);
        }
      }
      else {
LAB_41d8ab58:
        if (uVar4 < 4) {
          *puVar14 = uVar4 | uVar10 & 0xfffffff8;
          return 7;
        }
      }
      *(undefined1 *)puVar9 = *(undefined1 *)((int)puVar14 + 7);
      *(undefined1 *)((int)puVar9 + 1) = *(undefined1 *)((int)puVar14 + 6);
      *(undefined1 *)((int)puVar9 + 2) = *(undefined1 *)((int)puVar14 + 5);
      *(char *)((int)puVar9 + 3) = (char)puVar14[1];
      puVar11 = (undefined1 *)*param_3;
      *puVar14 = *puVar14 & 0xfffffff8;
      puVar9 = puVar9 + 1;
      goto LAB_41d8ab92;
    }
  }
  puVar11 = puVar12;
LAB_41d8ab92:
  if (((uint)puVar12 & 3) == 0) {
    local_4c = param_2[2] & 1;
    if (local_4c != 0) {
      local_4c = (uint)(((uint)puVar9 & 3) != 0);
    }
  }
  else {
    local_4c = 1;
  }
  if (param_6 == (undefined4 *)0x0) goto LAB_41d8ac76;
LAB_41d8abb0:
  local_40 = (undefined4 *)*param_6;
  if (local_4c != 0) goto LAB_41d8ac80;
LAB_41d8abba:
  local_44 = (int)param_4 - (int)puVar11;
  uVar4 = (int)puVar5 - (int)puVar9;
  if ((int)local_44 <= (int)puVar5 - (int)puVar9) {
    uVar4 = local_44;
  }
  uVar10 = uVar4 & ~((int)uVar4 >> 0x20);
  if ((int)uVar4 < 0) {
    uVar10 = uVar4 + 3;
  }
  iVar7 = (int)uVar10 >> 2;
  if (iVar7 == 0) {
    puVar12 = puVar11;
    puVar14 = puVar9;
  }
  else {
    puVar14 = (uint *)(puVar11 + -4);
    iVar2 = 0;
    puVar1 = puVar9;
    do {
      iVar2 = iVar2 + 1;
      puVar14 = puVar14 + 1;
      uVar4 = *puVar14;
      *puVar1 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
      puVar1 = puVar1 + 1;
    } while (iVar7 != iVar2);
    puVar12 = puVar11 + iVar7 * 4;
    puVar14 = puVar9 + iVar7;
  }
  *param_3 = (int)puVar12;
  if (puVar12 == param_4) goto LAB_41d8ace8;
LAB_41d8ac06:
  if (puVar5 < puVar14 + 1) {
    iVar7 = 5;
  }
  else {
    iVar7 = 7;
  }
  do {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = puVar14;
      return iVar7;
    }
    param_2[3] = param_2[3] + 1;
    if ((int)(param_2[2] << 0x1f) < 0) {
      *param_2 = puVar14;
LAB_41d8ad06:
      if (param_8 == 0 || iVar7 != 7) {
        return iVar7;
      }
      puVar12 = (undefined1 *)*param_3;
      if (3 < (int)param_4 - (int)puVar12) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("inend - *inptrp < 4","../iconv/skeleton.c",0x31e,
                      "__gconv_transform_internal_ucs4");
      }
      if (puVar12 < param_4) {
        puVar9 = (uint *)param_2[5];
        puVar5 = puVar9 + 1;
        puVar11 = puVar12;
        do {
          puVar8 = puVar11 + 1;
          *param_3 = (int)puVar8;
          *(undefined1 *)puVar5 = *puVar11;
          puVar5 = (uint *)((int)puVar5 + 1);
          puVar11 = puVar8;
        } while (puVar8 != param_4);
        uVar4 = (int)puVar8 - (int)puVar12;
      }
      else {
        puVar9 = (uint *)param_2[5];
        uVar4 = 0;
      }
      *puVar9 = uVar4 | *puVar9 & 0xfffffff8;
      return 7;
    }
    if (puVar14 <= puVar9) goto LAB_41d8ad06;
    local_2c[0] = (uint *)*param_2;
    _dl_mcount_wrapper_check(local_48);
    iVar2 = (*local_48)(param_1 + 0x3c,param_2 + 8,local_2c,puVar14,(undefined4 *)0x0,param_6,
                        (undefined4 *)0x0,param_8);
    if (iVar2 == 4) {
      if (iVar7 != 5) goto LAB_41d8ad06;
    }
    else {
      if (local_2c[0] != puVar14) {
        if (param_6 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = (undefined4 *)*param_6;
        }
        if (local_40 == puVar3) {
          *param_3 = *param_3 - ((int)puVar14 - (int)local_2c[0]);
        }
        else {
          *param_3 = (int)puVar11;
          puVar14 = puVar9;
          if (local_4c == 0) {
            if ((int)local_2c[0] - (int)puVar9 <= (int)local_44) {
              local_44 = (int)local_2c[0] - (int)puVar9;
            }
            uVar4 = local_44 & ~((int)local_44 >> 0x20);
            if ((int)local_44 < 0) {
              uVar4 = local_44 + 3;
            }
            iVar7 = (int)uVar4 >> 2;
            if (iVar7 != 0) {
              puVar14 = (uint *)((int)puVar11 + -4);
              iVar13 = 0;
              puVar1 = puVar9;
              do {
                iVar13 = iVar13 + 1;
                puVar14 = puVar14 + 1;
                uVar4 = *puVar14;
                *puVar1 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8
                          | uVar4 >> 0x18;
                puVar1 = puVar1 + 1;
              } while (iVar7 != iVar13);
              puVar11 = (undefined1 *)((int)puVar11 + iVar7 * 4);
              puVar14 = (uint *)((int)puVar9 + iVar7 * 4);
            }
            *param_3 = (int)puVar11;
          }
          else {
            if ((int)local_2c[0] - (int)puVar9 <= (int)local_44) {
              local_44 = (int)local_2c[0] - (int)puVar9;
            }
            uVar4 = local_44 & ~((int)local_44 >> 0x20);
            if ((int)local_44 < 0) {
              uVar4 = local_44 + 3;
            }
            iVar7 = (int)uVar4 >> 2;
            if (iVar7 != 0) {
              iVar13 = 0;
              puVar12 = puVar11;
              do {
                iVar13 = iVar13 + 1;
                *(undefined1 *)puVar14 = puVar12[3];
                *(undefined1 *)((int)puVar14 + 1) = puVar12[2];
                *(undefined1 *)((int)puVar14 + 2) = puVar12[1];
                *(undefined1 *)((int)puVar14 + 3) = *puVar12;
                puVar12 = puVar12 + 4;
                puVar14 = puVar14 + 1;
              } while (iVar7 != iVar13);
              puVar11 = (undefined1 *)((int)puVar11 + iVar7 * 4);
              puVar14 = (uint *)((int)puVar9 + iVar7 * 4);
            }
            *param_3 = (int)puVar11;
          }
          if ((param_4 == puVar11) || (puVar14 + 1 <= local_2c[0])) {
            if (local_2c[0] == puVar14) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("nstatus == __GCONV_FULL_OUTPUT","../iconv/skeleton.c",0x2eb,
                            "__gconv_transform_internal_ucs4");
            }
LAB_41d8af02:
                    /* WARNING: Subroutine does not return */
            __assert_fail("outbuf == outerr","../iconv/skeleton.c",0x2ea,
                          "__gconv_transform_internal_ucs4");
          }
          if (local_2c[0] != puVar14) goto LAB_41d8af02;
          if (puVar9 == puVar14) {
            param_2[3] = param_2[3] + -1;
          }
        }
      }
      if (iVar2 != 0) {
        iVar7 = iVar2;
        goto LAB_41d8ad06;
      }
    }
    puVar9 = (uint *)*param_2;
    puVar11 = (undefined1 *)*param_3;
    if (param_6 != (undefined4 *)0x0) goto LAB_41d8abb0;
LAB_41d8ac76:
    local_40 = param_6;
    if (local_4c == 0) goto LAB_41d8abba;
LAB_41d8ac80:
    local_44 = (int)param_4 - (int)puVar11;
    uVar4 = (int)puVar5 - (int)puVar9;
    if ((int)local_44 <= (int)puVar5 - (int)puVar9) {
      uVar4 = local_44;
    }
    uVar10 = uVar4 & ~((int)uVar4 >> 0x20);
    if ((int)uVar4 < 0) {
      uVar10 = uVar4 + 3;
    }
    iVar7 = (int)uVar10 >> 2;
    if (iVar7 == 0) {
      puVar12 = puVar11;
      puVar14 = puVar9;
    }
    else {
      iVar2 = 0;
      puVar12 = puVar11;
      puVar14 = puVar9;
      do {
        iVar2 = iVar2 + 1;
        *(undefined1 *)puVar14 = puVar12[3];
        *(undefined1 *)((int)puVar14 + 1) = puVar12[2];
        *(undefined1 *)((int)puVar14 + 2) = puVar12[1];
        *(undefined1 *)((int)puVar14 + 3) = *puVar12;
        puVar12 = puVar12 + 4;
        puVar14 = puVar14 + 1;
      } while (iVar7 != iVar2);
      puVar12 = puVar11 + iVar7 * 4;
      puVar14 = puVar9 + iVar7;
    }
    *param_3 = (int)puVar12;
    if (param_4 != puVar12) goto LAB_41d8ac06;
LAB_41d8ace8:
    iVar7 = 4;
  } while( true );
}
