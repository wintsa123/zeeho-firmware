// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_41dbcfcc、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "to_inpunct"，并访问全局量 DAT_41e6467c，按多分支选择处理路径。
// 名称：FUN_41dac058
// 地址：0x41dac058
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

mbstate_t * FUN_41dac058(mbstate_t *param_1,_union_54 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  mbstate_t *pmVar5;
  wint_t wVar6;
  undefined4 uVar7;
  wint_t wVar8;
  wctrans_t __desc;
  void *pvVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined8 *puVar12;
  wchar_t *__s2;
  undefined4 *puVar13;
  size_t sVar14;
  _union_54 _Var15;
  int *piVar16;
  char *pcVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint uVar20;
  wint_t *pwVar21;
  undefined4 *puVar22;
  undefined2 *puVar23;
  undefined1 auVar24 [4];
  mbstate_t *__wc;
  mbstate_t *pmVar25;
  mbstate_t *pmVar26;
  mbstate_t *pmVar27;
  mbstate_t *pmVar28;
  _union_54 *p_Var29;
  mbstate_t *pmVar30;
  mbstate_t *pmVar31;
  mbstate_t *pmVar32;
  mbstate_t *pmVar33;
  char *pcVar34;
  undefined1 *puVar35;
  bool bVar36;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar37;
  undefined1 auStack_540 [4];
  mbstate_t *local_53c;
  uint local_538;
  mbstate_t *local_534;
  mbstate_t *local_530;
  mbstate_t *local_52c;
  mbstate_t *local_528;
  undefined4 local_524;
  mbstate_t *local_520;
  mbstate_t *local_51c;
  mbstate_t *local_518;
  mbstate_t *local_514;
  char *local_510;
  char *local_50c;
  mbstate_t *local_508;
  int local_504;
  mbstate_t *local_500;
  _union_54 local_4fc;
  code **local_4f8;
  mbstate_t *local_4f4;
  char *local_4f0;
  undefined4 *local_4ec;
  int local_4e8;
  undefined1 *local_4e4;
  mbstate_t *local_4e0;
  mbstate_t *local_4dc;
  undefined **local_4d8;
  mbstate_t *local_4d4;
  mbstate_t *local_4d0;
  int local_4cc;
  mbstate_t *local_4c8;
  mbstate_t *local_4c4;
  int *local_4c0;
  _union_54 *local_4bc;
  mbstate_t local_4b4;
  undefined1 local_4ac [4];
  mbstate_t local_4a8;
  code *local_4a0;
  mbstate_t *local_49c;
  int iStack_494;
  mbstate_t local_490 [5];
  mbstate_t local_468 [5];
  mbstate_t *local_43c;
  mbstate_t local_438;
  undefined1 *local_430;
  undefined4 local_42c;
  undefined1 local_428 [1028];

  puVar35 = auStack_540;
  local_4dc = &local_4b4;
  pmVar28 = &local_438;
  local_4bc = &local_4b4.__value;
  local_42c = 0x400;
  local_4e4 = local_428;
  local_504 = param_4;
  local_4ec = param_3;
  local_4b4.__value.__wch = param_2.__wch;
  local_430 = local_4e4;
  local_4b4.__count = (int)param_3;
  iVar2 = FUN_41dbcfcc(param_1,1);
  local_4d8 = &__DT_PLTGOT;
  if (iVar2 != 1) {
    return (mbstate_t *)0xffffffff;
  }
  uVar18 = param_1->__count;
  if ((uVar18 & 4) != 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 9;
    return (mbstate_t *)0xffffffff;
  }
  if (param_2.__wch == 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return (mbstate_t *)0xffffffff;
  }
  local_4c0 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_4e8 = DAT_41e6467c;
  local_508 = *(mbstate_t **)(*(int *)(*local_4c0 + 4) + 0x30);
  local_4d0 = *(mbstate_t **)(*(int *)(*local_4c0 + 4) + 0x34);
  if (DAT_41e6467c == 0) {
    local_4f8 = &local_4a0;
    local_49c = param_1;
    local_4a0 = funlockfile;
  }
  else {
    local_4f8 = &local_4a0;
    (*(code *)(DAT_41e64660 ^ __pointer_chk_guard))(local_4f8,funlockfile,param_1);
    uVar18 = param_1->__count;
  }
  if (-1 < (int)(uVar18 << 0x10)) {
    piVar3 = (int *)param_1[9].__count;
    piVar16 = local_4c0 + -0x130;
    if ((int *)piVar3[2] != piVar16) {
      do {
        ExclusiveAccess(piVar3);
        bVar36 = *piVar3 == 0;
        if (!bVar36) goto LAB_41dac11e;
        bVar36 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar36);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar36 = true;
LAB_41dac11e:
      if (!bVar36) {
        FUN_41dc3328();
      }
      piVar3 = (int *)param_1[9].__count;
      piVar3[2] = (int)piVar16;
    }
    piVar3[1] = piVar3[1] + 1;
  }
  pmVar25 = *(mbstate_t **)local_4bc->__wch;
  if (pmVar25 == (mbstate_t *)0x0) {
    local_4c8 = pmVar25;
    local_4d4 = pmVar25;
    local_4fc.__wch = (uint)pmVar25;
    pmVar25 = (mbstate_t *)0x0;
    goto LAB_41dac2ba;
  }
  pmVar30 = (mbstate_t *)0x0;
  local_510 = "to_inpunct";
  __wc = (mbstate_t *)0x0;
  local_4e0 = (mbstate_t *)0x0;
  local_4cc = 0;
  local_4d4 = (mbstate_t *)0x0;
  local_500 = (mbstate_t *)0x0;
  local_4f0 = (char *)0x0;
  local_4fc.__wch = 0;
  local_4c8 = (mbstate_t *)0x0;
  local_4c4 = (mbstate_t *)0x0;
  local_50c = "to_inpunct";
  piVar3 = (int *)local_4bc->__wch;
LAB_41dac174:
  p_Var29 = local_4bc;
  piVar16 = piVar3 + 1;
  local_4bc->__wch = (uint)piVar16;
  if (pmVar25 != (mbstate_t *)0x25) {
    iVar2 = iswspace((wint_t)pmVar25);
    if (iVar2 != 0) {
      local_4c4 = (mbstate_t *)0x1;
      goto LAB_41dac1d4;
    }
    if (__wc == (mbstate_t *)0xffffffff) {
      local_4c0[2] = local_4cc;
LAB_41dac4f6:
      pmVar25 = local_4c8;
      if (local_4c8 == (mbstate_t *)0x0) {
        local_4c8 = (mbstate_t *)0xffffffff;
        pmVar25 = (mbstate_t *)0xffffffff;
      }
    }
    else {
      _Var15.__wch = param_1[0xb].__value.__wch;
      if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
         (puVar19 = *(undefined4 **)_Var15.__wch,
         *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
        __wc = (mbstate_t *)__wuflow(param_1);
      }
      else {
        __wc = (mbstate_t *)*puVar19;
        *(undefined4 **)_Var15.__wch = puVar19 + 1;
      }
      if (__wc == (mbstate_t *)0xffffffff) goto LAB_41dac4f6;
      pmVar30 = (mbstate_t *)((int)&pmVar30->__count + 1);
      if ((local_4c4 != (mbstate_t *)0x0) && (iVar2 = iswspace((wint_t)__wc), iVar2 != 0)) {
        _Var15.__wch = param_1[0xb].__value.__wch;
        if ((undefined4 *)_Var15.__wch == (undefined4 *)0x0) goto LAB_41dac2a0;
        do {
          puVar19 = *(undefined4 **)_Var15.__wch;
          if (*(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19) goto LAB_41dac2a0;
          __wc = (mbstate_t *)*puVar19;
          *(undefined4 **)_Var15.__wch = puVar19 + 1;
          while( true ) {
            if (__wc == (mbstate_t *)0xffffffff) {
              pmVar25 = local_4c8;
              if (local_4c8 == (mbstate_t *)0x0) {
                local_4c8 = __wc;
                pmVar25 = (mbstate_t *)0xffffffff;
              }
              goto LAB_41dac2ba;
            }
            pmVar30 = (mbstate_t *)((int)&pmVar30->__count + 1);
            iVar2 = iswspace((wint_t)__wc);
            if (iVar2 == 0) goto LAB_41dac1c4;
            _Var15.__wch = param_1[0xb].__value.__wch;
            if ((undefined4 *)_Var15.__wch != (undefined4 *)0x0) break;
LAB_41dac2a0:
            __wc = (mbstate_t *)__wuflow(param_1);
          }
        } while( true );
      }
LAB_41dac1c4:
      if (pmVar25 == __wc) goto LAB_41dac1ca;
      _IO_sputbackwc(param_1,__wc);
      pmVar25 = local_4c8;
    }
    goto LAB_41dac2ba;
  }
  iVar2 = piVar3[1];
  uVar18 = pmVar28[1].__value.__wch;
  pmVar28->__count = pmVar28[1].__count;
  (pmVar28->__value).__wch = (uVar18 & 0xfffffffc) + pmVar28[1].__count;
  if (iVar2 - 0x30U < 10) {
    pmVar5 = (mbstate_t *)FUN_41dabfb0(local_4bc);
    puVar19 = (undefined4 *)p_Var29->__wch;
    pmVar26 = (mbstate_t *)*puVar19;
    if (pmVar26 == (mbstate_t *)0x24) {
      iVar2 = puVar19[1];
      piVar16 = puVar19 + 1;
      local_4f4 = pmVar5;
      local_4bc->__wch = (uint)piVar16;
      if (iVar2 == 0x49 || (iVar2 == 0x27 || iVar2 == 0x2a)) goto LAB_41dac526;
      pmVar32 = (mbstate_t *)0x0;
      goto LAB_41dac574;
    }
    pmVar32 = (mbstate_t *)0x0;
    local_4f4 = (mbstate_t *)0x0;
LAB_41dac37e:
    if (pmVar5 == (mbstate_t *)0x0) {
      pmVar5 = (mbstate_t *)0xffffffff;
    }
  }
  else {
    local_4f4 = (mbstate_t *)(uint)(iVar2 == 0x2a || iVar2 == 0x27);
    if (iVar2 == 0x49) {
      local_4f4 = (mbstate_t *)0x1;
    }
    if (local_4f4 == (mbstate_t *)0x0) {
      pmVar32 = (mbstate_t *)0x0;
    }
    else {
      local_4f4 = (mbstate_t *)0x0;
LAB_41dac526:
      pmVar32 = (mbstate_t *)0x0;
      do {
        piVar16 = piVar16 + 1;
        if (iVar2 == 0x2a) {
          pmVar32 = (mbstate_t *)((uint)pmVar32 | 8);
        }
        else if (iVar2 == 0x49) {
          pmVar32 = (mbstate_t *)((uint)pmVar32 | 0x400);
        }
        else if ((iVar2 == 0x27) && (local_4d0 != (mbstate_t *)0x0)) {
          pmVar32 = (mbstate_t *)((uint)pmVar32 | 0x80);
        }
        iVar2 = *piVar16;
      } while (iVar2 == 0x49 || (iVar2 == 0x27 || iVar2 == 0x2a));
      local_4bc->__wch = (uint)piVar16;
LAB_41dac574:
      p_Var29 = local_4bc;
      if (iVar2 - 0x30U < 10) {
        pmVar5 = (mbstate_t *)FUN_41dabfb0(local_4bc);
        puVar19 = (undefined4 *)p_Var29->__wch;
        pmVar26 = (mbstate_t *)*puVar19;
        goto LAB_41dac37e;
      }
    }
    pmVar5 = (mbstate_t *)0xffffffff;
    puVar19 = (undefined4 *)local_4bc->__wch;
    pmVar26 = (mbstate_t *)*puVar19;
  }
  puVar22 = puVar19 + 1;
  local_4bc->__wch = (uint)puVar22;
  pmVar33 = pmVar32;
  switch(pmVar26) {
  case (mbstate_t *)0x4c:
  case (mbstate_t *)0x71:
    pmVar33 = (mbstate_t *)((uint)pmVar32 | 3);
  case (mbstate_t *)0x74:
  case (mbstate_t *)0x7a:
    pmVar27 = (mbstate_t *)puVar19[1];
    break;
  default:
    local_4bc->__wch = (uint)puVar19;
    puVar22 = puVar19;
    pmVar27 = pmVar26;
    break;
  case (mbstate_t *)0x61:
    pmVar27 = (mbstate_t *)puVar19[1];
    if ((((uint)pmVar27 & 0xfffffff7) == 0x53 || pmVar27 == (mbstate_t *)0x73) &&
       (-1 < local_504 << 0x1e)) {
      pmVar33 = (mbstate_t *)((uint)pmVar32 | 0x100);
      break;
    }
    local_4bc->__wch = (uint)puVar22;
    goto LAB_41dac5ae;
  case (mbstate_t *)0x68:
    pmVar27 = (mbstate_t *)puVar19[1];
    if (pmVar27 == (mbstate_t *)0x68) {
      puVar22 = puVar19 + 2;
      pmVar33 = (mbstate_t *)((uint)pmVar32 | 0x200);
      pmVar27 = (mbstate_t *)puVar19[2];
      local_4bc->__wch = (uint)puVar22;
    }
    else {
      pmVar33 = (mbstate_t *)((uint)pmVar32 | 4);
    }
    break;
  case (mbstate_t *)0x6a:
    pmVar27 = (mbstate_t *)puVar19[1];
    pmVar33 = (mbstate_t *)((uint)pmVar32 | 2);
    break;
  case (mbstate_t *)0x6c:
    pmVar27 = (mbstate_t *)puVar19[1];
    if (pmVar27 == (mbstate_t *)0x6c) {
      puVar22 = puVar19 + 2;
      pmVar33 = (mbstate_t *)((uint)pmVar32 | 3);
      pmVar27 = (mbstate_t *)puVar19[2];
      local_4bc->__wch = (uint)puVar22;
    }
    else {
      pmVar33 = (mbstate_t *)((uint)pmVar32 | 1);
    }
    break;
  case (mbstate_t *)0x6d:
    pmVar27 = (mbstate_t *)puVar19[1];
    pmVar33 = (mbstate_t *)((uint)pmVar32 | 0x2000);
    if (pmVar27 == (mbstate_t *)0x6c) {
      puVar22 = puVar19 + 2;
      pmVar33 = (mbstate_t *)((uint)pmVar32 | 0x2001);
      pmVar27 = (mbstate_t *)puVar19[2];
      local_4bc->__wch = (uint)puVar22;
    }
  }
  pmVar25 = local_4c8;
  if (pmVar27 == (mbstate_t *)0x0) {
    goto LAB_41dac2ba;
  }
  local_4bc->__wch = (uint)(puVar22 + 1);
  pmVar26 = pmVar27;
  pmVar32 = pmVar33;
  if (local_4c4 == (mbstate_t *)0x0) {
    pmVar31 = pmVar30;
    if (pmVar27 != (mbstate_t *)0x5b) {
      if (((uint)pmVar27 & 0xffffffdf) != 0x43 && pmVar27 != (mbstate_t *)0x6e) goto LAB_41dac5ae;
      pmVar26 = pmVar30;
      switch(pmVar27) {
      case (mbstate_t *)0x25:
        if (__wc == (mbstate_t *)0xffffffff) goto switchD_41dace28_caseD_25;
switchD_41dac662_caseD_25:
        _Var15.__wch = param_1[0xb].__value.__wch;
        if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
           (puVar19 = *(undefined4 **)_Var15.__wch,
           *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
          __wc = (mbstate_t *)__wuflow(param_1);
        }
        else {
          __wc = (mbstate_t *)*puVar19;
          *(undefined4 **)_Var15.__wch = puVar19 + 1;
        }
        if (__wc == (mbstate_t *)0xffffffff) {
LAB_41dad6fa:
          pmVar25 = local_4c8;
          if (local_4c8 == (mbstate_t *)0x0) {
            local_4c8 = (mbstate_t *)0xffffffff;
            pmVar25 = (mbstate_t *)0xffffffff;
          }
        }
        else {
          pmVar30 = (mbstate_t *)((int)&pmVar30->__count + 1);
          if (__wc == (mbstate_t *)0x25) goto LAB_41dac1ca;
          _IO_sputbackwc(param_1,__wc);
          pmVar25 = local_4c8;
        }
        break;
      default:
        break;
      case (mbstate_t *)0x41:
      case (mbstate_t *)0x45:
      case (mbstate_t *)0x46:
      case (mbstate_t *)0x47:
      case (mbstate_t *)0x61:
      case (mbstate_t *)0x65:
      case (mbstate_t *)0x66:
      case (mbstate_t *)0x67:
        goto switchD_41dac814_caseD_41;
      case (mbstate_t *)0x43:
        goto switchD_41dac814_caseD_43;
      case (mbstate_t *)0x53:
        goto switchD_41dac814_caseD_53;
      case (mbstate_t *)0x58:
      case (mbstate_t *)0x78:
        goto switchD_41dac814_caseD_58;
      case (mbstate_t *)0x63:
        goto switchD_41dac814_caseD_63;
      case (mbstate_t *)0x64:
        goto switchD_41dac814_caseD_64;
      case (mbstate_t *)0x69:
        goto switchD_41dac814_caseD_69;
      case (mbstate_t *)0x6e:
        goto switchD_41dac814_caseD_6e;
      case (mbstate_t *)0x6f:
        pmVar25 = (mbstate_t *)0x8;
        goto LAB_41dac8c2;
      case (mbstate_t *)0x70:
        goto switchD_41dac814_caseD_70;
      case (mbstate_t *)0x73:
        goto switchD_41dac814_caseD_73;
      case (mbstate_t *)0x75:
        goto switchD_41dac814_caseD_75;
      }
      goto LAB_41dac2ba;
    }
switchD_41dac662_caseD_5b:
    local_4c4 = (mbstate_t *)((uint)pmVar32 & 1);
    pmVar25 = local_4c8;
    if ((mbstate_t *)((uint)pmVar32 & 1) == (mbstate_t *)0x0) {
      local_51c = (mbstate_t *)((uint)pmVar32 & 8);
      if ((mbstate_t *)((uint)pmVar32 & 8) == (mbstate_t *)0x0) {
        if (((uint)pmVar32 & 0x2100) != 0) {
          if (local_4f4 == (mbstate_t *)0x0) {
            puVar19 = (undefined4 *)local_4dc->__count;
            local_4dc->__count = (int)(puVar19 + 1);
            local_4d4 = (mbstate_t *)*puVar19;
          }
          else {
            local_514 = local_468;
            iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
            local_468[0].__count = (int)local_4ec;
            puVar19 = local_4ec;
            if (iVar2 != 0) {
              puVar19 = local_4ec + iVar2;
            }
            local_468[0].__count = (int)(puVar19 + 1);
            local_4d4 = (mbstate_t *)*puVar19;
          }
          if (local_4d4 == (mbstate_t *)0x0) {
          }
          else {
            local_4f0 = malloc(100);
            local_4d4->__count = (int)local_4f0;
            if (local_4f0 != (char *)0x0) goto LAB_41dac468;
            if ((int)pmVar32 << 0x12 < 0) {
              local_4c8 = (mbstate_t *)0xffffffff;
              pmVar25 = (mbstate_t *)0xffffffff;
            }
            else {
              pmVar25 = local_4c8;
            }
          }
          goto LAB_41dac2ba;
        }
        if (local_4f4 == (mbstate_t *)0x0) {
          puVar19 = (undefined4 *)local_4dc->__count;
          local_4dc->__count = (int)(puVar19 + 1);
          local_4f0 = (char *)*puVar19;
        }
        else {
          local_514 = local_468;
          iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
          local_468[0].__count = (int)local_4ec;
          puVar19 = local_4ec;
          if (iVar2 != 0) {
            puVar19 = local_4ec + iVar2;
          }
          local_468[0].__count = (int)(puVar19 + 1);
          local_4f0 = (char *)*puVar19;
        }
        if (local_4f0 == (char *)0x0) {
          goto LAB_41dac2ba;
        }
      }
    }
    else {
      local_51c = (mbstate_t *)((uint)pmVar32 & 8);
      if ((mbstate_t *)((uint)pmVar32 & 8) == (mbstate_t *)0x0) {
        if (((uint)pmVar32 & 0x2100) == 0) {
          if (local_4f4 == (mbstate_t *)0x0) {
            puVar19 = (undefined4 *)local_4dc->__count;
            local_4dc->__count = (int)(puVar19 + 1);
            local_500 = (mbstate_t *)*puVar19;
          }
          else {
            local_514 = local_468;
            iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
            local_468[0].__count = (int)local_4ec;
            puVar19 = local_4ec;
            if (iVar2 != 0) {
              puVar19 = local_4ec + iVar2;
            }
            local_468[0].__count = (int)(puVar19 + 1);
            local_500 = (mbstate_t *)*puVar19;
          }
          if (local_500 == (mbstate_t *)0x0) {
            goto LAB_41dac2ba;
          }
        }
        else {
          if (local_4f4 == (mbstate_t *)0x0) {
            puVar19 = (undefined4 *)local_4dc->__count;
            local_4dc->__count = (int)(puVar19 + 1);
            local_4d4 = (mbstate_t *)*puVar19;
          }
          else {
            local_514 = local_468;
            iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
            local_468[0].__count = (int)local_4ec;
            puVar19 = local_4ec;
            if (iVar2 != 0) {
              puVar19 = local_4ec + iVar2;
            }
            local_468[0].__count = (int)(puVar19 + 1);
            local_4d4 = (mbstate_t *)*puVar19;
          }
          if (local_4d4 == (mbstate_t *)0x0) {
            goto LAB_41dac2ba;
          }
          local_500 = malloc(400);
          local_4d4->__count = (int)local_500;
          if (local_500 == (mbstate_t *)0x0) {
            if ((int)pmVar32 << 0x12 < 0) {
              local_4c8 = (mbstate_t *)0xffffffff;
              pmVar25 = (mbstate_t *)0xffffffff;
            }
            else {
              pmVar25 = local_4c8;
            }
            goto LAB_41dac2ba;
          }
LAB_41dac468:
          if (((uint *)local_4fc.__wch == (uint *)0x0) ||
             (uVar18 = *(uint *)local_4fc.__wch, uVar18 == 0x20)) {
            puVar10 = puVar35 + -0x88;
            uVar18 = 0;
            *(uint *)(puVar35 + -0x84) = local_4fc.__wch;
            local_4fc.__wch = (uint)(puVar35 + -0x88);
            *(undefined4 *)(puVar35 + -0x88) = 0;
            uVar20 = 1;
          }
          else {
            uVar20 = uVar18 + 1;
            puVar10 = puVar35;
          }
          _Var15.__wch = local_4fc.__wch;
          *(uint *)local_4fc.__wch = uVar20;
          local_4e0 = (mbstate_t *)0x64;
          *(mbstate_t **)((int)_Var15.__wchb + (uVar18 + 2) * 4) = local_4d4;
          puVar35 = puVar10;
        }
      }
    }
    piVar3 = (int *)local_4bc->__wch;
    iVar2 = *piVar3;
    bVar36 = iVar2 == 0x5e;
    if (bVar36) {
      iVar2 = piVar3[1];
      piVar3 = piVar3 + 1;
    }
    local_4f4 = (mbstate_t *)(uint)bVar36;
    local_4ac = (undefined1  [4])piVar3;
    if ((int)pmVar5 < 0) {
      pmVar5 = (mbstate_t *)0x7fffffff;
    }
    local_518 = (mbstate_t *)local_4ac;
    if (iVar2 == 0x5d) {
      iVar2 = piVar3[1];
      piVar3 = piVar3 + 1;
    }
    while( true ) {
      piVar16 = piVar3 + 1;
      if (iVar2 == 0) {
        local_4bc->__wch = (uint)piVar16;
        pmVar25 = local_4c8;
        goto LAB_41dac2ba;
      }
      if (iVar2 == 0x5d) break;
      iVar2 = *piVar16;
      piVar3 = piVar16;
    }
    local_4bc->__wch = (uint)piVar16;
    pmVar30 = pmVar31;
    if (local_4c4 != (mbstate_t *)0x0) {
      if (__wc == (mbstate_t *)0xffffffff) {
        local_4c0[2] = local_4cc;
      }
      else {
        _Var15.__wch = param_1[0xb].__value.__wch;
        if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
           (puVar19 = *(undefined4 **)_Var15.__wch,
           *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
          __wc = (mbstate_t *)__wuflow(param_1);
        }
        else {
          __wc = (mbstate_t *)*puVar19;
          *(undefined4 **)_Var15.__wch = puVar19 + 1;
        }
        pmVar25 = local_4f4;
        if (__wc != (mbstate_t *)0xffffffff) {
          local_4c4 = (mbstate_t *)((pmVar5->__value).__wchb + (int)pmVar31[-1].__value.__wchb);
          local_4f4 = (mbstate_t *)((uint)local_4f4 ^ 1);
          local_514 = (mbstate_t *)((uint)pmVar32 & 0x2100);
LAB_41daddd4:
          pmVar5 = (mbstate_t *)((int)&pmVar30->__count + 1);
          piVar16 = (int *)local_518->__count;
          while (piVar16 < piVar3) {
            if (((((mbstate_t *)*piVar16 == (mbstate_t *)&DAT_0000002d) &&
                 (pmVar26 = (mbstate_t *)piVar16[1], pmVar26 != (mbstate_t *)0x0)) &&
                (piVar3 != piVar16 + 1 && piVar16 != (int *)local_518->__count)) &&
               ((mbstate_t *)piVar16[-1] <= pmVar26)) {
              pmVar33 = (mbstate_t *)((int)&((mbstate_t *)piVar16[-1])->__count + 1);
              if (__wc != pmVar33 && pmVar33 <= pmVar26) {
                do {
                  pmVar33 = (mbstate_t *)((int)&pmVar33->__count + 1);
                } while (__wc != pmVar33 && pmVar33 <= pmVar26);
              }
              if (pmVar33 <= pmVar26) goto LAB_41dade4c;
              piVar16 = piVar16 + 2;
            }
            else {
              if ((mbstate_t *)*piVar16 == __wc) {
LAB_41dade4c:
                if (pmVar25 != (mbstate_t *)0x0) goto LAB_41dade4e;
                break;
              }
              piVar16 = piVar16 + 1;
            }
          }
          if (piVar16 == piVar3) {
            uVar18 = (uint)local_4f4 & 1;
          }
          else {
            uVar18 = 0;
          }
          if (uVar18 != 0) {
LAB_41dade4e:
            _IO_sputbackwc(param_1,__wc);
            goto LAB_41dade5a;
          }
          if (local_51c == (mbstate_t *)0x0) {
            p_Var29 = &local_500->__value;
            local_500->__count = (int)__wc;
            if (local_514 != (mbstate_t *)0x0) {
              local_500 = local_4e0;
              if (p_Var29 == (_union_54 *)(local_4d4->__count + (int)local_4e0 * 4)) {
                local_528 = pmVar25;
                local_520 = (mbstate_t *)((int)local_4e0 * 4);
                pvVar9 = realloc((void *)local_4d4->__count,(int)local_4e0 << 3);
                if (pvVar9 == (void *)0x0) {
                  pvVar9 = realloc((void *)local_4d4->__count,(size_t)&local_520->__value);
                  local_4e0 = (mbstate_t *)((int)&local_4e0->__count + 1);
                  if (pvVar9 != (void *)0x0) {
                    local_500 = (mbstate_t *)((int)pvVar9 + (int)local_520);
                    local_4d4->__count = (int)pvVar9;
                    pmVar25 = local_528;
                    goto LAB_41dadeb0;
                  }
                  if ((int)pmVar32 << 0x12 < 0) {
                    local_4c8 = (mbstate_t *)0xffffffff;
                    pmVar25 = (mbstate_t *)0xffffffff;
                  }
                  else {
                    piVar3 = &local_4d4->__count;
                    local_4d4 = local_51c;
                    local_4c8 = (mbstate_t *)((int)&local_4c8->__count + 1);
                    *(mbstate_t **)(*piVar3 + (int)(local_500[0x7ffffff].__value.__wchb + 3) * 4) =
                         local_51c;
                    pmVar25 = local_4c8;
                  }
                  goto LAB_41dac2ba;
                }
                local_500 = (mbstate_t *)((int)pvVar9 + (int)local_520);
                local_4d4->__count = (int)pvVar9;
                local_4e0 = (mbstate_t *)((int)local_4e0 << 1);
                pmVar25 = local_528;
                goto LAB_41dadeb0;
              }
            }
            local_500 = (mbstate_t *)&p_Var29->__wch;
          }
LAB_41dadeb0:
          pmVar30 = pmVar5;
          if (local_4c4 == pmVar5) goto LAB_41dade5a;
          _Var15.__wch = param_1[0xb].__value.__wch;
          if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
             (puVar19 = *(undefined4 **)_Var15.__wch,
             *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
            local_520 = pmVar25;
            __wc = (mbstate_t *)__wuflow(param_1);
            pmVar25 = local_520;
          }
          else {
            __wc = (mbstate_t *)*puVar19;
            *(undefined4 **)_Var15.__wch = puVar19 + 1;
          }
          if (__wc == (mbstate_t *)0xffffffff) goto LAB_41dae58e;
          goto LAB_41daddd4;
        }
      }
      pmVar25 = local_4c8;
      if (local_4c8 == (mbstate_t *)0x0) {
        local_4c8 = (mbstate_t *)0xffffffff;
        pmVar25 = (mbstate_t *)0xffffffff;
      }
      goto LAB_41dac2ba;
    }
    if (__wc == (mbstate_t *)0xffffffff) {
      local_4c0[2] = local_4cc;
    }
    else {
      _Var15.__wch = param_1[0xb].__value.__wch;
      if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
         (puVar19 = *(undefined4 **)_Var15.__wch,
         *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
        __wc = (mbstate_t *)__wuflow(param_1);
      }
      else {
        __wc = (mbstate_t *)*puVar19;
        *(undefined4 **)_Var15.__wch = puVar19 + 1;
      }
      pmVar25 = local_4f4;
      if (__wc != (mbstate_t *)0xffffffff) {
        local_514 = (mbstate_t *)((pmVar5->__value).__wchb + (int)pmVar31[-1].__value.__wchb);
        local_520 = &local_4a8;
        local_528 = (mbstate_t *)((uint)local_4f4 ^ 1);
        local_4a8.__count = 0;
        local_4a8.__value.__wch = 0;
        do {
          pmVar5 = (mbstate_t *)((int)&pmVar30->__count + 1);
          piVar16 = (int *)local_518->__count;
          while (piVar16 < piVar3) {
            if (((((mbstate_t *)*piVar16 == (mbstate_t *)&DAT_0000002d) &&
                 (pmVar26 = (mbstate_t *)piVar16[1], pmVar26 != (mbstate_t *)0x0)) &&
                (piVar3 != piVar16 + 1 && (int *)local_518->__count != piVar16)) &&
               ((mbstate_t *)piVar16[-1] <= pmVar26)) {
              pmVar33 = (mbstate_t *)((int)&((mbstate_t *)piVar16[-1])->__count + 1);
              if (__wc != pmVar33 && pmVar33 <= pmVar26) {
                do {
                  pmVar33 = (mbstate_t *)((int)&pmVar33->__count + 1);
                } while (__wc != pmVar33 && pmVar33 <= pmVar26);
              }
              if (pmVar33 <= pmVar26) goto LAB_41dae2b8;
              piVar16 = piVar16 + 2;
            }
            else {
              if ((mbstate_t *)*piVar16 == __wc) {
LAB_41dae2b8:
                if (pmVar25 != (mbstate_t *)0x0) goto LAB_41dae2ba;
                break;
              }
              piVar16 = piVar16 + 1;
            }
          }
          if (piVar3 == piVar16) {
            uVar18 = (uint)local_528 & 1;
          }
          else {
            uVar18 = 0;
          }
          if (uVar18 != 0) {
LAB_41dae2ba:
            _IO_sputbackwc(param_1,__wc);
            goto LAB_41dae2c8;
          }
          if (local_51c == (mbstate_t *)0x0) {
            if ((((uint)pmVar32 & 0x2100) == 0) ||
               (pvVar9 = (void *)local_4d4->__count,
               0x10 < (int)((int)pvVar9 + (int)local_4e0) - (int)local_4f0)) {
              pcVar17 = local_4f0;
            }
            else {
              local_4e0 = (mbstate_t *)((int)local_4e0 << 1);
              local_4f0 = local_4f0 + -(int)pvVar9;
              local_4f4 = pmVar28;
              pvVar9 = realloc(pvVar9,(size_t)local_4e0);
              if (pvVar9 == (void *)0x0) {
                local_4e0 = (mbstate_t *)(local_4f0 + 0x10);
                pvVar9 = realloc((void *)local_4d4->__count,(size_t)local_4e0);
                pmVar28 = local_4f4;
                if (pvVar9 == (void *)0x0) {
                  if ((int)pmVar32 << 0x12 < 0) {
                    local_4c8 = (mbstate_t *)0xffffffff;
                    pmVar25 = (mbstate_t *)0xffffffff;
                  }
                  else {
                    piVar3 = &local_4d4->__count;
                    local_4c8 = (mbstate_t *)((int)&local_4c8->__count + 1);
                    local_4d4 = local_51c;
                    local_4f0[*piVar3] = (char)local_51c;
                    pmVar25 = local_4c8;
                  }
                  goto LAB_41dac2ba;
                }
                pcVar17 = (char *)((int)pvVar9 + (int)local_4f0);
                local_4d4->__count = (int)pvVar9;
                local_4f0 = pcVar17;
              }
              else {
                pcVar17 = (char *)((int)pvVar9 + (int)local_4f0);
                local_4d4->__count = (int)pvVar9;
                pmVar28 = local_4f4;
                local_4f0 = pcVar17;
              }
            }
          }
          else {
            pcVar17 = (char *)0x0;
          }
          local_4f4 = pmVar28;
          sVar14 = wcrtomb(pcVar17,(wchar_t)__wc,local_520);
          pmVar28 = local_4f4;
          if (sVar14 == 0xffffffff) {
            local_4c0[2] = 0x54;
            pmVar25 = local_4c8;
            goto LAB_41dac2ba;
          }
          if (0x10 < sVar14) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("n <= MB_LEN_MAX","vfscanf-internal.c",0xb44,"__vfwscanf_internal");
          }
          local_4f0 = local_4f0 + sVar14;
          pmVar30 = pmVar5;
          if (local_514 == pmVar5) goto LAB_41dae2c8;
          _Var15.__wch = param_1[0xb].__value.__wch;
          if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
             (puVar19 = *(undefined4 **)_Var15.__wch,
             *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
            __wc = (mbstate_t *)__wuflow(param_1);
          }
          else {
            __wc = (mbstate_t *)*puVar19;
            *(undefined4 **)_Var15.__wch = puVar19 + 1;
          }
          pmVar28 = local_4f4;
        } while (__wc != (mbstate_t *)0xffffffff);
        local_4cc = local_4c0[2];
LAB_41dae2c8:
        if (pmVar30 == pmVar31) {
          pmVar25 = local_4c8;
          goto LAB_41dac2ba;
        }
        if (local_51c != (mbstate_t *)0x0) {
LAB_41dadc5c:
          piVar16 = (int *)local_4bc->__wch;
          goto LAB_41dac1d4;
        }
        local_514 = local_468;
        sVar14 = wcrtomb((char *)local_514,L'\0',local_520);
        if (sVar14 == 0) {
          *local_4f0 = (char)local_51c;
          local_4f0 = local_4f0 + 1;
          if (((uint)pmVar32 & 0x2100) != 0) goto LAB_41daec9a;
        }
        else if (((uint)pmVar32 & 0x2100) == 0) {
          puVar10 = mempcpy(local_4f0,local_514,sVar14);
          *puVar10 = (char)local_51c;
          local_4f0 = puVar10 + 1;
        }
        else {
          pvVar9 = (void *)local_4d4->__count;
          if ((char *)((int)pvVar9 + (int)local_4e0) <= local_4f0 + sVar14) {
            local_4c4 = (mbstate_t *)(local_4f0 + -(int)pvVar9);
            pmVar25 = (mbstate_t *)((int)&(local_4c4->__value).__wch + (sVar14 - 3));
            pvVar9 = realloc(pvVar9,(size_t)pmVar25);
            if (pvVar9 == (void *)0x0) {
              if ((int)pmVar32 << 0x12 < 0) {
                local_4c8 = (mbstate_t *)0xffffffff;
              }
              else {
                piVar3 = &local_4d4->__count;
                local_4c8 = (mbstate_t *)((int)&local_4c8->__count + 1);
                local_4d4 = local_51c;
                (local_4c4->__value).__wchb[*piVar3 - 4] = (char)local_51c;
              }
              pmVar25 = local_4c8;
              goto LAB_41dac2ba;
            }
            local_4f0 = (char *)((int)pvVar9 + (int)local_4c4);
            local_4d4->__count = (int)pvVar9;
            local_4e0 = pmVar25;
          }
          puVar10 = mempcpy(local_4f0,local_514,sVar14);
          *puVar10 = 0;
          local_4f0 = puVar10 + 1;
LAB_41daec9a:
          pmVar25 = local_4d4;
          if (((mbstate_t *)(local_4f0 + -local_4d4->__count) != local_4e0) &&
             (pvVar9 = realloc((void *)local_4d4->__count,(size_t)(local_4f0 + -local_4d4->__count))
             , pvVar9 != (void *)0x0)) {
            pmVar25->__count = (int)pvVar9;
          }
        }
        local_4c4 = (mbstate_t *)0x0;
        local_4d4 = (mbstate_t *)0x0;
        local_4c8 = (mbstate_t *)((int)&local_4c8->__count + 1);
        piVar16 = (int *)local_4bc->__wch;
        goto LAB_41dac1d4;
      }
    }
    pmVar25 = local_4c8;
    if (local_4c8 == (mbstate_t *)0x0) {
      local_4c8 = (mbstate_t *)0xffffffff;
      pmVar25 = (mbstate_t *)0xffffffff;
    }
    goto LAB_41dac2ba;
  }
LAB_41dac5ae:
  local_4c4 = (mbstate_t *)local_4c0[2];
  local_514 = pmVar26;
  local_4c0[2] = 0;
  iVar2 = local_4cc;
  do {
    while (__wc == (mbstate_t *)0xffffffff) {
      iVar4 = local_4c0[2];
joined_r0x41dac7cc:
      if (iVar4 == 4) {
        pmVar25 = local_4c8;
        if (local_4c8 == (mbstate_t *)0x0) {
          local_4c8 = (mbstate_t *)0xffffffff;
          pmVar25 = (mbstate_t *)0xffffffff;
        }
        goto LAB_41dac2ba;
      }
      __wc = (mbstate_t *)0xffffffff;
      iVar4 = iswspace(0xffffffff);
      if (iVar4 == 0) goto LAB_41dac628;
    }
    _Var15.__wch = param_1[0xb].__value.__wch;
    if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
       (puVar19 = *(undefined4 **)_Var15.__wch, *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)
       ) {
      __wc = (mbstate_t *)__wuflow(param_1);
    }
    else {
      __wc = (mbstate_t *)*puVar19;
      *(undefined4 **)_Var15.__wch = puVar19 + 1;
    }
    if (__wc == (mbstate_t *)0xffffffff) {
      iVar2 = local_4c0[2];
      iVar4 = iVar2;
      goto joined_r0x41dac7cc;
    }
    pmVar30 = (mbstate_t *)((int)&pmVar30->__count + 1);
    iVar4 = iswspace((wint_t)__wc);
  } while (iVar4 != 0);
LAB_41dac628:
  pmVar25 = local_514;
  local_4cc = iVar2;
  local_4c0[2] = (int)local_4c4;
  if (__wc == (mbstate_t *)0xffffffff) {
    pmVar26 = pmVar30;
    pmVar31 = pmVar30;
    switch(local_514) {
    case (mbstate_t *)0x25:
switchD_41dace28_caseD_25:
      local_4c0[2] = local_4cc;
      goto LAB_41dad6fa;
    default:
      pmVar25 = local_4c8;
      break;
    case (mbstate_t *)0x41:
    case (mbstate_t *)0x45:
    case (mbstate_t *)0x46:
    case (mbstate_t *)0x47:
    case (mbstate_t *)0x61:
    case (mbstate_t *)0x65:
    case (mbstate_t *)0x66:
    case (mbstate_t *)0x67:
switchD_41dace28_caseD_41:
      local_4c0[2] = local_4cc;
LAB_41dad6dc:
      if (local_4c8 == (mbstate_t *)0x0) {
        local_4c8 = (mbstate_t *)0xffffffff;
        pmVar25 = (mbstate_t *)0xffffffff;
      }
      else {
        pmVar25 = local_4c8;
      }
      break;
    case (mbstate_t *)0x43:
      goto switchD_41dac814_caseD_43;
    case (mbstate_t *)0x53:
      goto switchD_41dac814_caseD_53;
    case (mbstate_t *)0x58:
    case (mbstate_t *)0x64:
    case (mbstate_t *)0x69:
    case (mbstate_t *)0x6f:
    case (mbstate_t *)0x70:
    case (mbstate_t *)0x75:
    case (mbstate_t *)0x78:
      goto switchD_41dace28_caseD_58;
    case (mbstate_t *)0x5b:
      goto switchD_41dac662_caseD_5b;
    case (mbstate_t *)0x63:
      goto switchD_41dac814_caseD_63;
    case (mbstate_t *)0x6e:
      goto switchD_41dac814_caseD_6e;
    case (mbstate_t *)0x73:
      goto switchD_41dac814_caseD_73;
    }
    goto LAB_41dac2ba;
  }
  _IO_sputbackwc(param_1,__wc);
  pmVar30 = (mbstate_t *)(pmVar30[-1].__value.__wchb + 3);
  pmVar26 = pmVar30;
  pmVar31 = pmVar30;
  switch(pmVar25) {
  case (mbstate_t *)0x25:
    goto switchD_41dac662_caseD_25;
  default:
    pmVar25 = local_4c8;
    goto LAB_41dac2ba;
  case (mbstate_t *)0x41:
  case (mbstate_t *)0x45:
  case (mbstate_t *)0x46:
  case (mbstate_t *)0x47:
  case (mbstate_t *)0x61:
  case (mbstate_t *)0x65:
  case (mbstate_t *)0x66:
  case (mbstate_t *)0x67:
switchD_41dac814_caseD_41:
    if (__wc == (mbstate_t *)0xffffffff) goto switchD_41dace28_caseD_41;
    _Var15.__wch = param_1[0xb].__value.__wch;
    if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
       (puVar19 = *(undefined4 **)_Var15.__wch, *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)
       ) {
      __wc = (mbstate_t *)__wuflow(param_1);
    }
    else {
      __wc = (mbstate_t *)*puVar19;
      *(undefined4 **)_Var15.__wch = puVar19 + 1;
    }
    if (__wc == (mbstate_t *)0xffffffff) goto LAB_41dad6dc;
    if (0 < (int)pmVar5) {
      pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
    }
    pmVar30 = (mbstate_t *)((int)&pmVar26->__count + 1);
    if (((uint)(__wc[-6].__value.__wchb + 1) & 0xfffffffd) == 0) {
      puVar19 = (undefined4 *)pmVar28->__count;
      if (puVar19 == (undefined4 *)(pmVar28->__value).__wch) {
        FUN_41dac020(pmVar28,__wc);
      }
      else {
        pmVar28->__count = (int)(puVar19 + 1);
        *puVar19 = __wc;
      }
      if (pmVar5 == (mbstate_t *)0x0) {
        pmVar25 = local_4c8;
        goto LAB_41dac2ba;
      }
      _Var15.__wch = param_1[0xb].__value.__wch;
      if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
         (puVar19 = *(undefined4 **)_Var15.__wch,
         *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
        __wc = (mbstate_t *)__wuflow(param_1);
      }
      else {
        __wc = (mbstate_t *)*puVar19;
        *(undefined4 **)_Var15.__wch = puVar19 + 1;
      }
      if (__wc == (mbstate_t *)0xffffffff) {
        pmVar25 = local_4c8;
        goto LAB_41dac2ba;
      }
      pmVar30 = (mbstate_t *)((int)&pmVar26->__count + 2);
      if ((int)pmVar5 < 1) {
        local_518 = (mbstate_t *)0x1;
      }
      else {
        pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
        local_518 = (mbstate_t *)0x1;
      }
    }
    else {
      local_518 = (mbstate_t *)0x0;
    }
    wVar6 = towlower((wint_t)__wc);
    if (wVar6 == 0x6e) {
      puVar19 = (undefined4 *)pmVar28->__count;
      if (puVar19 == (undefined4 *)(pmVar28->__value).__wch) {
        FUN_41dac020(pmVar28,__wc);
      }
      else {
        pmVar28->__count = (int)(puVar19 + 1);
        *puVar19 = __wc;
      }
      if (pmVar5 == (mbstate_t *)0x0) {
        pmVar25 = local_4c8;
      }
      else {
        _Var15.__wch = param_1[0xb].__value.__wch;
        if ((_Var15.__wch == 0) ||
           (pwVar21 = *(wint_t **)_Var15.__wch, *(wint_t **)((int)_Var15.__wchb + 4) <= pwVar21)) {
          wVar6 = __wuflow(param_1);
        }
        else {
          wVar6 = *pwVar21;
          *(wint_t **)_Var15.__wch = pwVar21 + 1;
        }
        if (wVar6 == 0xffffffff) {
          pmVar25 = local_4c8;
        }
        else {
          wVar8 = towlower(wVar6);
          if (wVar8 == 0x61) {
            pwVar21 = (wint_t *)pmVar28->__count;
            if (0 < (int)pmVar5) {
              pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
            }
            if (pwVar21 == (wint_t *)(pmVar28->__value).__wch) {
              FUN_41dac020(pmVar28,wVar6);
            }
            else {
              pmVar28->__count = (int)(pwVar21 + 1);
              *pwVar21 = wVar6;
            }
            if (pmVar5 == (mbstate_t *)0x0) {
              pmVar25 = local_4c8;
            }
            else {
              _Var15.__wch = param_1[0xb].__value.__wch;
              if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
                 (puVar19 = *(undefined4 **)_Var15.__wch,
                 *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
                __wc = (mbstate_t *)__wuflow(param_1);
              }
              else {
                __wc = (mbstate_t *)*puVar19;
                *(undefined4 **)_Var15.__wch = puVar19 + 1;
              }
              if (__wc == (mbstate_t *)0xffffffff) {
                pmVar25 = local_4c8;
              }
              else {
                pmVar30 = (mbstate_t *)((int)&pmVar30->__count + 2);
                wVar6 = towlower((wint_t)__wc);
                if (wVar6 == 0x6e) {
LAB_41dae0de:
                  puVar13 = (undefined4 *)pmVar28->__count;
                  puVar19 = (undefined4 *)(pmVar28->__value).__wch;
                  if (puVar13 == puVar19) {
                    FUN_41dac020(pmVar28,__wc);
                    puVar22 = (undefined4 *)pmVar28->__count;
                    puVar19 = (undefined4 *)(pmVar28->__value).__wch;
                  }
                  else {
                    puVar22 = puVar13 + 1;
                    pmVar28->__count = (int)puVar22;
                    *puVar13 = __wc;
                  }
                  goto LAB_41dad606;
                }
                pmVar25 = local_4c8;
              }
            }
          }
          else {
            pmVar25 = local_4c8;
          }
        }
      }
      goto LAB_41dac2ba;
    }
    if (wVar6 != 0x69) {
      if (pmVar5 == (mbstate_t *)0x0 || __wc != (mbstate_t *)0x30) {
        local_4c4 = (mbstate_t *)0x65;
        pmVar25 = (mbstate_t *)0x0;
      }
      else {
        puVar19 = (undefined4 *)pmVar28->__count;
        if (puVar19 == (undefined4 *)(pmVar28->__value).__wch) {
          FUN_41dac020(pmVar28,0x30);
        }
        else {
          pmVar28->__count = (int)(puVar19 + 1);
          *puVar19 = 0x30;
        }
        _Var15.__wch = param_1[0xb].__value.__wch;
        if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
           (puVar19 = *(undefined4 **)_Var15.__wch,
           *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
          __wc = (mbstate_t *)__wuflow(param_1);
        }
        else {
          __wc = (mbstate_t *)*puVar19;
          *(undefined4 **)_Var15.__wch = puVar19 + 1;
        }
        if (__wc == (mbstate_t *)0xffffffff) {
          local_4cc = local_4c0[2];
        }
        else {
          pmVar30 = (mbstate_t *)((int)&pmVar30->__count + 1);
        }
        if ((((int)pmVar5 < 1) ||
            (pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3), pmVar5 != (mbstate_t *)0x0)) &&
           (wVar6 = towlower((wint_t)__wc), wVar6 == 0x78)) {
          puVar19 = (undefined4 *)pmVar28->__count;
          if (puVar19 == (undefined4 *)(pmVar28->__value).__wch) {
            FUN_41dac020(pmVar28,__wc);
          }
          else {
            pmVar28->__count = (int)(puVar19 + 1);
            *puVar19 = __wc;
          }
          pmVar32 = (mbstate_t *)((uint)pmVar32 & 0xffffff7f | 0x800);
          if (__wc == (mbstate_t *)0xffffffff) {
            local_4c0[2] = local_4cc;
          }
          else {
            _Var15.__wch = param_1[0xb].__value.__wch;
            if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
               (puVar19 = *(undefined4 **)_Var15.__wch,
               *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
              __wc = (mbstate_t *)__wuflow(param_1);
            }
            else {
              __wc = (mbstate_t *)*puVar19;
              *(undefined4 **)_Var15.__wch = puVar19 + 1;
            }
            if (__wc == (mbstate_t *)0xffffffff) {
              local_4cc = local_4c0[2];
            }
            else {
              pmVar30 = (mbstate_t *)((int)&pmVar30->__count + 1);
            }
          }
          if ((int)pmVar5 < 1) {
            local_4c4 = (mbstate_t *)0x70;
            pmVar25 = (mbstate_t *)0x0;
          }
          else {
            pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
            local_4c4 = (mbstate_t *)0x70;
            pmVar25 = (mbstate_t *)0x0;
          }
        }
        else {
          local_4c4 = (mbstate_t *)0x65;
          pmVar25 = (mbstate_t *)0x1;
        }
      }
      pmVar26 = (mbstate_t *)pmVar28->__count;
      if (pmVar26 != (mbstate_t *)0x0) {
        pmVar33 = (mbstate_t *)0x0;
        local_51c = (mbstate_t *)0x0;
        local_514 = pmVar32;
        local_520 = (mbstate_t *)((uint)pmVar32 & 0x80);
        do {
          if ((mbstate_t *)&DAT_00000009 < __wc + -6) {
            if (local_51c == (mbstate_t *)0x0) {
              if ((int)local_514 << 0x14 < 0) {
                local_528 = pmVar26;
                iVar2 = iswxdigit((wint_t)__wc);
                pmVar26 = local_528;
                if (iVar2 != 0) {
                  if (local_528 != (mbstate_t *)(pmVar28->__value).__wch) goto LAB_41dae406;
                  FUN_41dac020(pmVar28,__wc);
                  pmVar25 = (mbstate_t *)0x1;
                  goto LAB_41dae410;
                }
              }
              if (pmVar25 != (mbstate_t *)0x0) {
                local_528 = pmVar26;
                pmVar32 = (mbstate_t *)towlower((wint_t)__wc);
                pmVar26 = local_528;
                if (pmVar32 == local_4c4) {
                  pmVar33 = pmVar25;
                  if (local_528 == (mbstate_t *)(pmVar28->__value).__wch) {
                    FUN_41dac020(pmVar28,local_4c4);
                    local_51c = pmVar25;
                  }
                  else {
                    pmVar28->__count = (int)&(local_528->__value).__wch;
                    local_51c = pmVar25;
                    local_528->__count = (int)local_4c4;
                  }
                  goto LAB_41dae410;
                }
              }
LAB_41dae480:
              pmVar32 = local_514;
              uVar18 = (uint)pmVar33 ^ 1;
              if (__wc == local_508) {
                uVar20 = uVar18;
              }
              else {
                uVar20 = 0;
              }
              if (uVar20 == 0) {
                if (local_520 != (mbstate_t *)0x0) {
                  if (__wc != local_4d0) {
                    uVar18 = 0;
                  }
                  if (uVar18 != 0) {
                    pmVar33 = (mbstate_t *)0x0;
                    if (pmVar26 != (mbstate_t *)(pmVar28->__value).__wch) goto LAB_41dae5ea;
                    FUN_41dac020(pmVar28,__wc);
                    goto LAB_41dae410;
                  }
                }
                if (__wc != (mbstate_t *)0xffffffff) {
                  pmVar30 = (mbstate_t *)(pmVar30[-1].__value.__wchb + 3);
                  _IO_sputbackwc(param_1,__wc);
                }
                goto LAB_41dae4d2;
              }
              if (pmVar26 == (mbstate_t *)(pmVar28->__value).__wch) {
                FUN_41dac020(pmVar28,__wc);
                pmVar33 = (mbstate_t *)0x1;
              }
              else {
                pmVar28->__count = (int)&(pmVar26->__value).__wch;
                pmVar26->__count = (int)__wc;
                pmVar33 = (mbstate_t *)0x1;
              }
            }
            else {
              if (((mbstate_t *)pmVar26[-1].__value.__wch != local_4c4) ||
                 (((uint)(__wc[-6].__value.__wchb + 1) & 0xfffffffd) != 0)) goto LAB_41dae480;
              if (pmVar26 == (mbstate_t *)(pmVar28->__value).__wch) {
                FUN_41dac020(pmVar28,__wc);
                goto LAB_41dae410;
              }
LAB_41dae5ea:
              pmVar28->__count = (int)&(pmVar26->__value).__wch;
              pmVar26->__count = (int)__wc;
            }
LAB_41dae410:
            if (pmVar5 == (mbstate_t *)0x0) {
LAB_41daef34:
              pmVar32 = local_514;
              goto LAB_41dae4d2;
            }
            if (__wc == (mbstate_t *)0xffffffff) {
              local_4c0[2] = local_4cc;
              pmVar32 = local_514;
              goto LAB_41dae4d2;
            }
          }
          else {
            if (pmVar26 != (mbstate_t *)(pmVar28->__value).__wch) {
LAB_41dae406:
              pmVar25 = (mbstate_t *)0x1;
              pmVar28->__count = (int)&(pmVar26->__value).__wch;
              pmVar26->__count = (int)__wc;
              goto LAB_41dae410;
            }
            FUN_41dac020(pmVar28,__wc);
            if (pmVar5 == (mbstate_t *)0x0) goto LAB_41daef34;
            pmVar25 = (mbstate_t *)0x1;
          }
          _Var15.__wch = param_1[0xb].__value.__wch;
          if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
             (puVar19 = *(undefined4 **)_Var15.__wch,
             *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
            __wc = (mbstate_t *)__wuflow(param_1);
          }
          else {
            __wc = (mbstate_t *)*puVar19;
            *(undefined4 **)_Var15.__wch = puVar19 + 1;
          }
          if (__wc == (mbstate_t *)0xffffffff) goto LAB_41dae4be;
          pmVar26 = (mbstate_t *)pmVar28->__count;
          pmVar30 = (mbstate_t *)((int)&pmVar30->__count + 1);
          if (0 < (int)pmVar5) {
            pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
          }
        } while (pmVar26 != (mbstate_t *)0x0);
      }
      local_4c8 = (mbstate_t *)0xffffffff;
      local_4c0[2] = 0xc;
      pmVar25 = (mbstate_t *)0xffffffff;
      goto LAB_41dac2ba;
    }
    puVar19 = (undefined4 *)pmVar28->__count;
    if (puVar19 == (undefined4 *)(pmVar28->__value).__wch) {
      FUN_41dac020(pmVar28,__wc);
    }
    else {
      pmVar28->__count = (int)(puVar19 + 1);
      *puVar19 = __wc;
    }
    if (pmVar5 == (mbstate_t *)0x0) {
      pmVar25 = local_4c8;
      goto LAB_41dac2ba;
    }
    _Var15.__wch = param_1[0xb].__value.__wch;
    if ((_Var15.__wch == 0) ||
       (pwVar21 = *(wint_t **)_Var15.__wch, *(wint_t **)((int)_Var15.__wchb + 4) <= pwVar21)) {
      wVar6 = __wuflow(param_1);
    }
    else {
      wVar6 = *pwVar21;
      *(wint_t **)_Var15.__wch = pwVar21 + 1;
    }
    if (wVar6 == 0xffffffff) {
      pmVar25 = local_4c8;
      goto LAB_41dac2ba;
    }
    wVar8 = towlower(wVar6);
    if (wVar8 != 0x6e) {
      pmVar25 = local_4c8;
      goto LAB_41dac2ba;
    }
    pwVar21 = (wint_t *)pmVar28->__count;
    if (0 < (int)pmVar5) {
      pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
    }
    if (pwVar21 == (wint_t *)(pmVar28->__value).__wch) {
      FUN_41dac020(pmVar28,wVar6);
    }
    else {
      pmVar28->__count = (int)(pwVar21 + 1);
      *pwVar21 = wVar6;
    }
    if (pmVar5 == (mbstate_t *)0x0) {
      pmVar25 = local_4c8;
      goto LAB_41dac2ba;
    }
    _Var15.__wch = param_1[0xb].__value.__wch;
    if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
       (puVar19 = *(undefined4 **)_Var15.__wch, *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)
       ) {
      __wc = (mbstate_t *)__wuflow(param_1);
    }
    else {
      __wc = (mbstate_t *)*puVar19;
      *(undefined4 **)_Var15.__wch = puVar19 + 1;
    }
    if (__wc == (mbstate_t *)0xffffffff) {
      pmVar25 = local_4c8;
      goto LAB_41dac2ba;
    }
    pmVar25 = (mbstate_t *)((int)&pmVar30->__count + 2);
    wVar6 = towlower((wint_t)__wc);
    if (wVar6 != 0x66) {
      pmVar25 = local_4c8;
      goto LAB_41dac2ba;
    }
    puVar19 = (undefined4 *)pmVar28->__count;
    if (0 < (int)pmVar5) {
      pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
    }
    if (puVar19 == (undefined4 *)(pmVar28->__value).__wch) {
      FUN_41dac020(pmVar28,__wc);
    }
    else {
      pmVar28->__count = (int)(puVar19 + 1);
      *puVar19 = __wc;
    }
    if (pmVar5 == (mbstate_t *)0x0) goto LAB_41dae4fe;
    _Var15.__wch = param_1[0xb].__value.__wch;
    if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
       (puVar19 = *(undefined4 **)_Var15.__wch, *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)
       ) {
      __wc = (mbstate_t *)__wuflow(param_1);
    }
    else {
      __wc = (mbstate_t *)*puVar19;
      *(undefined4 **)_Var15.__wch = puVar19 + 1;
    }
    if (__wc != (mbstate_t *)0xffffffff) {
      wVar6 = towlower((wint_t)__wc);
      if (wVar6 != 0x69) {
        _IO_sputbackwc(param_1,__wc);
        puVar22 = (undefined4 *)pmVar28->__count;
        puVar19 = (undefined4 *)(pmVar28->__value).__wch;
        pmVar30 = pmVar25;
        goto LAB_41dad606;
      }
      puVar19 = (undefined4 *)pmVar28->__count;
      if (0 < (int)pmVar5) {
        pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
      }
      if (puVar19 == (undefined4 *)(pmVar28->__value).__wch) {
        FUN_41dac020(pmVar28,__wc);
      }
      else {
        pmVar28->__count = (int)(puVar19 + 1);
        *puVar19 = __wc;
      }
      if (pmVar5 == (mbstate_t *)0x0) {
        pmVar25 = local_4c8;
      }
      else {
        _Var15.__wch = param_1[0xb].__value.__wch;
        if ((_Var15.__wch == 0) ||
           (pwVar21 = *(wint_t **)_Var15.__wch, *(wint_t **)((int)_Var15.__wchb + 4) <= pwVar21)) {
          wVar6 = __wuflow(param_1);
        }
        else {
          wVar6 = *pwVar21;
          *(wint_t **)_Var15.__wch = pwVar21 + 1;
        }
        if (wVar6 == 0xffffffff) {
          pmVar25 = local_4c8;
        }
        else {
          wVar8 = towlower(wVar6);
          if (wVar8 == 0x6e) {
            pwVar21 = (wint_t *)pmVar28->__count;
            if (0 < (int)pmVar5) {
              pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
            }
            if (pwVar21 == (wint_t *)(pmVar28->__value).__wch) {
              FUN_41dac020(pmVar28,wVar6);
            }
            else {
              pmVar28->__count = (int)(pwVar21 + 1);
              *pwVar21 = wVar6;
            }
            if (pmVar5 == (mbstate_t *)0x0) {
              pmVar25 = local_4c8;
            }
            else {
              _Var15.__wch = param_1[0xb].__value.__wch;
              if ((_Var15.__wch == 0) ||
                 (pwVar21 = *(wint_t **)_Var15.__wch,
                 *(wint_t **)((int)_Var15.__wchb + 4) <= pwVar21)) {
                wVar6 = __wuflow(param_1);
              }
              else {
                wVar6 = *pwVar21;
                *(wint_t **)_Var15.__wch = pwVar21 + 1;
              }
              if (wVar6 == 0xffffffff) {
                pmVar25 = local_4c8;
              }
              else {
                wVar8 = towlower(wVar6);
                if (wVar8 == 0x69) {
                  pwVar21 = (wint_t *)pmVar28->__count;
                  if (0 < (int)pmVar5) {
                    pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
                  }
                  if (pwVar21 == (wint_t *)(pmVar28->__value).__wch) {
                    FUN_41dac020(pmVar28,wVar6);
                  }
                  else {
                    pmVar28->__count = (int)(pwVar21 + 1);
                    *pwVar21 = wVar6;
                  }
                  if (pmVar5 == (mbstate_t *)0x0) {
                    pmVar25 = local_4c8;
                  }
                  else {
                    _Var15.__wch = param_1[0xb].__value.__wch;
                    if ((_Var15.__wch == 0) ||
                       (pwVar21 = *(wint_t **)_Var15.__wch,
                       *(wint_t **)((int)_Var15.__wchb + 4) <= pwVar21)) {
                      wVar6 = __wuflow(param_1);
                    }
                    else {
                      wVar6 = *pwVar21;
                      *(wint_t **)_Var15.__wch = pwVar21 + 1;
                    }
                    if (wVar6 == 0xffffffff) {
                      pmVar25 = local_4c8;
                    }
                    else {
                      wVar8 = towlower(wVar6);
                      if (wVar8 == 0x74) {
                        pwVar21 = (wint_t *)pmVar28->__count;
                        if (0 < (int)pmVar5) {
                          pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
                        }
                        if (pwVar21 == (wint_t *)(pmVar28->__value).__wch) {
                          FUN_41dac020(pmVar28,wVar6);
                        }
                        else {
                          pmVar28->__count = (int)(pwVar21 + 1);
                          *pwVar21 = wVar6;
                        }
                        if (pmVar5 == (mbstate_t *)0x0) {
                          pmVar25 = local_4c8;
                        }
                        else {
                          _Var15.__wch = param_1[0xb].__value.__wch;
                          if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
                             (puVar19 = *(undefined4 **)_Var15.__wch,
                             *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
                            __wc = (mbstate_t *)__wuflow(param_1);
                          }
                          else {
                            __wc = (mbstate_t *)*puVar19;
                            *(undefined4 **)_Var15.__wch = puVar19 + 1;
                          }
                          if (__wc == (mbstate_t *)0xffffffff) {
                            pmVar25 = local_4c8;
                          }
                          else {
                            pmVar30 = (mbstate_t *)((pmVar30->__value).__wchb + 3);
                            wVar6 = towlower((wint_t)__wc);
                            if (wVar6 == 0x79) goto LAB_41dae0de;
                            pmVar25 = local_4c8;
                          }
                        }
                      }
                      else {
                        pmVar25 = local_4c8;
                      }
                    }
                  }
                }
                else {
                  pmVar25 = local_4c8;
                }
              }
            }
          }
          else {
            pmVar25 = local_4c8;
          }
        }
      }
      goto LAB_41dac2ba;
    }
    puVar22 = (undefined4 *)pmVar28->__count;
    puVar19 = (undefined4 *)(pmVar28->__value).__wch;
    local_4cc = local_4c0[2];
    pmVar30 = pmVar25;
    goto LAB_41dad606;
  case (mbstate_t *)0x43:
switchD_41dac814_caseD_43:
    if (pmVar5 == (mbstate_t *)0xffffffff) {
      pmVar5 = (mbstate_t *)0x1;
    }
    local_4c4 = (mbstate_t *)((uint)pmVar32 & 8);
    if ((mbstate_t *)((uint)pmVar32 & 8) == (mbstate_t *)0x0) {
      pmVar25 = local_4c8;
      if (((uint)pmVar32 & 0x2100) == 0) {
        if (local_4f4 == (mbstate_t *)0x0) {
          puVar19 = (undefined4 *)local_4dc->__count;
          local_4dc->__count = (int)(puVar19 + 1);
          local_500 = (mbstate_t *)*puVar19;
        }
        else {
          local_514 = local_468;
          iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
          local_468[0].__count = (int)local_4ec;
          puVar19 = local_4ec;
          if (iVar2 != 0) {
            puVar19 = local_4ec + iVar2;
          }
          local_468[0].__count = (int)(puVar19 + 1);
          local_500 = (mbstate_t *)*puVar19;
        }
        if (local_500 == (mbstate_t *)0x0) goto LAB_41dac2ba;
      }
      else {
        if (local_4f4 == (mbstate_t *)0x0) {
          puVar19 = (undefined4 *)local_4dc->__count;
          local_4dc->__count = (int)(puVar19 + 1);
          local_4d4 = (mbstate_t *)*puVar19;
        }
        else {
          local_514 = local_468;
          iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
          local_468[0].__count = (int)local_4ec;
          puVar19 = local_4ec;
          if (iVar2 != 0) {
            puVar19 = local_4ec + iVar2;
          }
          local_468[0].__count = (int)(puVar19 + 1);
          local_4d4 = (mbstate_t *)*puVar19;
        }
        if (local_4d4 == (mbstate_t *)0x0) goto LAB_41dac2ba;
        local_4e0 = pmVar5;
        if (0x3ff < (int)pmVar5) {
          local_4e0 = (mbstate_t *)0x400;
        }
        local_500 = malloc((int)local_4e0 << 2);
        local_4d4->__count = (int)local_500;
        if (local_500 == (mbstate_t *)0x0) {
          if ((int)pmVar32 << 0x12 < 0) {
            local_4c8 = (mbstate_t *)0xffffffff;
            pmVar25 = (mbstate_t *)0xffffffff;
          }
          else {
            pmVar25 = local_4c8;
          }
          goto LAB_41dac2ba;
        }
        if (((uint *)local_4fc.__wch == (uint *)0x0) ||
           (uVar18 = *(uint *)local_4fc.__wch, uVar18 == 0x20)) {
          puVar10 = puVar35 + -0x88;
          uVar18 = 0;
          *(uint *)(puVar35 + -0x84) = local_4fc.__wch;
          local_4fc.__wch = (uint)(puVar35 + -0x88);
          *(undefined4 *)(puVar35 + -0x88) = 0;
          uVar20 = 1;
        }
        else {
          uVar20 = uVar18 + 1;
          puVar10 = puVar35;
        }
        _Var15.__wch = local_4fc.__wch;
        *(uint *)local_4fc.__wch = uVar20;
        *(mbstate_t **)((int)_Var15.__wchb + (uVar18 + 2) * 4) = local_4d4;
        puVar35 = puVar10;
      }
    }
    if (__wc == (mbstate_t *)0xffffffff) {
      local_4c0[2] = local_4cc;
    }
    else {
      _Var15.__wch = param_1[0xb].__value.__wch;
      if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
         (puVar19 = *(undefined4 **)_Var15.__wch,
         *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
        __wc = (mbstate_t *)__wuflow(param_1);
      }
      else {
        __wc = (mbstate_t *)*puVar19;
        *(undefined4 **)_Var15.__wch = puVar19 + 1;
      }
      if (__wc != (mbstate_t *)0xffffffff) {
        pmVar30 = (mbstate_t *)((int)&pmVar26->__count + 1);
        if (local_4c4 == (mbstate_t *)0x0) {
          pmVar25 = pmVar5 + -1;
          local_4f4 = pmVar28;
          pmVar28 = local_500;
          do {
            pmVar30 = (mbstate_t *)
                      ((int)&pmVar26->__count + (int)((int)pmVar25 + (9 - (int)pmVar5)));
            if (((uint)pmVar32 & 0x2100) != 0) {
              iVar2 = (int)local_4e0 * 4;
              if (pmVar28 == (mbstate_t *)(local_4d4->__count + iVar2)) {
                if ((int)pmVar5 < (int)local_4e0) {
                  pmVar28 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
                }
                else {
                  pmVar28 = local_4e0;
                }
                local_500 = (mbstate_t *)
                            ((int)&(pmVar28->__value).__wch + (int)&local_4e0[-1].__value.__wch);
                pvVar9 = realloc((void *)local_4d4->__count,(int)local_500 * 4);
                if (pvVar9 == (void *)0x0) {
                  pvVar9 = realloc((void *)local_4d4->__count,iVar2 + 4);
                  local_4e0 = (mbstate_t *)((int)&local_4e0->__count + 1);
                  if (pvVar9 == (void *)0x0) {
                    local_4c8 = (mbstate_t *)0xffffffff;
                    pmVar25 = (mbstate_t *)0xffffffff;
                    pmVar28 = local_4f4;
                    goto LAB_41dac2ba;
                  }
                  pmVar28 = (mbstate_t *)((int)pvVar9 + iVar2);
                  local_4d4->__count = (int)pvVar9;
                }
                else {
                  pmVar28 = (mbstate_t *)((int)pvVar9 + iVar2);
                  local_4e0 = local_500;
                  local_4d4->__count = (int)pvVar9;
                }
              }
            }
            pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
            p_Var29 = &pmVar28->__value;
            pmVar28->__count = (int)__wc;
            if ((int)pmVar5 < 1) goto LAB_41dadb18;
            _Var15.__wch = param_1[0xb].__value.__wch;
            if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
               (puVar19 = *(undefined4 **)_Var15.__wch,
               *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
              __wc = (mbstate_t *)__wuflow(param_1);
            }
            else {
              __wc = (mbstate_t *)*puVar19;
              *(undefined4 **)_Var15.__wch = puVar19 + 1;
            }
            pmVar28 = (mbstate_t *)p_Var29;
          } while (__wc != (mbstate_t *)0xffffffff);
          local_4cc = local_4c0[2];
LAB_41dadb18:
          pmVar28 = local_4f4;
          if (((uint)pmVar32 & 0x2100) != 0) {
            sVar14 = (int)p_Var29 - local_4d4->__count;
            if ((local_4e0 != (mbstate_t *)((int)sVar14 >> 2)) &&
               (pvVar9 = realloc((void *)local_4d4->__count,sVar14), pvVar9 != (void *)0x0)) {
              local_4d4->__count = (int)pvVar9;
            }
          }
          local_500 = (mbstate_t *)p_Var29;
          local_4c8 = (mbstate_t *)((int)&local_4c8->__count + 1);
          piVar16 = (int *)local_4bc->__wch;
          local_4d4 = (mbstate_t *)0x0;
        }
        else {
          if (1 < (int)pmVar5) {
            do {
              _Var15.__wch = param_1[0xb].__value.__wch;
              if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
                 (puVar19 = *(undefined4 **)_Var15.__wch,
                 *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
                __wc = (mbstate_t *)__wuflow(param_1);
              }
              else {
                __wc = (mbstate_t *)*puVar19;
                *(undefined4 **)_Var15.__wch = puVar19 + 1;
              }
              if (__wc == (mbstate_t *)0xffffffff) {
                local_4c4 = (mbstate_t *)0x0;
                piVar16 = (int *)local_4bc->__wch;
                local_4cc = local_4c0[2];
                goto LAB_41dac1d4;
              }
              pmVar30 = (mbstate_t *)((int)&pmVar30->__count + 1);
            } while ((mbstate_t *)((pmVar5->__value).__wchb + (int)pmVar26[-1].__value.__wchb) !=
                     pmVar30);
            goto LAB_41dac1ca;
          }
          piVar16 = (int *)local_4bc->__wch;
          local_4c4 = (mbstate_t *)0x0;
        }
        goto LAB_41dac1d4;
      }
    }
    pmVar25 = local_4c8;
    if (local_4c8 == (mbstate_t *)0x0) {
      local_4c8 = (mbstate_t *)0xffffffff;
      pmVar25 = (mbstate_t *)0xffffffff;
    }
    goto LAB_41dac2ba;
  case (mbstate_t *)0x53:
    goto switchD_41dac814_caseD_53;
  case (mbstate_t *)0x58:
  case (mbstate_t *)0x78:
switchD_41dac814_caseD_58:
    pmVar25 = (mbstate_t *)0x10;
    break;
  case (mbstate_t *)0x5b:
    goto switchD_41dac662_caseD_5b;
  case (mbstate_t *)0x63:
switchD_41dac814_caseD_63:
    pmVar26 = pmVar30;
    if (((uint)pmVar32 & 1) != 0) goto switchD_41dac814_caseD_43;
    if (pmVar5 == (mbstate_t *)0xffffffff) {
      pmVar5 = (mbstate_t *)0x1;
    }
    local_4c4 = (mbstate_t *)((uint)pmVar32 & 8);
    if ((mbstate_t *)((uint)pmVar32 & 8) == (mbstate_t *)0x0) {
      pmVar25 = local_4c8;
      if (((uint)pmVar32 & 0x2100) == 0) {
        if (local_4f4 == (mbstate_t *)0x0) {
          puVar19 = (undefined4 *)local_4dc->__count;
          local_4dc->__count = (int)(puVar19 + 1);
          local_4f0 = (char *)*puVar19;
        }
        else {
          local_514 = local_468;
          iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
          local_468[0].__count = (int)local_4ec;
          puVar19 = local_4ec;
          if (iVar2 != 0) {
            puVar19 = local_4ec + iVar2;
          }
          local_468[0].__count = (int)(puVar19 + 1);
          local_4f0 = (char *)*puVar19;
        }
        if (local_4f0 == (char *)0x0) {
          goto LAB_41dac2ba;
        }
      }
      else {
        if (local_4f4 == (mbstate_t *)0x0) {
          puVar19 = (undefined4 *)local_4dc->__count;
          local_4dc->__count = (int)(puVar19 + 1);
          local_4d4 = (mbstate_t *)*puVar19;
        }
        else {
          local_514 = local_468;
          iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
          local_468[0].__count = (int)local_4ec;
          puVar19 = local_4ec;
          if (iVar2 != 0) {
            puVar19 = local_4ec + iVar2;
          }
          local_468[0].__count = (int)(puVar19 + 1);
          local_4d4 = (mbstate_t *)*puVar19;
        }
        if (local_4d4 == (mbstate_t *)0x0) {
          goto LAB_41dac2ba;
        }
        local_4f0 = malloc(100);
        local_4d4->__count = (int)local_4f0;
        if (local_4f0 == (char *)0x0) {
          if ((int)pmVar32 << 0x12 < 0) {
            local_4c8 = (mbstate_t *)0xffffffff;
            pmVar25 = (mbstate_t *)0xffffffff;
          }
          else {
            pmVar25 = local_4c8;
          }
          goto LAB_41dac2ba;
        }
        if (((uint *)local_4fc.__wch == (uint *)0x0) ||
           (uVar18 = *(uint *)local_4fc.__wch, uVar18 == 0x20)) {
          puVar10 = puVar35 + -0x88;
          uVar18 = 0;
          *(uint *)(puVar35 + -0x84) = local_4fc.__wch;
          local_4fc.__wch = (uint)(puVar35 + -0x88);
          *(undefined4 *)(puVar35 + -0x88) = 0;
          uVar20 = 1;
        }
        else {
          uVar20 = uVar18 + 1;
          puVar10 = puVar35;
        }
        _Var15.__wch = local_4fc.__wch;
        *(uint *)local_4fc.__wch = uVar20;
        local_4e0 = (mbstate_t *)0x64;
        *(mbstate_t **)((int)_Var15.__wchb + (uVar18 + 2) * 4) = local_4d4;
        puVar35 = puVar10;
      }
    }
    if (__wc != (mbstate_t *)0xffffffff) {
      _Var15.__wch = param_1[0xb].__value.__wch;
      if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
         (puVar19 = *(undefined4 **)_Var15.__wch,
         *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
        __wc = (mbstate_t *)__wuflow(param_1);
      }
      else {
        __wc = (mbstate_t *)*puVar19;
        *(undefined4 **)_Var15.__wch = puVar19 + 1;
      }
      if (__wc == (mbstate_t *)0xffffffff) goto LAB_41dae658;
      pmVar25 = pmVar30 + -1;
      local_4a8.__count = 0;
      local_4a8.__value.__wch = 0;
      local_4f4 = pmVar28;
      local_514 = pmVar32;
      pcVar17 = local_4f0;
      do {
        pmVar30 = (mbstate_t *)((int)&pmVar30->__count + 1);
        if ((((uint)pmVar32 & 0x2008) == 0x2000) &&
           (pvVar9 = (void *)local_4d4->__count,
           (int)((int)pvVar9 + (int)local_4e0) - (int)pcVar17 < 0x11)) {
          local_4e0 = (mbstate_t *)((int)local_4e0 << 1);
          iVar2 = (int)pcVar17 - (int)pvVar9;
          pvVar9 = realloc(pvVar9,(size_t)local_4e0);
          if (pvVar9 == (void *)0x0) {
            local_4e0 = (mbstate_t *)(iVar2 + 0x10);
            pvVar9 = realloc((void *)local_4d4->__count,(size_t)local_4e0);
            if (pvVar9 == (void *)0x0) {
              local_4c8 = (mbstate_t *)0xffffffff;
              pmVar25 = (mbstate_t *)0xffffffff;
              pmVar28 = local_4f4;
              goto LAB_41dac2ba;
            }
            pcVar17 = (char *)(iVar2 + (int)pvVar9);
            local_4d4->__count = (int)pvVar9;
          }
          else {
            pcVar17 = (char *)(iVar2 + (int)pvVar9);
            local_4d4->__count = (int)pvVar9;
          }
        }
        pcVar34 = pcVar17;
        if (local_4c4 != (mbstate_t *)0x0) {
          pcVar34 = (char *)0x0;
        }
        pmVar26 = (mbstate_t *)wcrtomb(pcVar34,(wchar_t)__wc,&local_4a8);
        if (pmVar26 == (mbstate_t *)0xffffffff) {
          pmVar25 = local_4c8;
          pmVar28 = local_4f4;
          if (local_4c8 == (mbstate_t *)0x0) {
            local_4c8 = pmVar26;
            pmVar25 = (mbstate_t *)0xffffffff;
          }
          goto LAB_41dac2ba;
        }
        pcVar17 = pcVar17 + (int)pmVar26;
        if ((int)((int)pmVar5 + (int)((int)pmVar25 + (8 - (int)pmVar30))) < 1) {
          local_4f0 = pcVar17;
          goto LAB_41dadc04;
        }
        _Var15.__wch = param_1[0xb].__value.__wch;
        if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
           (puVar19 = *(undefined4 **)_Var15.__wch,
           *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
          __wc = (mbstate_t *)__wuflow(param_1);
        }
        else {
          __wc = (mbstate_t *)*puVar19;
          *(undefined4 **)_Var15.__wch = puVar19 + 1;
        }
      } while (__wc != (mbstate_t *)0xffffffff);
      local_4f0 = pcVar17;
      local_4cc = local_4c0[2];
LAB_41dadc04:
      pmVar28 = local_4f4;
      local_4f0 = pcVar17;
      if (local_4c4 != (mbstate_t *)0x0) goto LAB_41dac1ca;
      if (((uint)local_514 & 0x2100) != 0) {
        pvVar9 = (void *)local_4d4->__count;
        pmVar25 = (mbstate_t *)(pcVar17 + -(int)pvVar9);
        if (pmVar25 == local_4e0) goto LAB_41dadc28;
        goto LAB_41dadc20;
      }
      goto LAB_41dadc28;
    }
    local_4c0[2] = local_4cc;
LAB_41dae658:
    pmVar25 = local_4c8;
    if (local_4c8 == (mbstate_t *)0x0) {
      local_4c8 = (mbstate_t *)0xffffffff;
      pmVar25 = (mbstate_t *)0xffffffff;
    }
    goto LAB_41dac2ba;
  case (mbstate_t *)0x64:
switchD_41dac814_caseD_64:
    pmVar33 = (mbstate_t *)((uint)pmVar32 | 0x40);
switchD_41dac814_caseD_75:
    pmVar25 = (mbstate_t *)&DAT_0000000a;
    pmVar32 = pmVar33;
    break;
  case (mbstate_t *)0x69:
switchD_41dac814_caseD_69:
    pmVar32 = (mbstate_t *)((uint)pmVar32 | 0x40);
    pmVar25 = (mbstate_t *)0x0;
    break;
  case (mbstate_t *)0x6e:
switchD_41dac814_caseD_6e:
    local_4c4 = (mbstate_t *)((uint)pmVar32 & 8);
    if ((mbstate_t *)((uint)pmVar32 & 8) != (mbstate_t *)0x0) goto LAB_41dac1ca;
    if (((uint)pmVar32 & 2) == 0) {
      if (((uint)pmVar32 & 4) == 0) {
        local_4c4 = (mbstate_t *)((uint)pmVar32 & 0x200);
        if ((mbstate_t *)((uint)pmVar32 & 0x200) == (mbstate_t *)0x0) {
          if (local_4f4 == (mbstate_t *)0x0) {
            pmVar25 = local_4dc;
          }
          else {
            pmVar25 = local_468;
            iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
            local_514 = pmVar25;
            puVar19 = (undefined4 *)0x0;
            if (iVar2 != 0) {
              puVar19 = local_4ec + iVar2;
            }
            local_468[0].__count = (int)local_4ec;
            if (iVar2 != 0) {
              local_468[0].__count = (int)puVar19;
            }
          }
          puVar19 = (undefined4 *)pmVar25->__count;
          pmVar25->__count = (int)(puVar19 + 1);
          *(mbstate_t **)*puVar19 = pmVar30;
          piVar16 = (int *)local_4bc->__wch;
        }
        else {
          if (local_4f4 == (mbstate_t *)0x0) {
            pmVar25 = local_4dc;
          }
          else {
            pmVar25 = local_468;
            iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
            local_514 = pmVar25;
            puVar19 = (undefined4 *)0x0;
            if (iVar2 != 0) {
              puVar19 = local_4ec + iVar2;
            }
            local_468[0].__count = (int)local_4ec;
            if (iVar2 != 0) {
              local_468[0].__count = (int)puVar19;
            }
          }
          puVar19 = (undefined4 *)pmVar25->__count;
          pmVar25->__count = (int)(puVar19 + 1);
          *(char *)*puVar19 = (char)pmVar30;
          local_4c4 = (mbstate_t *)0x0;
          piVar16 = (int *)local_4bc->__wch;
        }
      }
      else {
        if (local_4f4 == (mbstate_t *)0x0) {
          puVar19 = (undefined4 *)local_4dc->__count;
          local_4dc->__count = (int)(puVar19 + 1);
          puVar23 = (undefined2 *)*puVar19;
        }
        else {
          local_514 = local_468;
          iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
          local_468[0].__count = (int)local_4ec;
          puVar19 = local_4ec;
          if (iVar2 != 0) {
            puVar19 = local_4ec + iVar2;
          }
          local_468[0].__count = (int)(puVar19 + 1);
          puVar23 = (undefined2 *)*puVar19;
        }
        *puVar23 = (short)pmVar30;
        local_4c4 = (mbstate_t *)0x0;
        piVar16 = (int *)local_4bc->__wch;
      }
    }
    else {
      if (local_4f4 == (mbstate_t *)0x0) {
        puVar19 = (undefined4 *)local_4dc->__count;
        local_4dc->__count = (int)(puVar19 + 1);
        puVar19 = (undefined4 *)*puVar19;
      }
      else {
        local_514 = local_468;
        iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
        local_468[0].__count = (int)local_4ec;
        puVar19 = local_4ec;
        if (iVar2 != 0) {
          puVar19 = local_4ec + iVar2;
        }
        local_468[0].__count = (int)(puVar19 + 1);
        puVar19 = (undefined4 *)*puVar19;
      }
      *puVar19 = pmVar30;
      puVar19[1] = 0;
      piVar16 = (int *)local_4bc->__wch;
    }
    goto LAB_41dac1d4;
  case (mbstate_t *)0x6f:
    pmVar25 = (mbstate_t *)0x8;
    goto LAB_41dac8c8;
  case (mbstate_t *)0x70:
switchD_41dac814_caseD_70:
    pmVar25 = (mbstate_t *)0x10;
    pmVar32 = (mbstate_t *)((uint)pmVar32 & 0xfffffff9 | 0x1000);
    break;
  case (mbstate_t *)0x73:
switchD_41dac814_caseD_73:
    local_4c4 = (mbstate_t *)((uint)pmVar32 & 1);
    if ((mbstate_t *)((uint)pmVar32 & 1) != (mbstate_t *)0x0) {
switchD_41dac814_caseD_53:
      local_4c4 = (mbstate_t *)((uint)pmVar32 & 8);
      if ((mbstate_t *)((uint)pmVar32 & 8) == (mbstate_t *)0x0) {
        pmVar25 = local_4c8;
        if (((uint)pmVar32 & 0x2100) == 0) {
          if (local_4f4 == (mbstate_t *)0x0) {
            puVar19 = (undefined4 *)local_4dc->__count;
            local_4dc->__count = (int)(puVar19 + 1);
            local_500 = (mbstate_t *)*puVar19;
          }
          else {
            local_514 = local_468;
            iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
            local_468[0].__count = (int)local_4ec;
            puVar19 = local_4ec;
            if (iVar2 != 0) {
              puVar19 = local_4ec + iVar2;
            }
            local_468[0].__count = (int)(puVar19 + 1);
            local_500 = (mbstate_t *)*puVar19;
          }
          if (local_500 == (mbstate_t *)0x0) {
            goto LAB_41dac2ba;
          }
        }
        else {
          if (local_4f4 == (mbstate_t *)0x0) {
            puVar19 = (undefined4 *)local_4dc->__count;
            local_4dc->__count = (int)(puVar19 + 1);
            local_4d4 = (mbstate_t *)*puVar19;
          }
          else {
            local_514 = local_468;
            iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
            local_468[0].__count = (int)local_4ec;
            puVar19 = local_4ec;
            if (iVar2 != 0) {
              puVar19 = local_4ec + iVar2;
            }
            local_468[0].__count = (int)(puVar19 + 1);
            local_4d4 = (mbstate_t *)*puVar19;
          }
          if (local_4d4 == (mbstate_t *)0x0) {
            goto LAB_41dac2ba;
          }
          local_500 = malloc(400);
          local_4d4->__count = (int)local_500;
          if (local_500 == (mbstate_t *)0x0) {
            if ((int)pmVar32 << 0x12 < 0) {
              local_4c8 = (mbstate_t *)0xffffffff;
              pmVar25 = (mbstate_t *)0xffffffff;
            }
            else {
              pmVar25 = local_4c8;
            }
            goto LAB_41dac2ba;
          }
          if (((uint *)local_4fc.__wch == (uint *)0x0) ||
             (uVar18 = *(uint *)local_4fc.__wch, uVar18 == 0x20)) {
            puVar10 = puVar35 + -0x88;
            uVar18 = 0;
            *(uint *)(puVar35 + -0x84) = local_4fc.__wch;
            local_4fc.__wch = (uint)(puVar35 + -0x88);
            *(undefined4 *)(puVar35 + -0x88) = 0;
            uVar20 = 1;
          }
          else {
            uVar20 = uVar18 + 1;
            puVar10 = puVar35;
          }
          _Var15.__wch = local_4fc.__wch;
          *(uint *)local_4fc.__wch = uVar20;
          local_4e0 = (mbstate_t *)0x64;
          *(mbstate_t **)((int)_Var15.__wchb + (uVar18 + 2) * 4) = local_4d4;
          puVar35 = puVar10;
        }
      }
      if (__wc != (mbstate_t *)0xffffffff) {
        _Var15.__wch = param_1[0xb].__value.__wch;
        if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
           (puVar19 = *(undefined4 **)_Var15.__wch,
           *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
          __wc = (mbstate_t *)__wuflow(param_1);
        }
        else {
          __wc = (mbstate_t *)*puVar19;
          *(undefined4 **)_Var15.__wch = puVar19 + 1;
        }
        pmVar25 = local_4c4;
        if (__wc == (mbstate_t *)0xffffffff) goto LAB_41dad796;
        local_4f4 = (mbstate_t *)((uint)pmVar32 & 0x2100);
        pmVar26 = local_500;
        local_500 = pmVar28;
        do {
          pmVar27 = (mbstate_t *)((int)&pmVar30->__count + 1);
          iVar2 = iswspace((wint_t)__wc);
          pmVar33 = local_4e0;
          pmVar28 = local_500;
          if (iVar2 != 0) {
            _IO_sputbackwc(param_1,__wc);
            goto LAB_41dadacc;
          }
          pmVar28 = pmVar26;
          if (pmVar25 == (mbstate_t *)0x0) {
            pmVar28 = (mbstate_t *)&pmVar26->__value;
            pmVar26->__count = (int)__wc;
            if (local_4f4 != (mbstate_t *)0x0) {
              if (pmVar28 == (mbstate_t *)(local_4d4->__count + (int)local_4e0 * 4)) {
                local_514 = (mbstate_t *)((int)local_4e0 * 4);
                pvVar9 = realloc((void *)local_4d4->__count,(int)local_4e0 << 3);
                if (pvVar9 == (void *)0x0) {
                  pvVar9 = realloc((void *)local_4d4->__count,(size_t)&local_514->__value);
                  pmVar28 = local_4d4;
                  local_4e0 = (mbstate_t *)((int)&local_4e0->__count + 1);
                  if (pvVar9 == (void *)0x0) {
                    if ((int)pmVar32 << 0x12 < 0) {
                      local_4c8 = (mbstate_t *)0xffffffff;
                      pmVar25 = (mbstate_t *)0xffffffff;
                      pmVar28 = local_500;
                    }
                    else {
                      local_4d4 = pmVar25;
                      local_4c8 = (mbstate_t *)((int)&local_4c8->__count + 1);
                      *(undefined4 *)
                       (pmVar28->__count + (int)(pmVar33[0x7ffffff].__value.__wchb + 3) * 4) = 0;
                      pmVar25 = local_4c8;
                      pmVar28 = local_500;
                    }
                    goto LAB_41dac2ba;
                  }
                  pmVar28 = (mbstate_t *)((int)pvVar9 + (int)local_514);
                  local_4d4->__count = (int)pvVar9;
                }
                else {
                  pmVar28 = (mbstate_t *)((int)pvVar9 + (int)local_514);
                  local_4d4->__count = (int)pvVar9;
                  local_4e0 = (mbstate_t *)((int)local_4e0 << 1);
                }
              }
            }
          }
          pmVar30 = pmVar27;
          pmVar26 = pmVar28;
          if ((0 < (int)pmVar5) &&
             (pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3), pmVar5 == (mbstate_t *)0x0)) {
            pmVar28 = local_500;
            goto LAB_41dadacc;
          }
          _Var15.__wch = param_1[0xb].__value.__wch;
          if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
             (puVar19 = *(undefined4 **)_Var15.__wch,
             *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
            __wc = (mbstate_t *)__wuflow(param_1);
          }
          else {
            __wc = (mbstate_t *)*puVar19;
            *(undefined4 **)_Var15.__wch = puVar19 + 1;
          }
        } while (__wc != (mbstate_t *)0xffffffff);
        local_4cc = local_4c0[2];
        pmVar28 = local_500;
LAB_41dadacc:
        if (local_4c4 == (mbstate_t *)0x0) {
          pmVar26->__count = 0;
          local_500 = (mbstate_t *)&pmVar26->__value;
          if (((uint)pmVar32 & 0x2100) != 0) {
            pvVar9 = (void *)local_4d4->__count;
            pmVar25 = (mbstate_t *)((int)&pmVar26->__value - (int)pvVar9);
            if (local_4e0 != (mbstate_t *)((int)pmVar25 >> 2)) {
LAB_41dadc20:
              pmVar32 = local_4d4;
              pvVar9 = realloc(pvVar9,(size_t)pmVar25);
              if (pvVar9 != (void *)0x0) {
                pmVar32->__count = (int)pvVar9;
              }
            }
          }
LAB_41dadc28:
          local_4c8 = (mbstate_t *)((int)&local_4c8->__count + 1);
          piVar16 = (int *)local_4bc->__wch;
          local_4d4 = (mbstate_t *)0x0;
        }
        else {
          local_500 = pmVar26;
          piVar16 = (int *)local_4bc->__wch;
          local_4c4 = (mbstate_t *)0x0;
        }
        goto LAB_41dac1d4;
      }
      local_4c0[2] = local_4cc;
LAB_41dad796:
      pmVar25 = local_4c8;
      if (local_4c8 == (mbstate_t *)0x0) {
        local_4c8 = (mbstate_t *)0xffffffff;
        pmVar25 = (mbstate_t *)0xffffffff;
      }
      goto LAB_41dac2ba;
    }
    pmVar26 = (mbstate_t *)((uint)pmVar32 & 8);
    if (pmVar26 == (mbstate_t *)0x0) {
      pmVar25 = local_4c8;
      if (((uint)pmVar32 & 0x2100) == 0) {
        if (local_4f4 == (mbstate_t *)0x0) {
          puVar19 = (undefined4 *)local_4dc->__count;
          local_4dc->__count = (int)(puVar19 + 1);
          local_4f0 = (char *)*puVar19;
        }
        else {
          local_514 = local_468;
          iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
          local_468[0].__count = (int)local_4ec;
          puVar19 = local_4ec;
          if (iVar2 != 0) {
            puVar19 = local_4ec + iVar2;
          }
          local_468[0].__count = (int)(puVar19 + 1);
          local_4f0 = (char *)*puVar19;
        }
        if (local_4f0 == (char *)0x0) {
          goto LAB_41dac2ba;
        }
      }
      else {
        if (local_4f4 == (mbstate_t *)0x0) {
          puVar19 = (undefined4 *)local_4dc->__count;
          local_4dc->__count = (int)(puVar19 + 1);
          local_4d4 = (mbstate_t *)*puVar19;
        }
        else {
          local_514 = local_468;
          iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
          local_468[0].__count = (int)local_4ec;
          puVar19 = local_4ec;
          if (iVar2 != 0) {
            puVar19 = local_4ec + iVar2;
          }
          local_468[0].__count = (int)(puVar19 + 1);
          local_4d4 = (mbstate_t *)*puVar19;
        }
        if (local_4d4 == (mbstate_t *)0x0) {
          goto LAB_41dac2ba;
        }
        local_4f0 = malloc(100);
        local_4d4->__count = (int)local_4f0;
        if (local_4f0 == (char *)0x0) {
          if ((int)pmVar32 << 0x12 < 0) {
            local_4c8 = (mbstate_t *)0xffffffff;
            pmVar25 = (mbstate_t *)0xffffffff;
          }
          else {
            pmVar25 = local_4c8;
          }
          goto LAB_41dac2ba;
        }
        if (((uint *)local_4fc.__wch == (uint *)0x0) ||
           (uVar18 = *(uint *)local_4fc.__wch, uVar18 == 0x20)) {
          puVar10 = puVar35 + -0x88;
          uVar18 = 0;
          *(uint *)(puVar35 + -0x84) = local_4fc.__wch;
          local_4fc.__wch = (uint)(puVar35 + -0x88);
          *(undefined4 *)(puVar35 + -0x88) = 0;
          uVar20 = 1;
        }
        else {
          uVar20 = uVar18 + 1;
          puVar10 = puVar35;
        }
        _Var15.__wch = local_4fc.__wch;
        *(uint *)local_4fc.__wch = uVar20;
        local_4e0 = (mbstate_t *)0x64;
        *(mbstate_t **)((int)_Var15.__wchb + (uVar18 + 2) * 4) = local_4d4;
        puVar35 = puVar10;
      }
    }
    if (__wc == (mbstate_t *)0xffffffff) {
      local_4c0[2] = local_4cc;
    }
    else {
      _Var15.__wch = param_1[0xb].__value.__wch;
      if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
         (puVar19 = *(undefined4 **)_Var15.__wch,
         *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
        __wc = (mbstate_t *)__wuflow(param_1);
      }
      else {
        __wc = (mbstate_t *)*puVar19;
        *(undefined4 **)_Var15.__wch = puVar19 + 1;
      }
      if (__wc != (mbstate_t *)0xffffffff) {
        local_514 = (mbstate_t *)((uint)pmVar32 & 0x2100);
        local_4a8.__count = 0;
        local_4a8.__value.__wch = 0;
        pcVar17 = local_4f0;
        local_520 = &local_4a8;
        local_518 = pmVar32;
        local_4f4 = pmVar28;
        do {
          pmVar32 = (mbstate_t *)((int)&pmVar30->__count + 1);
          iVar2 = iswspace((wint_t)__wc);
          pmVar28 = local_4f4;
          pmVar25 = local_518;
          if (iVar2 != 0) {
            local_4f0 = pcVar17;
            _IO_sputbackwc(param_1,__wc);
            goto LAB_41dadc56;
          }
          pcVar34 = (char *)0x0;
          if (pmVar26 == (mbstate_t *)0x0) {
            if ((local_514 == (mbstate_t *)0x0) ||
               (pvVar9 = (void *)local_4d4->__count,
               0x10 < (int)((int)pvVar9 + (int)local_4e0) - (int)pcVar17)) {
              pcVar34 = pcVar17;
            }
            else {
              local_4e0 = (mbstate_t *)((int)local_4e0 << 1);
              iVar2 = (int)pcVar17 - (int)pvVar9;
              pvVar9 = realloc(pvVar9,(size_t)local_4e0);
              if (pvVar9 == (void *)0x0) {
                local_4e0 = (mbstate_t *)(iVar2 + 0x10);
                pvVar9 = realloc((void *)local_4d4->__count,(size_t)local_4e0);
                pmVar25 = local_4d4;
                if (pvVar9 == (void *)0x0) {
                  pmVar28 = local_4f4;
                  if ((int)local_518 << 0x12 < 0) {
                    local_4c8 = (mbstate_t *)0xffffffff;
                    pmVar25 = (mbstate_t *)0xffffffff;
                  }
                  else {
                    local_4d4 = pmVar26;
                    local_4c8 = (mbstate_t *)((int)&local_4c8->__count + 1);
                    *(undefined1 *)(pmVar25->__count + iVar2) = 0;
                    pmVar25 = local_4c8;
                  }
                  goto LAB_41dac2ba;
                }
                pcVar34 = (char *)((int)pvVar9 + iVar2);
                local_4d4->__count = (int)pvVar9;
                pcVar17 = pcVar34;
              }
              else {
                pcVar34 = (char *)(iVar2 + (int)pvVar9);
                local_4d4->__count = (int)pvVar9;
                pcVar17 = pcVar34;
              }
            }
          }
          sVar14 = wcrtomb(pcVar34,(wchar_t)__wc,&local_4a8);
          pmVar28 = local_4f4;
          if (sVar14 == 0xffffffff) {
            local_4c0[2] = 0x54;
            pmVar25 = local_4c8;
            goto LAB_41dac2ba;
          }
          if (0x10 < sVar14) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("n <= MB_LEN_MAX","vfscanf-internal.c",0x445,"__vfwscanf_internal");
          }
          pcVar17 = pcVar17 + sVar14;
          pmVar30 = pmVar32;
          if ((0 < (int)pmVar5) &&
             (pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3), pmVar5 == (mbstate_t *)0x0)) {
            local_4f0 = pcVar17;
            pmVar25 = local_518;
            goto LAB_41dadc56;
          }
          _Var15.__wch = param_1[0xb].__value.__wch;
          if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
             (puVar19 = *(undefined4 **)_Var15.__wch,
             *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
            __wc = (mbstate_t *)__wuflow(param_1);
          }
          else {
            __wc = (mbstate_t *)*puVar19;
            *(undefined4 **)_Var15.__wch = puVar19 + 1;
          }
        } while (__wc != (mbstate_t *)0xffffffff);
        local_4f0 = pcVar17;
        local_4cc = local_4c0[2];
        pmVar28 = local_4f4;
        pmVar25 = local_518;
LAB_41dadc56:
        if (pmVar26 != (mbstate_t *)0x0) goto LAB_41dadc5c;
        local_514 = local_468;
        pmVar32 = (mbstate_t *)wcrtomb((char *)local_514,L'\0',local_520);
        if (pmVar32 == (mbstate_t *)0x0) {
          *local_4f0 = '\0';
          local_4f0 = local_4f0 + 1;
          if (((uint)pmVar25 & 0x2100) != 0) goto LAB_41daeb42;
        }
        else if (((uint)pmVar25 & 0x2100) == 0) {
          puVar10 = mempcpy(local_4f0,local_514,(size_t)pmVar32);
          *puVar10 = 0;
          local_4f0 = puVar10 + 1;
        }
        else {
          pvVar9 = (void *)local_4d4->__count;
          if ((char *)((int)pvVar9 + (int)local_4e0) <= local_4f0 + (int)pmVar32) {
            iVar2 = (int)local_4f0 - (int)pvVar9;
            local_4c4 = (mbstate_t *)(iVar2 + 1 + (int)pmVar32);
            local_4e0 = pmVar32;
            pvVar9 = realloc(pvVar9,(size_t)local_4c4);
            pmVar5 = local_4d4;
            pmVar32 = local_4e0;
            if (pvVar9 == (void *)0x0) {
              if ((int)pmVar25 << 0x12 < 0) {
                local_4c8 = (mbstate_t *)0xffffffff;
              }
              else {
                local_4d4 = pmVar26;
                local_4c8 = (mbstate_t *)((int)&local_4c8->__count + 1);
                *(undefined1 *)(pmVar5->__count + iVar2) = 0;
              }
              pmVar25 = local_4c8;
              goto LAB_41dac2ba;
            }
            local_4e0 = local_4c4;
            local_4d4->__count = (int)pvVar9;
            local_4f0 = (char *)((int)pvVar9 + iVar2);
          }
          puVar10 = mempcpy(local_4f0,local_514,(size_t)pmVar32);
          *puVar10 = 0;
          local_4f0 = puVar10 + 1;
LAB_41daeb42:
          pmVar25 = local_4d4;
          if (((mbstate_t *)(local_4f0 + -local_4d4->__count) != local_4e0) &&
             (pvVar9 = realloc((void *)local_4d4->__count,(size_t)(local_4f0 + -local_4d4->__count))
             , pvVar9 != (void *)0x0)) {
            pmVar25->__count = (int)pvVar9;
          }
        }
        local_4c4 = (mbstate_t *)0x0;
        local_4d4 = (mbstate_t *)0x0;
        local_4c8 = (mbstate_t *)((int)&local_4c8->__count + 1);
        piVar16 = (int *)local_4bc->__wch;
        goto LAB_41dac1d4;
      }
    }
    pmVar25 = local_4c8;
    if (local_4c8 == (mbstate_t *)0x0) {
      local_4c8 = (mbstate_t *)0xffffffff;
      pmVar25 = (mbstate_t *)0xffffffff;
    }
    goto LAB_41dac2ba;
  case (mbstate_t *)0x75:
    pmVar25 = (mbstate_t *)&DAT_0000000a;
    goto LAB_41dac8c8;
  }
LAB_41dac8c2:
  pmVar26 = pmVar30;
  if (__wc != (mbstate_t *)0xffffffff) {
LAB_41dac8c8:
    _Var15.__wch = param_1[0xb].__value.__wch;
    if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
       (puVar19 = *(undefined4 **)_Var15.__wch, *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)
       ) {
      local_4c4 = pmVar25;
      __wc = (mbstate_t *)__wuflow(param_1);
      pmVar25 = local_4c4;
    }
    else {
      __wc = (mbstate_t *)*puVar19;
      *(undefined4 **)_Var15.__wch = puVar19 + 1;
    }
    if (__wc == (mbstate_t *)0xffffffff) goto LAB_41dacd50;
    pmVar30 = (mbstate_t *)((int)&pmVar26->__count + 1);
    if (((uint)(__wc[-6].__value.__wchb + 1) & 0xfffffffd) == 0) {
      puVar19 = (undefined4 *)pmVar28->__count;
      if ((undefined4 *)(pmVar28->__value).__wch == puVar19) {
        local_4c4 = pmVar25;
        FUN_41dac020(pmVar28,__wc);
        pmVar25 = local_4c4;
      }
      else {
        pmVar28->__count = (int)(puVar19 + 1);
        *puVar19 = __wc;
      }
      _Var15.__wch = param_1[0xb].__value.__wch;
      if (0 < (int)pmVar5) {
        pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
      }
      if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
         (puVar19 = *(undefined4 **)_Var15.__wch,
         *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
        local_4c4 = pmVar25;
        __wc = (mbstate_t *)__wuflow(param_1);
        pmVar25 = local_4c4;
      }
      else {
        __wc = (mbstate_t *)*puVar19;
        *(undefined4 **)_Var15.__wch = puVar19 + 1;
      }
      if (__wc != (mbstate_t *)0xffffffff) {
        pmVar30 = (mbstate_t *)((int)&pmVar26->__count + 2);
        goto LAB_41dac93c;
      }
      uVar18 = 0;
      local_4cc = local_4c0[2];
LAB_41dacfee:
      if (pmVar25 != (mbstate_t *)0x0) {
LAB_41dac9ca:
        if (pmVar25 == (mbstate_t *)&DAT_0000000a) goto LAB_41dac9ce;
LAB_41dac9da:
        if (uVar18 != 0) {
          local_4c4 = pmVar32;
          do {
            if (pmVar25 == (mbstate_t *)0x10) {
              iVar2 = iswxdigit((wint_t)__wc);
              if (iVar2 == 0) break;
            }
            else if (((mbstate_t *)&DAT_00000009 < __wc + -6) || ((int)pmVar25 <= (int)(__wc + -6)))
            {
              if (pmVar25 != (mbstate_t *)&DAT_0000000a) break;
              uVar18 = (((uint)pmVar32 ^ 0x80) & 0xff) >> 7;
              if (local_4d0 != __wc) {
                uVar18 = 1;
              }
              if (uVar18 != 0) break;
            }
            puVar19 = (undefined4 *)pmVar28->__count;
            if ((undefined4 *)(pmVar28->__value).__wch == puVar19) {
              FUN_41dac020(pmVar28,__wc);
            }
            else {
              pmVar28->__count = (int)(puVar19 + 1);
              *puVar19 = __wc;
            }
            _Var15.__wch = param_1[0xb].__value.__wch;
            if (0 < (int)pmVar5) {
              pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
            }
            if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
               (puVar19 = *(undefined4 **)_Var15.__wch,
               *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
              __wc = (mbstate_t *)__wuflow(param_1);
            }
            else {
              __wc = (mbstate_t *)*puVar19;
              *(undefined4 **)_Var15.__wch = puVar19 + 1;
            }
            if (__wc == (mbstate_t *)0xffffffff) {
              local_4cc = local_4c0[2];
              pmVar32 = local_4c4;
              goto LAB_41daca80;
            }
            pmVar30 = (mbstate_t *)((int)&pmVar30->__count + 1);
          } while (pmVar5 != (mbstate_t *)0x0);
          pmVar32 = local_4c4;
        }
        goto LAB_41daca80;
      }
LAB_41dac9ce:
      if (((uint)pmVar32 & 0x400) == 0) {
        pmVar25 = (mbstate_t *)&DAT_0000000a;
        goto LAB_41dac9da;
      }
      __desc = wctrans(local_50c);
      iVar2 = *(int *)*local_4c0;
      pmVar25 = *(mbstate_t **)(iVar2 + 0x9c);
      local_518 = (mbstate_t *)(pmVar25[-1].__value.__wchb + 3);
      if (__desc != (wctrans_t)0x0) {
        local_4c4 = (mbstate_t *)((int)pmVar25 * 4);
        local_51c = (mbstate_t *)&local_4c4->__value;
        local_520 = (mbstate_t *)((uint)(local_4c4[1].__value.__wchb + 3) & 0xfffffff8);
        local_514 = local_468;
        iVar4 = 0;
        local_528 = local_490;
        puVar10 = puVar35;
        local_53c = pmVar28;
        local_538 = uVar18;
        local_534 = pmVar30;
        local_530 = __wc;
        local_52c = pmVar32;
        local_518 = pmVar25;
        while( true ) {
          iVar1 = -(int)local_520;
          puVar35 = puVar10 + iVar1;
          __s2 = *(wchar_t **)(iVar2 + iVar4 * 4 + 0xa0);
          (&local_528->__value)[iVar4 + -1].__wch = (uint)__s2;
          wmemcpy((wchar_t *)(puVar10 + iVar1),__s2,(size_t)pmVar25);
          wVar6 = towctrans(iVar4 + 0x30,__desc);
          (&local_514->__value)[iVar4 + -1].__wch = (int)puVar10 + iVar1;
          iVar4 = iVar4 + 1;
          local_4c4[(uint)((int)puVar10 + iVar1) >> 3].__count = wVar6;
          local_51c[(uint)((int)puVar10 + iVar1) >> 3].__count = 0;
          if (iVar4 == 10) break;
          iVar2 = *(int *)*local_4c0;
          puVar10 = puVar10 + iVar1;
        }
        __wc = local_530;
        pmVar30 = local_534;
        pmVar28 = local_53c;
        uVar18 = local_538;
        pmVar32 = local_52c;
      }
      pmVar25 = local_518;
      if (uVar18 != 0) {
        local_518 = param_1;
        local_51c = pmVar32;
        local_520 = (mbstate_t *)((((uint)pmVar32 ^ 0x80) & 0xff) >> 7);
        local_4c4 = (mbstate_t *)0x0;
LAB_41dad89c:
        piVar16 = (int *)*local_4c0;
        iVar2 = 0;
        local_514 = local_468;
        piVar3 = &iStack_494;
LAB_41dad8ba:
        if (__desc == (wctrans_t)0x0) {
          uVar18 = *(uint *)(*piVar16 + iVar2 * 4 + 0xa0);
        }
        else {
          uVar18 = (&local_468[0].__value)[iVar2 + -1].__wch;
        }
        pmVar32 = *(mbstate_t **)(uVar18 + (int)local_4c4 * 4);
        iVar4 = uVar18 + (int)local_4c4 * 4;
        piVar3[1] = iVar4;
        if (pmVar32 != __wc) goto code_r0x41dad8da;
        pmVar25 = local_4c4;
LAB_41dadafa:
        __wc = (mbstate_t *)(iVar2 + 0x30);
        local_4c4 = pmVar25;
        goto LAB_41dad924;
      }
      goto LAB_41dad97a;
    }
LAB_41dac93c:
    uVar18 = (uint)(pmVar5 != (mbstate_t *)0x0);
    if (__wc == (mbstate_t *)0x30) {
      uVar20 = uVar18;
    }
    else {
      uVar20 = 0;
    }
    if (uVar20 == 0) goto LAB_41dacfee;
    puVar19 = (undefined4 *)pmVar28->__count;
    if (0 < (int)pmVar5) {
      pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
    }
    if ((undefined4 *)(pmVar28->__value).__wch == puVar19) {
      local_4c4 = pmVar25;
      FUN_41dac020(pmVar28,0x30);
      pmVar25 = local_4c4;
    }
    else {
      pmVar28->__count = (int)(puVar19 + 1);
      *puVar19 = 0x30;
    }
    _Var15.__wch = param_1[0xb].__value.__wch;
    if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
       (puVar19 = *(undefined4 **)_Var15.__wch, *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)
       ) {
      local_4c4 = pmVar25;
      __wc = (mbstate_t *)__wuflow(param_1);
      pmVar25 = local_4c4;
    }
    else {
      __wc = (mbstate_t *)*puVar19;
      *(undefined4 **)_Var15.__wch = puVar19 + 1;
    }
    if (__wc == (mbstate_t *)0xffffffff) {
      local_4cc = local_4c0[2];
    }
    else {
      pmVar30 = (mbstate_t *)((int)&pmVar30->__count + 1);
    }
    if (pmVar5 == (mbstate_t *)0x0) {
LAB_41dac9b0:
      uVar18 = (uint)(__wc != (mbstate_t *)0xffffffff && pmVar5 != (mbstate_t *)0x0);
      if (pmVar25 != (mbstate_t *)0x0) goto LAB_41dac9ca;
      pmVar25 = (mbstate_t *)0x8;
      goto LAB_41dac9da;
    }
    local_4c4 = pmVar25;
    wVar6 = towlower((wint_t)__wc);
    pmVar25 = local_4c4;
    if (wVar6 != 0x78) goto LAB_41dac9b0;
    if (((uint)local_4c4 & 10) != 0) {
      uVar18 = (uint)(__wc != (mbstate_t *)0xffffffff);
      goto LAB_41dac9ca;
    }
    if (0 < (int)pmVar5) {
      pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
    }
    if (__wc != (mbstate_t *)0xffffffff) {
      _Var15.__wch = param_1[0xb].__value.__wch;
      if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
         (puVar19 = *(undefined4 **)_Var15.__wch,
         *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
        __wc = (mbstate_t *)__wuflow(param_1);
      }
      else {
        __wc = (mbstate_t *)*puVar19;
        *(undefined4 **)_Var15.__wch = puVar19 + 1;
      }
      if (__wc == (mbstate_t *)0xffffffff) {
        local_4cc = local_4c0[2];
        goto LAB_41dae7de;
      }
      pmVar30 = (mbstate_t *)((int)&pmVar30->__count + 1);
      pmVar25 = (mbstate_t *)0x10;
      uVar18 = (uint)(pmVar5 != (mbstate_t *)0x0);
      goto LAB_41dac9da;
    }
    local_4c0[2] = local_4cc;
LAB_41dae7de:
    pmVar25 = (mbstate_t *)0x10;
    __wc = (mbstate_t *)0xffffffff;
    goto LAB_41daca80;
  }
switchD_41dace28_caseD_58:
  local_4c0[2] = local_4cc;
LAB_41dacd50:
  pmVar25 = local_4c8;
  if (local_4c8 == (mbstate_t *)0x0) {
    local_4c8 = (mbstate_t *)0xffffffff;
    pmVar25 = (mbstate_t *)0xffffffff;
  }
  goto LAB_41dac2ba;
LAB_41dae58e:
  local_4cc = local_4c0[2];
LAB_41dade5a:
  if (pmVar30 == pmVar31) {
    pmVar25 = local_4c8;
    goto LAB_41dac2ba;
  }
  local_4c4 = local_51c;
  if (local_51c == (mbstate_t *)0x0) {
    p_Var29 = &local_500->__value;
    local_500->__count = 0;
    if (((uint)pmVar32 & 0x2100) != 0) {
      sVar14 = (int)p_Var29 - local_4d4->__count;
      if ((local_4e0 != (mbstate_t *)((int)sVar14 >> 2)) &&
         (pvVar9 = realloc((void *)local_4d4->__count,sVar14), pvVar9 != (void *)0x0)) {
        local_4d4->__count = (int)pvVar9;
      }
    }
    local_500 = (mbstate_t *)p_Var29;
    local_4c8 = (mbstate_t *)((int)&local_4c8->__count + 1);
    piVar16 = (int *)local_4bc->__wch;
    local_4d4 = (mbstate_t *)0x0;
  }
  else {
    piVar16 = (int *)local_4bc->__wch;
    local_4c4 = (mbstate_t *)0x0;
  }
  goto LAB_41dac1d4;
code_r0x41dad8da:
  iVar2 = iVar2 + 1;
  piVar3 = piVar3 + 1;
  *piVar3 = iVar4 + 4;
  pmVar32 = local_4c4;
  if (iVar2 == 10) goto joined_r0x41dad8ee;
  goto LAB_41dad8ba;
joined_r0x41dad8ee:
  while (pmVar32 = (mbstate_t *)((int)&pmVar32->__count + 1), (int)pmVar32 <= (int)pmVar25) {
    iVar2 = 0;
    piVar3 = &iStack_494;
    do {
      piVar3 = piVar3 + 1;
      if (*(mbstate_t **)*piVar3 == __wc) {
        pmVar25 = pmVar32;
        goto LAB_41dadafa;
      }
      iVar2 = iVar2 + 1;
      *piVar3 = (int)((undefined4 *)*piVar3 + 1);
    } while (iVar2 != 10);
  }
  pmVar32 = local_520;
  if (local_4d0 != __wc) {
    pmVar32 = (mbstate_t *)((uint)local_520 | 1);
  }
  if (pmVar32 != (mbstate_t *)0x0) goto LAB_41dad970;
LAB_41dad924:
  puVar19 = (undefined4 *)pmVar28->__count;
  if ((undefined4 *)(pmVar28->__value).__wch == puVar19) {
    local_514 = __wc;
    FUN_41dac020(pmVar28);
    __wc = local_514;
  }
  else {
    pmVar28->__count = (int)(puVar19 + 1);
    *puVar19 = __wc;
  }
  if (0 < (int)pmVar5) {
    pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
  }
  if (__wc == (mbstate_t *)0xffffffff) {
    local_4c0[2] = local_4cc;
  }
  else {
    _Var15.__wch = local_518[0xb].__value.__wch;
    if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
       (puVar19 = *(undefined4 **)_Var15.__wch, *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)
       ) {
      __wc = (mbstate_t *)__wuflow(local_518);
    }
    else {
      __wc = (mbstate_t *)*puVar19;
      *(undefined4 **)_Var15.__wch = puVar19 + 1;
    }
    if (__wc != (mbstate_t *)0xffffffff) {
      pmVar30 = (mbstate_t *)((int)&pmVar30->__count + 1);
      if (pmVar5 == (mbstate_t *)0x0) goto LAB_41dad970;
      goto LAB_41dad89c;
    }
    local_4cc = local_4c0[2];
  }
  __wc = (mbstate_t *)0xffffffff;
  param_1 = local_518;
  pmVar32 = local_51c;
  goto LAB_41dad97a;
LAB_41dad970:
  param_1 = local_518;
  pmVar32 = local_51c;
LAB_41dad97a:
  pmVar25 = (mbstate_t *)&DAT_0000000a;
LAB_41daca80:
  piVar3 = (int *)pmVar28->__count;
  if (piVar3 == (int *)0x0) {
    local_4c8 = (mbstate_t *)0xffffffff;
    local_4c0[2] = 0xc;
    pmVar25 = (mbstate_t *)0xffffffff;
    goto LAB_41dac2ba;
  }
  piVar16 = (int *)pmVar28[1].__count;
  if (piVar3 == piVar16) {
    if ((((uint)pmVar32 & 0x1000) == 0) ||
       (!(__wc == (mbstate_t *)0x28 && (mbstate_t *)&DAT_00000005 <= pmVar5))) goto LAB_41dad198;
    _Var15.__wch = param_1[0xb].__value.__wch;
    if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
       (puVar19 = *(undefined4 **)_Var15.__wch, *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)
       ) {
      local_4c4 = pmVar25;
      __wc = (mbstate_t *)__wuflow(param_1);
    }
    else {
      __wc = (mbstate_t *)*puVar19;
      *(undefined4 **)_Var15.__wch = puVar19 + 1;
      local_4c4 = pmVar25;
    }
    if (__wc == (mbstate_t *)0xffffffff) {
      wVar6 = towlower(0xffffffff);
      if (wVar6 != 0x6e) {
        pmVar25 = local_4c8;
        goto LAB_41dac2ba;
      }
LAB_41dadbe4:
      pmVar25 = local_4c8;
      goto LAB_41dac2ba;
    }
    wVar6 = towlower((wint_t)__wc);
    if (wVar6 != 0x6e) goto LAB_41dad1a2;
    _Var15.__wch = param_1[0xb].__value.__wch;
    if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
       (puVar19 = *(undefined4 **)_Var15.__wch, *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)
       ) {
      __wc = (mbstate_t *)__wuflow(param_1);
    }
    else {
      __wc = (mbstate_t *)*puVar19;
      *(undefined4 **)_Var15.__wch = puVar19 + 1;
    }
    if (__wc == (mbstate_t *)0xffffffff) {
      wVar6 = towlower(0xffffffff);
      if (wVar6 == 0x69) {
LAB_41dadfca:
        pmVar25 = local_4c8;
        goto LAB_41dac2ba;
      }
      goto LAB_41dadbe4;
    }
    wVar6 = towlower((wint_t)__wc);
    if (wVar6 != 0x69) goto LAB_41dad1a2;
    _Var15.__wch = param_1[0xb].__value.__wch;
    if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
       (puVar19 = *(undefined4 **)_Var15.__wch, *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)
       ) {
      __wc = (mbstate_t *)__wuflow(param_1);
    }
    else {
      __wc = (mbstate_t *)*puVar19;
      *(undefined4 **)_Var15.__wch = puVar19 + 1;
    }
    if (__wc == (mbstate_t *)0xffffffff) {
      iVar2 = local_4c0[2];
      wVar6 = towlower(0xffffffff);
      if (wVar6 == 0x6c) {
        local_4c0[2] = iVar2;
        pmVar25 = local_4c8;
        goto LAB_41dac2ba;
      }
      goto LAB_41dadfca;
    }
    wVar6 = towlower((wint_t)__wc);
    if (wVar6 != 0x6c) goto LAB_41dad1a2;
    _Var15.__wch = param_1[0xb].__value.__wch;
    if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
       (puVar19 = *(undefined4 **)_Var15.__wch, *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)
       ) {
      __wc = (mbstate_t *)__wuflow(param_1);
    }
    else {
      __wc = (mbstate_t *)*puVar19;
      *(undefined4 **)_Var15.__wch = puVar19 + 1;
    }
    if (__wc == (mbstate_t *)0xffffffff) goto LAB_41daf780;
    pmVar30 = (mbstate_t *)&pmVar30->__value;
    if (__wc != (mbstate_t *)0x29) goto LAB_41dad1a2;
    piVar16 = (int *)pmVar28->__count;
    piVar11 = (int *)(pmVar28->__value).__wch;
    __wc = (mbstate_t *)0x29;
    if (piVar11 == piVar16) {
      FUN_41dac020(pmVar28,0x30);
      piVar3 = (int *)pmVar28->__count;
      piVar11 = (int *)(pmVar28->__value).__wch;
      pmVar25 = local_4c4;
    }
    else {
      piVar3 = piVar16 + 1;
      pmVar28->__count = (int)piVar3;
      *piVar16 = 0x30;
      pmVar25 = local_4c4;
    }
  }
  else {
    if (((int)piVar3 - (int)piVar16 == 4) && ((*piVar16 - 0x2bU & 0xfffffffd) == 0)) {
LAB_41dad198:
      if (__wc == (mbstate_t *)0xffffffff) {
LAB_41daf780:
        pmVar25 = local_4c8;
        goto LAB_41dac2ba;
      }
LAB_41dad1a2:
      _IO_sputbackwc(param_1,__wc);
      pmVar25 = local_4c8;
      goto LAB_41dac2ba;
    }
    if (__wc == (mbstate_t *)0xffffffff) {
      piVar11 = (int *)(pmVar28->__value).__wch;
    }
    else {
      pmVar30 = (mbstate_t *)(pmVar30[-1].__value.__wchb + 3);
      local_4c4 = pmVar25;
      _IO_sputbackwc(param_1,__wc);
      piVar3 = (int *)pmVar28->__count;
      piVar11 = (int *)(pmVar28->__value).__wch;
      pmVar25 = local_4c4;
    }
  }
  if (piVar11 == piVar3) {
    local_4c4 = pmVar25;
    FUN_41dac020(pmVar28,0);
    pmVar25 = local_4c4;
    if (pmVar28->__count == 0) {
      local_4c8 = (mbstate_t *)0xffffffff;
      local_4c0[2] = 0xc;
      pmVar25 = (mbstate_t *)0xffffffff;
      goto LAB_41dac2ba;
    }
  }
  else {
    pmVar28->__count = (int)(piVar3 + 1);
    *piVar3 = 0;
  }
  local_518 = (mbstate_t *)local_4ac;
  if (((uint)pmVar32 & 2) == 0) {
    if (((uint)pmVar32 & 0x40) == 0) {
      uVar7 = __wcstoul_internal(pmVar28[1].__count,(mbstate_t *)local_4ac,pmVar25,
                                 (uint)pmVar32 & 0x80);
    }
    else {
      uVar7 = __wcstol_internal();
    }
  }
  else if (((uint)pmVar32 & 0x40) == 0) {
    uVar37 = __wcstoull_internal();
    uVar7 = (undefined4)uVar37;
    local_524 = (int)((ulonglong)uVar37 >> 0x20);
  }
  else {
    uVar37 = __wcstoll_internal();
    uVar7 = (undefined4)uVar37;
    local_524 = (int)((ulonglong)uVar37 >> 0x20);
  }
  if (local_518->__count == pmVar28[1].__count) {
    pmVar25 = local_4c8;
    goto LAB_41dac2ba;
  }
  local_4c4 = (mbstate_t *)((uint)pmVar32 & 8);
  if ((mbstate_t *)((uint)pmVar32 & 8) == (mbstate_t *)0x0) {
    if (((uint)pmVar32 & 2) == 0) {
      if (((uint)pmVar32 & 4) == 0) {
        if (((uint)pmVar32 & 0x200) == 0) {
          if (local_4f4 == (mbstate_t *)0x0) {
            puVar19 = (undefined4 *)local_4dc->__count;
            local_4dc->__count = (int)(puVar19 + 1);
            puVar19 = (undefined4 *)*puVar19;
          }
          else {
            local_514 = local_468;
            iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
            local_468[0].__count = (int)local_4ec;
            puVar19 = local_4ec;
            if (iVar2 != 0) {
              puVar19 = local_4ec + iVar2;
            }
            local_468[0].__count = (int)(puVar19 + 1);
            puVar19 = (undefined4 *)*puVar19;
          }
          *puVar19 = uVar7;
        }
        else if (local_4f4 == (mbstate_t *)0x0) {
          puVar19 = (undefined4 *)local_4dc->__count;
          local_4dc->__count = (int)(puVar19 + 1);
          *(char *)*puVar19 = (char)uVar7;
        }
        else {
          local_514 = local_468;
          iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
          local_468[0].__count = (int)local_4ec;
          puVar19 = local_4ec;
          if (iVar2 != 0) {
            puVar19 = local_4ec + iVar2;
          }
          local_468[0].__count = (int)(puVar19 + 1);
          *(char *)*puVar19 = (char)uVar7;
        }
      }
      else {
        if (local_4f4 == (mbstate_t *)0x0) {
          puVar19 = (undefined4 *)local_4dc->__count;
          local_4dc->__count = (int)(puVar19 + 1);
          puVar23 = (undefined2 *)*puVar19;
        }
        else {
          local_514 = local_468;
          iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
          local_468[0].__count = (int)local_4ec;
          puVar19 = local_4ec;
          if (iVar2 != 0) {
            puVar19 = local_4ec + iVar2;
          }
          local_468[0].__count = (int)(puVar19 + 1);
          puVar23 = (undefined2 *)*puVar19;
        }
        *puVar23 = (short)uVar7;
      }
    }
    else {
      if (local_4f4 == (mbstate_t *)0x0) {
        puVar19 = (undefined4 *)local_4dc->__count;
        local_4dc->__count = (int)(puVar19 + 1);
        puVar19 = (undefined4 *)*puVar19;
      }
      else {
        local_514 = local_468;
        iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
        local_468[0].__count = (int)local_4ec;
        puVar19 = local_4ec;
        if (iVar2 != 0) {
          puVar19 = local_4ec + iVar2;
        }
        local_468[0].__count = (int)(puVar19 + 1);
        puVar19 = (undefined4 *)*puVar19;
      }
      *puVar19 = uVar7;
      puVar19[1] = local_524;
    }
    local_4c8 = (mbstate_t *)((int)&local_4c8->__count + 1);
    piVar16 = (int *)local_4bc->__wch;
    goto LAB_41dac1d4;
  }
  goto LAB_41dac1ca;
LAB_41dae4be:
  local_4cc = local_4c0[2];
  pmVar32 = local_514;
LAB_41dae4d2:
  if (pmVar28->__count == 0) {
    local_4c8 = (mbstate_t *)0xffffffff;
    local_4c0[2] = 0xc;
    pmVar25 = (mbstate_t *)0xffffffff;
    goto LAB_41dac2ba;
  }
  pmVar25 = (mbstate_t *)(pmVar28->__count - pmVar28[1].__count >> 2);
  if (((uint)pmVar32 & 0x400) == 0) {
    if (local_518 == pmVar25) goto LAB_41daf33c;
    if (((uint)pmVar32 & 0x800) == 0) goto LAB_41dae4fc;
LAB_41daf316:
    if (local_518 == (mbstate_t *)0x0) {
      pmVar5 = (mbstate_t *)0x2;
    }
    else {
      pmVar5 = (mbstate_t *)0x3;
    }
    if (pmVar5 == pmVar25) {
      pmVar25 = local_4c8;
      goto LAB_41dac2ba;
    }
    puVar22 = (undefined4 *)pmVar28->__count;
    puVar19 = (undefined4 *)(pmVar28->__value).__wch;
  }
  else {
    if (((uint)pmVar32 & 0x800) != 0) {
      if (local_518 == pmVar25) goto LAB_41daf33c;
      goto LAB_41daf316;
    }
    if ((local_518 == pmVar25) || (pmVar33 != (mbstate_t *)0x0)) {
      pmVar25 = (mbstate_t *)wctrans(local_510);
      if (pmVar25 != (mbstate_t *)0x0) {
        if (__wc == (mbstate_t *)0xffffffff) {
          local_4c0[2] = local_4cc;
        }
        else {
          _Var15.__wch = param_1[0xb].__value.__wch;
          if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
             (puVar19 = *(undefined4 **)_Var15.__wch,
             *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
            local_514 = pmVar25;
            __wc = (mbstate_t *)__wuflow(param_1);
            pmVar25 = local_514;
          }
          else {
            __wc = (mbstate_t *)*puVar19;
            *(undefined4 **)_Var15.__wch = puVar19 + 1;
          }
          if (__wc == (mbstate_t *)0xffffffff) {
            local_4cc = local_4c0[2];
          }
          else {
            pmVar30 = (mbstate_t *)((int)&pmVar30->__count + 1);
          }
        }
        local_520 = pmVar25;
        local_43c = (mbstate_t *)towctrans(0x2e,&pmVar25->__count);
        local_514 = local_468;
        pmVar25 = (mbstate_t *)(pmVar28->__count - pmVar28[1].__count >> 2);
        if (local_518 != pmVar25) {
          if (local_518 == (mbstate_t *)0x0) {
            pmVar26 = (mbstate_t *)0x1;
          }
          else {
            pmVar26 = (mbstate_t *)0x2;
          }
          if ((pmVar26 != pmVar25) || (local_43c != local_508)) goto LAB_41daf3cc;
        }
        iVar2 = 0;
        local_52c = local_520;
        local_528 = pmVar28;
        local_520 = (mbstate_t *)(((uint)pmVar32 & 0xff) >> 7);
        do {
          wVar6 = towctrans(iVar2 + 0x30,&local_52c->__count);
          pmVar28 = local_528;
          (&local_514->__value)[iVar2 + -1].__wch = wVar6;
          iVar2 = iVar2 + 1;
        } while (iVar2 != 10);
        wVar6 = towctrans(0x2c,&local_52c->__count);
        local_528 = local_520;
        local_520 = pmVar32;
        if (wVar6 == 0) {
          local_528 = (mbstate_t *)0x0;
        }
        local_514[5].__count = wVar6;
        pmVar25 = local_51c;
LAB_41daf44c:
        pmVar26 = (mbstate_t *)pmVar28->__count;
        if (pmVar26 == (mbstate_t *)0x0) {
          local_4c8 = (mbstate_t *)0xffffffff;
          local_4c0[2] = 0xc;
          pmVar25 = (mbstate_t *)0xffffffff;
          goto LAB_41dac2ba;
        }
        if (pmVar25 == (mbstate_t *)0x0) {
          if (local_518 < (mbstate_t *)((int)pmVar26 - pmVar28[1].__count >> 2)) {
            local_51c = pmVar26;
            pmVar32 = (mbstate_t *)towlower((wint_t)__wc);
            pmVar26 = local_51c;
            if (pmVar32 == local_4c4) {
              if (local_51c == (mbstate_t *)(pmVar28->__value).__wch) {
                pmVar25 = (mbstate_t *)0x1;
                FUN_41dac020(pmVar28,local_4c4);
                pmVar33 = (mbstate_t *)0x1;
              }
              else {
                pmVar25 = (mbstate_t *)0x1;
                pmVar33 = (mbstate_t *)0x1;
                pmVar28->__count = (int)&(local_51c->__value).__wch;
                local_51c->__count = (int)local_4c4;
              }
              goto LAB_41daf4dc;
            }
          }
LAB_41daf464:
          pmVar32 = local_520;
          iVar2 = 0;
          pmVar27 = local_514;
          while ((mbstate_t *)pmVar27->__count != __wc) {
            iVar2 = iVar2 + 1;
            pmVar27 = (mbstate_t *)&pmVar27->__value;
            if (iVar2 == 0xc) goto LAB_41daf47c;
          }
          if (iVar2 < 10) {
            if (pmVar26 == (mbstate_t *)(pmVar28->__value).__wch) {
              FUN_41dac020(pmVar28,iVar2 + 0x30U);
            }
            else {
              pmVar28->__count = (int)&(pmVar26->__value).__wch;
              pmVar26->__count = iVar2 + 0x30U;
            }
          }
          else if ((iVar2 == 0xb) && (pmVar33 == (mbstate_t *)0x0)) {
            if (pmVar26 == (mbstate_t *)(pmVar28->__value).__wch) {
              FUN_41dac020(pmVar28,local_508);
              pmVar33 = (mbstate_t *)0x1;
            }
            else {
              pmVar33 = (mbstate_t *)0x1;
              pmVar28->__count = (int)&(pmVar26->__value).__wch;
              pmVar26->__count = (int)local_508;
            }
          }
          else {
            if (((((uint)pmVar33 ^ 1) & (uint)local_528) == 0) || (iVar2 != 10)) {
LAB_41daf47c:
              if (__wc != (mbstate_t *)0xffffffff) {
                pmVar30 = (mbstate_t *)(pmVar30[-1].__value.__wchb + 3);
                _IO_sputbackwc(param_1,__wc);
              }
              goto LAB_41daf3cc;
            }
            if (pmVar26 == (mbstate_t *)(pmVar28->__value).__wch) {
              FUN_41dac020(pmVar28,local_4d0);
              pmVar33 = (mbstate_t *)0x0;
            }
            else {
              pmVar33 = (mbstate_t *)0x0;
              pmVar28->__count = (int)&(pmVar26->__value).__wch;
              pmVar26->__count = (int)local_4d0;
            }
          }
        }
        else {
          if (((mbstate_t *)pmVar26[-1].__value.__wch != local_4c4) ||
             (((uint)(__wc[-6].__value.__wchb + 1) & 0xfffffffd) != 0)) goto LAB_41daf464;
          if (pmVar26 == (mbstate_t *)(pmVar28->__value).__wch) {
            FUN_41dac020(pmVar28,__wc);
          }
          else {
            pmVar28->__count = (int)&(pmVar26->__value).__wch;
            pmVar26->__count = (int)__wc;
          }
        }
LAB_41daf4dc:
        pmVar32 = local_520;
        if (pmVar5 == (mbstate_t *)0x0) goto LAB_41daf3cc;
        if (__wc == (mbstate_t *)0xffffffff) {
          local_4c0[2] = local_4cc;
          goto LAB_41daf3cc;
        }
        _Var15.__wch = param_1[0xb].__value.__wch;
        if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
           (puVar19 = *(undefined4 **)_Var15.__wch,
           *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
          __wc = (mbstate_t *)__wuflow(param_1);
        }
        else {
          __wc = (mbstate_t *)*puVar19;
          *(undefined4 **)_Var15.__wch = puVar19 + 1;
        }
        if (__wc != (mbstate_t *)0xffffffff) {
          pmVar30 = (mbstate_t *)((int)&pmVar30->__count + 1);
          if (0 < (int)pmVar5) {
            pmVar5 = (mbstate_t *)(pmVar5[-1].__value.__wchb + 3);
          }
          goto LAB_41daf44c;
        }
        local_4cc = local_4c0[2];
        pmVar32 = local_520;
      }
LAB_41daf3cc:
      if (pmVar28->__count == 0) {
        local_4c8 = (mbstate_t *)0xffffffff;
        local_4c0[2] = 0xc;
        pmVar25 = (mbstate_t *)0xffffffff;
        goto LAB_41dac2ba;
      }
      if (local_518 == (mbstate_t *)(pmVar28->__count - pmVar28[1].__count >> 2)) {
LAB_41daf33c:
        pmVar25 = local_4c8;
        goto LAB_41dac2ba;
      }
    }
LAB_41dae4fc:
    pmVar25 = pmVar30;
LAB_41dae4fe:
    pmVar30 = pmVar25;
    puVar22 = (undefined4 *)pmVar28->__count;
    puVar19 = (undefined4 *)(pmVar28->__value).__wch;
  }
LAB_41dad606:
  if (puVar22 == puVar19) {
    FUN_41dac020(pmVar28,0);
    if (pmVar28->__count == 0) {
      local_4c8 = (mbstate_t *)0xffffffff;
      local_4c0[2] = 0xc;
      pmVar25 = (mbstate_t *)0xffffffff;
      goto LAB_41dac2ba;
    }
  }
  else {
    pmVar28->__count = (int)(puVar22 + 1);
    *puVar22 = 0;
  }
  local_518 = (mbstate_t *)local_4ac;
  if ((((uint)pmVar32 & 2) == 0) || (local_504 << 0x1f < 0)) {
    if (((uint)pmVar32 & 3) != 0) {
      uVar37 = __wcstod_internal();
      auVar24 = local_4ac;
      goto joined_r0x41dae1c8;
    }
    uVar7 = __wcstof_internal(pmVar28[1].__count,local_518,(uint)pmVar32 & 0x80);
    auVar24 = local_4ac;
    if (((uint)pmVar32 & 8) == 0) {
      piVar3 = (int *)pmVar28[1].__count;
      if (local_4ac == (undefined1  [4])piVar3) goto LAB_41daebb2;
      if (local_4f4 == (mbstate_t *)0x0) {
        puVar19 = (undefined4 *)local_4dc->__count;
        local_4dc->__count = (int)(puVar19 + 1);
        puVar19 = (undefined4 *)*puVar19;
      }
      else {
        local_514 = local_468;
        iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
        puVar19 = (undefined4 *)0x0;
        if (iVar2 != 0) {
          puVar19 = local_4ec + iVar2;
        }
        local_468[0].__count = (int)local_4ec;
        if (iVar2 != 0) {
          local_468[0].__count = (int)puVar19;
        }
        auVar24 = (undefined1  [4])local_518->__count;
        piVar3 = (int *)pmVar28[1].__count;
        puVar19 = *(undefined4 **)local_468[0].__count;
        local_468[0].__count = (int)(local_468[0].__count + 4);
      }
      *puVar19 = uVar7;
      goto LAB_41dad662;
    }
  }
  else {
    uVar37 = __wcstold_internal(pmVar28[1].__count,local_518,(uint)pmVar32 & 0x80);
    auVar24 = local_4ac;
joined_r0x41dae1c8:
    local_4ac = auVar24;
    if (((uint)pmVar32 & 8) == 0) {
      piVar3 = (int *)pmVar28[1].__count;
      if (auVar24 == (undefined1  [4])piVar3) {
LAB_41daebb2:
        pmVar25 = local_4c8;
        goto LAB_41dac2ba;
      }
      if (local_4f4 == (mbstate_t *)0x0) {
        puVar19 = (undefined4 *)local_4dc->__count;
        local_4dc->__count = (int)(puVar19 + 1);
        puVar12 = (undefined8 *)*puVar19;
      }
      else {
        local_514 = local_468;
        iVar2 = (int)&local_4f4[-1].__value.__wch + 3;
        puVar19 = (undefined4 *)0x0;
        if (iVar2 != 0) {
          puVar19 = local_4ec + iVar2;
        }
        local_468[0].__count = (int)local_4ec;
        if (iVar2 != 0) {
          local_468[0].__count = (int)puVar19;
        }
        auVar24 = (undefined1  [4])local_518->__count;
        piVar3 = (int *)pmVar28[1].__count;
        puVar12 = *(undefined8 **)local_468[0].__count;
        local_468[0].__count = (int)(local_468[0].__count + 4);
      }
      *puVar12 = uVar37;
LAB_41dad662:
      if ((undefined1  [4])piVar3 == auVar24) {
        pmVar25 = local_4c8;
        goto LAB_41dac2ba;
      }
      local_4c8 = (mbstate_t *)((int)&local_4c8->__count + 1);
      piVar16 = (int *)local_4bc->__wch;
      local_4c4 = (mbstate_t *)0x0;
      goto LAB_41dac1d4;
    }
  }
  if (pmVar28[1].__count == local_518->__count) {
    pmVar25 = local_4c8;
    goto LAB_41dac2ba;
  }
LAB_41dac1ca:
  piVar16 = (int *)local_4bc->__wch;
  local_4c4 = (mbstate_t *)0x0;
LAB_41dac1d4:
  piVar11 = local_4c0;
  pmVar25 = (mbstate_t *)*piVar16;
  piVar3 = piVar16;
  if (pmVar25 == (mbstate_t *)0x0) goto code_r0x41dac1de;
  goto LAB_41dac174;
code_r0x41dac1de:
  pmVar25 = local_4c8;
  if (local_4c4 != (mbstate_t *)0x0) {
    iVar2 = local_4cc;
    do {
      if (__wc == (mbstate_t *)0xffffffff) {
        piVar11[2] = iVar2;
      }
      else {
        _Var15.__wch = param_1[0xb].__value.__wch;
        if (((undefined4 *)_Var15.__wch == (undefined4 *)0x0) ||
           (puVar19 = *(undefined4 **)_Var15.__wch,
           *(undefined4 **)((int)_Var15.__wchb + 4) <= puVar19)) {
          __wc = (mbstate_t *)__wuflow(param_1);
        }
        else {
          __wc = (mbstate_t *)*puVar19;
          *(undefined4 **)_Var15.__wch = puVar19 + 1;
        }
        if (__wc == (mbstate_t *)0xffffffff) {
          iVar2 = piVar11[2];
        }
      }
      iVar4 = iswspace((wint_t)__wc);
    } while (iVar4 != 0);
    if (__wc == (mbstate_t *)0xffffffff) {
      pmVar25 = local_4c8;
    }
    else {
      _IO_sputbackwc(param_1,__wc);
      pmVar25 = local_4c8;
    }
  }
LAB_41dac2ba:
  if (-1 < param_1->__count << 0x10) {
    piVar3 = (int *)param_1[9].__count;
    iVar2 = piVar3[1];
    piVar3[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      piVar3[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar36 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar36);
      *piVar3 = 0;
      if (1 < iVar2) {
        FUN_41d88d10(piVar3,0x81,1);
      }
    }
  }
  if (local_4e8 != 0) {
    (*(code *)(DAT_41e64664 ^ *(uint *)local_4d8[0x34]))(local_4f8,0);
  }
  if ((undefined1 *)pmVar28[1].__count != local_4e4) {
    free((undefined1 *)pmVar28[1].__count);
  }
  pmVar28 = local_4d4;
  if (local_4c8 == (mbstate_t *)0xffffffff) {
    if ((mbstate_t *)local_4fc.__wch != (mbstate_t *)0x0) {
      _Var15.__wch = local_4fc.__wch;
      do {
        p_Var29 = (_union_54 *)((int)_Var15.__wchb + 4);
        uVar18 = 0;
        if (*(uint *)_Var15.__wch != 0) {
          do {
            p_Var29 = p_Var29 + 1;
            uVar18 = uVar18 + 1;
            free(*(void **)p_Var29->__wch);
            uVar20 = *(uint *)_Var15.__wch;
            *(undefined4 *)p_Var29->__wch = 0;
          } while (uVar18 < uVar20);
        }
        _Var15.__wch = *(uint *)((int)_Var15.__wchb + 4);
      } while ((uint *)_Var15.__wch != (uint *)0x0);
    }
  }
  else if (local_4d4 != (mbstate_t *)0x0) {
    free((void *)local_4d4->__count);
    pmVar28->__count = 0;
  }
  return pmVar25;
}
