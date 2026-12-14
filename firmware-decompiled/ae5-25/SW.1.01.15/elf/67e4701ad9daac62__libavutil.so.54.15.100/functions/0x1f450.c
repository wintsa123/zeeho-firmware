// 功能：实现 av_expr_eval：处理相关业务逻辑；调用 block、FUN_0001dc70、exp、NAN、ABS，操作全局量 LAB_0001f906、LAB_0001f5f8，按多分支选择处理路径，包含循环遍历。
// 名称：av_expr_eval
// 地址：0x1f450
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0001f9c4 */
/* WARNING: Removing unreachable block (ram,0x0001fb9c) */
/* WARNING: Removing unreachable block (ram,0x0001fb66) */
/* WARNING: Removing unreachable block (ram,0x0001fcee) */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 av_expr_eval(undefined4 *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  int iVar4;
  undefined4 uVar5;
  double *pdVar6;
  undefined8 *puVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  uint in_fpscr;
  byte bVar13;
  uint uVar11;
  uint uVar12;
  double in_d0;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  ulonglong uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 local_8c;
  longlong lStack_84;
  undefined8 local_7c;
  undefined8 local_74;
  longlong local_6c;
  undefined8 local_64;
  double *local_5c;

  auVar20 = (undefined1  [16])0x0;
  pdVar6 = (double *)param_1[8];
  local_8c = 0;
  lStack_84 = (ulonglong)param_2 << 0x20;
  local_6c = (ulonglong)param_3 << 0x20;
  local_64 = 0;
  local_7c = 0;
  local_74 = 0;
  uVar5 = SUB84(in_d0,0);
  uVar10 = (undefined4)((ulonglong)in_d0 >> 0x20);
  local_5c = pdVar6;
  switch(*param_1) {
  case 0:
    dVar16 = *(double *)(param_1 + 2);
    break;
  case 1:
    dVar16 = *(double *)(param_2 + param_1[4] * 8) * *(double *)(param_1 + 2);
    break;
  case 2:
    dVar16 = *(double *)(param_1 + 2);
    pcVar9 = (code *)param_1[4];
    FUN_0001dc70(&local_8c,param_1[5]);
    (*pcVar9)();
    dVar16 = dVar16 * in_d0;
    break;
  case 3:
    dVar16 = *(double *)(param_1 + 2);
    pcVar9 = (code *)param_1[4];
    FUN_0001dc70(&local_8c,param_1[5]);
    (*pcVar9)(param_3);
    dVar16 = dVar16 * in_d0;
    break;
  case 4:
    dVar16 = *(double *)(param_1 + 2);
    pcVar9 = (code *)param_1[4];
    FUN_0001dc70(&local_8c,param_1[5]);
    FUN_0001dc70(&local_8c,param_1[6]);
    (*pcVar9)(uVar5,uVar10,uVar5,param_3);
    dVar16 = dVar16 * in_d0;
    break;
  case 5:
    FUN_0001dc70(&local_8c,param_1[5]);
    dVar16 = exp(in_d0 * 4.0);
    dVar16 = 1.0 / (dVar16 + 1.0);
    break;
  case 6:
    FUN_0001dc70(&local_8c,param_1[5]);
    dVar16 = exp(-(in_d0 * in_d0) * 0.5);
    dVar16 = dVar16 / 2.5066282746310002;
    break;
  case 7:
    dVar16 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    uVar11 = (uint)(longlong)in_d0;
    if (8 < (int)uVar11) {
      uVar11 = 9;
    }
    dVar16 = dVar16 * pdVar6[uVar11 & ~((int)uVar11 >> 0x1f)];
    break;
  case 8:
    dVar16 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    if (NAN(in_d0)) break;
    goto LAB_0001f906;
  case 9:
    dVar16 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    if (1.79769313486232e+308 < ABS(in_d0)) break;
    goto LAB_0001f906;
  default:
    FUN_0001dc70(&local_8c,param_1[5]);
    FUN_0001dc70(&local_8c,param_1[6]);
    switch(*param_1) {
    case 10:
      dVar16 = floor(in_d0 / in_d0);
      dVar16 = (in_d0 - in_d0 * dVar16) * *(double *)(param_1 + 2);
      break;
    case 0xb:
      dVar16 = *(double *)(param_1 + 2) * in_d0;
      break;
    case 0xc:
      dVar16 = *(double *)(param_1 + 2) * in_d0;
      break;
    case 0xd:
      dVar16 = *(double *)(param_1 + 2);
      break;
    case 0xe:
      dVar16 = *(double *)(param_1 + 2);
      goto LAB_0001f906;
    case 0xf:
      dVar16 = *(double *)(param_1 + 2);
      if (!NAN(in_d0)) break;
      goto LAB_0001f906;
    case 0x10:
      dVar16 = *(double *)(param_1 + 2);
      break;
    case 0x11:
      dVar16 = *(double *)(param_1 + 2);
LAB_0001f906:
      dVar16 = dVar16 * 0.0;
      break;
    case 0x12:
      in_d0 = pow(in_d0,in_d0);
      dVar16 = *(double *)(param_1 + 2);
      goto LAB_0001f5f8;
    case 0x13:
      dVar16 = in_d0 * in_d0 * *(double *)(param_1 + 2);
      break;
    case 0x14:
      dVar16 = (in_d0 / in_d0) * *(double *)(param_1 + 2);
      break;
    case 0x15:
      dVar16 = (in_d0 + in_d0) * *(double *)(param_1 + 2);
      break;
    case 0x16:
      dVar19 = *(double *)(param_1 + 2);
      dVar16 = in_d0;
      goto LAB_0001f5be;
    case 0x17:
      uVar11 = (uint)(longlong)in_d0;
      dVar16 = *(double *)(param_1 + 2);
      if (8 < (int)uVar11) {
        uVar11 = 9;
      }
      local_5c[uVar11 & ~((int)uVar11 >> 0x1f)] = in_d0;
      dVar16 = in_d0 * dVar16;
      break;
    default:
      goto switchD_0001f504_caseD_18;
    case 0x21:
      dVar19 = *(double *)(param_1 + 2);
      dVar16 = SQRT(in_d0 * in_d0 + in_d0 * in_d0);
      goto LAB_0001f712;
    case 0x22:
      uVar22 = FUN_0003eaa4(uVar5,uVar10);
      uVar23 = FUN_0003eaa4(uVar5,uVar10);
      av_gcd((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
             (int)((ulonglong)uVar22 >> 0x20));
      dVar16 = (double)FUN_0003e99c();
      dVar16 = dVar16 * *(double *)(param_1 + 2);
      break;
    case 0x26:
      if (!NAN(in_d0) && !NAN(in_d0)) {
        dVar16 = (double)VectorSignedToFloat((uint)(longlong)in_d0 & (uint)(longlong)in_d0,
                                             (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
        dVar16 = dVar16 * *(double *)(param_1 + 2);
        break;
      }
      goto switchD_0001f504_caseD_18;
    case 0x27:
      if (!NAN(in_d0) && !NAN(in_d0)) {
        dVar16 = (double)VectorSignedToFloat((uint)(longlong)in_d0 | (uint)(longlong)in_d0,
                                             (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
        dVar16 = dVar16 * *(double *)(param_1 + 2);
        break;
      }
switchD_0001f504_caseD_18:
      dVar16 = 0.0;
    }
    break;
  case 0x18:
    dVar16 = 0.0;
    while (FUN_0001dc70(&local_8c,param_1[5]), in_d0 != 0.0) {
      FUN_0001dc70(&local_8c,param_1[6]);
      dVar16 = (double)((ulonglong)in_d0 & 0xffffffff);
      in_d0 = dVar16;
    }
    break;
  case 0x19:
    FUN_0001dc70(&local_8c,param_1[6]);
    iVar4 = 0;
    if (param_1[7] != 0) {
      FUN_0001dc70(&local_8c);
      uVar11 = (uint)(longlong)in_d0;
      if (8 < (int)uVar11) {
        uVar11 = 9;
      }
      iVar4 = (uVar11 & ~((int)uVar11 >> 0x1f)) << 3;
    }
    dVar15 = 1.0;
    iVar8 = 0;
    puVar7 = (undefined8 *)((int)local_5c + iVar4);
    uVar5 = *(undefined4 *)puVar7;
    uVar10 = *(undefined4 *)((int)puVar7 + 4);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = auVar20._8_8_;
    auVar20 = auVar3 << 0x40;
    dVar19 = 0.0;
    while( true ) {
      *puVar7 = auVar20._0_8_;
      iVar8 = iVar8 + 1;
      FUN_0001dc70(&local_8c,param_1[5]);
      dVar16 = dVar19 + in_d0 * dVar15;
      in_fpscr = in_fpscr & 0xfffffff | (uint)(in_d0 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0 && dVar16 == dVar19) break;
      auVar20._0_8_ = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      auVar20._8_8_ = in_d0 / auVar20._0_8_;
      dVar15 = dVar15 * auVar20._8_8_;
      if (iVar8 == 1000) break;
      puVar7 = (undefined8 *)((int)local_5c + iVar4);
      dVar19 = dVar16;
    }
    *(undefined4 *)(iVar4 + (int)local_5c) = uVar5;
    ((undefined4 *)(iVar4 + (int)local_5c))[1] = uVar10;
    break;
  case 0x1a:
    uVar5 = *(undefined4 *)pdVar6;
    uVar10 = *(undefined4 *)((int)pdVar6 + 4);
    FUN_0001dc70(&local_8c,param_1[6]);
    dVar15 = -1.0;
    dVar17 = 1.79769313486232e+308;
    uVar11 = 0xffffffff;
    dVar18 = -1.79769313486232e+308;
    dVar16 = -1.0;
    dVar19 = in_d0;
    do {
      pdVar6 = local_5c;
      if ((int)uVar11 < 0xff) {
        dVar14 = (double)VectorSignedToFloat((uint)(byte)av_reverse[uVar11 & 0xff],
                                             (byte)(in_fpscr >> 0x16) & 3);
        *local_5c = (dVar14 * in_d0) / 255.0;
      }
      else {
        dVar19 = (double)VectorSignedToFloat(uVar11 - 0xff,(byte)(in_fpscr >> 0x16) & 3);
        dVar14 = pow(0.9,dVar19);
        dVar14 = in_d0 * dVar14;
        if ((int)(uVar11 << 0x1f) < 0) {
          dVar14 = -dVar14;
        }
        dVar19 = dVar16;
        if (-1 < (int)(uVar11 << 0x1e)) {
          dVar19 = dVar15;
        }
        dVar19 = dVar19 + dVar14;
        *pdVar6 = dVar19;
      }
      FUN_0001dc70(&local_8c,param_1[5]);
      in_fpscr = in_fpscr & 0xfffffff;
      if ((dVar19 <= 0.0) &&
         (in_fpscr = in_fpscr | (uint)(dVar19 < dVar18) << 0x1f,
         dVar19 != dVar18 && SUB41(in_fpscr >> 0x1f,0) == (NAN(dVar19) || NAN(dVar18)))) {
        dVar16 = *local_5c;
        dVar18 = dVar19;
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(dVar19 < 0.0) << 0x1f;
      uVar12 = uVar1 | (uint)NAN(dVar19) << 0x1c;
      if (((byte)(uVar1 >> 0x1f) == ((byte)(uVar12 >> 0x1c) & 1)) &&
         (uVar12 = in_fpscr & 0xfffffff | (uint)(dVar19 < dVar17) << 0x1f |
                   (uint)(dVar19 == dVar17) << 0x1e | (uint)(dVar17 <= dVar19) << 0x1d,
         (int)uVar12 < 0)) {
        dVar15 = *local_5c;
        dVar17 = dVar19;
      }
      uVar1 = uVar12 & 0xfffffff | (uint)(dVar16 < 0.0) << 0x1f;
      in_fpscr = uVar1 | (uint)NAN(dVar16) << 0x1c;
      if (((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
         (uVar1 = uVar12 & 0xfffffff | (uint)(dVar15 < 0.0) << 0x1f,
         in_fpscr = uVar1 | (uint)NAN(dVar15) << 0x1c,
         (byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
        iVar4 = 1000;
        goto LAB_0001fca4;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != 0x400);
    goto LAB_0001fc50;
  case 0x1b:
    dVar19 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    dVar16 = floor(in_d0);
    dVar16 = dVar19 * dVar16;
    break;
  case 0x1c:
    dVar19 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    dVar16 = ceil(in_d0);
    dVar16 = dVar19 * dVar16;
    break;
  case 0x1d:
    dVar19 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    dVar16 = trunc(in_d0);
    dVar16 = dVar19 * dVar16;
    break;
  case 0x1e:
    dVar16 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    dVar16 = dVar16 * SQRT(in_d0);
    break;
  case 0x1f:
    dVar16 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    dVar19 = 0.0;
    if (in_d0 == 0.0) break;
LAB_0001f712:
    dVar16 = dVar16 * dVar19;
    break;
  case 0x20:
    FUN_0001dc70(&local_8c,param_1[5]);
    uVar11 = (uint)(longlong)in_d0;
    if (8 < (int)uVar11) {
      uVar11 = 9;
    }
    pdVar6 = local_5c + (uVar11 & ~((int)uVar11 >> 0x1f));
    dVar16 = *pdVar6;
    if (NAN(dVar16)) {
      dVar16 = 5.496385806344137e-11;
      dVar19 = 1013904223.0;
    }
    else {
      uVar21 = FUN_0003ead8(SUB84(dVar16,0),(int)((ulonglong)dVar16 >> 0x20));
      lVar2 = (uVar21 & 0xffffffff) * 0x19660d;
      uVar11 = (uint)lVar2;
      dVar19 = (double)FUN_0003e98c(uVar11 + 0x3c6ef35f,
                                    (int)(uVar21 >> 0x20) * 0x19660d +
                                    (int)((ulonglong)lVar2 >> 0x20) + (uint)(0xc3910ca0 < uVar11));
      dVar16 = dVar19 * 5.421010862427522e-20;
    }
    *pdVar6 = dVar19;
    dVar16 = dVar16 * *(double *)(param_1 + 2);
    break;
  case 0x23:
    dVar16 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    if (in_d0 == 0.0) {
      iVar4 = param_1[7];
      if (iVar4 == 0) goto LAB_0001f5f8;
    }
    else {
LAB_0001fcd2:
      iVar4 = param_1[6];
    }
LAB_0001f65c:
    FUN_0001dc70(&local_8c,iVar4);
    goto LAB_0001f5f8;
  case 0x24:
    dVar16 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    if (in_d0 == 0.0) goto LAB_0001fcd2;
    iVar4 = param_1[7];
    if (iVar4 != 0) goto LAB_0001f65c;
    goto LAB_0001f5f4;
  case 0x25:
    FUN_0001dc70(&local_8c,param_1[5]);
    if (param_1[6] == 0) {
      uVar5 = 0x20;
    }
    else {
      FUN_0001dc70(&local_8c);
      uVar5 = (undefined4)(longlong)in_d0;
    }
    av_log(&local_8c,uVar5,&DAT_00043038);
    dVar16 = in_d0;
    break;
  case 0x28:
    FUN_0001dc70(&local_8c,param_1[5]);
    dVar16 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[6]);
    uVar11 = in_fpscr & 0xfffffff | (uint)NAN(in_d0) << 0x1c;
    if ((byte)(uVar11 >> 0x1c) == 0) {
      FUN_0001dc70(&local_8c,param_1[7]);
      in_d0 = (double)VectorSignedToFloat(1,(byte)((uVar11 & 0xfffffff) >> 0x16) & 3);
      goto LAB_0001f5f8;
    }
LAB_0001f5f4:
    in_d0 = 0.0;
LAB_0001f5f8:
    return SUB84(in_d0 * dVar16,0);
  case 0x29:
    FUN_0001dc70(&local_8c,param_1[5]);
    bVar13 = (byte)(in_fpscr >> 0x18);
    FUN_0001dc70(&local_8c,param_1[6]);
    FUN_0001dc70(&local_8c,param_1[7]);
    bVar13 = bVar13 & 0xf;
    if ((NAN(in_d0)) || (!NAN(in_d0))) goto switchD_0001f504_caseD_18;
    dVar16 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    dVar19 = in_d0;
    if ((char)(bVar13 & 0xf | 0x60) < '\0') {
    }
    else {
    }
LAB_0001f5be:
    dVar16 = dVar16 * dVar19;
  }
LAB_0001f5c2:
  return SUB84(dVar16,0);
  while( true ) {
    FUN_0001dc70(&local_8c,param_1[5]);
    if (dVar19 <= 0.0) {
      dVar16 = *local_5c;
    }
    if (!NAN(dVar19)) {
      dVar15 = *local_5c;
    }
    in_fpscr = in_fpscr & 0xfffffff | (uint)NAN(dVar19) << 0x1c;
    if ((byte)(in_fpscr >> 0x1c) != 0) {
      dVar15 = dVar19;
      dVar16 = dVar19;
      break;
    }
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) break;
LAB_0001fca4:
    dVar14 = (dVar16 + dVar15) * 0.5;
    *local_5c = dVar14;
    in_fpscr = in_fpscr & 0xfffffff | (uint)(dVar14 == dVar16) << 0x1e;
    if ((byte)(in_fpscr >> 0x1e) != 0 || dVar14 == dVar15) break;
  }
LAB_0001fc50:
  *(undefined4 *)local_5c = uVar5;
  *(undefined4 *)((int)local_5c + 4) = uVar10;
  dVar18 = -dVar18;
  if (-1 < (char)((byte)(in_fpscr >> 0x18) & 0xf | (byte)(((uint)(dVar18 < dVar17) << 0x1f) >> 0x18)
                  | (byte)(((uint)(dVar18 == dVar17) << 0x1e) >> 0x18) |
                 (byte)(((uint)(dVar17 <= dVar18) << 0x1d) >> 0x18))) {
    dVar16 = dVar15;
  }
  goto LAB_0001f5c2;
}
