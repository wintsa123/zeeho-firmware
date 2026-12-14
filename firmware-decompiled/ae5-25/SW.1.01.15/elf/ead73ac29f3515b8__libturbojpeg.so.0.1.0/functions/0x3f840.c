// 功能：实现 tjCompress2：转换、编码或序列化数据；调用 builtin_strncpy、memcpy、_setjmp、putenv、tjBufSize，使用字符串 "Invalid h"，并访问全局量 DAT_000621d4，根据条件分支处理。
// 名称：tjCompress2
// 地址：0x3f840
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
tjCompress2(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,int param_7,
           undefined4 *param_8,uint param_9,uint param_10,uint param_11)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined4 local_38;
  undefined8 *local_30;
  int local_24;

  local_38 = 0;
  local_30 = (undefined8 *)0x0;
  if (param_1 == 0) {
    DAT_000621d4 = CONCAT13(DAT_000621d4._3_1_,0x656c);
    builtin_strncpy(s_No_error_000621c8,"Invalid h",9);
    s_No_error_000621c8_9._0_1_ = 'a';
    s_No_error_000621c8_9._1_1_ = 'n';
    s_No_error_000621c8_9._2_1_ = 'd';
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x55c) = 0;
  if (-1 < *(int *)(param_1 + 0x560) << 0x1f) {
    local_38 = 0xffffffff;
    memcpy(s_No_error_000621c8,"tjCompress2(): Instance has not been initialized for compression",
           0x41);
    goto LAB_0003f8a2;
  }
  iVar4 = 0;
  if (param_2 != 0) {
    iVar4 = param_3;
  }
  if (((((param_2 != 0 && param_3 != 0) && -1 < iVar4) && (0 < (int)param_5 && -1 < param_4)) &&
      (param_6 < 0xc && param_7 != 0)) && (param_8 != (undefined4 *)0x0)) {
    bVar9 = 99 < param_10;
    bVar8 = param_10 == 100;
    if (param_10 < 0x65) {
      bVar9 = 4 < param_9;
      bVar8 = param_9 == 5;
    }
    if (!bVar9 || bVar8) {
      iVar4 = _setjmp((__jmp_buf_tag *)(param_1 + 0x3d0));
      if (iVar4 != 0) {
        local_38 = 0xffffffff;
        goto LAB_0003f8a2;
      }
      local_24 = param_4;
      if (param_4 == 0) {
        local_24 = *(int *)(&DAT_00051918 + param_6 * 4) * param_3;
      }
      *(int *)(param_1 + 0x1c) = param_3;
      *(uint *)(param_1 + 0x20) = param_5;
      if ((int)(param_11 << 0x1c) < 0) {
        putenv("JSIMD_FORCEMMX=1");
      }
      else if ((int)(param_11 << 0x1b) < 0) {
        putenv("JSIMD_FORCESSE=1");
      }
      else if ((int)(param_11 << 0x1a) < 0) {
        putenv("JSIMD_FORCESSE2=1");
      }
      bVar8 = (int)(param_11 << 0x15) < 0;
      if (bVar8) {
        uVar5 = tjBufSize(param_3,param_5,param_9);
        *param_8 = uVar5;
      }
      FUN_0004a188(param_1,param_7,param_8,!bVar8);
      iVar4 = FUN_0003f168(param_1,param_6,param_9,param_10,param_11);
      if (iVar4 == -1) {
        return 0xffffffff;
      }
      FUN_00011a04(param_1,1);
      local_30 = malloc(param_5 << 2);
      if (local_30 == (undefined8 *)0x0) {
        local_38 = 0xffffffff;
        builtin_strncpy(s_No_error_000621c8,"tjCompres",9);
        s_No_error_000621c8_9._0_1_ = 's';
        s_No_error_000621c8_9._1_1_ = '2';
        s_No_error_000621c8_9._2_1_ = '(';
        DAT_000621d4._0_1_ = ')';
        DAT_000621d4._1_1_ = ':';
        DAT_000621d4._2_1_ = ' ';
        DAT_000621d4._3_1_ = 'M';
        DAT_000621d8._0_1_ = 'e';
        DAT_000621d8._1_1_ = 'm';
        DAT_000621d8._2_1_ = 'o';
        DAT_000621d8._3_1_ = 'r';
        DAT_000621dc._0_1_ = 'y';
        DAT_000621dc._1_1_ = ' ';
        DAT_000621dc._2_1_ = 'a';
        DAT_000621dc._3_1_ = 'l';
        DAT_000621e0._0_1_ = 'l';
        DAT_000621e0._1_1_ = 'o';
        DAT_000621e0._2_1_ = 'c';
        DAT_000621e0._3_1_ = 'a';
        DAT_000621e4._0_1_ = 't';
        DAT_000621e4._1_1_ = 'i';
        DAT_000621e4._2_1_ = 'o';
        DAT_000621e4._3_1_ = 'n';
        DAT_000621e8._0_1_ = ' ';
        DAT_000621e8._1_1_ = 'f';
        DAT_000621e8._2_1_ = 'a';
        DAT_000621e8._3_1_ = 'i';
        DAT_000621ec._0_1_ = 'l';
        DAT_000621ec._1_1_ = 'u';
        DAT_000621ec._2_1_ = 'r';
        DAT_000621ec._3_1_ = 'e';
        DAT_000621f0._0_1_ = 0;
        goto LAB_0003f8a2;
      }
      if (0 < (int)param_5) {
        if ((param_11 & 2) == 0) {
          uVar7 = 0;
          if (2 < param_5 - 1) {
            auVar13._8_8_ = SUB168((undefined1  [16])0x0,8);
            auVar13._0_8_ = 0x400000004;
            auVar10._8_8_ = 0x300000002;
            auVar10._0_8_ = 0x100000000;
            auVar1._8_8_ = CONCAT44(local_24,local_24);
            auVar1._0_8_ = CONCAT44(local_24,local_24);
            uVar7 = 0;
            puVar6 = local_30;
            do {
              uVar7 = uVar7 + 1;
              auVar11 = VectorAdd(auVar10,*(undefined1 (*) [16])(auVar13 << 0x40 | auVar13),4);
              auVar14 = VectorMultiplyAccumulate(auVar1,auVar10,4,0);
              *puVar6 = auVar14._0_8_;
              puVar6[1] = auVar14._8_8_;
              puVar6 = puVar6 + 2;
              auVar10 = auVar11;
            } while (param_5 >> 2 != uVar7);
            uVar7 = param_5 & 0xfffffffc;
            if ((param_5 & 3) == 0) goto LAB_0003fa5a;
          }
          *(uint *)((int)local_30 + uVar7 * 4) = param_2 + local_24 * uVar7;
          if ((int)(uVar7 + 1) < (int)param_5) {
            iVar4 = local_24 * uVar7 + local_24;
            *(int *)((int)local_30 + uVar7 * 4 + 4) = param_2 + iVar4;
            if ((int)(uVar7 + 2) < (int)param_5) {
              *(int *)((int)local_30 + uVar7 * 4 + 8) = param_2 + local_24 + iVar4;
            }
          }
        }
        else {
          uVar7 = 0;
          if (2 < param_5 - 1) {
            auVar11._8_8_ = SUB168((undefined1  [16])0x0,8);
            auVar11._0_8_ = 0x400000004;
            auVar14._8_8_ = SUB168((undefined1  [16])0x0,8);
            auVar14._0_8_ = 0xffffffffffffffff;
            auVar2._8_8_ = CONCAT44(local_24,local_24);
            auVar2._0_8_ = CONCAT44(local_24,local_24);
            auVar12._8_8_ = 0x300000002;
            auVar12._0_8_ = 0x100000000;
            auVar3._8_8_ = CONCAT44(param_5,param_5);
            auVar3._0_8_ = CONCAT44(param_5,param_5);
            uVar7 = 0;
            puVar6 = local_30;
            do {
              uVar7 = uVar7 + 1;
              auVar13 = VectorAdd(auVar12,*(undefined1 (*) [16])(auVar11 << 0x40 | auVar11),4);
              auVar12 = VectorSub(auVar3,auVar12,4);
              auVar12 = VectorAdd(auVar12,*(undefined1 (*) [16])(auVar14 << 0x40 | auVar14),4);
              auVar12 = VectorMultiplyAccumulate(auVar12,auVar2,4,0);
              *puVar6 = auVar12._0_8_;
              puVar6[1] = auVar12._8_8_;
              puVar6 = puVar6 + 2;
              auVar12 = auVar13;
            } while (uVar7 != param_5 >> 2);
            uVar7 = param_5 & 0xfffffffc;
            if ((param_5 & 3) == 0) goto LAB_0003fa5a;
          }
          *(uint *)((int)local_30 + uVar7 * 4) = local_24 * ((param_5 - uVar7) + -1) + param_2;
          if ((int)(uVar7 + 1) < (int)param_5) {
            *(uint *)((int)local_30 + uVar7 * 4 + 4) =
                 local_24 * ((param_5 - (uVar7 + 1)) + -1) + param_2;
            if ((int)(uVar7 + 2) < (int)param_5) {
              *(uint *)((int)local_30 + uVar7 * 4 + 8) =
                   local_24 * ((param_5 - (uVar7 + 2)) + -1) + param_2;
            }
          }
        }
      }
LAB_0003fa5a:
      while( true ) {
        uVar7 = *(uint *)(param_1 + 0xe0);
        if (*(uint *)(param_1 + 0x20) <= uVar7) break;
        FUN_00011a60(param_1,(void *)((int)local_30 + uVar7 * 4),*(uint *)(param_1 + 0x20) - uVar7);
      }
      FUN_0001186c(param_1);
      goto LAB_0003f8a2;
    }
  }
  local_38 = 0xffffffff;
  builtin_strncpy(s_No_error_000621c8,"tjCompres",9);
  s_No_error_000621c8_9._0_1_ = 's';
  s_No_error_000621c8_9._1_1_ = '2';
  s_No_error_000621c8_9._2_1_ = '(';
  DAT_000621d4._0_1_ = ')';
  DAT_000621d4._1_1_ = ':';
  DAT_000621d4._2_1_ = ' ';
  DAT_000621d4._3_1_ = 'I';
  DAT_000621d8._0_1_ = 'n';
  DAT_000621d8._1_1_ = 'v';
  DAT_000621d8._2_1_ = 'a';
  DAT_000621d8._3_1_ = 'l';
  DAT_000621dc._0_1_ = 'i';
  DAT_000621dc._1_1_ = 'd';
  DAT_000621dc._2_1_ = ' ';
  DAT_000621dc._3_1_ = 'a';
  DAT_000621e0._0_1_ = 'r';
  DAT_000621e0._1_1_ = 'g';
  DAT_000621e0._2_1_ = 'u';
  DAT_000621e0._3_1_ = 'm';
  DAT_000621e4._0_1_ = 'e';
  DAT_000621e4._1_1_ = 'n';
  DAT_000621e4._2_1_ = 't';
  DAT_000621e4._3_1_ = '\0';
LAB_0003f8a2:
  if (100 < *(int *)(param_1 + 0x14)) {
    thunk_FUN_0001eee0(param_1);
  }
  if (local_30 != (undefined8 *)0x0) {
    free(local_30);
  }
  if (*(int *)(param_1 + 0x55c) == 0) {
    return local_38;
  }
  return 0xffffffff;
}
