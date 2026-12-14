// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0004ce74、FUN_0004d9f0、strdup、free、malloc，使用字符串 "syntax error"，并访问全局量 LAB_0004de66，按多分支选择处理路径。
// 名称：FUN_0004de04
// 地址：0x4de04
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0004de04(undefined4 param_1,char **param_2,int *param_3)

{
  short *psVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  short *psVar6;
  char *pcVar7;
  undefined4 *puVar8;
  size_t __size;
  void *__dest;
  void *__src;
  int *piVar9;
  int iVar10;
  short *__ptr;
  uint uVar11;
  ulonglong *puVar12;
  short *__src_00;
  uint uVar13;
  int iVar14;
  ulonglong *puVar15;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  undefined1 uVar19;
  uint uVar20;
  uint uVar21;
  uint local_f2c;
  int local_f24;
  ulonglong *local_f20;
  int local_f18;
  char *local_efc;
  char *local_ee4;
  size_t local_ee0;
  undefined4 local_edc;
  uint local_ed8;
  uint uStack_ed4;
  uint uStack_ed0;
  uint uStack_ecc;
  undefined8 local_ec8;
  undefined4 local_ec0;
  uint uStack_ebc;
  char acStack_eb8 [126];
  short asStack_e3a [201];
  ulonglong auStack_ca8 [400];

  psVar1 = asStack_e3a + 1;
  asStack_e3a[1] = 0;
  uVar20 = 0xfffffffe;
  local_f18 = 0;
  local_ee0 = 0x80;
  local_f2c = 200;
  local_f20 = auStack_ca8;
  local_ee4 = acStack_eb8;
  local_efc = "syntax error";
  puVar15 = local_f20;
  __ptr = psVar1;
  iVar10 = 0;
  __src_00 = psVar1;
LAB_0004de66:
  uVar13 = (uint)(char)(&DAT_0005c6b4)[iVar10];
  if (uVar13 != 0xffffffc1) {
    if (uVar20 == 0xfffffffe) {
      uVar20 = FUN_0004ce74(&local_ed8,param_1);
    }
    if ((int)uVar20 < 1) {
      uVar21 = 0;
      uVar18 = uVar13;
      uVar20 = uVar21;
    }
    else if ((int)uVar20 < 0x149) {
      uVar21 = (uint)(byte)(&DAT_0005c7c4)[uVar20];
      uVar18 = uVar13 + uVar21;
    }
    else {
      uVar18 = uVar13 + 2;
      uVar21 = 2;
    }
    if ((uVar18 < 0x8b) && ((int)(char)(&DAT_0005c72c)[uVar18] == uVar21)) {
      iVar17 = (int)(char)(&LAB_0005c910)[uVar18];
      if (iVar17 < 1) {
        uVar18 = -iVar17;
        goto LAB_0004defc;
      }
      if (local_f18 != 0) {
        local_f18 = local_f18 + -1;
      }
      puVar12 = puVar15 + 2;
      uVar20 = 0xfffffffe;
      *(uint *)puVar12 = local_ed8;
      *(uint *)((int)puVar15 + 0x14) = uStack_ed4;
      *(uint *)(puVar15 + 3) = uStack_ed0;
      *(uint *)((int)puVar15 + 0x1c) = uStack_ecc;
      psVar6 = __ptr;
      goto LAB_0004e0fe;
    }
    uVar18 = (uint)(byte)(&DAT_0005c99c)[iVar10];
    if (uVar18 != 0) goto LAB_0004defc;
LAB_0004dfde:
    if (uVar20 < 0x149) {
      uVar18 = (uint)(byte)(&DAT_0005c7c4)[uVar20];
    }
    else {
      uVar18 = 2;
    }
    if (local_f18 == 0) {
LAB_0004e1c2:
      iVar17 = FUN_0004d9f0(&local_ee0,&local_ee4,__ptr,uVar18);
      if (iVar17 == 0) {
        if (local_ee4 == (char *)0x0) {
          *param_2 = (char *)0x0;
        }
        else {
          pcVar7 = strdup(local_ee4);
          *param_2 = pcVar7;
        }
        goto LAB_0004e038;
      }
      puVar12 = puVar15;
      if (iVar17 == 1) {
        if (local_ee4 != acStack_eb8) {
          free(local_ee4);
        }
        local_ee4 = malloc(local_ee0);
        if (local_ee4 != (char *)0x0) {
          iVar17 = FUN_0004d9f0(&local_ee0,&local_ee4,__ptr,uVar18);
          pcVar7 = local_ee4;
          if (local_ee4 != (char *)0x0) goto LAB_0004e1dc;
          *param_2 = (char *)0x0;
          goto LAB_0004e1e8;
        }
        local_ee0 = 0x80;
        local_ee4 = acStack_eb8;
        strdup("syntax error");
      }
      else {
        pcVar7 = local_efc;
LAB_0004e1dc:
        pcVar7 = strdup(pcVar7);
        *param_2 = pcVar7;
LAB_0004e1e8:
        if (iVar17 != 2) goto LAB_0004e038;
      }
      goto LAB_0004e1ec;
    }
    if (local_f18 == 3) {
      if ((int)uVar20 < 1) {
        if (uVar20 == 0) {
          uVar16 = 1;
          uVar19 = 0;
          goto LAB_0004e228;
        }
        uVar20 = 0xffffffff;
      }
      else {
        FUN_0004dbd8(uVar18,&local_ed8);
        uVar20 = 0xfffffffe;
      }
    }
LAB_0004e038:
    while ((((uVar13 == 0xffffffc1 || (0x8a < uVar13 + 1)) || ((&DAT_0005c72d)[uVar13] != '\x01'))
           || (iVar17 = (int)(char)(&LAB_0005c910_1)[uVar13], iVar17 < 1))) {
      if (__ptr == __src_00) {
        if (uVar20 == 0xfffffffe) {
          uVar16 = 1;
          goto LAB_0004e250;
        }
        uVar16 = 1;
        puVar12 = puVar15;
        __src_00 = __ptr;
        goto LAB_0004e210;
      }
      FUN_0004dbd8((&DAT_0005cb0c)[iVar10],puVar15);
      __ptr = __ptr + -1;
      iVar10 = (int)*__ptr;
      puVar15 = puVar15 + -2;
      uVar13 = (uint)(char)(&DAT_0005c6b4)[iVar10];
    }
    puVar12 = puVar15 + 2;
    local_f18 = 3;
    *(uint *)puVar12 = local_ed8;
    *(uint *)((int)puVar15 + 0x14) = uStack_ed4;
    *(uint *)(puVar15 + 3) = uStack_ed0;
    *(uint *)((int)puVar15 + 0x1c) = uStack_ecc;
    psVar6 = __ptr;
    goto LAB_0004e0fe;
  }
  uVar18 = (uint)(byte)(&DAT_0005c99c)[iVar10];
  if (uVar18 == 0) {
    if (uVar20 != 0xfffffffe) goto LAB_0004dfde;
    if (local_f18 == 0) {
      uVar18 = 0xfffffffe;
      goto LAB_0004e1c2;
    }
    goto LAB_0004e038;
  }
LAB_0004defc:
  uVar13 = (uint)(byte)(&DAT_0005ca14)[uVar18];
  puVar12 = puVar15 + (1 - uVar13) * 2;
  uVar3 = *puVar12;
  uStack_ebc = *(uint *)((int)puVar12 + 0xc);
  local_ec8 = uVar3;
  uVar3 = local_ec8;
  local_ec0 = (size_t)puVar12[1];
  local_ec8._4_4_ = (size_t)(uVar3 >> 0x20);
  local_ec8 = uVar3;
  switch(uVar18) {
  case 3:
    uVar21 = (uint)*puVar15;
    piVar9 = *(int **)(uVar21 + 0x18);
    *piVar9 = (int)param_3;
    param_3[1] = (int)piVar9;
    *(int **)(uVar21 + 0x18) = param_3;
    *param_3 = uVar21 + 0x14;
    break;
  case 4:
  case 7:
  case 0x11:
  case 0x13:
  case 0x51:
    goto switchD_0004df24_caseD_4;
  case 5:
    rtnl_ematch_set_flags((uint)puVar15[-4],(short)puVar15[-2]);
    uVar21 = (uint)*puVar15;
    uVar11 = (uint)puVar15[-4];
    piVar9 = *(int **)(uVar21 + 0x18);
    local_ec8 = CONCAT44(local_ec8._4_4_,uVar11);
    *piVar9 = uVar11 + 0x14;
    *(int **)(uVar11 + 0x18) = piVar9;
    *(uint *)(uVar21 + 0x18) = uVar11 + 0x14;
    *(uint *)(uVar11 + 0x14) = uVar21 + 0x14;
    uVar3 = local_ec8;
    break;
  case 6:
    rtnl_ematch_set_flags((uint)*puVar15,4);
    uVar3 = local_ec8;
    goto switchD_0004df24_caseD_4;
  case 8:
    iVar10 = rtnl_ematch_alloc();
    if (iVar10 == 0) {
      pcVar7 = "Unable to allocate ematch object";
      goto LAB_0004e70e;
    }
    iVar17 = rtnl_ematch_set_kind(iVar10,1);
    if (iVar17 < 0) {
      fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/cls/ematch_syntax.y",0xc6,
              "ematch_parse");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/route/cls/ematch_syntax.y",0xc6,"ematch_parse");
    }
    rtnl_ematch_cmp_set(iVar10,puVar15);
    local_ec8 = CONCAT44(local_ec8._4_4_,iVar10);
    uVar3 = local_ec8;
    break;
  case 9:
    iVar10 = rtnl_ematch_alloc();
    if (iVar10 == 0) {
      pcVar7 = "Unable to allocate ematch object";
      goto LAB_0004e70e;
    }
    iVar17 = rtnl_ematch_set_kind(iVar10,2);
    if (iVar17 < 0) {
      fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/cls/ematch_syntax.y",0xd5,
              "ematch_parse");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/route/cls/ematch_syntax.y",0xd5,"ematch_parse");
    }
    rtnl_ematch_nbyte_set_offset
              (iVar10,*(undefined1 *)((uint)puVar15[-6] + 4),*(undefined2 *)((uint)puVar15[-6] + 6))
    ;
    rtnl_pktloc_put((uint)puVar15[-6]);
    rtnl_ematch_nbyte_set_pattern(iVar10,(uint)puVar15[-2],(uint)puVar15[-1]);
    local_ec8 = CONCAT44(local_ec8._4_4_,iVar10);
    uVar3 = local_ec8;
    break;
  case 10:
    local_f24 = rtnl_ematch_alloc();
    if (local_f24 == 0) {
      pcVar7 = "Unable to allocate ematch object";
      goto LAB_0004e70e;
    }
    iVar10 = rtnl_ematch_set_kind(local_f24,5);
    if (iVar10 < 0) {
      fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/cls/ematch_syntax.y",0xe7,
              "ematch_parse");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/route/cls/ematch_syntax.y",0xe7,"ematch_parse");
    }
    rtnl_ematch_text_set_algo(local_f24,(uint)puVar15[-8]);
    rtnl_ematch_text_set_pattern(local_f24,(uint)puVar15[-6],(uint)puVar15[-5]);
    uVar21 = (uint)puVar15[-4];
    if (uVar21 != 0) {
      rtnl_ematch_text_set_from(local_f24,*(undefined1 *)(uVar21 + 4),*(undefined2 *)(uVar21 + 6));
      rtnl_pktloc_put((uint)puVar15[-4]);
    }
    uVar21 = (uint)puVar15[-2];
    if (uVar21 != 0) {
      rtnl_ematch_text_set_to(local_f24,*(undefined1 *)(uVar21 + 4),*(undefined2 *)(uVar21 + 6));
      rtnl_pktloc_put((uint)puVar15[-2]);
    }
LAB_0004e0ac:
    local_ec8 = CONCAT44(local_ec8._4_4_,local_f24);
    uVar3 = local_ec8;
    break;
  case 0xb:
    local_f24 = rtnl_ematch_alloc();
    if (local_f24 != 0) {
      iVar10 = rtnl_ematch_set_kind(local_f24,4);
      if (iVar10 < 0) {
        fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/cls/ematch_syntax.y",0x102,
                "ematch_parse");
                    /* WARNING: Subroutine does not return */
        __assert_fail("0","lib/route/cls/ematch_syntax.y",0x102,"ematch_parse");
      }
      rtnl_ematch_meta_set_lvalue(local_f24,(uint)puVar15[-6]);
      rtnl_ematch_meta_set_rvalue(local_f24,(uint)puVar15[-2]);
      rtnl_ematch_meta_set_operand(local_f24,(char)puVar15[-4]);
      goto LAB_0004e0ac;
    }
    pcVar7 = "Unable to allocate ematch object";
    goto LAB_0004e70e;
  case 0xc:
    iVar10 = rtnl_ematch_alloc();
    if (iVar10 == 0) {
      pcVar7 = "Unable to allocate ematch object";
      goto LAB_0004e70e;
    }
    iVar17 = rtnl_ematch_set_kind(iVar10,0);
    if (iVar17 < 0) {
      fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/cls/ematch_syntax.y",0x115,
              "ematch_parse");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/route/cls/ematch_syntax.y",0x115,"ematch_parse");
    }
    uVar21 = (uint)puVar15[-2];
    local_ec8 = CONCAT44(local_ec8._4_4_,iVar10);
    piVar9 = *(int **)(uVar21 + 0x18);
    *piVar9 = iVar10 + 0xc;
    *(int **)(iVar10 + 0x10) = piVar9;
    *(int *)(uVar21 + 0x18) = iVar10 + 0xc;
    *(uint *)(iVar10 + 0xc) = uVar21 + 0x14;
    uVar3 = local_ec8;
    break;
  case 0xd:
    local_ec8 = puVar15[-2];
    local_ec0 = (size_t)puVar15[-1];
    uVar3 = local_ec8;
    break;
  case 0xe:
  case 0x47:
    local_ec8 = *puVar15;
    local_ec0 = (size_t)puVar15[1];
    uVar3 = local_ec8;
    break;
  case 0xf:
    uVar21 = (uint)puVar15[-4];
    local_ec8._0_4_ = (uint)uVar3;
    local_ec8 = CONCAT44(*(undefined4 *)(uVar21 + 0xc),(uint)local_ec8);
    local_ec0 = CONCAT22(*(ushort *)(uVar21 + 8) & 0xf | (*(byte *)(uVar21 + 4) & 0xf) << 8 |
                         (ushort)((uint)puVar15[-2] << 0xc),*(undefined2 *)(uVar21 + 6));
    local_ec8 = CONCAT44(*(undefined4 *)(uVar21 + 0xc),(uint)*puVar15);
    rtnl_pktloc_put();
    uVar3 = local_ec8;
    break;
  case 0x10:
  case 0x12:
  case 0x4b:
  case 0x50:
  case 0x52:
    local_ec8 = (ulonglong)local_ec8._4_4_ << 0x20;
    uVar3 = local_ec8;
    break;
  case 0x14:
    uVar16 = rtnl_meta_value_alloc_var((uint)*puVar15,*(uint *)((int)puVar15 + 4));
    local_ec8 = CONCAT44(local_ec8._4_4_,uVar16);
    uVar3 = local_ec8;
    break;
  case 0x15:
    uVar16 = rtnl_meta_value_alloc_int((uint)*puVar15,0);
    local_ec8 = CONCAT44(local_ec8._4_4_,uVar16);
    uVar3 = local_ec8;
    break;
  case 0x16:
    uVar16 = rtnl_meta_value_alloc_id(1,(short)puVar15[-4],(char)puVar15[-2],uStack_ebc,*puVar15);
    local_ec8 = CONCAT44(local_ec8._4_4_,uVar16);
    uVar3 = local_ec8;
    break;
  case 0x17:
    uVar16 = rtnl_meta_value_alloc_id(0,(short)puVar15[-2],(char)*puVar15,uStack_ebc,0);
    local_ec8 = CONCAT44(local_ec8._4_4_,uVar16);
    uVar3 = local_ec8;
    break;
  case 0x18:
  case 0x53:
    local_ec8 = CONCAT44(local_ec8._4_4_,1);
    uVar3 = local_ec8;
    break;
  case 0x19:
  case 0x54:
    local_ec8 = CONCAT44(local_ec8._4_4_,2);
    uVar3 = local_ec8;
    break;
  case 0x1a:
    local_ec8 = CONCAT44(local_ec8._4_4_,3);
    uVar3 = local_ec8;
    break;
  case 0x1b:
    local_ec8 = CONCAT44(local_ec8._4_4_,4);
    uVar3 = local_ec8;
    break;
  case 0x1c:
  case 0x45:
    local_ec8 = CONCAT44(local_ec8._4_4_,5);
    uVar3 = local_ec8;
    break;
  case 0x1d:
    local_ec8 = CONCAT44(local_ec8._4_4_,6);
    uVar3 = local_ec8;
    break;
  case 0x1e:
    local_ec8 = CONCAT44(local_ec8._4_4_,7);
    uVar3 = local_ec8;
    break;
  case 0x1f:
    local_ec8 = CONCAT44(local_ec8._4_4_,8);
    uVar3 = local_ec8;
    break;
  case 0x20:
    local_ec8 = CONCAT44(local_ec8._4_4_,9);
    uVar3 = local_ec8;
    break;
  case 0x21:
    local_ec8 = CONCAT44(local_ec8._4_4_,10);
    uVar3 = local_ec8;
    break;
  case 0x22:
    local_ec8 = CONCAT44(local_ec8._4_4_,0xb);
    uVar3 = local_ec8;
    break;
  case 0x23:
    local_ec8 = CONCAT44(local_ec8._4_4_,0xc);
    uVar3 = local_ec8;
    break;
  case 0x24:
    local_ec8 = CONCAT44(local_ec8._4_4_,0xd);
    uVar3 = local_ec8;
    break;
  case 0x25:
    local_ec8 = CONCAT44(local_ec8._4_4_,0xe);
    uVar3 = local_ec8;
    break;
  case 0x26:
    local_ec8 = CONCAT44(local_ec8._4_4_,0xf);
    uVar3 = local_ec8;
    break;
  case 0x27:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x10);
    uVar3 = local_ec8;
    break;
  case 0x28:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x11);
    uVar3 = local_ec8;
    break;
  case 0x29:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x12);
    uVar3 = local_ec8;
    break;
  case 0x2a:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x14);
    uVar3 = local_ec8;
    break;
  case 0x2b:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x18);
    uVar3 = local_ec8;
    break;
  case 0x2c:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x21);
    uVar3 = local_ec8;
    break;
  case 0x2d:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x15);
    uVar3 = local_ec8;
    break;
  case 0x2e:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x16);
    uVar3 = local_ec8;
    break;
  case 0x2f:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x17);
    uVar3 = local_ec8;
    break;
  case 0x30:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x19);
    uVar3 = local_ec8;
    break;
  case 0x31:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x1a);
    uVar3 = local_ec8;
    break;
  case 0x32:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x1c);
    uVar3 = local_ec8;
    break;
  case 0x33:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x1d);
    uVar3 = local_ec8;
    break;
  case 0x34:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x1e);
    uVar3 = local_ec8;
    break;
  case 0x35:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x1f);
    uVar3 = local_ec8;
    break;
  case 0x36:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x20);
    uVar3 = local_ec8;
    break;
  case 0x37:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x22);
    uVar3 = local_ec8;
    break;
  case 0x38:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x23);
    uVar3 = local_ec8;
    break;
  case 0x39:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x24);
    uVar3 = local_ec8;
    break;
  case 0x3a:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x25);
    uVar3 = local_ec8;
    break;
  case 0x3b:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x26);
    uVar3 = local_ec8;
    break;
  case 0x3c:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x27);
    uVar3 = local_ec8;
    break;
  case 0x3d:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x28);
    uVar3 = local_ec8;
    break;
  case 0x3e:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x29);
    uVar3 = local_ec8;
    break;
  case 0x3f:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x2a);
    uVar3 = local_ec8;
    break;
  case 0x40:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x2b);
    uVar3 = local_ec8;
    break;
  case 0x41:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x2c);
    uVar3 = local_ec8;
    break;
  case 0x42:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x2d);
    uVar3 = local_ec8;
    break;
  case 0x43:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x2e);
    uVar3 = local_ec8;
    break;
  case 0x44:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x2f);
    uVar3 = local_ec8;
    break;
  case 0x46:
    local_ec8 = CONCAT44(local_ec8._4_4_,0x13);
    uVar3 = local_ec8;
    break;
  case 0x48:
    iVar10 = nl_addr_parse((uint)*puVar15,0,&local_edc);
    if (iVar10 == 0) {
      __size = nl_addr_get_len(local_edc);
      local_ec8._4_4_ = __size;
      uVar21 = nl_addr_get_prefixlen(local_edc);
      local_ec0 = uVar21 >> 3;
      if ((int)__size <= (int)(uVar21 >> 3)) {
        local_ec0 = __size;
      }
      __dest = calloc(1,__size);
      local_ec8 = CONCAT44(local_ec8._4_4_,__dest);
      if (__dest != (void *)0x0) {
        __src = (void *)nl_addr_get_binary_addr(local_edc);
        memcpy(__dest,__src,__size);
        nl_addr_put(local_edc);
        uVar3 = local_ec8;
        break;
      }
      nl_addr_put(local_edc);
    }
    else {
      iVar10 = asprintf(param_2,"invalid pattern \"%s\"",*(char **)puVar15);
joined_r0x0004e7e4:
      if (iVar10 == -1) {
        *param_2 = (char *)0x0;
      }
    }
    __ptr = __ptr + -uVar13;
    puVar12 = puVar15 + uVar13 * -2;
    uVar16 = 1;
    goto LAB_0004e1a6;
  case 0x49:
    iVar10 = rtnl_pktloc_lookup((uint)*puVar15);
    if (iVar10 < 0) {
      iVar10 = asprintf(param_2,"Packet location \"%s\" not found",*(char **)puVar15);
      goto joined_r0x0004e7e4;
    }
    local_ec8 = CONCAT44(local_ec8._4_4_,local_edc);
    uVar3 = local_ec8;
    break;
  case 0x4a:
    if ((*(uint *)((int)puVar15 + 4) == 0 && (uint)*puVar15 == 0) || ((uint)puVar15[-8] - 1 < 4)) {
      puVar8 = (undefined4 *)rtnl_pktloc_alloc();
      if (puVar8 != (undefined4 *)0x0) {
        pcVar7 = strdup("<USER-DEFINED>");
        uVar3 = puVar15[-8];
        *(char *)(puVar8 + 1) = (char)puVar15[-6];
        uVar4 = puVar15[-2];
        local_ec8 = CONCAT44(local_ec8._4_4_,puVar8);
        *puVar8 = pcVar7;
        uVar5 = *puVar15;
        *(short *)(puVar8 + 2) = (short)uVar3;
        *(short *)((int)puVar8 + 6) = (short)uVar4;
        puVar8[3] = (uint)uVar5;
        uVar3 = local_ec8;
        break;
      }
      pcVar7 = "Unable to allocate packet location object";
    }
    else {
      pcVar7 = "mask only allowed for alignments u8|u16|u32";
    }
LAB_0004e70e:
    pcVar7 = strdup(pcVar7);
    __ptr = __ptr + -uVar13;
    puVar12 = puVar15 + uVar13 * -2;
    uVar16 = 1;
    *param_2 = pcVar7;
    goto LAB_0004e1a6;
  case 0x4c:
  case 0x4d:
    local_ec8 = CONCAT44(local_ec8._4_4_,(uint)puVar15[-2]);
    uVar3 = local_ec8;
    break;
  case 0x4e:
    local_ec8 = 0;
    uVar3 = local_ec8;
    break;
  case 0x4f:
    local_ec8 = (ulonglong)(uint)*puVar15;
    uVar3 = local_ec8;
  }
switchD_0004df24_default:
  local_ec8 = uVar3;
  psVar6 = __ptr + -uVar13;
  puVar12 = puVar15 + uVar13 * -2 + 2;
  bVar2 = (&DAT_0005ca8c)[uVar18];
  *(uint *)puVar12 = (uint)local_ec8;
  *(size_t *)((int)puVar15 + uVar13 * -0x10 + 0x14) = local_ec8._4_4_;
  *(size_t *)(puVar15 + uVar13 * -2 + 3) = local_ec0;
  *(uint *)((int)puVar15 + uVar13 * -0x10 + 0x1c) = uStack_ebc;
  uVar13 = (int)"JKKLLMMNNNNNOOPQQRRSSSSTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTUUVVWWXXXYYZZ[[["
                [bVar2 + 0xd] + (int)*psVar6;
  if ((uVar13 < 0x8b) && ((int)(char)(&DAT_0005c72c)[uVar13] == (int)*psVar6)) {
    iVar17 = (int)(char)(&LAB_0005c910)[uVar13];
  }
  else {
    iVar17 = (int)"JKKLLMMNNNNNOOPQQRRSSSSTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTTUUVVWWXXXYYZZ[[["
                  [bVar2 + 0x21];
  }
LAB_0004e0fe:
  __ptr = psVar6 + 1;
  psVar6[1] = (short)iVar17;
  psVar6 = __src_00;
  if (__src_00 + local_f2c + 0x7fffffff <= __ptr) {
    iVar10 = (int)__ptr - (int)__src_00;
    iVar14 = (iVar10 >> 1) + 1;
    if (local_f2c < 10000) {
      local_f2c = (local_f2c + 0x7fffffff) * 2 + 2;
      if (9999 < local_f2c) {
        local_f2c = 10000;
      }
      psVar6 = malloc(local_f2c * 0x12 + 0xf);
      if (psVar6 != (short *)0x0) {
        memcpy(psVar6,__src_00,iVar10 + 2);
        puVar15 = (ulonglong *)((local_f2c * 2 + 0xf & 0xfffffff0) + (int)psVar6);
        memcpy(puVar15,local_f20,iVar14 * 0x10);
        if (__src_00 != psVar1) {
          free(__src_00);
        }
        __ptr = (short *)(iVar10 + (int)psVar6);
        puVar12 = puVar15 + iVar14 * 2 + -2;
        if (__ptr < psVar6 + (local_f2c - 1)) {
          local_f20 = puVar15;
          goto LAB_0004e19a;
        }
        uVar16 = 1;
        __src_00 = psVar6;
        goto LAB_0004e1a6;
      }
    }
LAB_0004e1ec:
    uVar16 = 2;
    pcVar7 = strdup("memory exhausted");
    *param_2 = pcVar7;
    goto LAB_0004e1a6;
  }
LAB_0004e19a:
  puVar15 = puVar12;
  iVar10 = iVar17;
  __src_00 = psVar6;
  if (iVar17 == 0x1a) {
    uVar16 = 0;
LAB_0004e1a6:
    puVar15 = puVar12;
    psVar6 = __ptr;
    if (uVar20 != 0xfffffffe) {
LAB_0004e210:
      puVar15 = puVar12;
      if (uVar20 < 0x149) {
        uVar19 = (&DAT_0005c7c4)[uVar20];
      }
      else {
        uVar19 = 2;
      }
LAB_0004e228:
      FUN_0004dbd8(uVar19,&local_ed8);
      psVar6 = __ptr;
    }
    for (; __ptr = __src_00, psVar6 != __ptr; psVar6 = psVar6 + -1) {
      FUN_0004dbd8((&DAT_0005cb0c)[*psVar6],puVar15);
      puVar15 = puVar15 + -2;
      __src_00 = __ptr;
    }
LAB_0004e250:
    if (__ptr != psVar1) {
      free(__ptr);
    }
    if (local_ee4 != acStack_eb8) {
      free(local_ee4);
    }
    return uVar16;
  }
  goto LAB_0004de66;
switchD_0004df24_caseD_4:
  local_ec8 = uVar3;
  local_ec8 = CONCAT44(local_ec8._4_4_,(uint)*puVar15);
  uVar3 = local_ec8;
  goto switchD_0004df24_default;
}
