/* Ghidra decompilation; not original vendor source. */
/* Program: ld-2.30.so | Language: ARM:LE:32:v8 */

/* FUNCTION _dl_catch_exception @ 41000988 */

void _dl_catch_exception(void)

{
  _dl_catch_exception();
  return;
}



/* FUNCTION malloc @ 41000998 */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION _dl_signal_exception @ 410009a4 */

void _dl_signal_exception(void)

{
  _dl_signal_exception();
  return;
}



/* FUNCTION __tls_get_addr @ 410009b0 */

void __tls_get_addr(void)

{
  __tls_get_addr();
  return;
}



/* FUNCTION calloc @ 410009bc */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION realloc @ 410009c8 */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION _dl_signal_error @ 410009d4 */

void _dl_signal_error(void)

{
                    /* WARNING: Subroutine does not return */
  _dl_signal_error();
}



/* FUNCTION _dl_catch_error @ 410009e0 */

void _dl_catch_error(void)

{
  _dl_catch_error();
  return;
}



/* FUNCTION free @ 410009f0 */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION entry @ 41000a00 */

void processEntry entry(undefined4 param_1,int param_2,int param_3,undefined1 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_410010d0();
  if (DAT_41029950 != 0) {
    param_2 = param_2 - DAT_41029950;
    piVar2 = &param_3;
    piVar4 = &param_3 + DAT_41029950;
    do {
      iVar5 = *piVar4;
      *piVar2 = iVar5;
      piVar1 = piVar2 + 1;
      piVar2 = piVar2 + 1;
      piVar3 = piVar4 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 != 0);
    do {
      piVar4 = piVar3 + 1;
      iVar5 = *piVar3;
      piVar2 = piVar1 + 1;
      *piVar1 = iVar5;
      piVar1 = piVar2;
      piVar3 = piVar4;
    } while (iVar5 != 0);
    do {
      iVar5 = *piVar4;
      iVar6 = piVar4[1];
      piVar4 = piVar4 + 2;
      *piVar2 = iVar5;
      piVar2[1] = iVar6;
      piVar2 = piVar2 + 2;
    } while (iVar5 != 0);
    _dl_argv = &param_3;
  }
  FUN_4100b724(_rtld_global._0_4_,param_2,&param_3,&param_4 + param_2 * 4);
                    /* WARNING: Could not recover jumptable at 0x41000a4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(&UNK_4100b7fd);
  return;
}



/* FUNCTION FUN_41000ac0 @ 41000ac0 */

void FUN_41000ac0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (DAT_41028ab0 != 0) {
    iVar3 = param_1 + 0x260;
    uVar5 = 0;
    iVar4 = DAT_41028aac;
    do {
      uVar5 = uVar5 + 1;
      if (*(code **)(iVar4 + 8) != (code *)0x0) {
        iVar1 = (**(code **)(iVar4 + 8))(param_1,0,iVar3);
        *(int *)(iVar3 + 4) = iVar1;
        uVar2 = (*(byte *)(param_1 + 0x199) & 0x1f) >> 4;
        if (iVar1 != 0) {
          uVar2 = 1;
        }
        *(byte *)(param_1 + 0x199) = *(byte *)(param_1 + 0x199) & 0xef | (byte)(uVar2 << 4);
      }
      iVar3 = iVar3 + 8;
      iVar4 = *(int *)(iVar4 + 0x20);
    } while (uVar5 < DAT_41028ab0);
  }
  return;
}



/* FUNCTION FUN_41000b68 @ 41000b68 */

void FUN_41000b68(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int local_14 [2];
  
  param_1[2] = 0;
  local_14[0] = 0;
  piVar1 = (int *)FUN_410075f0(*param_1,param_1[1],local_14,param_1[1] + 0x1d4,0,0,2,0);
  if (local_14[0] != 0) {
    if (*(short *)(local_14[0] + 0xe) == -0xf || piVar1 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *piVar1;
    }
    param_1[2] = iVar2 + *(int *)(local_14[0] + 4);
  }
  return;
}



/* FUNCTION FUN_41000c14 @ 41000c14 */

bool FUN_41000c14(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 uStack_31;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  
  uVar1 = _rtld_global._4_4_;
  local_20 = 0x4000000;
  local_2c = 0;
  local_28 = param_1;
  uStack_24 = param_2;
  _dl_catch_error(auStack_30,&local_2c,&uStack_31,0x41000c89,&local_28);
  if (local_2c == 0) {
    return _rtld_global._4_4_ != uVar1;
  }
  FUN_4100bef4(2,"ERROR: ld.so: object \'%s\' from %s cannot be preloaded (%s): ignored.\n",param_1,
               param_3,local_2c);
  return false;
}



/* FUNCTION FUN_41000c88 @ 41000c88 */

void FUN_41000c88(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_41006378(param_1[1],*param_1,param_1[2] != 0x20000000,0,param_1[2],0);
  param_1[3] = uVar1;
  return;
}



/* FUNCTION FUN_41000cbc @ 41000cbc */

void FUN_41000cbc(byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined1 local_38 [12];
  char *local_2c;
  
  puVar11 = local_38;
  bVar5 = *param_1;
  puVar10 = (undefined4 *)local_38;
  if (bVar5 != 0) {
    local_2c = "warning: debug option `%s\' unknown; try LD_DEBUG=help\n";
    do {
      if (((byte)(bVar5 - 0x20) < 0x1b) &&
         ((int)((0x4001001U >> (uint)(byte)(bVar5 - 0x20)) << 0x1f) < 0)) {
        pbVar9 = param_1 + 1;
      }
      else {
        bVar5 = param_1[1];
        if ((bVar5 & 0xdf) == 0 || (bVar5 == 0x3a || bVar5 == 0x2c)) {
          pbVar9 = param_1 + 1;
          uVar8 = 1;
        }
        else {
          uVar8 = 1;
          pbVar1 = param_1 + 2;
          do {
            pbVar9 = pbVar1;
            bVar5 = *pbVar9;
            uVar8 = uVar8 + 1;
            pbVar1 = pbVar9 + 1;
          } while ((bVar5 & 0xdf) != 0 && (bVar5 != 0x2c && bVar5 != 0x3a));
        }
        uVar4 = 4;
        iVar7 = 0;
        puVar6 = &DAT_41014099;
        while( true ) {
          if ((uVar4 == uVar8) && (iVar2 = FUN_41012bb8(param_1,puVar6), iVar2 == 0)) {
            DAT_410288a4 = 1;
            _rtld_global_ro = _rtld_global_ro | *(ushort *)(&UNK_410140cc + iVar7 * 0x36);
            bVar5 = *pbVar9;
            param_1 = pbVar9;
            goto joined_r0x41000d78;
          }
          iVar7 = iVar7 + 1;
          if (iVar7 == 0xb) break;
          uVar4 = (uint)(byte)puVar6[0x35];
          puVar6 = puVar6 + 0x36;
        }
        iVar2 = FUN_41012a5c(param_1,uVar8);
        iVar7 = -(iVar2 + 8U & 0xfffffff8);
        puVar11[iVar2 + iVar7 + 8] = 0;
        uVar3 = FUN_41013380(puVar11 + iVar7 + 8,param_1);
        FUN_4100bef4(2,local_2c,uVar3);
        puVar11 = puVar11 + iVar7;
      }
      bVar5 = *pbVar9;
      param_1 = pbVar9;
joined_r0x41000d78:
      puVar10 = (undefined4 *)puVar11;
    } while (bVar5 != 0);
  }
  if ((int)(_rtld_global_ro << 0x17) < 0) {
    DAT_4102892c = 0;
  }
  if (-1 < (int)(_rtld_global_ro << 0x15)) {
    return;
  }
  FUN_4100bef4(1,"Valid options for the LD_DEBUG environment variable are:\n\n");
  uVar8 = 4;
  puVar6 = &DAT_41014099;
  while( true ) {
    puVar10[1] = puVar6 + 10;
    *puVar10 = "  %.*s%s%s\n" + uVar8 + 9;
    FUN_4100bef4(1,"  %.*s%s%s\n",uVar8,puVar6);
    if (puVar6 + 0x36 == &UNK_410142eb) break;
    uVar8 = (uint)(byte)puVar6[0x35];
    puVar6 = puVar6 + 0x36;
  }
  FUN_4100bef4(1,
               "\nTo direct the debugging output into a file instead of standard output\na filename can be specified using the LD_DEBUG_OUTPUT environment variable.\n"
              );
                    /* WARNING: Subroutine does not return */
  FUN_41012038(0);
}



/* FUNCTION FUN_41000e74 @ 41000e74 */

bool FUN_41000e74(char *param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((__libc_enable_secure == 0) ||
     ((uVar1 = FUN_41012980(), uVar1 < 0xff &&
      (iVar2 = FUN_41013860(param_1,0x2f,uVar1), iVar2 == 0)))) {
    return *param_1 != '\0';
  }
  return false;
}



/* FUNCTION FUN_41000ea8 @ 41000ea8 */

undefined4 FUN_41000ea8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r3;
  
  uVar2 = _rtld_global._2060_4_;
  _rtld_global._2068_4_ = _rtld_global._2060_4_;
  if (_rtld_global._2084_4_ != 0) {
    return 0;
  }
  piVar3 = calloc((_rtld_global._2060_4_ + 0x40) * 8,1);
  uVar1 = _rtld_global._76_4_;
  _rtld_global._2064_4_ = piVar3;
  *piVar3 = uVar2 + 0x3f;
  piVar3[1] = 0;
  if (uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("GL(dl_ns)[LM_ID_BASE + 1]._ns_loaded == NULL","rtld.c",0x2d4,"init_tls");
  }
  iVar7 = 0;
  iVar6 = 0;
  iVar8 = _rtld_global._0_4_;
  if (_rtld_global._0_4_ != 0) {
    do {
      iVar7 = iVar6;
      if (*(int *)(iVar8 + 0x238) != 0) {
        iVar7 = iVar6 + 1;
        piVar3[iVar6 * 2 + 3] = iVar8;
      }
      iVar8 = *(int *)(iVar8 + 0xc);
      iVar6 = iVar7;
    } while (iVar8 != 0);
  }
  if (uVar2 != iVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("i == GL(dl_tls_max_dtv_idx)","rtld.c",0x2e0,"init_tls");
  }
  FUN_4100d0f8();
  puVar4 = (undefined4 *)FUN_4100d274();
  if (puVar4 == (undefined4 *)0x0) {
    FUN_4100bef4(2,"cannot allocate TLS data structures for initial thread\n");
                    /* WARNING: Subroutine does not return */
    FUN_41012038(0x7f);
  }
  _rtld_global._2084_4_ = *puVar4;
  uVar5 = FUN_41011190();
  if (0xfffff000 < uVar5) {
    FUN_4100bef4(2,"cannot set up thread-local storage: %s\n","unknown error");
                    /* WARNING: Subroutine does not return */
    FUN_41012038(0x7f);
  }
  DAT_4102989c = 1;
  return extraout_r3;
}



/* FUNCTION FUN_41000fc0 @ 41000fc0 */

void FUN_41000fc0(void)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  
  puVar7 = _rtld_global;
  iVar5 = 0;
  if (_rtld_global._1216_4_ != 0) {
    iVar5 = 0;
    do {
      iVar3 = *(int *)puVar7;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x164) != 0)) {
        puVar6 = *(undefined4 **)(iVar3 + 0x160) + *(int *)(iVar3 + 0x164);
        puVar1 = *(undefined4 **)(iVar3 + 0x160);
LAB_41001000:
        do {
          puVar2 = puVar1 + 1;
          piVar4 = (int *)*puVar1;
          puVar1 = puVar2;
          if (*piVar4 == 0) {
            if (piVar4[0x48] != 0) {
              if (puVar6 == puVar2) break;
              goto LAB_41001000;
            }
          }
          else if (piVar4[0x30] != 0) {
            iVar5 = iVar5 + *(int *)(piVar4[0x30] + 4);
          }
          if (piVar4[0x31] != 0) {
            iVar5 = iVar5 + *(int *)(piVar4[0x31] + 4);
          }
        } while (puVar6 != puVar2);
      }
      puVar7 = (undefined1 *)((int)puVar7 + 0x4c);
    } while (puVar7 != _rtld_global + _rtld_global._1216_4_ * 0x4c);
  }
  FUN_4100bea0("                 number of relocations: %lu\n      number of relocations from cache: %lu\n        number of relative relocations: %lu\n"
               ,_rtld_global._1288_4_,_rtld_global._1292_4_,iVar5);
  return;
}



/* FUNCTION FUN_41001040 @ 41001040 */

void FUN_41001040(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  FUN_4100f0c4();
  iVar1 = iVar1 * 0x4c;
  if (*(int *)(_rtld_global + iVar1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("GL(dl_ns)[ns]._ns_loaded == NULL","rtld.c",0x380,"unload_audit_module",param_4);
  }
  if (*(int *)(_rtld_global + iVar1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("GL(dl_ns)[ns]._ns_nloaded == 0","rtld.c",0x381,"unload_audit_module",param_4);
  }
  _rtld_global._2060_4_ = param_2;
  return;
}



/* FUNCTION FUN_410010d0 @ 410010d0 */

/* WARNING: Removing unreachable block (ram,0x4100117c) */
/* WARNING: Removing unreachable block (ram,0x41001188) */
/* WARNING: Removing unreachable block (ram,0x4100118e) */
/* WARNING: Removing unreachable block (ram,0x4100119a) */
/* WARNING: Removing unreachable block (ram,0x410011a0) */
/* WARNING: Removing unreachable block (ram,0x410011ac) */
/* WARNING: Removing unreachable block (ram,0x410011b2) */
/* WARNING: Removing unreachable block (ram,0x410011be) */
/* WARNING: Removing unreachable block (ram,0x410011c4) */
/* WARNING: Removing unreachable block (ram,0x410011d0) */
/* WARNING: Removing unreachable block (ram,0x410011d6) */
/* WARNING: Removing unreachable block (ram,0x410011e2) */
/* WARNING: Removing unreachable block (ram,0x410011e8) */
/* WARNING: Removing unreachable block (ram,0x410011f4) */
/* WARNING: Removing unreachable block (ram,0x410011fa) */
/* WARNING: Removing unreachable block (ram,0x41001206) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_410010d0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  uint uVar4;
  Elf32_Dyn_ARM *pEVar5;
  int iVar6;
  int iVar7;
  Elf32_DynTag_ARM EVar8;
  undefined4 *puVar9;
  uint *puVar10;
  code *pcVar11;
  int iVar12;
  undefined4 *puVar13;
  uint *puVar14;
  undefined4 *local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  uint *local_30;
  undefined4 *local_2c;
  
  _rtld_global._1304_4_ = 0;
  pEVar5 = _DYNAMIC;
  EVar8 = DT_SONAME;
  _rtld_global._1312_4_ = pEVar5;
  do {
    while (EVar8 < DT_RELRSZ) {
      *(Elf32_Dyn_ARM **)(_rtld_global + EVar8 * 4 + 0x538) = pEVar5;
LAB_41001150:
      pEVar5 = pEVar5 + 1;
      EVar8 = pEVar5->d_tag;
      if (EVar8 == DT_NULL) goto LAB_41001178;
    }
    if (0xf < 0x6fffffff - EVar8) {
      uVar4 = (int)(EVar8 << 1) >> 1;
      if (uVar4 < 0xfffffffd) {
        if (0x6ffffdff - EVar8 < 0xc) {
          *(Elf32_Dyn_ARM **)(_rtld_global + (0x6ffffe35 - EVar8) * 4 + 0x538) = pEVar5;
        }
        else if (0x6ffffeff - EVar8 < 0xb) {
          *(Elf32_Dyn_ARM **)(_rtld_global + (0x6fffff41 - EVar8) * 4 + 0x538) = pEVar5;
        }
      }
      else {
        *(Elf32_Dyn_ARM **)(_rtld_global + (0x32 - uVar4) * 4 + 0x538) = pEVar5;
      }
      goto LAB_41001150;
    }
    *(Elf32_Dyn_ARM **)(_rtld_global + (0x70000022 - EVar8) * 4 + 0x538) = pEVar5;
    pEVar5 = pEVar5 + 1;
    EVar8 = pEVar5->d_tag;
  } while (EVar8 != DT_NULL);
LAB_41001178:
  local_38 = param_1;
  if ((_rtld_global._1416_4_ != 0) && (*(int *)(_rtld_global._1416_4_ + 4) != 0x11)) {
LAB_410015b6:
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("info[DT_PLTREL]->d_un.d_val == DT_REL","get-dynamic-info.h",0x79,
                 "elf_get_dynamic_info");
  }
  if ((_rtld_global._1404_4_ != 0) && (*(int *)(_rtld_global._1412_4_ + 4) != 8)) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("info[DT_RELENT]->d_un.d_val == sizeof (ElfW(Rel))","get-dynamic-info.h",0x87,
                 "elf_get_dynamic_info");
  }
  if ((_rtld_global._1492_4_ != 0) && ((*(uint *)(_rtld_global._1492_4_ + 4) & 0xfffffffe) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("info[VERSYMIDX (DT_FLAGS_1)] == NULL || (info[VERSYMIDX (DT_FLAGS_1)]->d_un.d_val & ~DF_1_NOW) == 0"
                 ,"get-dynamic-info.h",0x8b,"elf_get_dynamic_info");
  }
  if ((_rtld_global._1456_4_ != 0) && ((*(uint *)(_rtld_global._1456_4_ + 4) & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("info[DT_FLAGS] == NULL || (info[DT_FLAGS]->d_un.d_val & ~DF_BIND_NOW) == 0",
                 "get-dynamic-info.h",0x8e,"elf_get_dynamic_info");
  }
  if (_rtld_global._1452_4_ != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("info[DT_RUNPATH] == NULL","get-dynamic-info.h",0x92,"elf_get_dynamic_info");
  }
  if (_rtld_global._1396_4_ != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("info[DT_RPATH] == NULL","get-dynamic-info.h",0x93,"elf_get_dynamic_info");
  }
  if (_rtld_global._1592_4_ == 0) {
    if (_rtld_global._1404_4_ == 0) {
      local_2c = (undefined4 *)_rtld_global._1404_4_;
      iVar6 = 0;
      puVar2 = (undefined4 *)0x0;
      puVar13 = (undefined4 *)0x0;
    }
    else {
      puVar2 = *(undefined4 **)(_rtld_global._1404_4_ + 4);
      iVar6 = *(int *)(_rtld_global._1408_4_ + 4);
      if (_rtld_global._1496_4_ == 0) {
        local_2c = (undefined4 *)((int)puVar2 + iVar6);
        puVar13 = puVar2;
      }
      else {
        local_2c = (undefined4 *)((int)puVar2 + iVar6);
        puVar13 = puVar2 + *(int *)(_rtld_global._1496_4_ + 4) * 2;
      }
    }
    if ((_rtld_global._1416_4_ != 0) &&
       ((undefined4 *)(*(int *)(_rtld_global._1428_4_ + 4) + *(int *)(_rtld_global._1344_4_ + 4)) !=
        local_2c)) {
      local_2c = (undefined4 *)((int)puVar2 + *(int *)(_rtld_global._1344_4_ + 4) + iVar6);
    }
    iVar6 = *(int *)(_rtld_global._1360_4_ + 4);
    if (puVar2 < puVar13) {
      puVar9 = puVar2 + 2;
      do {
        puVar1 = puVar9 + -2;
        puVar9 = puVar9 + 2;
        *(undefined4 *)*puVar1 = *(undefined4 *)*puVar1;
      } while ((undefined4 *)
               ((int)puVar2 + ((int)puVar13 + (-1 - (int)puVar2) & 0xfffffff8U) + 0x10) != puVar9);
    }
    if (_rtld_global._1536_4_ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("map->l_info[VERSYMIDX (DT_VERSYM)] != NULL","do-rel.h",0x74,"elf_dynamic_do_Rel"
                  );
    }
    if (puVar13 < local_2c) {
      local_40 = &_rtld_global_ro;
      local_34 = &_dl_argv;
      do {
        puVar14 = (uint *)*puVar13;
        uVar4 = puVar13[1] & 0xff;
        iVar12 = iVar6 + ((uint)puVar13[1] >> 8) * 0x10;
        puVar10 = puVar14;
        if (iVar12 == 0) {
          pcVar3 = (code *)0x0;
        }
        else if (*(short *)(iVar12 + 0xe) == -0xf) {
          pcVar3 = *(code **)(iVar12 + 4);
          if ((*(byte *)(iVar12 + 0xc) & 0xf) == 10) goto LAB_41001536;
        }
        else {
          pcVar3 = (code *)(_rtld_global._1304_4_ + *(int *)(iVar12 + 4));
          if (((*(byte *)(iVar12 + 0xc) & 0xf) == 10) && (*(short *)(iVar12 + 0xe) != 0)) {
LAB_41001536:
            local_3c = uVar4;
            local_30 = puVar14;
            pcVar3 = (code *)(*pcVar3)(local_40[0x10]);
            uVar4 = local_3c;
            puVar10 = local_30;
          }
        }
        switch(uVar4) {
        case 1:
          uVar4 = *puVar14;
          local_30 = (uint *)(((int)(uVar4 << 8) >> 8) * 4 - (int)puVar10);
          pcVar11 = (code *)((int)local_30 + (int)pcVar3);
          if (((uint)pcVar11 & 0xfe000000) != 0xfe000000 && ((uint)pcVar11 & 0xfe000000) != 0) {
            iVar12 = local_34[2];
            if (iVar12 == 0) {
              iVar12 = FUN_41011f68(0,_DAT_41028910,7,0x22,0xffffffff,0);
              if (iVar12 == -1) {
                    /* WARNING: Subroutine does not return */
                _dl_signal_error(0,_rtld_global._1308_4_,0,"could not map page for fixup");
              }
              local_34[2] = iVar12;
              iVar7 = 0;
              if (local_34[3] != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_41010b3c("fix_offset == 0","../sysdeps/arm/dl-machine.h",0x14f,"relocate_pc24");
              }
            }
            else {
              iVar7 = local_34[3];
            }
            *(undefined4 *)(iVar12 + iVar7) = 0xe51ff004;
            *(code **)(iVar12 + iVar7 + 4) = pcVar3;
            DAT_410298a4 = iVar7 + 8;
            if (_DAT_41028910 <= DAT_410298a4) {
              DAT_410298a0 = 0;
              DAT_410298a4 = 0;
            }
            pcVar11 = (code *)(iVar12 + iVar7 + (int)local_30);
            if (((uint)pcVar11 & 0xfe000000) != 0xfe000000 && ((uint)pcVar11 & 0xfe000000) != 0) {
                    /* WARNING: Subroutine does not return */
              _dl_signal_error(0,_rtld_global._1308_4_,0,"R_ARM_PC24 relocation out of range");
            }
            uVar4 = *puVar14;
          }
          *puVar14 = uVar4 & 0xff000000 | ((uint)pcVar11 & 0x3ffffff) >> 2;
          break;
        case 2:
          *puVar14 = (uint)(pcVar3 + *puVar10);
          break;
        default:
          FUN_410086b0(0x41029578,uVar4,0);
          goto LAB_410015b6;
        case 0xd:
          if ((uint)puVar13[1] >> 8 == 0) {
            uVar4 = *puVar14;
          }
          else {
            uVar4 = *(uint *)(iVar12 + 4);
          }
          *puVar14 = _rtld_global._1884_4_ + uVar4;
          puVar10[1] = (uint)&LAB_4101026c_1;
          break;
        case 0x14:
          if (iVar12 != 0) {
            FUN_41013380(puVar10,pcVar3,*(undefined4 *)(iVar12 + 8));
          }
          break;
        case 0x15:
        case 0x16:
          if ((iVar12 == 0) || (*(int *)(iVar12 + 4) != 0)) {
            *puVar14 = (uint)pcVar3;
          }
          else {
            *puVar14 = 0;
          }
        }
        puVar13 = puVar13 + 2;
      } while (puVar13 < local_2c);
    }
  }
  _rtld_global[0x6b0] = _rtld_global[0x6b0] | 4;
  FUN_410081ac(0x41029578);
  _rtld_global._1744_4_ = &DAT_41014098;
  _rtld_global._1324_4_ = 0x41029578;
  _rtld_global._1736_4_ = &Elf32_Ehdr_41000000;
  _rtld_global._1740_4_ = 0x41029970;
  __libc_stack_end = &local_40;
  local_2c = (undefined4 *)FUN_410102b4(local_38,0x410017fd);
  if (_rtld_global_ro << 0x18 < 0) {
    FUN_41000fc0();
  }
  return local_2c;
}



/* FUNCTION FUN_41001774 @ 41001774 */

int FUN_41001774(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_1028 [4100];
  
  iVar2 = 0;
  if (*param_1 != '\0') {
    iVar2 = 0;
    do {
      iVar1 = FUN_4101283c(param_1,&DAT_41014f78);
      if (iVar1 - 1U < 0xfff) {
        FUN_41013380(local_1028,param_1);
        local_1028[iVar1] = 0;
      }
      else {
        local_1028[0] = 0;
      }
      param_1 = param_1 + iVar1;
      if (*param_1 == '\0') {
        iVar1 = FUN_41000e74(local_1028);
        if (iVar1 == 0) {
          return iVar2;
        }
LAB_410017cc:
        iVar1 = FUN_41000c14(local_1028,param_2,param_3);
        iVar2 = iVar2 + iVar1;
      }
      else {
        iVar1 = FUN_41000e74(local_1028);
        param_1 = param_1 + 1;
        if (iVar1 != 0) goto LAB_410017cc;
      }
    } while (*param_1 != '\0');
  }
  return iVar2;
}



/* FUNCTION FUN_410017fc @ 410017fc */

/* WARNING: Removing unreachable block (ram,0x41003ec2) */
/* WARNING: Removing unreachable block (ram,0x41003ea8) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_410017fc(int *param_1,uint *param_2,uint *param_3,int *param_4)

{
  undefined **ppuVar1;
  uint **ppuVar2;
  Elf32_Phdr *pEVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  int *piVar8;
  uint *puVar9;
  char *pcVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  Elf32_Phdr *pEVar18;
  int iVar19;
  uint *puVar20;
  char cVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  char *pcVar25;
  uint uVar26;
  undefined4 *puVar27;
  int iVar28;
  uint *puVar29;
  undefined4 *puVar30;
  undefined4 uVar31;
  uint *puVar32;
  uint ***pppuVar33;
  bool bVar34;
  uint **local_1a8 [5];
  undefined4 local_194;
  undefined4 local_190;
  undefined4 *local_18c;
  undefined *local_188;
  code *local_184;
  uint *local_180;
  code *local_17c;
  undefined4 *local_178;
  uint *local_174;
  uint *local_170;
  uint *local_16c;
  int *local_168;
  uint *local_164;
  undefined **local_160;
  undefined **local_15c;
  uint **local_158;
  char *local_154;
  char local_14d;
  undefined4 uStack_14c;
  void *local_148;
  uint *local_144;
  uint *local_140;
  uint *local_13c [3];
  uint *local_130;
  undefined4 *local_12c;
  uint local_128 [65];
  
  local_158 = local_13c;
  local_13c[0] = DAT_4102994c;
  _rtld_global._2092_4_ = 0x41008635;
  _rtld_global._2040_4_ = &LAB_41000ab0_1;
  _rtld_global._2044_4_ = &LAB_41000ab8_1;
  _rtld_global._2048_4_ = 0x4100d949;
  local_160 = &__DT_PLTGOT;
  if (__libc_enable_secure == 0) {
    _DAT_41028a6c = "/var/tmp";
  }
  else {
    _DAT_41028a6c = "/var/profile";
  }
  pcVar25 = (char *)0x0;
  local_168 = (int *)0x41015064;
  local_154 = (char *)0x0;
  local_170 = (uint *)0x41015050;
  local_16c = (uint *)param_4;
  local_164 = param_3;
  local_15c = (undefined **)param_2;
switchD_410018d2_caseD_5:
  pcVar4 = (char *)FUN_410108ac(local_158);
  if (pcVar4 != (char *)0x0) {
    if (*pcVar4 != '=' && *pcVar4 != '\0') {
      pcVar10 = pcVar4;
      do {
        iVar17 = (int)pcVar10 - (int)pcVar4;
        pcVar10 = pcVar10 + 1;
        cVar21 = *pcVar10;
      } while (cVar21 != '\0' && cVar21 != '=');
      if (cVar21 == '=') {
        switch(iVar17) {
        case 3:
          if ((((*pcVar4 == 'W') && (pcVar4[1] == 'A')) && (pcVar4[2] == 'R')) && (pcVar4[3] == 'N')
             ) {
            _DAT_41028924 = (uint)(pcVar4[5] != '\0');
          }
          break;
        case 4:
          iVar17 = FUN_41012bb8(pcVar4,"DEBUG",5);
          if (iVar17 == 0) {
            FUN_41000cbc(pcVar4 + 6);
          }
          else {
            iVar17 = FUN_41012bb8(pcVar4,"AUDIT",5);
            if (iVar17 == 0) {
              *(char **)local_160[0x15] = pcVar4 + 6;
            }
          }
          break;
        case 6:
          iVar17 = FUN_41012bb8(pcVar4,"VERBOSE",7);
          if (iVar17 == 0) {
            DAT_410288a8 = (uint)(pcVar4[8] != '\0');
          }
          else {
            iVar17 = FUN_41012bb8(pcVar4,"PRELOAD",7);
            if (iVar17 == 0) {
              DAT_410288ac = pcVar4 + 8;
            }
            else {
              iVar17 = FUN_41012bb8(pcVar4,"PROFILE",7);
              if ((iVar17 == 0) && (pcVar4[8] != '\0')) {
                DAT_41028a68 = pcVar4 + 8;
              }
            }
          }
          break;
        case 7:
          iVar17 = FUN_41012bb8(pcVar4,"BIND_NOW",8);
          if (iVar17 == 0) {
            DAT_4102892c = (uint)(pcVar4[9] == '\0');
          }
          else {
            iVar17 = FUN_41012bb8(pcVar4,"BIND_NOT",8);
            if (iVar17 == 0) {
              DAT_41028930 = (uint)(pcVar4[9] != '\0');
            }
          }
          break;
        case 8:
          if ((__libc_enable_secure == 0) &&
             (iVar17 = FUN_41012bb8(pcVar4,"SHOW_AUXV",9), iVar17 == 0)) {
            FUN_410105ec();
          }
          break;
        case 10:
          if ((__libc_enable_secure == 0) &&
             (iVar17 = FUN_41012bb8(pcVar4,"ORIGIN_PATH",0xb), iVar17 == 0)) {
            _DAT_41028a60 = pcVar4 + 0xc;
          }
          break;
        case 0xb:
          if (__libc_enable_secure == 0) {
            iVar17 = FUN_41012bb8(pcVar4,"LIBRARY_PATH",0xc);
            if (iVar17 == 0) {
              DAT_410288b0 = pcVar4 + 0xd;
              break;
            }
            iVar17 = FUN_41012bb8(pcVar4,"DEBUG_OUTPUT",0xc);
            if (iVar17 != 0) {
              iVar17 = FUN_41012bb8(pcVar4,"DYNAMIC_WEAK",0xc);
              if (iVar17 == 0) {
                _DAT_41028934 = 1;
              }
              break;
            }
          }
          else {
            iVar17 = FUN_41012bb8(pcVar4,"DEBUG_OUTPUT",0xc);
            if (iVar17 != 0) break;
          }
          pcVar25 = pcVar4 + 0xd;
          break;
        case 0xc:
          iVar17 = FUN_41012bb8(pcVar4,"ASSUME_KERNEL",0xd);
          if (iVar17 == 0) {
            puVar20 = (uint *)(pcVar4 + 0xe);
            uVar5 = FUN_4100bf78(puVar20,&local_130);
            uVar14 = 0;
            iVar17 = 0;
            if (uVar5 < 0xff) {
              while (local_130 != puVar20) {
                if (iVar17 == 2) {
                  uVar14 = uVar14 | uVar5;
LAB_410030fe:
                  if (uVar14 != 0) {
                    _DAT_41028904 = uVar14;
                  }
                  break;
                }
                cVar21 = (char)*local_130;
                if (cVar21 != '.' && cVar21 != '\0') break;
                uVar14 = uVar14 | uVar5 << (iVar17 * -8 + 0x10U & 0xff);
                if (cVar21 == '\0') goto LAB_410030fe;
                puVar20 = (uint *)((int)local_130 + 1);
                iVar17 = iVar17 + 1;
                uVar5 = FUN_4100bf78(puVar20,&local_130);
                if (0xfe < uVar5) break;
              }
            }
          }
          else if (__libc_enable_secure == 0) {
            iVar17 = FUN_41012bb8(pcVar4,"USE_LOAD_BIAS",0xd);
            if (iVar17 == 0) {
              _DAT_41028a64 = -1;
              if (pcVar4[0xe] != '1') {
                _DAT_41028a64 = 0;
              }
            }
          }
          break;
        case 0xd:
          if (__libc_enable_secure == 0) {
            iVar17 = FUN_41012bb8(pcVar4,"PROFILE_OUTPUT",0xe);
            if ((iVar17 == 0) && (pcVar4[0xf] != '\0')) {
              _DAT_41028a6c = pcVar4 + 0xf;
            }
          }
          break;
        case 0xf:
          iVar17 = FUN_41012bb8(pcVar4,local_170,0x10);
          if (iVar17 == 0) {
            _DAT_41028a70 = pcVar4 + 0x11;
            _rtld_global_ro = _rtld_global_ro | 0x800;
            _DAT_41028924 = 1;
            local_154 = (char *)0x3;
          }
          break;
        case 0x13:
          iVar17 = FUN_41012bb8(pcVar4,local_168,0x14);
          if (iVar17 == 0) {
            local_154 = (char *)0x3;
          }
        }
      }
    }
    goto switchD_410018d2_caseD_5;
  }
  if (__libc_enable_secure == 0) {
    if (DAT_410288a4 != 0 && pcVar25 != (char *)0x0) {
      uVar14 = FUN_41012980(pcVar25);
      iVar17 = -(uVar14 + 0x13 & 0xfffffff8);
      *(undefined1 *)((int)local_1a8 + uVar14 + 0xb + iVar17 + 0x10) = 0;
      iVar22 = FUN_41012080();
      *(undefined4 *)((int)local_1a8 + iVar17) = 0;
      iVar17 = FUN_41010c18(iVar22,iVar22 >> 0x1f,(int)local_1a8 + uVar14 + 0xb + iVar17 + 0x10,10);
      *(undefined1 *)(iVar17 + -1) = 0x2e;
      uVar31 = FUN_41013380(~uVar14 + iVar17,pcVar25,uVar14);
      _DAT_41028928 = FUN_41011de0(uVar31,0x8441,0x1b6);
      if (_DAT_41028928 == -1) {
        _DAT_41028928 = 1;
      }
    }
  }
  else {
    pcVar25 = "GCONV_PATH";
    do {
      FUN_410108d8(pcVar25);
      iVar17 = FUN_41012980(pcVar25);
      pcVar4 = pcVar25 + iVar17 + 1;
      pcVar25 = pcVar25 + iVar17 + 1;
    } while (*pcVar4 != '\0');
    iVar17 = FUN_41011cac("/etc/suid-debug",0);
    if (iVar17 != 0) {
      _rtld_global_ro = 0;
    }
    if (local_154 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_41012038(5);
    }
  }
  if ((code *)*local_164 == entry) {
    _rtld_global._1308_4_ = *_dl_argv;
    if (1 < (int)DAT_410288a0) {
      local_170 = (uint *)&_dl_argv;
      local_168 = param_1;
      do {
        piVar15 = _dl_argv;
        uVar14 = DAT_410288a0;
        puVar20 = (uint *)_dl_argv[1];
        iVar17 = FUN_41012330(puVar20,"--list");
        if (iVar17 == 0) {
          _dl_argv = piVar15 + 1;
          DAT_410288a0 = uVar14 - 1;
          DAT_4102892c = 0xffffffff;
          DAT_41029950 = DAT_41029950 + 1;
          local_154 = (char *)0x1;
        }
        else {
          iVar17 = FUN_41012330(puVar20,"--verify");
          if (iVar17 == 0) {
            DAT_410288a0 = uVar14 - 1;
            _dl_argv = piVar15 + 1;
            DAT_41029950 = DAT_41029950 + 1;
            local_154 = (char *)0x2;
          }
          else {
            iVar17 = FUN_41012330(puVar20,"--inhibit-cache");
            if (iVar17 == 0) {
              _dl_argv = piVar15 + 1;
              DAT_410288a0 = uVar14 - 1;
              DAT_41029950 = DAT_41029950 + 1;
              _DAT_41028914 = 1;
            }
            else {
              bVar34 = uVar14 != 2;
              iVar17 = FUN_41012330(puVar20,"--library-path");
              if (iVar17 == 0 && bVar34) {
                DAT_410288a0 = uVar14 - 2;
                _dl_argv = piVar15 + 2;
                DAT_410288b0 = (char *)*_dl_argv;
                DAT_41029950 = DAT_41029950 + 2;
              }
              else {
                iVar17 = FUN_41012330(puVar20,"--inhibit-rpath");
                if (iVar17 == 0 && bVar34) {
                  DAT_410288a0 = uVar14 - 2;
                  _dl_argv = piVar15 + 2;
                  _DAT_41028a5c = *_dl_argv;
                  DAT_41029950 = DAT_41029950 + 2;
                }
                else {
                  iVar17 = FUN_41012330(puVar20,"--audit");
                  puVar32 = local_170;
                  if (iVar17 != 0 || !bVar34) {
                    iVar17 = FUN_41012330(puVar20,"--preload");
                    ppuVar2 = local_158;
                    if (iVar17 == 0) {
                      if (uVar14 != 2) {
                        DAT_410288a0 = uVar14 - 2;
                        _dl_argv = piVar15 + 2;
                        DAT_410288b4 = *_dl_argv;
                        DAT_41029950 = DAT_41029950 + 2;
                        goto joined_r0x41001a0a;
                      }
                      DAT_410288a0 = 1;
                    }
                    else {
                      DAT_410288a0 = uVar14 - 1;
                    }
                    _dl_argv = piVar15 + 1;
                    DAT_41029950 = DAT_41029950 + 1;
                    piVar15 = local_168;
                    goto joined_r0x410035f4;
                  }
                  local_130 = (uint *)piVar15[2];
                  while (iVar17 = FUN_41010c80(&local_130,&DAT_410150d8), iVar17 != 0) {
                    iVar22 = FUN_41000e74();
                    if (iVar22 != 0) {
                      piVar15 = malloc(8);
                      uVar14 = puVar32[4];
                      *piVar15 = iVar17;
                      if (uVar14 == 0) {
                        piVar15[1] = (int)piVar15;
                        puVar32[4] = (uint)piVar15;
                      }
                      else {
                        iVar17 = *(int *)(uVar14 + 4);
                        puVar32[4] = (uint)piVar15;
                        piVar15[1] = iVar17;
                        *(int **)(uVar14 + 4) = piVar15;
                      }
                    }
                  }
                  DAT_41029950 = DAT_41029950 + 2;
                  DAT_410288a0 = DAT_410288a0 - 2;
                  _dl_argv = _dl_argv + 2;
                }
              }
            }
          }
        }
joined_r0x41001a0a:
      } while (1 < (int)DAT_410288a0);
    }
    FUN_4100bef4(2,
                 "Usage: ld.so [OPTION]... EXECUTABLE-FILE [ARGS-FOR-PROGRAM...]\nYou have invoked `ld.so\', the helper program for shared library executables.\nThis program usually lives in the file `/lib/ld.so\', and special directives\nin executable files using ELF shared libraries tell the system\'s program\nloader to load the helper program from this file.  This helper program loads\nthe shared libraries needed by the program executable, prepares the program\nto run, and runs it.  You may invoke this helper program directly from the\ncommand line to load and run an ELF executable file; this is like executing\nthat file itself, but always uses this helper program from the file you\nspecified, instead of the helper program file specified in the executable\nfile you run.  This is mostly of use for maintainers to test new versions\nof this helper program; chances are you did not intend to run this program.\n\n  --list                list all dependencies and how they are resolved\n  --verify              verify that given object really is a dynamically linked\n\t\t\tobject we can handle\n  --inhibit-cache       Do not use /etc/ld.so.cache\n  --library-path PATH   use given PATH instead of content of the environment\n\t\t\tvariable LD_LIBRARY_PATH\n  --inhibit-rpath LIST  ignore RUNPATH and RPATH information in object names\n\t\t\tin LIST\n  --audit LIST          use objects named in LIST as auditors\n  --preload LIST        preload objects named in LIST\n"
                );
                    /* WARNING: Subroutine does not return */
    FUN_41012038(0x7f);
  }
  local_1a8[1] = (uint **)0x0;
  local_1a8[0] = (uint **)0x20000000;
  puVar20 = (uint *)FUN_41008290(&DAT_4101654c,&DAT_4101654c,0,0);
  if (puVar20 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("main_map != NULL","rtld.c",0x530,"dl_main");
  }
  uVar14 = *local_164;
  puVar20[0x55] = (uint)param_1;
  *(short *)(puVar20 + 0x57) = (short)local_15c;
  puVar20[0x56] = uVar14;
  FUN_41008224(puVar20,0);
  if ((uint *)_rtld_global._0_4_ != puVar20) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("main_map == GL(dl_ns)[LM_ID_BASE]._ns_loaded","rtld.c",0x538,"dl_main");
  }
  local_164 = (uint *)0x0;
LAB_41001d76:
  puVar20[0x6d] = 0;
  puVar20[0x6e] = 0;
  puVar20[0x65] = puVar20[0x65] + 1;
  puVar20[0x6c] = 0xffffffff;
  if (param_1 < param_1 + (int)local_15c * 8) {
    bVar34 = false;
    local_16c = (uint *)((int)param_1 +
                        ((int)(param_1 + (int)local_15c * 8) + ~(uint)param_1 & 0xffffffe0) + 0x40);
    local_174 = (uint *)_rtld_global;
    local_17c = (code *)_rtld_global;
    local_168 = (int *)-_DAT_41028910;
    local_180 = (uint *)&DAT_410298ac;
    local_184 = (code *)&DAT_410298b8;
    piVar15 = param_1 + 8;
    puVar32 = (uint *)0x0;
    local_178 = &_dl_argv;
    local_170 = (uint *)_rtld_global;
    local_15c = (undefined **)0x0;
    do {
      while (uVar14 = piVar15[-8], uVar14 < 8) {
        if (uVar14 == 0) {
switchD_41001e18_caseD_4:
        }
        else {
          switch(uVar14) {
          case 1:
            uVar14 = piVar15[-6];
            uVar5 = (uVar14 & (uint)local_168) + *puVar20;
            if (uVar5 < puVar20[0x6c]) {
              puVar20[0x6c] = uVar5;
            }
            puVar11 = (uint *)(*puVar20 + piVar15[-3] + uVar14);
            if (local_15c < puVar11) {
              puVar20[0x6d] = (uint)puVar11;
            }
            if (local_15c < puVar11) {
              local_15c = (undefined **)puVar11;
            }
            if (-1 < piVar15[-2] << 0x1f) goto switchD_41001e18_caseD_4;
            if (puVar32 < puVar11) {
              puVar20[0x6e] = (uint)puVar11;
              puVar32 = puVar11;
            }
            break;
          case 2:
            puVar20[2] = piVar15[-6] + *puVar20;
            break;
          case 3:
            _rtld_global._1332_4_ = &DAT_410298ac;
            DAT_410298ac = (char *)(piVar15[-6] + *puVar20);
            if ((_rtld_global._1312_4_ == 0) &&
               (cVar21 = *(char *)(piVar15[-6] + *puVar20), cVar21 != '\0')) {
              pcVar25 = (char *)0x0;
              pcVar4 = DAT_410298ac;
              do {
                pcVar4 = pcVar4 + 1;
                if (cVar21 == '/') {
                  pcVar25 = pcVar4;
                }
                cVar21 = *pcVar4;
              } while (cVar21 != '\0');
              if (pcVar25 != (char *)0x0) {
                bVar34 = true;
                DAT_410298b0 = &DAT_410298b8;
                DAT_410298b8 = pcVar25;
                goto switchD_41001e18_caseD_4;
              }
            }
            bVar34 = true;
            break;
          default:
            goto switchD_41001e18_caseD_4;
          case 6:
            *puVar20 = (int)param_1 - piVar15[-6];
            break;
          case 7:
            if (piVar15[-3] == 0) goto switchD_41001e18_caseD_4;
            puVar20[0x8e] = piVar15[-3];
            uVar26 = piVar15[-1];
            puVar20[0x8f] = uVar26;
            uVar5 = piVar15[-6];
            uVar14 = 0;
            if (uVar26 != 0) {
              uVar14 = uVar26 - 1 & uVar5;
            }
            puVar20[0x90] = uVar14;
            uVar14 = piVar15[-4];
            puVar20[0x8c] = uVar5;
            puVar20[0x92] = 1;
            puVar20[0x8d] = uVar14;
            _rtld_global._2060_4_ = 1;
          }
        }
        piVar15 = piVar15 + 8;
        if (local_16c == (uint *)piVar15) goto LAB_41001e4c;
      }
      if (uVar14 != 0x6474e551) {
        if (uVar14 == 0x6474e552) {
          puVar20[0x94] = piVar15[-6];
          puVar20[0x95] = piVar15[-3];
        }
        goto switchD_41001e18_caseD_4;
      }
      _rtld_global._2052_4_ = piVar15[-2];
      piVar15 = piVar15 + 8;
    } while (local_16c != (uint *)piVar15);
LAB_41001e4c:
    if (puVar20[0x8c] != 0) {
      puVar20[0x8c] = *puVar20 + puVar20[0x8c];
    }
    if (local_15c == (undefined **)0x0) {
      puVar20[0x6d] = 0xffffffff;
    }
    if (puVar32 == (uint *)0x0) goto LAB_41002696;
  }
  else {
    if (puVar20[0x8c] == 0) {
      puVar20[0x6d] = 0xffffffff;
      bVar34 = false;
    }
    else {
      bVar34 = false;
      puVar20[0x6d] = 0xffffffff;
      puVar20[0x8c] = *puVar20 + puVar20[0x8c];
    }
LAB_41002696:
    puVar20[0x6e] = 0xffffffff;
  }
  if (_rtld_global._1332_4_ == 0) {
    if (_rtld_global._1308_4_ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("GL(dl_rtld_map).l_libname","rtld.c",0x5d2,"dl_main");
    }
    DAT_410298ac = (char *)_rtld_global._1308_4_;
    _rtld_global._1332_4_ = &DAT_410298ac;
  }
  uVar31 = _rtld_global._1332_4_;
  if (_rtld_global._1392_4_ != 0) {
    iVar22 = *(int *)(_rtld_global._1356_4_ + 4) + *(int *)(_rtld_global._1392_4_ + 4);
    iVar17 = FUN_41012330(*(undefined4 *)_rtld_global._1332_4_,iVar22);
    if (iVar17 != 0) {
      DAT_410298c8 = 0;
      DAT_410298cc = 1;
      DAT_410298c4 = iVar22;
      if (*(int *)(uVar31 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("GL(dl_rtld_map).l_libname->next == NULL","rtld.c",0x5e1,"dl_main");
      }
      *(int **)(uVar31 + 4) = &DAT_410298c4;
    }
  }
  if (-1 < (int)((uint)_rtld_global[0x6b0] << 0x1d)) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("GL(dl_rtld_map).l_relocated","rtld.c",0x5e6,"dl_main");
  }
  if (local_164 == (uint *)0x0) {
    puVar32 = (uint *)puVar20[2];
    if (puVar32 != (uint *)0x0) {
      uVar14 = *puVar32;
      while (uVar14 != 0) {
        if (uVar14 < 0x23) {
LAB_41001f54:
          puVar20[uVar14 + 8] = (uint)puVar32;
        }
        else if (0x6fffffff - uVar14 < 0x10) {
          puVar20[0x7000002a - uVar14] = (uint)puVar32;
        }
        else {
          uVar5 = (int)(uVar14 << 1) >> 1;
          if (uVar5 < 0xfffffffd) {
            if (0x6ffffdff - uVar14 < 0xc) {
              puVar20[0x6ffffe3d - uVar14] = (uint)puVar32;
            }
            else if (0x6ffffeff - uVar14 < 0xb) {
              uVar14 = 0x6fffff41 - uVar14;
              goto LAB_41001f54;
            }
          }
          else {
            puVar20[0x3a - uVar5] = (uint)puVar32;
          }
        }
        puVar32 = puVar32 + 2;
        uVar14 = *puVar32;
      }
      uVar14 = *puVar20;
      if (uVar14 != 0) {
        uVar5 = puVar20[0xc];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 4) = *(int *)(uVar5 + 4) + uVar14;
        }
        uVar5 = puVar20[0xb];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 4) = *(int *)(uVar5 + 4) + uVar14;
        }
        uVar5 = puVar20[0xd];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 4) = *(int *)(uVar5 + 4) + uVar14;
        }
        uVar5 = puVar20[0xe];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 4) = *(int *)(uVar5 + 4) + uVar14;
        }
        uVar5 = puVar20[0xf];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 4) = *(int *)(uVar5 + 4) + uVar14;
        }
        uVar5 = puVar20[0x19];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 4) = *(int *)(uVar5 + 4) + uVar14;
        }
        uVar5 = puVar20[0x1f];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 4) = *(int *)(uVar5 + 4) + uVar14;
        }
        uVar5 = puVar20[0x3a];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 4) = *(int *)(uVar5 + 4) + uVar14;
        }
        uVar5 = puVar20[0x54];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 4) = uVar14 + *(int *)(uVar5 + 4);
        }
      }
      if ((puVar20[0x1c] != 0) &&
         (iVar17 = *(int *)(puVar20[0x1c] + 4), iVar17 != 7 && iVar17 != 0x11)) goto LAB_41003882;
      if ((puVar20[0xf] != 0) && (*(int *)(puVar20[0x11] + 4) != 0xc)) goto LAB_41003852;
      if ((puVar20[0x19] != 0) && (*(int *)(puVar20[0x1b] + 4) != 8)) goto LAB_4100386a;
      uVar14 = puVar20[0x26];
      if (uVar14 != 0) {
        uVar5 = *(uint *)(uVar14 + 4);
        if ((int)(uVar5 << 0x1e) < 0) {
          puVar20[0x18] = uVar14;
        }
        puVar20[0x84] = uVar5;
        if ((int)(uVar5 << 0x1d) < 0) {
          puVar20[0x1e] = uVar14;
        }
        if ((int)(uVar5 << 0x1c) < 0) {
          puVar20[0x20] = uVar14;
        }
      }
      uVar14 = _rtld_global_ro;
      if (puVar20[0x2f] != 0) {
        uVar5 = *(uint *)(puVar20[0x2f] + 4);
        puVar20[0x83] = uVar5;
        if (((int)(uVar14 << 0x19) < 0) && ((uVar5 & 0xf7fff716) != 0)) {
          FUN_4100bea0("\nWARNING: Unsupported flag value(s) of 0x%x in DT_FLAGS_1.\n");
          uVar5 = puVar20[0x83];
        }
        if ((int)(uVar5 << 0x1f) < 0) {
          puVar20[0x20] = puVar20[0x2f];
        }
      }
      if (puVar20[0x25] != 0) {
        puVar20[0x17] = 0;
      }
    }
    FUN_410081ac(puVar20);
  }
  if (local_154 == (char *)0x2) {
    if (puVar20[2] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_41012038(1);
    }
    if (bVar34) {
      uVar31 = 0;
    }
    else {
      uVar31 = 2;
    }
                    /* WARNING: Subroutine does not return */
    FUN_41012038(uVar31);
  }
  if (_DAT_41028a7c == 0) {
LAB_410026ec:
    local_16c = (uint *)(_rtld_global + 0x524);
  }
  else {
    local_1a8[0] = (uint **)0x0;
    local_1a8[1] = (uint **)0x0;
    puVar32 = (uint *)FUN_41008290(&DAT_4101654c,&DAT_4101654c,1,0);
    uVar14 = _DAT_41028a7c;
    if (puVar32 == (uint *)0x0) goto LAB_410026ec;
    uVar5 = 0;
    uVar26 = (uint)*(ushort *)(_DAT_41028a7c + 0x2c);
    iVar17 = *(int *)(_DAT_41028a7c + 0x1c);
    *(ushort *)(puVar32 + 0x57) = *(ushort *)(_DAT_41028a7c + 0x2c);
    piVar15 = (int *)(iVar17 + uVar14);
    puVar32[0x55] = (uint)piVar15;
    if (uVar26 != 0) {
      do {
        while (iVar17 = *piVar15, iVar17 == 2) {
          puVar11 = (uint *)(piVar15 + 5);
          uVar5 = uVar5 + 1;
          uVar6 = piVar15[2];
          piVar15 = piVar15 + 8;
          *(short *)((int)puVar32 + 0x15e) = (short)(*puVar11 >> 3);
          puVar32[2] = uVar6;
          if (uVar26 == uVar5) goto LAB_410020e8;
        }
        if (iVar17 == 1) {
          if (*puVar32 == 0) {
            uVar6 = piVar15[2];
            *puVar32 = uVar6;
          }
          else {
            uVar6 = piVar15[2];
          }
          uVar6 = piVar15[5] + uVar6;
          if (puVar32[0x6d] <= uVar6) {
            puVar32[0x6d] = uVar6;
          }
          if ((piVar15[6] << 0x1f < 0) && (puVar32[0x6e] <= uVar6)) {
            puVar32[0x6e] = uVar6;
          }
        }
        else if (iVar17 == 7) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("ph->p_type != PT_TLS","setup-vdso.h",0x3d,"setup_vdso");
        }
        uVar5 = uVar5 + 1;
        piVar15 = piVar15 + 8;
      } while (uVar26 != uVar5);
    }
LAB_410020e8:
    uVar26 = puVar32[2];
    uVar5 = uVar14 - *puVar32;
    puVar11 = (uint *)(uVar26 + uVar5);
    puVar32[0x6c] = uVar14;
    *puVar32 = uVar5;
    puVar32[2] = (uint)puVar11;
    puVar32[0x6d] = puVar32[0x6d] + uVar5;
    puVar32[0x6e] = puVar32[0x6e] + uVar5;
    if (puVar11 != (uint *)0x0) {
      uVar14 = *(uint *)(uVar26 + uVar5);
      while (uVar14 != 0) {
        if (uVar14 < 0x23) {
LAB_4100218c:
          puVar32[uVar14 + 8] = (uint)puVar11;
        }
        else if (0x6fffffff - uVar14 < 0x10) {
          puVar32[0x7000002a - uVar14] = (uint)puVar11;
        }
        else {
          uVar26 = (int)(uVar14 << 1) >> 1;
          if (uVar26 < 0xfffffffd) {
            if (0x6ffffdff - uVar14 < 0xc) {
              puVar32[0x6ffffe3d - uVar14] = (uint)puVar11;
            }
            else if (0x6ffffeff - uVar14 < 0xb) {
              uVar14 = 0x6fffff41 - uVar14;
              goto LAB_4100218c;
            }
          }
          else {
            puVar32[0x3a - uVar26] = (uint)puVar11;
          }
        }
        puVar11 = puVar11 + 2;
        uVar14 = *puVar11;
      }
      if (uVar5 != 0) {
        puVar12 = (undefined4 *)puVar32[0xc];
        if (puVar12 != (undefined4 *)0x0) {
          DAT_410288b8 = *puVar12;
          DAT_410288bc = puVar12[1] + uVar5;
          puVar32[0xc] = (uint)&DAT_410288b8;
        }
        uVar26 = (uint)(puVar12 != (undefined4 *)0x0);
        puVar12 = (undefined4 *)puVar32[0xb];
        uVar14 = uVar26;
        if (puVar12 != (undefined4 *)0x0) {
          iVar17 = puVar12[1];
          (&DAT_410288b8)[uVar26 * 2] = *puVar12;
          uVar14 = uVar26 + 1;
          (&DAT_410288bc)[uVar26 * 2] = iVar17 + uVar5;
          puVar32[0xb] = (uint)(&DAT_410288b8 + uVar26 * 2);
        }
        puVar12 = (undefined4 *)puVar32[0xd];
        uVar26 = uVar14;
        if (puVar12 != (undefined4 *)0x0) {
          iVar17 = puVar12[1];
          (&DAT_410288b8)[uVar14 * 2] = *puVar12;
          uVar26 = uVar14 + 1;
          (&DAT_410288bc)[uVar14 * 2] = iVar17 + uVar5;
          puVar32[0xd] = (uint)(&DAT_410288b8 + uVar14 * 2);
        }
        puVar12 = (undefined4 *)puVar32[0xe];
        uVar14 = uVar26;
        if (puVar12 != (undefined4 *)0x0) {
          iVar17 = puVar12[1];
          (&DAT_410288b8)[uVar26 * 2] = *puVar12;
          uVar14 = uVar26 + 1;
          (&DAT_410288bc)[uVar26 * 2] = iVar17 + uVar5;
          puVar32[0xe] = (uint)(&DAT_410288b8 + uVar26 * 2);
        }
        puVar12 = (undefined4 *)puVar32[0xf];
        uVar26 = uVar14;
        if (puVar12 != (undefined4 *)0x0) {
          iVar17 = puVar12[1];
          (&DAT_410288b8)[uVar14 * 2] = *puVar12;
          uVar26 = uVar14 + 1;
          (&DAT_410288bc)[uVar14 * 2] = iVar17 + uVar5;
          puVar32[0xf] = (uint)(&DAT_410288b8 + uVar14 * 2);
        }
        puVar12 = (undefined4 *)puVar32[0x19];
        uVar14 = uVar26;
        if (puVar12 != (undefined4 *)0x0) {
          iVar17 = puVar12[1];
          (&DAT_410288b8)[uVar26 * 2] = *puVar12;
          uVar14 = uVar26 + 1;
          (&DAT_410288bc)[uVar26 * 2] = iVar17 + uVar5;
          puVar32[0x19] = (uint)(&DAT_410288b8 + uVar26 * 2);
        }
        puVar12 = (undefined4 *)puVar32[0x1f];
        uVar26 = uVar14;
        if (puVar12 != (undefined4 *)0x0) {
          iVar17 = puVar12[1];
          (&DAT_410288b8)[uVar14 * 2] = *puVar12;
          uVar26 = uVar14 + 1;
          (&DAT_410288bc)[uVar14 * 2] = iVar17 + uVar5;
          puVar32[0x1f] = (uint)(&DAT_410288b8 + uVar14 * 2);
        }
        puVar12 = (undefined4 *)puVar32[0x3a];
        uVar14 = uVar26;
        if (puVar12 != (undefined4 *)0x0) {
          iVar17 = puVar12[1];
          (&DAT_410288b8)[uVar26 * 2] = *puVar12;
          uVar14 = uVar26 + 1;
          (&DAT_410288bc)[uVar26 * 2] = iVar17 + uVar5;
          puVar32[0x3a] = (uint)(&DAT_410288b8 + uVar26 * 2);
        }
        puVar12 = (undefined4 *)puVar32[0x54];
        if (puVar12 != (undefined4 *)0x0) {
          iVar17 = puVar12[1];
          (&DAT_410288b8)[uVar14 * 2] = *puVar12;
          (&DAT_410288bc)[uVar14 * 2] = uVar5 + iVar17;
          puVar32[0x54] = (uint)(&DAT_410288b8 + uVar14 * 2);
          if (uVar14 == 8) {
                    /* WARNING: Subroutine does not return */
            FUN_41010b3c("cnt <= DL_RO_DYN_TEMP_CNT","get-dynamic-info.h",0x73,
                         "elf_get_dynamic_info");
          }
        }
      }
      if ((puVar32[0x1c] != 0) &&
         (iVar17 = *(int *)(puVar32[0x1c] + 4), iVar17 != 7 && iVar17 != 0x11)) {
LAB_41003882:
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("info[DT_PLTREL]->d_un.d_val == DT_REL || info[DT_PLTREL]->d_un.d_val == DT_RELA"
                     ,"get-dynamic-info.h",0x7d,"elf_get_dynamic_info");
      }
      if ((puVar32[0xf] != 0) && (*(int *)(puVar32[0x11] + 4) != 0xc)) {
LAB_41003852:
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("info[DT_RELAENT]->d_un.d_val == sizeof (ElfW(Rela))","get-dynamic-info.h",0x83
                     ,"elf_get_dynamic_info");
      }
      if ((puVar32[0x19] != 0) && (*(int *)(puVar32[0x1b] + 4) != 8)) {
LAB_4100386a:
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("info[DT_RELENT]->d_un.d_val == sizeof (ElfW(Rel))","get-dynamic-info.h",0x87,
                     "elf_get_dynamic_info");
      }
      uVar14 = puVar32[0x26];
      if (uVar14 != 0) {
        uVar5 = *(uint *)(uVar14 + 4);
        if ((int)(uVar5 << 0x1e) < 0) {
          puVar32[0x18] = uVar14;
        }
        puVar32[0x84] = uVar5;
        if ((int)(uVar5 << 0x1d) < 0) {
          puVar32[0x1e] = uVar14;
        }
        if ((int)(uVar5 << 0x1c) < 0) {
          puVar32[0x20] = uVar14;
        }
      }
      uVar14 = _rtld_global_ro;
      if (puVar32[0x2f] != 0) {
        uVar5 = *(uint *)(puVar32[0x2f] + 4);
        puVar32[0x83] = uVar5;
        if (((int)(uVar14 << 0x19) < 0) && ((uVar5 & 0xf7fff716) != 0)) {
          FUN_4100bea0("\nWARNING: Unsupported flag value(s) of 0x%x in DT_FLAGS_1.\n");
          uVar5 = puVar32[0x83];
        }
        if ((int)(uVar5 << 0x1f) < 0) {
          puVar32[0x20] = puVar32[0x2f];
        }
      }
      if (puVar32[0x25] != 0) {
        puVar32[0x17] = 0;
      }
    }
    FUN_410081ac(puVar32);
    puVar12 = (undefined4 *)puVar32[0x75];
    uVar14 = puVar32[0x16];
    puVar32[0x81] = 1;
    *(byte *)(puVar32 + 0x66) = (byte)puVar32[0x66] | 4;
    puVar12[1] = 1;
    *puVar12 = puVar32 + 5;
    if (uVar14 != 0) {
      iVar22 = *(int *)(puVar32[0xd] + 4) + *(int *)(uVar14 + 4);
      iVar17 = FUN_41012980(iVar22);
      pvVar7 = malloc(iVar17 + 1U);
      if (pvVar7 == (void *)0x0) {
        FUN_4100bef4(2,"out of memory\n");
                    /* WARNING: Subroutine does not return */
        FUN_41012038(0x7f);
      }
      uVar14 = FUN_41013380(pvVar7,iVar22,iVar17 + 1U);
      puVar32[1] = uVar14;
      *(uint *)puVar32[7] = uVar14;
    }
    FUN_41008224(puVar32,0);
    if (puVar32[3] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("l->l_next == NULL","setup-vdso.h",0x68,"setup_vdso");
    }
    if (puVar20 != (uint *)puVar32[4]) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("l->l_prev == main_map","setup-vdso.h",0x69,"setup_vdso");
    }
    local_16c = puVar32 + 3;
    _rtld_global._1316_4_ = puVar32;
    puVar32[4] = 0x41029578;
    DAT_41028a80 = puVar32;
  }
  uVar14 = FUN_41010778();
  if ((int)uVar14 < 0) {
    FUN_4100bef4(2,"FATAL: cannot determine kernel version\n");
                    /* WARNING: Subroutine does not return */
    FUN_41012038(0x7f);
  }
  if ((_DAT_41028904 == 0) || (uVar14 < _DAT_41028904)) {
    _DAT_41028904 = uVar14;
  }
  if ((int)uVar14 < 0x30200) {
    FUN_4100bef4(2,"FATAL: kernel too old\n");
                    /* WARNING: Subroutine does not return */
    FUN_41012038(0x7f);
  }
  FUN_410060c8(DAT_410288b0);
  local_168 = (int *)FUN_4100bb1c(_rtld_global._1304_4_,0);
  uVar31 = _rtld_global._1308_4_;
  *(undefined4 *)((int)local_168 + 0xc) = 0;
  iVar17 = _DAT_41028a64;
  if (uVar31 == 0) {
    _rtld_global._1308_4_ = *(undefined4 *)_rtld_global._1332_4_;
  }
  _rtld_global[0x6b0] = _rtld_global[0x6b0] & 0xfc | 1;
  _rtld_global._4_4_ = _rtld_global._4_4_ + 1;
  bVar34 = 0xfffffffe < (uint)_rtld_global._1272_4_;
  _rtld_global._1272_4_ = _rtld_global._1272_4_ + 1;
  _rtld_global._1276_4_ = _rtld_global._1276_4_ + (uint)bVar34;
  puVar20[3] = 0x41029578;
  if (iVar17 == -2) {
    _DAT_41028a64 = -(uint)(*puVar20 == 0);
  }
  iVar17 = 5;
  _rtld_global._1652_2_ = 6;
  _rtld_global._1644_4_ = Elf32_Phdr_ARRAY_41000034;
  pEVar3 = Elf32_Phdr_ARRAY_41000034 + 5;
  do {
    pEVar18 = pEVar3;
    if (iVar17 == -1) goto LAB_4100287c;
    iVar17 = iVar17 + -1;
    pEVar3 = pEVar18 + -1;
  } while (pEVar18->p_type != PT_GNU_RELRO);
  _rtld_global._1896_4_ = pEVar18->p_vaddr;
  _rtld_global._1900_4_ = pEVar18->p_memsz;
LAB_4100287c:
  _rtld_global._1320_4_ = puVar20;
  if (_rtld_global._1872_4_ != 0) {
    _rtld_global._1888_4_ = FUN_4100d004();
  }
  if (DAT_410298a8 != 0) {
    piVar15 = (int *)local_160[0x15];
LAB_41003118:
    local_164 = (uint *)FUN_41000ea8();
    local_130 = (uint *)*piVar15;
    *(uint *)local_160[0xe] = *DAT_41028f3c & 0xffffff00;
    __pointer_chk_guard = DAT_41028f3c[1];
    local_190 = _rtld_global;
    local_194 = 0x410297d8;
    DAT_41028f3c = (uint *)0x0;
    local_188 = &DAT_410150d8;
    local_12c = (undefined4 *)0x0;
    local_18c = &_dl_argv;
    local_174 = (uint *)0x0;
    local_170 = puVar20;
LAB_41003168:
    if (local_130 == (uint *)0x0) {
LAB_410031c2:
      puVar20 = local_170;
      if (local_12c == (undefined4 *)0x0) {
        if (DAT_410298a8 == 0) goto LAB_4100357c;
        local_12c = *(undefined4 **)(DAT_410298a8 + 4);
        local_15c = (undefined **)*local_12c;
      }
      else {
        if (local_12c == (undefined4 *)local_18c[4]) goto LAB_4100357c;
        local_12c = (undefined4 *)local_12c[1];
        local_15c = (undefined **)*local_12c;
      }
      if (local_15c == (undefined **)0x0) goto LAB_4100357c;
    }
    else {
      do {
        puVar20 = local_130;
        if ((char)*local_130 == '\0') goto LAB_410031c2;
        iVar17 = FUN_4101283c(local_130,local_188);
        if (iVar17 - 1U < 0xfe) {
          FUN_41013380(local_128,puVar20,iVar17);
          *(undefined1 *)((int)local_128 + iVar17) = 0;
        }
        else {
          local_128[0] = local_128[0] & 0xffffff00;
        }
        local_130 = (uint *)((int)puVar20 + iVar17);
        if (*(char *)((int)puVar20 + iVar17) == ':') {
          local_130 = (uint *)((int)local_130 + 1);
        }
        iVar17 = FUN_41000e74(local_128);
      } while (iVar17 == 0);
      local_15c = (undefined **)local_128;
    }
    uVar31 = _rtld_global._2060_4_;
    local_1a8[0] = &local_144;
    local_178 = &uStack_14c;
    local_140 = (uint *)0x0;
    local_148 = (void *)0x0;
    local_144 = (uint *)local_15c;
    _dl_catch_error(local_178,&local_148,&local_14d,&LAB_41000b18_1);
    pvVar7 = local_148;
    cVar21 = local_14d;
    if (local_148 == (void *)0x0) {
      local_180 = local_140;
      local_17c = FUN_41000b68 + 1;
      local_184 = FUN_41000b68 + 1;
      *local_158 = (uint *)"la_version";
      local_158[1] = local_140;
      local_1a8[0] = local_158;
      _dl_catch_error(local_178,&local_148,&local_14d,0x41000b69);
      if (local_148 == (void *)0x0) {
        if ((code *)local_158[2] == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("laversion != NULL","rtld.c",0x3b7,"load_audit_module");
        }
        uVar14 = (*(code *)local_158[2])(1);
        if (uVar14 == 0) {
          if ((int)(_rtld_global_ro << 0x19) < 0) {
            FUN_4100bea0("file=%s [%lu]; audit interface function la_version returned zero; ignored.\n"
                         ,local_140[1],local_140[6]);
          }
LAB_4100353a:
          FUN_41001040(local_140,uVar31);
        }
        else {
          if (1 < uVar14) {
            FUN_4100bea0("ERROR: audit interface \'%s\' requires version %d (maximum supported version %d); ignored.\n"
                         ,local_15c,uVar14,1);
            goto LAB_4100353a;
          }
          puVar20 = malloc(0x24);
          if (puVar20 == (uint *)0x0) {
            FUN_4100bef4(2,"Out of memory while loading audit modules\n");
                    /* WARNING: Subroutine does not return */
            FUN_41012038(0x7f);
          }
          local_17c = local_184;
          pcVar25 = "la_activity";
          iVar17 = 0;
          local_15c = (undefined **)puVar20;
          do {
            *local_158 = (uint *)pcVar25;
            local_1a8[0] = local_158;
            _dl_catch_error(local_178,&local_148,&local_14d,local_17c);
            if ((local_148 == (void *)0x0) && (local_158[2] != (uint *)0x0)) {
              *local_15c = (undefined *)local_158[2];
              *(undefined1 **)(local_194 + iVar17 * 8) = local_190 + 0x518;
            }
            else {
              *local_15c = (undefined *)0x0;
            }
            iVar22 = FUN_41013260(pcVar25,0);
            iVar17 = iVar17 + 1;
            local_15c = local_15c + 1;
            pcVar25 = (char *)(iVar22 + 1);
          } while (*(char *)(iVar22 + 1) != '\0');
          if (iVar17 != 8) {
                    /* WARNING: Subroutine does not return */
            FUN_41010b3c("cnt == naudit_ifaces","rtld.c",0x401,"load_audit_module");
          }
          puVar20[8] = 0;
          if (local_174 == (uint *)0x0) {
            DAT_41028aac = puVar20;
          }
          else {
            local_174[8] = (uint)puVar20;
          }
          DAT_41028ab0 = DAT_41028ab0 + 1;
          *(byte *)((int)local_140 + 0x199) = *(byte *)((int)local_140 + 0x199) | 8;
          local_174 = puVar20;
        }
      }
      else {
        FUN_41001040(local_140,uVar31);
        pvVar7 = local_148;
        cVar21 = local_14d;
        FUN_4100bef4(2,
                     "ERROR: ld.so: object \'%s\' cannot be loaded as audit interface: %s; ignored.\n"
                     ,local_15c,local_148);
        if (cVar21 != '\0') {
          free(pvVar7);
        }
      }
    }
    else {
      FUN_4100bef4(2,
                   "ERROR: ld.so: object \'%s\' cannot be loaded as audit interface: %s; ignored.\n"
                   ,local_15c,local_148);
      if (cVar21 != '\0') {
        free(pvVar7);
      }
    }
    goto LAB_41003168;
  }
  piVar15 = (int *)local_160[0x15];
  local_164 = (uint *)*piVar15;
  if (local_164 != (uint *)0x0) goto LAB_41003118;
  local_15c = (undefined **)0x1;
  local_164 = (uint *)0x0;
LAB_410028b0:
  local_170 = (uint *)FUN_4100d0b4();
  if (puVar20[0x1d] != 0) {
    *(int **)(puVar20[0x1d] + 4) = local_168;
  }
  if (_rtld_global._1420_4_ != 0) {
    *(int **)(_rtld_global._1420_4_ + 4) = local_168;
  }
  *(undefined4 *)((int)local_168 + 0xc) = 1;
  _dl_debug_state();
  if (DAT_41028ab0 != 0) {
    puVar11 = puVar20 + 0x98;
    uVar14 = 0;
    puVar32 = DAT_41028aac;
    do {
      if ((code *)*puVar32 != (code *)0x0) {
        (*(code *)*puVar32)(puVar11,1);
      }
      uVar14 = uVar14 + 1;
      puVar32 = (uint *)puVar32[8];
      puVar11 = puVar11 + 2;
    } while (uVar14 < DAT_41028ab0);
  }
  if (*local_16c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("*first_preload == NULL","rtld.c",0x68a,"dl_main");
  }
  iVar17 = 0;
  if (DAT_410288ac != (char *)0x0) {
    iVar17 = FUN_41001774(DAT_410288ac,puVar20,"LD_PRELOAD");
  }
  if (DAT_410288b4 != 0) {
    iVar22 = FUN_41001774(DAT_410288b4,puVar20,"--preload");
    iVar17 = iVar17 + iVar22;
  }
  iVar22 = FUN_41011cac("/etc/ld.so.preload",4);
  pppuVar33 = local_1a8;
  if (iVar22 == 0) {
    puVar32 = (uint *)FUN_4100be48("/etc/ld.so.preload",local_158,3);
    pppuVar33 = local_1a8;
    if (puVar32 != (uint *)0xffffffff) {
      puVar11 = *local_158;
      local_130 = puVar32;
      if (*local_158 == (uint *)0x0) {
        uVar14 = (uint)*(byte *)((int)puVar32 + -1);
        pcVar25 = (char *)((int)puVar32 + -1);
        if ((!(uVar14 == 0x20 || uVar14 == 0x3a)) && (1 < uVar14 - 9)) {
          puVar11 = puVar32;
          goto LAB_41004042;
        }
LAB_41003fa2:
        puVar11 = (uint *)0x0;
        *pcVar25 = '\0';
        pppuVar33 = local_1a8;
        if (puVar32 != (uint *)0x0) {
LAB_41003fac:
          local_130 = puVar32;
          while (pcVar25 = (char *)FUN_41010c80(&local_130,&DAT_41015a98), pcVar25 != (char *)0x0) {
            if (*pcVar25 != '\0') {
              iVar22 = FUN_41000c14(pcVar25,puVar20,"/etc/ld.so.preload");
              iVar17 = iVar17 + iVar22;
            }
          }
          goto LAB_41003fd0;
        }
      }
      else {
        while( true ) {
          puVar29 = puVar11;
          puVar9 = local_130;
          pcVar25 = (char *)FUN_41013860(local_130,0x23,puVar29);
          if (pcVar25 == (char *)0x0) break;
          pcVar4 = pcVar25;
          do {
            iVar22 = (-1 - ((int)pcVar25 - (int)puVar9)) - (int)pcVar4;
            *pcVar4 = ' ';
            if (pcVar4 == pcVar25 + (int)((int)puVar29 + (-1 - ((int)pcVar25 - (int)puVar9))))
            goto LAB_41003f78;
            pcVar4 = pcVar4 + 1;
            puVar11 = (uint *)(pcVar25 + (int)((int)puVar29 + iVar22));
          } while (*pcVar4 != '\n');
        }
LAB_41003f78:
        iVar22 = (int)*local_158 + -1;
        pcVar25 = (char *)((int)puVar32 + iVar22);
        uVar14 = (uint)*(byte *)((int)puVar32 + iVar22);
        if (!(1 < uVar14 - 9 && (uVar14 != 0x20 && uVar14 != 0x3a))) goto LAB_41003fa2;
        puVar11 = (uint *)((int)puVar32 + (int)*local_158);
        if (puVar32 < puVar11) {
          do {
            puVar9 = (uint *)((int)puVar11 + -1);
            uVar14 = (uint)*(byte *)((int)puVar11 + -1);
            if (uVar14 - 9 < 2 || (uVar14 == 0x3a || uVar14 == 0x20)) {
              if (puVar32 < puVar11) {
                *(char *)((int)puVar11 + -1) = '\0';
                goto LAB_41003fac;
              }
              break;
            }
            puVar11 = puVar9;
          } while (puVar32 != puVar9);
        }
LAB_41004042:
        if (puVar11 != puVar32) goto LAB_41003fac;
LAB_41003fd0:
        pppuVar33 = local_1a8;
        if (puVar11 != (uint *)0x0) {
          iVar28 = FUN_41012a5c(puVar11,(int)*local_158 - ((int)puVar11 - (int)puVar32));
          iVar22 = -(iVar28 + 8U & 0xfffffff8);
          pppuVar33 = (uint ***)((int)local_1a8 + iVar22);
          uVar14 = (int)local_1a8 + iVar22 + 0x17;
          *(undefined1 *)(iVar28 + (uVar14 & 0xfffffff8)) = 0;
          uVar31 = FUN_41013380(uVar14 & 0xfffffff8,puVar11);
          iVar22 = FUN_41000c14(uVar31,puVar20,"/etc/ld.so.preload");
          iVar17 = iVar17 + iVar22;
        }
      }
      FUN_41011fb0(puVar32,*local_158);
    }
  }
  uVar14 = *local_16c;
  puVar13 = (undefined1 *)0x0;
  puVar32 = (uint *)pppuVar33;
  if (uVar14 != 0) {
    iVar28 = 0;
    iVar22 = -(iVar17 * 4 + 7U & 0xfffffff8);
    puVar32 = (uint *)((int)pppuVar33 + iVar22);
    puVar13 = (undefined1 *)((int)pppuVar33 + iVar22 + 0x10);
    puVar11 = (uint *)((int)pppuVar33 + iVar22 + 0xc);
    do {
      puVar11 = puVar11 + 1;
      *puVar11 = uVar14;
      iVar28 = iVar28 + 1;
      uVar14 = *(uint *)(uVar14 + 0xc);
    } while (uVar14 != 0);
    if (iVar17 != iVar28) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("i == npreloads","rtld.c",0x6fc,"dl_main");
    }
  }
  pcVar25 = local_154;
  *puVar32 = 0;
  FUN_41009ff0(puVar20,puVar13,iVar17,(uint)(pcVar25 == (char *)0x3));
  uVar31 = _rtld_global._1320_4_;
  uVar14 = puVar20[0x59];
  if (uVar14 == 0) {
    *(undefined4 *)(_rtld_global._1320_4_ + 0xc) = _rtld_global._1316_4_;
    if (_rtld_global._1316_4_ != 0) goto LAB_41002986;
  }
  else {
    piVar8 = (int *)puVar20[0x58];
    piVar15 = piVar8 + uVar14;
    do {
      piVar15 = piVar15 + -1;
      *(byte *)(*piVar15 + 0x198) = *(byte *)(*piVar15 + 0x198) | 0x10;
      uVar31 = _rtld_global._1320_4_;
    } while (piVar8 != piVar15);
    *(undefined4 *)(_rtld_global._1320_4_ + 0xc) = _rtld_global._1316_4_;
    if (_rtld_global._1316_4_ != 0) {
LAB_41002986:
      *(undefined4 *)(_rtld_global._1316_4_ + 0x10) = uVar31;
    }
    if (1 < uVar14) {
      piVar8 = (int *)puVar20[0x58];
      uVar5 = 1;
      piVar15 = piVar8;
      do {
        piVar15 = piVar15 + 1;
        if (*piVar15 == 0x41029578) {
          _rtld_global._1320_4_ = piVar8[uVar5 + 0x3fffffff];
          if (local_154 == (char *)0x0) {
            if (uVar5 + 1 < uVar14) {
              _rtld_global._1316_4_ = piVar8[uVar5 + 0x40000001];
            }
            else {
              _rtld_global._1316_4_ = (uint *)0x0;
            }
            puVar11 = *(uint **)(_rtld_global._1320_4_ + 0xc);
            if ((DAT_41028a80 != (uint *)0x0) &&
               (DAT_41028a80 != (uint *)_rtld_global._1316_4_ && DAT_41028a80 == puVar11)) {
              puVar11 = (uint *)DAT_41028a80[3];
              _rtld_global._1320_4_ = DAT_41028a80;
            }
          }
          else {
            _rtld_global._1316_4_ = *(undefined4 *)(_rtld_global._1320_4_ + 0xc);
            puVar11 = *(uint **)(_rtld_global._1320_4_ + 0xc);
          }
          uVar31 = _rtld_global._1320_4_;
          if ((uint *)_rtld_global._1316_4_ != puVar11) {
                    /* WARNING: Subroutine does not return */
            FUN_41010b3c("GL(dl_rtld_map).l_prev->l_next == GL(dl_rtld_map).l_next","rtld.c",0x734,
                         "dl_main");
          }
          *(undefined4 *)(_rtld_global._1320_4_ + 0xc) = 0x41029578;
          if (_rtld_global._1316_4_ == 0) {
            local_158 = (uint **)0x1;
          }
          else {
            if (*(int *)(_rtld_global._1316_4_ + 0x10) != uVar31) {
                    /* WARNING: Subroutine does not return */
              FUN_41010b3c("GL(dl_rtld_map).l_next->l_prev == GL(dl_rtld_map).l_prev","rtld.c",0x738
                           ,"dl_main");
            }
            *(undefined4 *)(_rtld_global._1316_4_ + 0x10) = 0x41029578;
            local_158 = (uint **)0x1;
          }
          goto LAB_41002a36;
        }
        uVar5 = uVar5 + 1;
      } while (uVar14 != uVar5);
    }
  }
  local_158 = (uint **)0x0;
LAB_41002a36:
  local_130 = (uint *)(uint)(local_154 == (char *)0x0);
  local_12c = (undefined4 *)(uint)(pcVar25 == (char *)0x3);
  FUN_41010f48(&LAB_41000bdc_1,&LAB_410010a8_1,&local_130);
  local_168 = (int *)(uint)DAT_4102989c;
  if (local_164 == (uint *)0x0) {
    local_164 = (uint *)FUN_41000ea8();
  }
  if (local_15c != (undefined **)0x0) {
    uVar14 = *DAT_41028f3c;
    __pointer_chk_guard = DAT_41028f3c[1];
    DAT_41028f3c = (uint *)0x0;
    *(uint *)local_160[0xe] = uVar14 & 0xffffff00;
  }
  if (local_154 != (char *)0x0) {
    if ((int)(_rtld_global_ro << 0x14) < 0) {
      if (puVar20[0x59] != 0) {
        uVar14 = 0;
        local_15c = (undefined **)0x4101672c;
        do {
          puVar11 = *(uint **)(puVar20[0x58] + uVar14 * 4);
          if ((int)((uint)*(byte *)((int)puVar11 + 0x199) << 0x1e) < 0) {
            FUN_4100bef4(1,"\t%s => not found\n",*(undefined4 *)puVar11[7]);
          }
          else {
            iVar17 = FUN_4100bf14(_DAT_41028a70,puVar11);
            if (iVar17 != 0) {
              _DAT_41028a74 = puVar11;
            }
            pcVar25 = *(char **)puVar11[7];
            if ((*pcVar25 == '\0') && (pcVar25 = (char *)*_dl_argv, pcVar25 == (char *)0x0)) {
              pcVar25 = "<main program>";
            }
            pcVar4 = (char *)puVar11[1];
            if ((*pcVar4 == '\0') && (pcVar4 = (char *)*_dl_argv, pcVar4 == (char *)0x0)) {
              pcVar4 = "<main program>";
            }
            uVar5 = *puVar11;
            puVar32[2] = 8;
            puVar32[3] = uVar5;
            puVar32[1] = puVar11[0x6c];
            *puVar32 = 8;
            FUN_4100bef4(1,"\t%s => %s (0x%0*Zx, 0x%0*Zx)",pcVar25,pcVar4);
            uVar5 = puVar11[0x92];
            if (uVar5 == 0) {
              FUN_4100bef4(1,local_15c);
            }
            else {
              *puVar32 = puVar11[0x91];
              FUN_4100bef4(1," TLS(0x%Zx, 0x%0*Zx)\n",uVar5,8);
            }
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < puVar20[0x59]);
      }
    }
    else {
      if ((int)(_rtld_global_ro << 0x17) < 0) {
        local_12c = (undefined4 *)0x2000001;
        if (DAT_4102892c == 0) {
          local_12c = (undefined4 *)0x2000000;
        }
        local_130 = puVar20;
        FUN_41010f48(&LAB_41000bb0_1,&LAB_41000cac_1,&local_130);
        piVar15 = (int *)puVar20[2];
        iVar17 = *piVar15;
        if (iVar17 == 0) {
          uVar14 = 1;
        }
        else {
          uVar14 = 1;
          do {
            if (iVar17 == 1) {
              puVar20 = (uint *)puVar20[3];
              if (DAT_41028a80 == puVar20) {
                puVar20 = (uint *)puVar20[3];
              }
              if (puVar20[0x81] == 0) {
                if (uVar14 != 0) {
                  FUN_4100bef4(1,"Unused direct dependencies:\n");
                }
                FUN_4100bef4(1,&DAT_41015b94,puVar20[1]);
                uVar14 = 0;
              }
            }
            piVar15 = piVar15 + 2;
            iVar17 = *piVar15;
          } while (iVar17 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_41012038(uVar14 ^ 1);
      }
      if (puVar20[9] == 0) {
        FUN_4100bef4(1,"\tstatically linked\n");
      }
      else {
        uVar14 = puVar20[3];
        if (uVar14 != 0) {
          local_15c = (undefined **)0x41015b28;
          do {
            if ((int)((uint)*(byte *)(uVar14 + 0x199) << 0x1e) < 0) {
              FUN_4100bef4(1,local_15c,**(undefined4 **)(uVar14 + 0x1c));
            }
            else {
              local_160 = *(undefined ***)(uVar14 + 4);
              uVar31 = **(undefined4 **)(uVar14 + 0x1c);
              iVar17 = FUN_41012330(uVar31,local_160);
              ppuVar1 = local_160;
              if (iVar17 == 0) {
                *puVar32 = *(undefined4 *)(uVar14 + 0x1b0);
                FUN_4100bef4(1,"\t%s (0x%0*Zx)\n",uVar31,8);
              }
              else {
                uVar5 = *(uint *)(uVar14 + 0x1b0);
                *puVar32 = 8;
                puVar32[1] = uVar5;
                FUN_4100bef4(1,"\t%s => %s (0x%0*Zx)\n",uVar31,ppuVar1);
              }
            }
            uVar14 = *(uint *)(uVar14 + 0xc);
          } while (uVar14 != 0);
        }
      }
    }
    if (local_154 == (char *)0x3) {
      if ((-1 < (int)DAT_4102892c) && (_DAT_41028924 != 0)) {
        uVar14 = puVar20[0x59];
        local_12c = (undefined4 *)0x2000001;
        puVar11 = local_130;
        if (DAT_4102892c == 0) {
          local_12c = (undefined4 *)0x2000000;
        }
        while (uVar14 != 0) {
          uVar14 = uVar14 - 1;
          local_130 = *(uint **)(puVar20[0x7e] + uVar14 * 4);
          if ((local_130 != (uint *)(_rtld_global + 0x518)) &&
             (-1 < (int)((uint)*(byte *)((int)local_130 + 0x199) << 0x1e))) {
            FUN_41010f48(&LAB_41000bb0_1,&LAB_41000cac_1,&local_130);
            puVar11 = local_130;
          }
        }
        local_130 = puVar11;
        if (((uint)local_158 & _rtld_global_ro >> 0xb) != 0) {
          _rtld_global[0x6b0] = _rtld_global[0x6b0] & 0xfb;
          FUN_410086fc(0x41029578,puVar20[0x74],0x2000000,0);
        }
      }
      if (DAT_410288a8 != 0) {
        local_15c = (undefined **)&DAT_4101654c;
        local_160 = (undefined **)0x41014f8c;
        bVar34 = true;
        local_16c = puVar20;
        do {
          if (puVar20[0x2c] != 0) {
            iVar22 = *(int *)(puVar20[0xd] + 4);
            iVar17 = *puVar20 + *(int *)(puVar20[0x2c] + 4);
            if (bVar34) {
              FUN_4100bef4(1,"\n\tVersion information:\n");
            }
            pcVar25 = (char *)puVar20[1];
            if ((*pcVar25 == '\0') && (pcVar25 = (char *)*_dl_argv, pcVar25 == (char *)0x0)) {
              pcVar25 = "<main program>";
            }
            local_154 = "not found";
            FUN_4100bef4(1,"\t%s:\n",pcVar25);
            local_174 = puVar20;
LAB_41003b44:
            uVar31 = _rtld_global._0_4_;
            iVar16 = *(int *)(iVar17 + 4);
            iVar28 = *(int *)(_rtld_global._0_4_ + 0x164);
            do {
              iVar23 = iVar28 + -1;
              if (iVar28 == 0) {
                piVar15 = (int *)0x0;
                goto LAB_41003b78;
              }
              iVar19 = FUN_4100bf14(iVar22 + iVar16,
                                    *(undefined4 *)(*(int *)(uVar31 + 0x160) + iVar23 * 4));
              iVar28 = iVar23;
            } while (iVar19 == 0);
            piVar15 = *(int **)(*(int *)(uVar31 + 0x160) + iVar23 * 4);
LAB_41003b78:
            iVar28 = iVar17 + *(int *)(iVar17 + 8);
            if (piVar15 == (int *)0x0) goto LAB_41003be6;
            do {
              iVar23 = *(int *)(piVar15[0xd] + 4);
              iVar16 = iVar22 + *(int *)(iVar28 + 8);
              if (piVar15[0x2e] != 0) {
                iVar24 = *(int *)(piVar15[0x2e] + 4);
                iVar19 = *piVar15;
                do {
                  iVar24 = iVar24 + iVar19;
                  iVar19 = FUN_41012330(iVar16,*(int *)(iVar24 + *(int *)(iVar24 + 0xc)) + iVar23);
                  if (iVar19 == 0) {
                    iVar23 = *(int *)(iVar17 + 4) + iVar22;
                    if ((int)((uint)*(ushort *)(iVar28 + 4) << 0x1e) < 0) {
                      pcVar25 = "[WEAK] ";
                    }
                    else {
                      pcVar25 = &DAT_4101654c;
                    }
                    pcVar4 = (char *)piVar15[1];
                    if ((char *)piVar15[1] == (char *)0x0) goto LAB_41003bfe;
                    goto LAB_41003bc8;
                  }
                  iVar19 = *(int *)(iVar24 + 0x10);
                } while (iVar19 != 0);
              }
              while( true ) {
                iVar23 = *(int *)(iVar17 + 4) + iVar22;
                if ((int)((uint)*(ushort *)(iVar28 + 4) << 0x1e) < 0) {
                  pcVar25 = (char *)local_160;
                  pcVar4 = local_154;
                }
                else {
                  pcVar25 = (char *)local_15c;
LAB_41003bfe:
                  pcVar4 = "not found";
                }
LAB_41003bc8:
                *puVar32 = (uint)pcVar25;
                puVar32[1] = (uint)pcVar4;
                FUN_4100bef4(1,"\t\t%s (%s) %s=> %s\n",iVar23,iVar16);
                if (*(int *)(iVar28 + 0xc) == 0) {
                  if (*(int *)(iVar17 + 0xc) != 0) {
                    iVar17 = iVar17 + *(int *)(iVar17 + 0xc);
                    goto LAB_41003b44;
                  }
                  bVar34 = false;
                  puVar20 = local_174;
                  goto LAB_41003c36;
                }
                iVar28 = iVar28 + *(int *)(iVar28 + 0xc);
                if (piVar15 != (int *)0x0) break;
LAB_41003be6:
                iVar16 = iVar22 + *(int *)(iVar28 + 8);
              }
            } while( true );
          }
LAB_41003c36:
          puVar20 = (uint *)puVar20[3];
        } while (puVar20 != (uint *)0x0);
      }
    }
    else if (1 < DAT_410288a0) {
      uVar14 = 1;
      do {
        uVar5 = puVar20[0x74];
        local_130 = (uint *)0x0;
        iVar17 = _dl_argv[uVar14];
        puVar32[3] = 0;
        *puVar32 = 0;
        puVar32[1] = 1;
        puVar32[2] = 1;
        puVar11 = (uint *)FUN_410075f0(iVar17,puVar20,&local_130,uVar5);
        uVar5 = 0;
        if (puVar11 != (uint *)0x0) {
          uVar5 = *puVar11;
        }
        uVar26 = uVar14 + 1;
        iVar17 = _dl_argv[uVar14];
        puVar32[1] = 8;
        puVar32[2] = uVar5;
        *puVar32 = local_130[1];
        FUN_4100bef4(1,"%s found at 0x%0*Zd in object at 0x%0*Zd\n",iVar17);
        uVar14 = uVar26;
      } while (uVar26 < DAT_410288a0);
    }
                    /* WARNING: Subroutine does not return */
    FUN_41012038(0);
  }
  if (((puVar20[0x50] == 0) || (DAT_41028a68 != (char *)0x0)) || (_DAT_41028934 != 0)) {
LAB_41002d14:
    _DAT_41028918 = puVar20[0x58];
    _DAT_4102891c = puVar20[0x59];
    _DAT_41028a78 = _rtld_global._1296_4_;
joined_r0x41002d3c:
    _rtld_global._8_4_ = puVar20 + 0x58;
    _rtld_global._1296_4_ = _DAT_41028a78;
    if ((int)(_rtld_global_ro << 0x16) < 0) {
      bVar34 = false;
LAB_41002e60:
      _rtld_global._8_4_ = puVar20 + 0x58;
      _DAT_41028a78 = _rtld_global._1296_4_;
      FUN_4100bea0("\nInitial object scopes\n");
      puVar32 = puVar20;
      do {
        FUN_4100dd84(puVar32,0);
        puVar32 = (uint *)puVar32[3];
      } while (puVar32 != (uint *)0x0);
      if (bVar34) goto LAB_41002b86;
    }
    uVar14 = puVar20[0x59];
    bVar34 = DAT_41028a68 != (char *)0x0;
    DAT_4102892c = DAT_4102892c | bVar34;
    while (uVar14 != 0) {
      uVar14 = uVar14 - 1;
      iVar22 = *(int *)(puVar20[0x7e] + uVar14 * 4);
      for (iVar17 = *(int *)(*(int *)(iVar22 + 0x1c) + 4); iVar17 != 0;
          iVar17 = *(int *)(iVar17 + 4)) {
        *(undefined4 *)(iVar17 + 8) = 1;
      }
      *(byte *)(iVar22 + 0x19a) = *(byte *)(iVar22 + 0x19a) & 0xfe;
      if (iVar22 != 0x41029578) {
        FUN_410086fc(iVar22,*(undefined4 *)(iVar22 + 0x1d0),DAT_4102892c != 0,(uint)bVar34);
      }
      if ((*(int *)(iVar22 + 0x238) != 0) && (DAT_4102989c != 0)) {
        FUN_4100d714(iVar22);
      }
    }
    uVar14 = 0;
    if (_rtld_global._1284_4_ != 0) {
      FUN_4100c600();
      uVar14 = 0;
    }
  }
  else {
    iVar17 = *(int *)(puVar20[0xd] + 4);
    if (puVar20[0x46] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("main_map->l_info[VALIDX (DT_GNU_LIBLISTSZ)] != NULL","rtld.c",0x844,"dl_main");
    }
    piVar15 = *(int **)(puVar20[0x50] + 4);
    puVar12 = (undefined4 *)puVar20[0x58];
    puVar27 = puVar12 + puVar20[0x59];
    piVar8 = (int *)(*(int *)(puVar20[0x46] + 4) + (int)piVar15);
    if (puVar12 < puVar27 && piVar15 < piVar8) {
      do {
        puVar30 = puVar12 + 1;
        puVar32 = (uint *)*puVar12;
        if (puVar20 != puVar32) {
          if ((*puVar32 != 0) || (puVar32[0x45] == 0)) goto LAB_41002e18;
          if (*(int *)(puVar32[0x45] + 4) != piVar15[2]) break;
          if ((puVar32[0x48] == 0) || (*(int *)(puVar32[0x48] + 4) != piVar15[1])) break;
          iVar22 = FUN_4100bf14(*piVar15 + iVar17);
          if (iVar22 == 0) break;
          piVar15 = piVar15 + 5;
        }
        puVar12 = puVar30;
      } while (piVar15 < piVar8 && puVar30 < puVar27);
    }
    if (puVar12 != puVar27 || piVar15 != piVar8) {
LAB_41002e18:
      if (-1 < (int)(_rtld_global_ro << 0x1f)) goto LAB_41002d14;
      FUN_4100bea0("\nprelink checking: %s\n","failed");
      _DAT_41028918 = puVar20[0x58];
      _DAT_4102891c = puVar20[0x59];
      _DAT_41028a78 = _rtld_global._1296_4_;
      goto joined_r0x41002d3c;
    }
    bVar34 = true;
    if (-1 < (int)(_rtld_global_ro << 0x1f)) {
      _rtld_global._8_4_ = puVar20 + 0x58;
      _DAT_41028918 = *(uint *)_rtld_global._8_4_;
      _DAT_4102891c = puVar20[0x59];
      _DAT_41028a78 = _rtld_global._1296_4_;
      if (-1 < (int)(_rtld_global_ro << 0x16)) goto LAB_41002b86;
      goto LAB_41002e60;
    }
    FUN_4100bea0("\nprelink checking: %s\n",&DAT_41015d18);
    _rtld_global._8_4_ = puVar20 + 0x58;
    _DAT_41028918 = *(uint *)_rtld_global._8_4_;
    _DAT_4102891c = puVar20[0x59];
    _DAT_41028a78 = _rtld_global._1296_4_;
    if ((int)(_rtld_global_ro << 0x16) < 0) goto LAB_41002e60;
LAB_41002b86:
    if (puVar20[0x51] != 0) {
      if (puVar20[0x47] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("main_map->l_info [VALIDX (DT_GNU_CONFLICTSZ)] != NULL","rtld.c",0x894,
                     "dl_main");
      }
      iVar17 = *(int *)(puVar20[0x51] + 4);
      FUN_41010f68(puVar20,iVar17,*(int *)(puVar20[0x47] + 4) + iVar17);
    }
    puVar32 = puVar20;
    do {
      while( true ) {
        *(byte *)(puVar32 + 0x66) = (byte)puVar32[0x66] | 4;
        if (puVar32[0x95] != 0) {
          FUN_41008660(puVar32);
        }
        if ((puVar32[0x8e] != 0) && (DAT_4102989c != 0)) break;
        puVar32 = (uint *)puVar32[3];
        if (puVar32 == (uint *)0x0) goto LAB_41002c96;
      }
      FUN_4100d714(puVar32);
      puVar32 = (uint *)puVar32[3];
    } while (puVar32 != (uint *)0x0);
LAB_41002c96:
    uVar14 = 1;
  }
  if (((local_168 == (int *)0x0) && (_rtld_global._2060_4_ != 0)) ||
     (iVar17 = FUN_4100d0b4(), (uint *)iVar17 != local_170)) {
    _rtld_global._2088_4_ = _rtld_global._2088_4_ + 1;
  }
  puVar32 = local_164;
  _dl_allocate_tls_init(local_164);
  if ((DAT_4102989c == 0) && (uVar5 = FUN_41011190(puVar32), 0xfffff000 < uVar5)) {
    FUN_4100bef4(2,"cannot set up thread-local storage: %s\n","unknown error");
                    /* WARNING: Subroutine does not return */
    FUN_41012038(0x7f);
  }
  if (_DAT_41028a78 != _rtld_global._1296_4_) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("GLRO(dl_init_all_dirs) == GL(dl_all_dirs)","rtld.c",0x8f8,"dl_main");
  }
  if (((uint)local_158 & (uVar14 ^ 1)) != 0) {
    _rtld_global[0x6b0] = _rtld_global[0x6b0] & 0xfb;
    FUN_410086fc(0x41029578,puVar20[0x74],0);
  }
  FUN_410105e8();
  if ((DAT_41028ab0 != 0) &&
     (uVar14 = *(byte *)(_rtld_global._0_4_ + 0x199) & 8,
     (*(byte *)(_rtld_global._0_4_ + 0x199) & 8) == 0)) {
    iVar17 = _rtld_global._0_4_ + 0x260;
    puVar20 = DAT_41028aac;
    do {
      if ((code *)*puVar20 != (code *)0x0) {
        (*(code *)*puVar20)(iVar17,0);
      }
      uVar14 = uVar14 + 1;
      puVar20 = (uint *)puVar20[8];
      iVar17 = iVar17 + 8;
    } while (uVar14 < DAT_41028ab0);
  }
  iVar17 = FUN_4100bb1c(0);
  *(undefined4 *)(iVar17 + 0xc) = 0;
  _dl_debug_state();
  FUN_4100fb00();
  return;
joined_r0x410035f4:
  if (local_168 + (int)local_15c * 8 <= piVar15) goto LAB_41003618;
  if (*piVar15 == 0x6474e551) {
    _rtld_global._2052_4_ = piVar15[6];
    goto LAB_41003618;
  }
  piVar15 = piVar15 + 8;
  goto joined_r0x410035f4;
LAB_41003618:
  if (local_154 == (char *)0x2) {
    local_1a8[0] = &local_130;
    local_12c = (undefined4 *)0x0;
    local_130 = puVar20;
    *local_158 = (uint *)0x0;
    local_128[0] = 0x20000000;
    _dl_catch_error(&local_144,local_158,&local_148,0x41000c89);
    if (*ppuVar2 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_41012038(1);
    }
    puVar20 = (uint *)_rtld_global._0_4_;
  }
  else {
    local_1a8[1] = (uint **)0x0;
    local_1a8[0] = (uint **)0x20000000;
    FUN_41006378(0,puVar20,0);
    puVar20 = (uint *)_rtld_global._0_4_;
    if ((local_154 == (char *)0x0) && (_rtld_global._1392_4_ != 0)) {
      if (*(int *)(_rtld_global._0_4_ + 0x58) != 0) {
        iVar17 = FUN_41012330(*(int *)(_rtld_global._1356_4_ + 4) +
                              *(int *)(_rtld_global._1392_4_ + 4),
                              *(int *)(*(int *)(_rtld_global._0_4_ + 0x34) + 4) +
                              *(int *)(*(int *)(_rtld_global._0_4_ + 0x58) + 4));
        if (iVar17 == 0) {
          FUN_4100bef4(2,"loader cannot load itself\n");
                    /* WARNING: Subroutine does not return */
          FUN_41012038(0x7f);
        }
      }
    }
  }
  param_1 = (int *)puVar20[0x55];
  puVar20[1] = (uint)&DAT_4101654c;
  local_15c = (undefined **)(uint)(ushort)puVar20[0x57];
  *local_164 = puVar20[0x56];
  piVar15 = _dl_argv;
  iVar17 = *local_16c;
  puVar32 = local_16c;
  while (iVar17 != 0) {
    switch(iVar17) {
    case 3:
      puVar32[1] = (uint)param_1;
      break;
    case 5:
      puVar32[1] = (uint)local_15c;
      break;
    case 9:
      puVar32[1] = *local_164;
      break;
    case 0x1f:
      puVar32[1] = *piVar15;
    }
    puVar32 = puVar32 + 2;
    iVar17 = *puVar32;
  }
  local_164 = (uint *)0x1;
  goto LAB_41001d76;
LAB_4100357c:
  if (DAT_41028ab0 != 0) {
    FUN_41000ac0(local_170);
    FUN_41000ac0(0x41029578);
  }
  local_15c = (undefined **)0x0;
  goto LAB_410028b0;
}



/* FUNCTION FUN_41004328 @ 41004328 */

int FUN_41004328(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (*param_1 == '{') {
    iVar1 = FUN_41012980(param_2);
    iVar2 = FUN_41012af4(param_1 + 1,param_2,iVar1);
    if (iVar2 == 0) {
      if ((param_1 + 1)[iVar1] == '}') {
        return iVar1 + 2;
      }
      return 0;
    }
  }
  else {
    iVar1 = FUN_41012980(param_2);
    iVar2 = FUN_41012af4(param_1,param_2,iVar1);
    if ((iVar2 == 0) && (uVar3 = (uint)(byte)param_1[iVar1], 0x19 < (uVar3 & 0xffffffdf) - 0x41)) {
      bVar4 = 0x5e < uVar3;
      if (uVar3 != 0x5f) {
        bVar4 = 8 < uVar3 - 0x30;
      }
      if (!bVar4 || (uVar3 == 0x5f || uVar3 - 0x30 == 9)) {
        iVar1 = 0;
      }
      return iVar1;
    }
  }
  return 0;
}



/* FUNCTION FUN_41004390 @ 41004390 */

undefined4 FUN_41004390(char *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  int aiStack_210 [128];
  
  if (param_2 == 0) {
    return 0;
  }
  iVar3 = -(param_2 + 9U & 0xfffffff8);
  pcVar7 = (char *)((int)aiStack_210 + iVar3 + 0x200);
  pcVar6 = (char *)((int)aiStack_210 + iVar3 + 0x200);
  cVar5 = *param_1;
  if (*param_1 != '\0') {
    do {
      while (cVar1 = param_1[1], cVar5 != '/') {
LAB_410043b0:
        *pcVar7 = cVar5;
        pcVar7 = pcVar7 + 1;
joined_r0x410043ba:
        param_1 = param_1 + 1;
        cVar2 = cVar1;
joined_r0x410043ba:
        cVar5 = cVar2;
        if (cVar2 == '\0') goto LAB_410043bc;
      }
      if (cVar1 != '.') {
LAB_41004400:
        if ((pcVar7 <= (char *)((int)aiStack_210 + iVar3 + 0x200)) || (pcVar7[-1] != '/'))
        goto LAB_410043b0;
        goto joined_r0x410043ba;
      }
      cVar2 = param_1[2];
      if (cVar2 == '.') {
        cVar2 = param_1[3];
        if (cVar2 != '\0' && cVar2 != '/') goto LAB_41004400;
        do {
          if (pcVar7 <= (char *)((int)aiStack_210 + iVar3 + 0x200)) break;
          pcVar7 = pcVar7 + -1;
        } while (*pcVar7 != '/');
        param_1 = param_1 + 3;
        goto joined_r0x410043ba;
      }
      if (cVar2 != '\0' && cVar2 != '/') goto LAB_41004400;
      param_1 = param_1 + 2;
      cVar5 = cVar2;
    } while (cVar2 != '\0');
LAB_410043bc:
    pcVar6 = pcVar7;
    if ((pcVar7 != (char *)((int)aiStack_210 + iVar3 + 0x200)) && (pcVar7[-1] == '/'))
    goto LAB_410043ce;
  }
  pcVar7 = pcVar6 + 1;
  *pcVar6 = '/';
LAB_410043ce:
  uVar8 = (int)pcVar7 - ((int)aiStack_210 + iVar3 + 0x200);
  if ((uVar8 < 5) ||
     (((*(int *)((int)aiStack_210 + iVar3 + 0x200) != 0x62696c2f ||
       (*(char *)((int)aiStack_210 + iVar3 + 0x204) != '/')) &&
      ((uVar8 < 9 ||
       (iVar3 = FUN_41012bb8("/usr/lib/",(int)aiStack_210 + iVar3 + 0x200,9), iVar3 != 0)))))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}



/* FUNCTION FUN_41004468 @ 41004468 */

void FUN_41004468(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar3 = FUN_41012980(param_2);
    pvVar4 = malloc(iVar3 + 0xd);
    if (pvVar4 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("lastp != NULL","dl-load.c",0x1af,"add_name_to_object");
    }
  }
  else {
    while( true ) {
      iVar3 = FUN_41012330(param_2,*param_1);
      if (iVar3 == 0) {
        return;
      }
      if ((undefined4 *)param_1[1] == (undefined4 *)0x0) break;
      param_1 = (undefined4 *)param_1[1];
    }
    iVar3 = FUN_41012980(param_2);
    puVar1 = malloc(iVar3 + 0xd);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = FUN_41013380(puVar1 + 3,param_2,iVar3 + 1);
      puVar1[2] = 0;
      *puVar1 = uVar2;
      puVar1[1] = 0;
      param_1[1] = puVar1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  _dl_signal_error(0xc,param_2,0,"cannot allocate name record");
}



/* FUNCTION FUN_410044f8 @ 410044f8 */

void FUN_410044f8(undefined4 param_1,int param_2,undefined4 param_3,void *param_4,void *param_5,
                 undefined4 param_6,int param_7)

{
  if (param_2 != -1) {
    FUN_41011cd4(param_2);
  }
  if ((param_5 != (void *)0x0) && (*(void **)((int)param_5 + 0x1ac) != (void *)0xffffffff)) {
    free(*(void **)((int)param_5 + 0x1ac));
  }
  free(param_5);
  free(param_4);
  if (param_7 != 0) {
    *(undefined4 *)(param_7 + 0xc) = 0;
    _dl_debug_state();
  }
                    /* WARNING: Subroutine does not return */
  _dl_signal_error(param_1,param_3,0,param_6);
}



/* FUNCTION FUN_41004548 @ 41004548 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_41004548(undefined4 param_1,int param_2,int param_3,uint *param_4,void *param_5,
                  undefined4 param_6,undefined4 param_7,uint param_8,undefined4 param_9,int param_10
                  )

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  size_t __size;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int *piVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  uint auStack_3800d8 [917500];
  uint local_e8;
  int *local_e4;
  int local_e0;
  int local_dc;
  uint local_d8;
  int local_d4;
  uint *local_d0;
  uint local_cc;
  int local_c8;
  int iStack_c4;
  int local_c0;
  int iStack_bc;
  uint local_b8;
  uint local_b4;
  undefined4 *local_b0;
  int local_ac;
  undefined4 local_a8;
  int local_a4;
  uint local_a0;
  undefined4 *local_9c;
  uint *local_98;
  uint local_94;
  int local_90;
  int iStack_8c;
  int local_30;
  int iStack_2c;
  
  puVar21 = auStack_3800d8 + 0xdfff2;
  puVar14 = auStack_3800d8 + 0xdfff2;
  puVar23 = auStack_3800d8 + 0xdfff2;
  local_dc = param_2;
  local_d0 = param_4;
  local_ac = param_3;
  local_a8 = param_1;
  local_a4 = FUN_4100bb1c(0,param_10);
  iVar3 = FUN_41011bc0(3,param_3,&local_90);
  puVar8 = auStack_3800d8 + 0xdfff2;
  if (iVar3 < 0) goto LAB_41004a02;
  local_c0 = local_90;
  iStack_bc = iStack_8c;
  piVar12 = *(int **)(_rtld_global + param_10 * 0x4c);
  local_c8 = local_30;
  iStack_c4 = iStack_2c;
  for (; piVar12 != (int *)0x0; piVar12 = (int *)piVar12[3]) {
    if (((-1 < (int)((uint)*(byte *)((int)piVar12 + 0x199) << 0x1a)) &&
        (piVar12[0x79] == iStack_8c && piVar12[0x78] == local_90)) &&
       (piVar12[0x7b] == iStack_2c && piVar12[0x7a] == local_30)) {
      FUN_41011cd4(local_ac);
      free(param_5);
      FUN_41004468(piVar12[7],local_a8);
      return piVar12;
    }
  }
  if ((param_10 != 0) &&
     (((_rtld_global._1788_4_ == iStack_8c && _rtld_global._1784_4_ == local_90 &&
       (_rtld_global._1796_4_ == iStack_2c && _rtld_global._1792_4_ == local_30)) ||
      (iVar3 = FUN_4100bf14(local_a8,0x41029578), iVar3 != 0)))) {
    auStack_3800d8[0xdfff3] = param_10;
    auStack_3800d8[0xdfff2] = param_8;
    piVar12 = (int *)FUN_41008290(param_5,local_a8,param_7,param_6);
    if (piVar12 != (int *)0x0) {
      piVar12[5] = 0x41029578;
      FUN_41011cd4(local_ac);
      FUN_41008224(piVar12,param_10);
      return piVar12;
    }
    pcVar7 = "cannot create shared object descriptor";
    local_d8 = DAT_41029954;
    piVar12 = (int *)0x0;
    local_a4 = 0;
    goto LAB_410049ec;
  }
  local_d8 = param_8 & 4;
  if (local_d8 != 0) {
    free(param_5);
    FUN_41011cd4(local_ac);
    return (int *)0x0;
  }
  if (_rtld_global_ro << 0x19 < 0) {
    FUN_4100bea0("file=%s [%lu];  generating link map\n",local_a8,param_10);
  }
  if (*(int *)(local_a4 + 0xc) == 0) {
    if (((-1 < (int)(param_8 << 4)) && (DAT_41028ab0 != 0)) &&
       (iVar3 = *(int *)(_rtld_global + param_10 * 0x4c),
       -1 < (int)((uint)*(byte *)(iVar3 + 0x199) << 0x1c))) {
      uVar24 = 0;
      puVar11 = DAT_41028aac;
      do {
        if ((code *)*puVar11 != (code *)0x0) {
          (*(code *)*puVar11)(iVar3 + 0x260 + uVar24 * 8,1);
        }
        uVar24 = uVar24 + 1;
        puVar11 = (undefined4 *)puVar11[8];
      } while (uVar24 < DAT_41028ab0);
    }
    *(undefined4 *)(local_a4 + 0xc) = 1;
    _dl_debug_state();
    local_e0 = 1;
  }
  else {
    if (*(int *)(local_a4 + 0xc) != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("r->r_state == RT_ADD","dl-load.c",0x3d7,"_dl_map_object_from_fd");
    }
    local_e0 = 0;
  }
  auStack_3800d8[0xdfff3] = param_10;
  auStack_3800d8[0xdfff2] = param_8;
  piVar12 = (int *)FUN_41008290(param_5,local_a8,param_7,param_6);
  iVar3 = local_ac;
  if (piVar12 == (int *)0x0) {
    pcVar7 = "cannot create shared object descriptor";
    goto LAB_41004dfa;
  }
  uVar24 = local_d0[0xc];
  uVar10 = (uint)(ushort)uVar24;
  uVar5 = local_d0[8];
  uVar22 = *local_d0;
  iVar13 = uVar10 * 0x20;
  piVar12[0x56] = local_d0[7];
  uVar20 = local_d0[5];
  *(ushort *)(piVar12 + 0x57) = (ushort)uVar24;
  local_e8 = (uint)(ushort)uVar20;
  if (uVar22 < uVar5 + iVar13) {
    puVar23 = auStack_3800d8 + uVar10 * -8 + 0xdfff2;
    puVar14 = auStack_3800d8 + uVar10 * -8 + 0xdfff2;
    puVar21 = auStack_3800d8 + uVar10 * -8 + 0xdfffc;
    FUN_41011c18(local_ac,uVar5,0);
    iVar3 = FUN_41011e98(iVar3,puVar21,iVar13);
    if (iVar3 != iVar13) {
      pcVar7 = "cannot read file data";
      goto LAB_41004dfa;
    }
  }
  else {
    puVar21 = (uint *)((int)local_d0 + uVar5 + 4);
  }
  uVar24 = (uint)*(ushort *)(piVar12 + 0x57);
  local_e4 = (int *)puVar23;
  piVar19 = (int *)(puVar23 + uVar24 * -6);
  local_98 = (uint *)(piVar19 + 10);
  if (puVar21 < puVar21 + uVar24 * 8) {
    local_b8 = 0;
    local_94 = 0;
    local_d4 = 0x73516240;
    local_cc = 7;
    puVar14 = puVar21;
LAB_410046c6:
    do {
      uVar20 = local_94;
      uVar5 = *puVar14;
      if (uVar5 < 8) {
        if (uVar5 != 0) {
          switch(uVar5) {
          case 1:
            if ((puVar14[7] & _DAT_41028910 - 1U) != 0) {
              pcVar7 = "ELF load command alignment not page-aligned";
              goto LAB_410049e4;
            }
            uVar5 = puVar14[2];
            if ((uVar5 - puVar14[1] & puVar14[7] - 1) != 0) {
              pcVar7 = "ELF load command address/offset not properly aligned";
              goto LAB_410049e4;
            }
            uVar10 = -_DAT_41028910;
            uVar22 = puVar14[1] & uVar10;
            local_b4 = uVar22;
            local_9c = (undefined4 *)(local_94 * 0x18);
            uVar6 = puVar14[4] + uVar5;
            local_a0 = uVar6;
            puVar11 = (undefined4 *)puVar14[5];
            local_b0 = puVar11;
            local_98[local_94 * 6] = uVar5 & uVar10;
            local_98[local_94 * 6 + 1] = (_DAT_41028910 - 1U) + uVar6 & uVar10;
            local_98[local_94 * 6 + 4] = uVar22;
            local_98[local_94 * 6 + 2] = uVar6;
            local_98[local_94 * 6 + 3] = (int)puVar11 + uVar5;
            if (1 < local_94 + 1) {
              if (local_98[local_94 * 6 + -5] != local_98[local_94 * 6]) {
                local_b8 = 1;
              }
            }
            local_94 = local_94 + 1;
            local_98[uVar20 * 6 + 5] = local_d4 >> ((puVar14[6] & 7) << 2) & 0xf;
            break;
          case 2:
            if (puVar14[4] != 0) {
              puVar8 = puVar14 + 8;
              uVar20 = puVar14[2];
              *(short *)((int)piVar12 + 0x15e) = (short)(puVar14[5] >> 3);
              piVar12[2] = uVar20;
              puVar14 = puVar8;
              if (puVar21 + uVar24 * 8 <= puVar8) goto LAB_41004798;
              goto LAB_410046c6;
            }
            break;
          case 6:
            puVar8 = puVar14 + 8;
            piVar12[0x55] = puVar14[2];
            puVar14 = puVar8;
            if (puVar21 + uVar24 * 8 <= puVar8) goto LAB_41004798;
            goto LAB_410046c6;
          case 7:
            if (puVar14[5] != 0) {
              piVar12[0x8e] = puVar14[5];
              uVar10 = puVar14[7];
              piVar12[0x8f] = uVar10;
              uVar5 = puVar14[2];
              uVar20 = 0;
              if (uVar10 != 0) {
                uVar20 = uVar10 - 1 & uVar5;
              }
              piVar12[0x90] = uVar20;
              uVar20 = puVar14[4];
              piVar12[0x8c] = uVar5;
              piVar12[0x8d] = uVar20;
              if (((*(byte *)(piVar12 + 0x66) & 3) == 1) || (_rtld_global._2064_4_ != 0)) {
                iVar3 = FUN_4100d004();
                uVar24 = (uint)*(ushort *)(piVar12 + 0x57);
                puVar14 = puVar14 + 8;
                piVar12[0x92] = iVar3;
                if (puVar21 + uVar24 * 8 <= puVar14) goto LAB_41004798;
                goto LAB_410046c6;
              }
              if ((piVar12[4] != 0) && (-1 < (int)(param_8 << 4))) {
                    /* WARNING: Subroutine does not return */
                FUN_41010b3c("l->l_prev == NULL || (mode & __RTLD_AUDIT) != 0","dl-load.c",0x468,
                             "_dl_map_object_from_fd");
              }
            }
          }
        }
switchD_410046d8_caseD_3:
        puVar14 = puVar14 + 8;
        if (puVar21 + uVar24 * 8 <= puVar14) break;
        goto LAB_410046c6;
      }
      if (uVar5 != 0x6474e551) {
        if (uVar5 != 0x6474e552) goto switchD_410046d8_caseD_3;
        puVar8 = puVar14 + 8;
        piVar12[0x94] = puVar14[2];
        piVar12[0x95] = puVar14[5];
        puVar14 = puVar8;
        if (puVar21 + uVar24 * 8 <= puVar8) break;
        goto LAB_410046c6;
      }
      puVar8 = puVar14 + 8;
      local_cc = puVar14[6];
      puVar14 = puVar8;
    } while (puVar8 < puVar21 + uVar24 * 8);
LAB_41004798:
    if (local_94 == 0) goto LAB_41004f2e;
    if (local_e8 == 3) {
      uVar24 = *local_98;
      uVar20 = local_98[5];
      uVar5 = local_98[(local_94 - 1) * 6 + 3];
      piVar19[1] = local_98[4];
      iVar3 = uVar5 - uVar24;
      *piVar19 = local_ac;
      iVar13 = FUN_41011f68(_DAT_41028a64 & uVar24,iVar3,uVar20,0x802);
      piVar12[0x6c] = iVar13;
      if (iVar13 != -1) {
        *piVar12 = iVar13 - uVar24;
        piVar12[0x6d] = iVar13 + iVar3;
        if ((local_b8 != 0) &&
           (iVar13 = FUN_41011fe0((iVar13 - uVar24) + local_98[1],
                                  local_98[local_94 * 6 + -6] - local_98[1],0), iVar13 < 0)) {
LAB_41004f60:
          pcVar7 = "cannot change memory protections";
          goto LAB_410049e4;
        }
        *(byte *)((int)piVar12 + 0x199) = *(byte *)((int)piVar12 + 0x199) | 0x40;
        puVar8 = local_98;
        do {
          do {
            if ((uVar20 & 4) != 0) {
              piVar12[0x6e] = *piVar12 + puVar8[1];
            }
            if (piVar12[0x55] == 0) {
              uVar24 = puVar8[4];
              uVar5 = local_d0[8];
              if ((uVar24 <= uVar5) &&
                 (uVar5 + (uint)(ushort)local_d0[0xc] * 0x20 <= (puVar8[1] + uVar24) - *puVar8)) {
                piVar12[0x55] = (uVar5 + *puVar8) - uVar24;
              }
            }
            if (puVar8[2] < puVar8[3]) {
              local_9c = &_rtld_global_ro;
              puVar18 = (undefined4 *)(puVar8[2] + *piVar12);
              puVar11 = (undefined4 *)(puVar8[3] + *piVar12);
              puVar17 = (undefined4 *)(_DAT_41028910 + -1 + (int)puVar18 & -_DAT_41028910);
              if (puVar11 <= puVar17) {
                puVar17 = puVar11;
              }
              if (puVar18 < puVar17) {
                local_a0 = uVar20 & 2;
                if (local_a0 == 0) {
                  local_b0 = puVar11;
                  iVar13 = FUN_41011fe0((uint)puVar18 & -_DAT_41028910,_DAT_41028910,uVar20 | 2);
                  if (iVar13 < 0) goto LAB_41004f60;
                  FUN_410131d0(puVar18,local_a0,(int)puVar17 - (int)puVar18);
                  FUN_41011fe0(-local_9c[4] & (uint)puVar18,local_9c[4],uVar20);
                  puVar11 = local_b0;
                }
                else {
                  local_9c = puVar11;
                  FUN_410131d0(puVar18,0,(int)puVar17 - (int)puVar18);
                  puVar11 = local_9c;
                }
              }
              if (puVar17 < puVar11) {
                *piVar19 = -1;
                piVar19[1] = 0;
                iVar13 = FUN_41011f68(puVar17,(int)puVar11 - (int)puVar17,uVar20,0x32);
                if (iVar13 == -1) {
                  pcVar7 = "cannot map zero-fill pages";
                  goto LAB_410049e4;
                }
              }
            }
            puVar8 = puVar8 + 6;
LAB_41004878:
            puVar14 = (uint *)local_e4;
            if (local_98 + local_94 * 6 <= puVar8) {
              iVar13 = piVar12[2];
              if (iVar13 == 0) {
                if (local_e8 == 3) {
                  pcVar7 = "object file has no dynamic section";
                  goto LAB_410049e8;
                }
              }
              else {
                iVar15 = *piVar12;
                puVar8 = (uint *)(iVar13 + iVar15);
                piVar12[2] = (int)puVar8;
                if (puVar8 != (uint *)0x0) {
                  uVar24 = *(uint *)(iVar13 + iVar15);
                  if (uVar24 == 0) goto LAB_41004ac2;
                  local_94 = 0x6fffff41;
                  goto LAB_41004a70;
                }
              }
              uVar24 = piVar12[0x83];
              goto LAB_41004be6;
            }
            uVar24 = *puVar8;
            uVar5 = puVar8[1];
            uVar20 = puVar8[5];
          } while (uVar5 <= uVar24);
          uVar10 = puVar8[4];
          iVar13 = *piVar12;
          *piVar19 = local_ac;
          piVar19[1] = uVar10;
          iVar13 = FUN_41011f68(uVar24 + iVar13,uVar5 - uVar24,uVar20,0x812);
        } while (iVar13 != -1);
      }
      pcVar7 = "failed to map segment from shared object";
    }
    else {
      if ((int)(param_8 << 2) < 0) {
        uVar20 = *local_98;
        piVar12[0x6c] = *piVar12 + uVar20;
        uVar24 = local_98[(local_94 - 1) * 6 + 3];
        *(byte *)((int)piVar12 + 0x199) =
             *(byte *)((int)piVar12 + 0x199) & 0xbf | (byte)(((local_b8 ^ 1) & 1) << 6);
        iVar3 = uVar24 - uVar20;
        piVar12[0x6d] = *piVar12 + uVar24;
        puVar8 = local_98;
        goto LAB_41004878;
      }
      pcVar7 = "cannot dynamically load executable";
    }
  }
  else {
LAB_41004f2e:
    pcVar7 = "object file has no loadable segments";
  }
LAB_410049e4:
  puVar14 = (uint *)local_e4;
  goto LAB_410049e8;
LAB_41004a70:
  do {
    if (uVar24 < 0x23) {
LAB_41004ab6:
      piVar12[uVar24 + 8] = (int)puVar8;
    }
    else if (0x6fffffff - uVar24 < 0x10) {
      piVar12[0x7000002a - uVar24] = (int)puVar8;
    }
    else {
      uVar20 = (int)(uVar24 << 1) >> 1;
      if (uVar20 < 0xfffffffd) {
        if (0x6ffffdff - uVar24 < 0xc) {
          piVar12[0x6ffffe3d - uVar24] = (int)puVar8;
        }
        else if (0x6ffffeff - uVar24 < 0xb) {
          uVar24 = 0x6fffff41 - uVar24;
          goto LAB_41004ab6;
        }
      }
      else {
        piVar12[0x3a - uVar20] = (int)puVar8;
      }
    }
    puVar8 = puVar8 + 2;
    uVar24 = *puVar8;
  } while (uVar24 != 0);
LAB_41004ac2:
  if (iVar15 != 0) {
    iVar13 = piVar12[0xc];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar15;
    }
    iVar13 = piVar12[0xb];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar15;
    }
    iVar13 = piVar12[0xd];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar15;
    }
    iVar13 = piVar12[0xe];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar15;
    }
    iVar13 = piVar12[0xf];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar15;
    }
    iVar13 = piVar12[0x19];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar15;
    }
    iVar13 = piVar12[0x1f];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar15;
    }
    iVar13 = piVar12[0x3a];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar15;
    }
    iVar13 = piVar12[0x54];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + iVar15;
    }
  }
  if ((piVar12[0x1c] != 0) && (iVar13 = *(int *)(piVar12[0x1c] + 4), iVar13 != 7 && iVar13 != 0x11))
  {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("info[DT_PLTREL]->d_un.d_val == DT_REL || info[DT_PLTREL]->d_un.d_val == DT_RELA",
                 "get-dynamic-info.h",0x7d,"elf_get_dynamic_info");
  }
  if ((piVar12[0xf] != 0) && (*(int *)(piVar12[0x11] + 4) != 0xc)) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("info[DT_RELAENT]->d_un.d_val == sizeof (ElfW(Rela))","get-dynamic-info.h",0x83,
                 "elf_get_dynamic_info");
  }
  if ((piVar12[0x19] != 0) && (*(int *)(piVar12[0x1b] + 4) != 8)) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("info[DT_RELENT]->d_un.d_val == sizeof (ElfW(Rel))","get-dynamic-info.h",0x87,
                 "elf_get_dynamic_info");
  }
  iVar13 = piVar12[0x26];
  if (iVar13 != 0) {
    iVar15 = *(int *)(iVar13 + 4);
    if (iVar15 << 0x1e < 0) {
      piVar12[0x18] = iVar13;
    }
    piVar12[0x84] = iVar15;
    if (iVar15 << 0x1d < 0) {
      piVar12[0x1e] = iVar13;
    }
    if (iVar15 << 0x1c < 0) {
      piVar12[0x20] = iVar13;
    }
  }
  iVar13 = _rtld_global_ro;
  if (piVar12[0x2f] == 0) {
    uVar24 = piVar12[0x83];
  }
  else {
    uVar24 = *(uint *)(piVar12[0x2f] + 4);
    piVar12[0x83] = uVar24;
    if ((iVar13 << 0x19 < 0) && ((uVar24 & 0xf7fff716) != 0)) {
      FUN_4100bea0("\nWARNING: Unsupported flag value(s) of 0x%x in DT_FLAGS_1.\n");
      uVar24 = piVar12[0x83];
    }
    if ((int)(uVar24 << 0x1f) < 0) {
      piVar12[0x20] = piVar12[0x2f];
    }
  }
  if (piVar12[0x25] != 0) {
    piVar12[0x17] = 0;
  }
LAB_41004be6:
  if (((param_8 >> 0x1f & uVar24 >> 6) == 0) &&
     ((-1 < (int)(uVar24 << 4) || ((int)(param_8 << 2) < 0)))) {
    if (piVar12[0x55] == 0) {
      __size = (uint)(ushort)local_d0[0xc] << 5;
      pvVar4 = malloc(__size);
      if (pvVar4 == (void *)0x0) {
        pcVar7 = "cannot allocate memory for program header";
        goto LAB_41004dfa;
      }
      iVar13 = FUN_41013380(pvVar4,puVar21,__size);
      *(byte *)(piVar12 + 0x66) = *(byte *)(piVar12 + 0x66) | 0x80;
      piVar12[0x55] = iVar13;
    }
    else {
      piVar12[0x55] = piVar12[0x55] + *piVar12;
    }
    if ((int)((local_cc & ~_rtld_global._2052_4_) << 0x1f) < 0) {
      if ((param_8 & 0x88000000) == 0x80000000) {
        uVar24 = -_DAT_41028910 & 0x41028ab8;
        if ((undefined4 *)
            (_rtld_global._1304_4_ + _rtld_global._1896_4_ + _rtld_global._1900_4_ & -_DAT_41028910)
            < &DAT_41028abc) goto LAB_41004f7c;
        iVar13 = FUN_41011fe0(uVar24,(int)&DAT_41028abc - uVar24,3);
        if (iVar13 < 0) {
          pcVar7 = "cannot change memory protections";
          goto LAB_41004dfa;
        }
        DAT_41028ab8 = DAT_41028ab8 | 7;
        FUN_41011fe0(uVar24,(int)&DAT_41028abc - uVar24,1);
      }
      else {
LAB_41004f7c:
        DAT_41028ab8 = DAT_41028ab8 | 7;
      }
      local_d8 = (*(code *)_rtld_global._2048_4_)(param_9);
      if (local_d8 != 0) {
        pcVar7 = "cannot enable executable stack as shared object requires";
        goto LAB_410049e8;
      }
    }
    if (piVar12[0x8c] != 0) {
      piVar12[0x8c] = piVar12[0x8c] + *piVar12;
    }
    iVar15 = FUN_41011cd4(local_ac);
    iVar13 = _rtld_global_ro;
    if (iVar15 == 0) {
      if ((local_e8 == 2) && ((*(byte *)(piVar12 + 0x66) & 3) != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("type != ET_EXEC || l->l_type == lt_executable","dl-load.c",0x51a,
                     "_dl_map_object_from_fd");
      }
      iVar15 = *piVar12;
      iVar16 = piVar12[0x56] + iVar15;
      piVar12[0x56] = iVar16;
      if (iVar13 << 0x19 < 0) {
        uVar1 = *(ushort *)(piVar12 + 0x57);
        iVar9 = piVar12[2];
        puVar14[7] = 8;
        puVar14[8] = (uint)uVar1;
        iVar13 = piVar12[0x55];
        *puVar14 = iVar15;
        puVar14[6] = iVar13;
        puVar14[5] = 8;
        puVar14[3] = 8;
        puVar14[1] = 8;
        puVar14[4] = iVar16;
        puVar14[2] = iVar3;
        FUN_4100bea0("  dynamic: 0x%0*lx  base: 0x%0*lx   size: 0x%0*Zx\n    entry: 0x%0*lx  phdr: 0x%0*lx  phnum:   %*u\n\n"
                     ,8,iVar9);
      }
      FUN_410081ac(piVar12);
      if (((-1 < (int)(param_8 << 0x1c)) && (piVar12[0x18] != 0)) &&
         (puVar11 = (undefined4 *)piVar12[0x74], (int *)*puVar11 != piVar12 + 0x58)) {
        iVar3 = piVar12[0x73];
        *(int **)piVar12[0x5a] = piVar12;
        piVar12[0x5b] = 1;
        FUN_41012e90(puVar11 + 1,puVar11,(iVar3 + -1) * 4);
        *(int **)piVar12[0x74] = piVar12 + 0x5a;
      }
      if (piVar12[0x83] << 0x1a < 0) {
        _rtld_global._1280_4_ = piVar12;
      }
      piVar12[0x78] = local_c0;
      piVar12[0x79] = iStack_bc;
      piVar12[0x7a] = local_c8;
      piVar12[0x7b] = iStack_c4;
      if (local_dc != 0) {
        FUN_41004468(piVar12[7],local_dc);
      }
      if ((DAT_41028a68 != 0) && (piVar12[0x16] != 0)) {
        FUN_41004468(piVar12[7],*(int *)(piVar12[0xd] + 4) + *(int *)(piVar12[0x16] + 4));
      }
      FUN_41008224(piVar12,param_10);
      if ((DAT_41028ab0 != 0) &&
         (uVar24 = *(byte *)(*(int *)(_rtld_global + piVar12[6] * 0x4c) + 0x199) & 8,
         (*(byte *)(*(int *)(_rtld_global + piVar12[6] * 0x4c) + 0x199) & 8) == 0)) {
        piVar19 = piVar12 + 0x98;
        puVar11 = DAT_41028aac;
        do {
          if ((code *)puVar11[2] != (code *)0x0) {
            iVar3 = (*(code *)puVar11[2])(piVar12,param_10,piVar19);
            piVar19[1] = iVar3;
            uVar20 = (*(byte *)((int)piVar12 + 0x199) & 0x1f) >> 4;
            if (iVar3 != 0) {
              uVar20 = 1;
            }
            *(byte *)((int)piVar12 + 0x199) =
                 *(byte *)((int)piVar12 + 0x199) & 0xef | (byte)(uVar20 << 4);
          }
          uVar24 = uVar24 + 1;
          puVar11 = (undefined4 *)puVar11[8];
          piVar19 = piVar19 + 2;
        } while (uVar24 < DAT_41028ab0);
      }
      return piVar12;
    }
    pcVar7 = "cannot close file descriptor";
LAB_41004dfa:
    local_d8 = DAT_41029954;
  }
  else {
    FUN_41011fb0(piVar12[0x6c],piVar12[0x6d] - piVar12[0x6c]);
    if (*(int *)(piVar12[7] + 8) == 0) {
      free((void *)piVar12[7]);
    }
    if ((char)piVar12[0x66] < '\0') {
      free((void *)piVar12[0x55]);
    }
    if (piVar12[0x83] << 4 < 0) {
      pcVar7 = "cannot dynamically load position-independent executable";
    }
    else {
      pcVar7 = "shared object cannot be dlopen()ed";
    }
  }
LAB_410049e8:
  puVar21 = puVar14;
  if (local_e0 == 0) goto LAB_41004a14;
LAB_410049ec:
  do {
    puVar21[2] = local_a4;
    puVar21[1] = (uint)pcVar7;
    uVar2 = local_a8;
    *puVar21 = (uint)piVar12;
    FUN_410044f8(local_d8,local_ac,uVar2,param_5);
    puVar8 = puVar21;
LAB_41004a02:
    puVar21 = puVar8;
    piVar12 = (int *)0x0;
    pcVar7 = "cannot stat shared object";
    local_d8 = DAT_41029954;
LAB_41004a14:
    local_a4 = 0;
  } while( true );
}



/* FUNCTION FUN_41005258 @ 41005258 */

void FUN_41005258(char *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  int *piVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == (int *)0xffffffff) {
    return;
  }
  iVar5 = *param_2;
  do {
    while (*param_1 != '\0') {
      piVar3 = *(int **)(param_1 + 8);
      uVar2 = *(uint *)(iVar5 + 0x10);
      piVar3[1] = piVar3[1] + 1;
      param_2 = param_2 + 1;
      iVar5 = *param_2;
      if (uVar2 < 2) {
        iVar6 = *piVar3 + 2;
      }
      else {
        iVar6 = *piVar3 + uVar2;
      }
      *piVar3 = iVar6;
      if (iVar5 == 0) {
        return;
      }
    }
    uVar2 = *(uint *)(iVar5 + 0x10);
    puVar1 = *(undefined1 **)(param_1 + 0xc);
    iVar6 = *(int *)(param_1 + 8) + *(int *)(param_1 + 4) * 8;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    *(undefined1 **)(iVar6 + 8) = puVar1;
    if (uVar2 < 2) {
      *(undefined1 **)(param_1 + 0xc) = puVar1 + 1;
      if (uVar2 == 0) {
        uVar4 = 0x2e;
      }
      else {
        uVar4 = 0x2f;
      }
      *puVar1 = uVar4;
      puVar1 = *(undefined1 **)(param_1 + 0xc);
    }
    else {
      puVar1 = (undefined1 *)
               FUN_4101324c(puVar1,*(undefined4 *)(iVar5 + 0xc),uVar2 - 1,iVar5,param_4);
    }
    *(undefined1 **)(param_1 + 0xc) = puVar1 + 1;
    *puVar1 = 0;
    param_2 = param_2 + 1;
    iVar5 = *param_2;
    *(undefined4 *)(iVar6 + 0xc) = 0;
  } while (iVar5 != 0);
  return;
}



/* FUNCTION FUN_410052d8 @ 410052d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_410052d8(uint *param_1,uint *param_2,int param_3,undefined *param_4,int param_5,
                undefined1 *param_6,byte param_7)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  int *piVar12;
  uint *unaff_r9;
  int *unaff_r11;
  undefined1 *puVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  bool bVar16;
  undefined1 local_58 [16];
  int iStack_48;
  int *local_44;
  uint *local_40;
  int local_3c;
  int *local_38;
  uint local_34;
  uint *local_30;
  uint *local_2c;
  
  puVar13 = local_58;
  puVar15 = local_58;
  local_34 = (uint)param_7;
  local_2c = param_1;
  if ((DAT_41028ab0 != 0 && param_4 != (undefined *)0x0) &&
     (uVar8 = *(byte *)(param_3 + 0x199) & 8, (*(byte *)(param_3 + 0x199) & 8) == 0)) {
    unaff_r9 = &_rtld_global_ro;
    iVar3 = DAT_41028aac;
    do {
      if ((*(code **)(iVar3 + 4) != (code *)0x0) &&
         (param_1 = (uint *)(**(code **)(iVar3 + 4))(param_1,param_3 + 0x260 + uVar8 * 8,param_4),
         param_1 == (uint *)0x0)) {
        return -1;
      }
      uVar8 = uVar8 + 1;
      iVar3 = *(int *)(iVar3 + 0x20);
    } while (uVar8 < DAT_41028ab0);
    local_2c = param_1;
  }
  iVar3 = FUN_41011de0(local_2c,0x80000);
  if (iVar3 == -1) {
    return -1;
  }
  uVar8 = 0;
  DAT_41029954 = 0;
  local_30 = param_2 + 1;
  *param_2 = 0;
  do {
    iVar4 = FUN_41011e98(iVar3,uVar8 + (int)local_30,0x200 - uVar8);
    uVar8 = *param_2;
    if (iVar4 < 1) break;
    uVar8 = iVar4 + uVar8;
    *param_2 = uVar8;
  } while (uVar8 < 0x34);
  if ((int)uVar8 < 0x34) {
    iVar4 = DAT_41029954;
    if (DAT_41029954 == 0) {
      pcVar11 = "file too short";
    }
    else {
      pcVar11 = "cannot read file data";
      puVar15 = local_58;
    }
    goto LAB_41005596;
  }
  iVar4 = FUN_41012bb8(local_30,&DAT_41014498,8);
  if ((((iVar4 == 0) || (iVar4 = FUN_41012bb8(local_30,&DAT_41016544,8), iVar4 == 0)) ||
      (iVar4 = FUN_41012bb8(local_30,&DAT_41016538,8), iVar4 == 0)) &&
     ((param_2[10] & 0xff000200) != 0x5000200)) {
    bVar1 = (byte)param_2[3];
    if (bVar1 != 0) {
      bVar16 = bVar1 == 2;
      if (bVar1 < 3) {
        bVar16 = *(char *)((int)param_2 + 0xb) == '\x03';
      }
      if (!bVar16) goto LAB_41005506;
    }
    iVar4 = FUN_41012bb8((int)param_2 + 0xd,&DAT_410144a1,7);
    if (iVar4 != 0) goto LAB_41005506;
    iVar4 = 0;
    if (param_2[6] != 1) {
      pcVar11 = "ELF file version does not match current one";
      puVar15 = local_58;
      goto LAB_41005596;
    }
    if (*(short *)((int)param_2 + 0x16) == 0x28) {
      if (1 < (ushort)param_2[5] - 2) {
        pcVar11 = "only ET_DYN and ET_EXEC can be loaded";
        puVar15 = local_58;
        goto LAB_41005596;
      }
      if (((ushort)param_2[5] == 2) && (-1 < param_5 << 2)) {
        pcVar11 = "cannot dynamically load executable";
        puVar15 = local_58;
        goto LAB_41005596;
      }
      if (*(short *)((int)param_2 + 0x2e) != 0x20) {
        pcVar11 = "ELF file\'s phentsize not the expected size";
        puVar15 = local_58;
        goto LAB_41005596;
      }
      uVar10 = (uint)(ushort)param_2[0xc];
      uVar9 = param_2[8];
      iVar4 = uVar10 * 0x20;
      if (uVar8 < iVar4 + uVar9) {
        iVar6 = uVar10 * -0x20;
        puVar14 = (undefined4 *)(local_58 + iVar6);
        puVar13 = local_58 + iVar6;
        unaff_r11 = (int *)(local_58 + iVar6 + 0x10);
        FUN_41011c18(iVar3,uVar9,0);
        iVar6 = FUN_41011e98(iVar3,unaff_r11,iVar4);
        if (iVar6 != iVar4) goto LAB_4100557c;
        uVar10 = (uint)(ushort)param_2[0xc];
        iVar4 = uVar10 << 5;
        pcVar11 = (char *)unaff_r11;
      }
      else {
        pcVar11 = (char *)((int)local_30 + uVar9);
      }
      if (pcVar11 < (int *)(iVar4 + (int)pcVar11)) {
        local_38 = (int *)0x0;
        local_40 = param_2;
        local_3c = iVar3;
        param_4 = &DAT_410144a8;
        unaff_r11 = (int *)pcVar11;
        goto LAB_410053fe;
      }
      local_38 = (int *)0x0;
      goto LAB_410054dc;
    }
    local_38 = (int *)0x0;
  }
  else {
LAB_41005506:
    if (param_2[1] != 0x464c457f) {
      pcVar11 = "invalid ELF header";
      iVar4 = 0;
      puVar15 = local_58;
      goto LAB_41005596;
    }
    if ((char)param_2[2] == '\x01') {
      if (*(char *)((int)param_2 + 9) == '\x01') {
        if (*(char *)((int)param_2 + 10) == '\x01') {
          cVar2 = *(char *)((int)param_2 + 0xb);
          if ((cVar2 == '\0') || (cVar2 == '\x03')) {
            if (((byte)param_2[3] != 0) && ((2 < (byte)param_2[3] || (cVar2 != '\x03')))) {
              pcVar11 = "ELF file ABI version invalid";
              iVar4 = 0;
              puVar15 = local_58;
              goto LAB_41005596;
            }
          }
          else {
            if (cVar2 != '@') {
              pcVar11 = "ELF file OS ABI invalid";
              iVar4 = 0;
              puVar15 = local_58;
              goto LAB_41005596;
            }
            if ((char)param_2[3] != '\0') {
              pcVar11 = "ELF file ABI version invalid";
              iVar4 = 0;
              puVar15 = local_58;
              goto LAB_41005596;
            }
          }
          iVar4 = FUN_41012bb8((int)param_2 + 0xd,&DAT_410144a1,7);
          if (iVar4 == 0) {
            pcVar11 = "internal error";
            iVar4 = 0;
            puVar15 = local_58;
          }
          else {
            pcVar11 = "nonzero padding in e_ident";
            iVar4 = 0;
            puVar15 = local_58;
          }
        }
        else {
          pcVar11 = "ELF file version ident does not match current one";
          iVar4 = 0;
          puVar15 = local_58;
        }
      }
      else {
        pcVar11 = "ELF file data encoding not little-endian";
        iVar4 = 0;
        puVar15 = local_58;
      }
LAB_41005596:
      do {
        puVar5 = local_2c;
        puVar14 = (undefined4 *)puVar15;
        if (local_34 != 0) {
          iVar7 = FUN_41012980(local_2c);
          iVar6 = -(iVar7 + 8U & 0xfffffff8);
          puVar14 = (undefined4 *)(puVar15 + iVar6);
          param_2 = (uint *)FUN_41013380(puVar15 + iVar6 + 0x10,puVar5,iVar7 + 1);
          free(puVar5);
          unaff_r9 = puVar5;
          local_2c = param_2;
        }
        puVar5 = local_2c;
        puVar14[1] = pcVar11;
        puVar14[2] = 0;
        *puVar14 = 0;
        FUN_410044f8(iVar4,iVar3,puVar5);
        while (piVar12 = realloc(local_38,(size_t)unaff_r9), piVar12 != (int *)0x0) {
          local_38 = piVar12;
          while( true ) {
            iVar4 = local_3c;
            FUN_41011c18(local_3c,iVar3,0);
            puVar5 = (uint *)FUN_41011e98(iVar4,piVar12,unaff_r9);
            iVar3 = local_3c;
            puVar13 = (undefined1 *)puVar14;
            if (unaff_r9 != puVar5) {
              free(local_38);
              goto LAB_4100557c;
            }
            while( true ) {
              local_44 = (int *)pcVar11;
              while (iVar3 = FUN_41012bb8(piVar12,param_4,0x10), iVar3 != 0) {
                puVar5 = (uint *)((int)param_2 +
                                  ((int)param_2 + *piVar12 + 0xb & -(int)param_2) + piVar12[1] + -1
                                 & -(int)param_2);
                if (unaff_r9 + -8 < puVar5) {
                  pcVar11 = (char *)(local_44 + 8);
                  uVar10 = (uint)(ushort)local_40[0xc];
                  if (pcVar11 < unaff_r11 + uVar10 * 8) goto LAB_410053fe;
                  goto LAB_41005550;
                }
                unaff_r9 = (uint *)((int)unaff_r9 - (int)puVar5);
                piVar12 = (int *)((int)piVar12 + (int)puVar5);
              }
              if (unaff_r9 != (uint *)0x0) {
                iVar3 = local_3c;
                if ((piVar12[4] != 0) ||
                   (_DAT_41028904 != 0 &&
                    _DAT_41028904 <
                    CONCAT21(CONCAT11((char)piVar12[5],(char)piVar12[6]),(char)piVar12[7])))
                goto LAB_41005528;
                goto LAB_410054dc;
              }
              uVar10 = (uint)(ushort)local_40[0xc];
              pcVar11 = (char *)local_44;
              do {
                do {
                  do {
                    pcVar11 = (char *)((int)pcVar11 + 0x20);
                    if (unaff_r11 + uVar10 * 8 <= pcVar11) goto LAB_41005550;
LAB_410053fe:
                  } while (*(int *)pcVar11 != 4);
                  unaff_r9 = *(uint **)((int)pcVar11 + 0x10);
                } while (unaff_r9 < &DAT_00000020);
                param_2 = *(uint **)((int)pcVar11 + 0x1c);
              } while ((param_2 < (uint *)0x4) || (((uint)(param_2 + -1) & 0xfffffffb) != 0));
              iVar3 = *(int *)((int)pcVar11 + 4);
              if (*local_40 < (uint)((int)unaff_r9 + iVar3)) break;
              piVar12 = (int *)((int)local_30 + iVar3);
            }
            puVar14 = (undefined4 *)puVar13;
            if (&DAT_0000ffff < unaff_r9) break;
            iVar4 = -((int)unaff_r9 + 7U & 0xfffffff8);
            puVar14 = (undefined4 *)(puVar13 + iVar4);
            piVar12 = (int *)(puVar13 + iVar4 + 0x10);
          }
        }
        iVar3 = local_3c;
LAB_4100557c:
        pcVar11 = "cannot read file data";
        iVar4 = DAT_41029954;
        puVar15 = (undefined1 *)puVar14;
      } while( true );
    }
    local_38 = (int *)0x0;
    *param_6 = 1;
  }
LAB_41005528:
  FUN_41011cd4(iVar3);
  DAT_41029954 = 2;
  iVar3 = -1;
LAB_410054dc:
  free(local_38);
  return iVar3;
LAB_41005550:
  iVar3 = local_3c;
  goto LAB_410054dc;
}



/* FUNCTION FUN_4100578c @ 4100578c */

/* WARNING: Removing unreachable block (ram,0x41005822) */
/* WARNING: Removing unreachable block (ram,0x4100582a) */
/* WARNING: Removing unreachable block (ram,0x41005832) */
/* WARNING: Removing unreachable block (ram,0x41005836) */
/* WARNING: Removing unreachable block (ram,0x410059a6) */
/* WARNING: Removing unreachable block (ram,0x41005862) */
/* WARNING: Removing unreachable block (ram,0x4100593c) */
/* WARNING: Removing unreachable block (ram,0x41005940) */
/* WARNING: Removing unreachable block (ram,0x41005944) */
/* WARNING: Removing unreachable block (ram,0x41005886) */
/* WARNING: Removing unreachable block (ram,0x4100594c) */
/* WARNING: Removing unreachable block (ram,0x41005952) */
/* WARNING: Removing unreachable block (ram,0x4100596c) */
/* WARNING: Removing unreachable block (ram,0x410059b2) */
/* WARNING: Removing unreachable block (ram,0x41005988) */
/* WARNING: Removing unreachable block (ram,0x41005994) */
/* WARNING: Removing unreachable block (ram,0x41005996) */
/* WARNING: Removing unreachable block (ram,0x4100599a) */
/* WARNING: Removing unreachable block (ram,0x41005968) */
/* WARNING: Removing unreachable block (ram,0x41005948) */
/* WARNING: Removing unreachable block (ram,0x4100588a) */
/* WARNING: Removing unreachable block (ram,0x41005890) */
/* WARNING: Removing unreachable block (ram,0x41005896) */
/* WARNING: Removing unreachable block (ram,0x410058d2) */
/* WARNING: Removing unreachable block (ram,0x410058e2) */
/* WARNING: Removing unreachable block (ram,0x4100589c) */
/* WARNING: Removing unreachable block (ram,0x410058a4) */
/* WARNING: Removing unreachable block (ram,0x41005b0e) */
/* WARNING: Removing unreachable block (ram,0x410058bc) */
/* WARNING: Removing unreachable block (ram,0x410058e8) */
/* WARNING: Removing unreachable block (ram,0x410058f8) */
/* WARNING: Removing unreachable block (ram,0x41005904) */
/* WARNING: Removing unreachable block (ram,0x4100590e) */
/* WARNING: Removing unreachable block (ram,0x41005910) */

undefined4 FUN_4100578c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined *puVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  bool bVar12;
  undefined1 auStack_d8 [16];
  undefined4 *local_c8;
  undefined4 *local_c4;
  undefined1 *local_c0;
  undefined1 *local_bc;
  char *local_b8;
  undefined *local_b4;
  int local_b0;
  int *local_ac;
  undefined4 local_a8;
  int local_a4;
  undefined4 *local_a0;
  undefined1 *local_9c;
  int local_98;
  undefined4 local_94;
  
  local_ac = (int *)*param_4;
  if (local_ac != (int *)0x0) {
    local_b0 = 0;
    local_c0 = (undefined1 *)0x0;
    local_98 = *local_ac;
    local_b4 = &DAT_410162d8;
    iVar2 = -(DAT_410298d0 + param_2 + 7U & 0xfffffff8);
    puVar11 = auStack_d8 + iVar2;
    local_c4 = &DAT_41028ab8;
    puVar10 = auStack_d8 + iVar2 + 0x10;
    local_c8 = param_4;
    local_a8 = param_1;
    local_a4 = param_2;
    local_94 = param_3;
    do {
      uVar8 = _rtld_global_ro & 1;
      if ((uVar8 != 0) && (local_9c = *(undefined1 **)(local_98 + 4), local_9c != local_c0)) {
        local_b8 = *(char **)(local_98 + 8);
        iVar2 = -(DAT_410298d0 + 7U & 0xfffffff8);
        local_bc = puVar11;
        FUN_4100bea0(" search path=");
        puVar3 = local_c4;
        pcVar1 = puVar11 + iVar2 + 0x10;
        iVar7 = *local_ac;
        if (iVar7 != 0) {
          local_a0 = &DAT_41028ab8;
          piVar9 = local_ac;
          local_c0 = puVar10;
          do {
            if (local_9c != *(undefined1 **)(iVar7 + 4)) break;
            uVar4 = FUN_4101324c(pcVar1,*(undefined4 *)(iVar7 + 0xc),*(undefined4 *)(iVar7 + 0x10));
            if ((local_a0[2] != 0) && (*(int *)(*piVar9 + 0x14) != 1)) {
              pcVar6 = (char *)FUN_4101324c(uVar4,*(undefined4 *)puVar3[3],
                                            ((undefined4 *)puVar3[3])[1]);
              if (pcVar1 == pcVar6) {
                *pcVar6 = '\0';
              }
              else if ((pcVar6 == puVar11 + iVar2 + 0x11) && (*pcVar1 == '/')) {
                *pcVar6 = '\0';
              }
              else {
                pcVar6[-1] = '\0';
              }
              bVar12 = uVar8 == 0;
              uVar8 = 0;
              if (bVar12) {
                puVar5 = &DAT_410162dc;
              }
              else {
                puVar5 = local_b4;
              }
              FUN_4100bec8(puVar5,pcVar1);
            }
            piVar9 = piVar9 + 1;
            iVar7 = *piVar9;
          } while (iVar7 != 0);
          puVar10 = local_c0;
        }
        if (local_b8 == (char *)0x0) {
          FUN_4100bec8("\t\t(%s)\n",local_9c);
        }
        else {
          if ((*local_b8 == '\0') && (local_b8 = (char *)*_dl_argv, local_b8 == (char *)0x0)) {
            local_b8 = "<main program>";
          }
          FUN_4100bec8("\t\t(%s from file %s)\n",local_9c,local_b8);
        }
        local_c0 = local_9c;
        puVar11 = local_bc;
      }
      local_a0 = (undefined4 *)
                 FUN_4101324c(puVar10,*(undefined4 *)(local_98 + 0xc),
                              *(undefined4 *)(local_98 + 0x10));
      local_b8 = (char *)&__libc_enable_secure;
      local_ac = local_ac + 1;
      local_98 = *local_ac;
    } while (local_98 != 0);
    if (local_b0 == 0) {
      if (local_c8[1] != 0) {
        free((void *)*local_c8);
      }
      if (local_c8 != &DAT_41028ac8 && local_c8 != &DAT_41028ad0) {
        *local_c8 = 0xffffffff;
        return 0xffffffff;
      }
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_41005b84 @ 41005b84 */

int FUN_41005b84(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_41012270(param_1,0x24);
  if (iVar1 == 0) {
    return 0;
  }
  iVar3 = 0;
  do {
    iVar1 = iVar1 + 1;
    iVar2 = FUN_41004328(iVar1,"ORIGIN");
    if (((iVar2 != 0) || (iVar2 = FUN_41004328(iVar1,"PLATFORM"), iVar2 != 0)) ||
       (iVar2 = FUN_41004328(iVar1,&DAT_41016338), iVar2 != 0)) {
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + iVar2;
    }
    iVar1 = FUN_41012270(iVar1,0x24);
  } while (iVar1 != 0);
  return iVar3;
}



/* FUNCTION FUN_41005bf0 @ 41005bf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_41005bf0(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined *puVar4;
  char *pcVar5;
  char cVar6;
  char *pcVar7;
  bool bVar8;
  undefined *local_30;
  
  cVar6 = *param_2;
  bVar8 = false;
  local_30 = &DAT_4101633b;
  pcVar5 = param_3;
  pcVar7 = param_2;
  do {
    while (pcVar7 = pcVar7 + 1, cVar6 == '$') {
      iVar1 = FUN_41004328(pcVar7,"ORIGIN");
      if (iVar1 == 0) {
        iVar1 = FUN_41004328(pcVar7,"PLATFORM");
        if (iVar1 == 0) {
          iVar1 = FUN_41004328(pcVar7,&DAT_41016338);
          if (iVar1 == 0) break;
          puVar3 = local_30;
          puVar4 = &DAT_4101633c;
        }
        else {
          puVar3 = _DAT_41028908 + -1;
          puVar4 = _DAT_41028908;
        }
      }
      else if (__libc_enable_secure == 0) {
        bVar8 = false;
        puVar3 = *(undefined **)(param_1 + 0x1ac) + -1;
        puVar4 = *(undefined **)(param_1 + 0x1ac);
      }
      else {
        if ((pcVar7 != param_2 + 1) || (pcVar7[iVar1] != '\0' && pcVar7[iVar1] != '/'))
        goto LAB_41005cb2;
        bVar8 = (*(byte *)(param_1 + 0x198) & 3) == 0;
        puVar3 = *(undefined **)(param_1 + 0x1ac) + -1;
        puVar4 = *(undefined **)(param_1 + 0x1ac);
      }
      if ((undefined *)0xfffffffd < puVar3) goto LAB_41005cb2;
      pcVar2 = (char *)FUN_41012620(pcVar5,puVar4);
      pcVar7 = pcVar7 + iVar1;
      cVar6 = *pcVar7;
      pcVar5 = pcVar2;
      if (cVar6 == '\0') goto LAB_41005c66;
    }
    pcVar2 = pcVar5 + 1;
    *pcVar5 = cVar6;
    cVar6 = *pcVar7;
    pcVar5 = pcVar2;
  } while (cVar6 != '\0');
LAB_41005c66:
  if ((bVar8) && (iVar1 = FUN_41004390(param_3,(int)pcVar2 - (int)param_3), iVar1 == 0)) {
LAB_41005cb2:
    *param_3 = '\0';
  }
  else {
    *pcVar2 = '\0';
  }
  return param_3;
}



/* FUNCTION FUN_41005d00 @ 41005d00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41005d00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  
  iVar1 = FUN_41005b84(param_2);
  if (iVar1 == 0) {
    FUN_41012938(param_2);
    return;
  }
  iVar2 = FUN_41012980(param_2);
  iVar5 = *(int *)(param_1 + 0x1ac);
  if (iVar5 == 0) {
    if (param_1 != 0x41029578 && **(char **)(param_1 + 4) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("(l)->l_name[0] == \'\\0\' || IS_RTLD (l)","dl-load.c",0x18b,
                   "expand_dynamic_string_token");
    }
    iVar5 = FUN_4100d7c0();
    *(int *)(param_1 + 0x1ac) = iVar5;
    if (0xfffffffc < iVar5 - 1U && iVar5 != -2) goto LAB_41005d7e;
  }
  else if (iVar5 == -1) {
LAB_41005d7e:
    uVar3 = 0;
    goto LAB_41005d32;
  }
  uVar3 = FUN_41012980(iVar5);
LAB_41005d32:
  if (uVar3 < _DAT_4102890c) {
    uVar3 = _DAT_4102890c;
  }
  if (4 < uVar3) {
    iVar2 = iVar1 * (uVar3 - 4) + iVar2;
  }
  pvVar4 = malloc(iVar2 + 1);
  if (pvVar4 == (void *)0x0) {
    return;
  }
  FUN_41005bf0(param_1,param_2,pvVar4,param_4);
  return;
}



/* FUNCTION FUN_41005dac @ 41005dac */

/* WARNING: Removing unreachable block (ram,0x41005f02) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_41005dac(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                undefined4 param_6)

{
  int *piVar1;
  char *pcVar2;
  char *__ptr;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 local_2c [2];
  
  iVar6 = 0;
  local_2c[0] = param_1;
LAB_41005dd2:
  pcVar2 = (char *)FUN_41010c80(local_2c,param_3);
joined_r0x41005dde:
  if (pcVar2 == (char *)0x0) {
    *(undefined4 *)(param_2 + iVar6 * 4) = 0;
    return param_2;
  }
  if (*pcVar2 == '\0') {
    __ptr = (char *)0x0;
    uVar8 = 0;
    piVar1 = (int *)_rtld_global._1296_4_;
  }
  else {
    __ptr = (char *)FUN_41005d00(param_6,pcVar2);
    if (__ptr == (char *)0x0) goto LAB_41005dd2;
    iVar3 = FUN_41012980();
    pcVar2 = __ptr + iVar3;
    if (iVar3 == 0) goto LAB_41005f32;
    while (iVar3 != 1) {
      pcVar2 = pcVar2 + -1;
      if (*pcVar2 != '/') goto LAB_41005f3a;
      iVar3 = iVar3 + -1;
    }
    if (*__ptr == '/') {
      uVar8 = 1;
    }
    else {
LAB_41005f3a:
      __ptr[iVar3] = '/';
      uVar8 = iVar3 + 1;
    }
    piVar1 = (int *)_rtld_global._1296_4_;
    pcVar2 = __ptr;
  }
  _rtld_global._1296_4_ = piVar1;
  if (piVar1 != (int *)0x0) {
    piVar7 = piVar1;
    do {
      if ((piVar7[4] == uVar8) && (iVar3 = FUN_41012bb8(pcVar2,piVar7[3],uVar8), iVar3 == 0)) {
        puVar5 = (undefined4 *)(param_2 + -4);
        iVar3 = 0;
        if (iVar6 == 0) goto LAB_41005e5a;
        goto LAB_41005e4c;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
  }
  iVar3 = 0;
  if (param_5 != 0) {
    iVar3 = FUN_41012980(param_5);
    iVar3 = iVar3 + 1;
  }
  piVar7 = malloc(uVar8 + 0x15 + iVar3);
  if (piVar7 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0xc,0,0,"cannot create cache for search path");
  }
  piVar7[3] = (int)(piVar7 + 5);
  puVar4 = (undefined1 *)FUN_4101324c(piVar7 + 5,pcVar2,uVar8);
  if (DAT_410298d0 < uVar8) {
    DAT_410298d0 = uVar8;
  }
  *puVar4 = 0;
  piVar7[4] = uVar8;
  piVar7[1] = param_4;
  if (param_5 == 0) {
    piVar7[2] = 0;
  }
  else {
    iVar3 = FUN_41013380(uVar8 + 0x15 + (int)piVar7,param_5,iVar3);
    piVar7[2] = iVar3;
  }
  *piVar7 = (int)piVar1;
  _rtld_global._1296_4_ = piVar7;
  goto LAB_41005e5a;
LAB_41005f32:
  free(__ptr);
  goto LAB_41005dd2;
  while (iVar3 = iVar3 + 1, iVar6 != iVar3) {
LAB_41005e4c:
    puVar5 = puVar5 + 1;
    if ((int *)*puVar5 == piVar7) goto LAB_41005e62;
  }
LAB_41005e5a:
  *(int **)(param_2 + iVar6 * 4) = piVar7;
  iVar6 = iVar6 + 1;
LAB_41005e62:
  free(__ptr);
  pcVar2 = (char *)FUN_41010c80(local_2c,param_3);
  goto joined_r0x41005dde;
}



/* FUNCTION FUN_41005f70 @ 41005f70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_41005f70(undefined4 *param_1,undefined4 *param_2,char *param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  char *pcVar2;
  size_t __size;
  int *__ptr;
  int iVar3;
  char cVar4;
  char *pcVar5;
  char cVar6;
  char *pcVar7;
  bool bVar8;
  
  pcVar7 = *(char **)(param_4 + 4);
  if ((_DAT_41028a5c != (char *)0x0) && (__libc_enable_secure == 0)) {
    cVar1 = *pcVar7;
    cVar4 = *_DAT_41028a5c;
    pcVar2 = _DAT_41028a5c;
    do {
      cVar6 = cVar1;
      if (cVar1 == cVar4) {
        pcVar5 = pcVar7;
        do {
          if (cVar6 == '\0') goto LAB_41006040;
          pcVar2 = pcVar2 + 1;
          cVar4 = *pcVar2;
          pcVar5 = pcVar5 + 1;
          cVar6 = *pcVar5;
        } while (cVar4 == cVar6);
      }
      if (cVar6 == '\0') {
LAB_41006040:
        if (cVar4 == ':' || cVar4 == '\0') goto LAB_41005f92;
      }
      pcVar5 = pcVar2;
      do {
        pcVar2 = pcVar5 + 1;
        cVar4 = *pcVar5;
        if (cVar4 == '\0') goto LAB_41005f8e;
        pcVar5 = pcVar2;
      } while (cVar4 != ':');
      cVar4 = *pcVar2;
    } while (cVar4 != '\0');
  }
LAB_41005f8e:
  if (*param_3 != '\0') {
    pcVar2 = (char *)FUN_41012938();
    if (pcVar2 == (char *)0x0) {
      pcVar7 = "cannot create RUNPATH/RPATH copy";
    }
    else {
      cVar4 = *pcVar2;
      if (cVar4 == '\0') {
        __size = 8;
      }
      else {
        iVar3 = 0;
        pcVar5 = pcVar2;
        do {
          bVar8 = cVar4 == ':';
          pcVar5 = pcVar5 + 1;
          cVar4 = *pcVar5;
          if (bVar8) {
            iVar3 = iVar3 + 1;
          }
        } while (cVar4 != '\0');
        __size = (iVar3 + 2) * 4;
      }
      __ptr = malloc(__size);
      if (__ptr != (int *)0x0) {
        FUN_41005dac(pcVar2,__ptr,&DAT_410150d8,param_5,pcVar7,param_4);
        free(pcVar2);
        if (*__ptr == 0) {
          free(__ptr);
          *param_1 = 0xffffffff;
          return 0;
        }
        *param_1 = __ptr;
        *param_2 = 1;
        return 1;
      }
      free(pcVar2);
      pcVar7 = "cannot create cache for search path";
    }
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0xc,0,0,pcVar7);
  }
LAB_41005f92:
  *param_1 = 0xffffffff;
  return 0;
}



/* FUNCTION FUN_41006094 @ 41006094 */

void FUN_41006094(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + (param_3 + 8) * 4);
  if (iVar1 == 0) {
    *param_2 = 0xffffffff;
    return;
  }
  FUN_41005f70(param_2,param_2 + 1,*(int *)(iVar1 + 4) + *(int *)(*(int *)(param_1 + 0x34) + 4),
               param_1,param_4);
  return;
}



/* FUNCTION FUN_410060c8 @ 410060c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x410060f8) */

void FUN_410060c8(undefined4 param_1,undefined4 *param_2)

{
  uint unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r8;
  int unaff_r9;
  byte *unaff_r10;
  undefined4 unaff_r11;
  uint in_r12;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  undefined4 in_cr10;
  undefined4 in_cr15;
  
  if (in_NG) {
    unaff_r4 = (uint)*unaff_r10;
  }
                    /* WARNING: Could not recover jumptable at 0x410060d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!in_CY || in_ZR) {
    (*(code *)(unaff_r4 - 0xdf0000))();
    return;
  }
  if (in_NG) {
    *unaff_r5 = unaff_r11;
  }
  if (in_OV) {
    param_1 = *param_2;
    unaff_r4 = param_2[2];
  }
  if (in_NG == in_OV) {
    software_interrupt(0x26890);
  }
  if (in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x410060e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(unaff_r8 & 0x40000002))();
    return;
  }
  coprocessor_load2(0,in_cr15,unaff_r4);
                    /* WARNING: Could not recover jumptable at 0x410060f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (in_CY) {
    coprocessor_movefromRt(7,0xf,in_cr10);
    coprocessor_movefromRt2(7,0xf,in_cr10);
                    /* WARNING: Could not recover jumptable at 0x410060f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (*(code *)(in_r12 & unaff_r9 >> 0x11))(param_1);
  return;
}



/* FUNCTION FUN_41006378 @ 41006378 */

/* WARNING: Removing unreachable block (ram,0x410066d6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_41006378(int param_1,uint param_2,undefined4 param_3,int param_4,uint param_5,uint param_6)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint local_250;
  uint local_24c;
  int local_248;
  char *local_244;
  char local_235;
  void *local_234;
  undefined4 local_230;
  undefined1 auStack_22c [520];
  
  if ((int)param_6 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("nsid >= 0","dl-load.c",0x787,"_dl_map_object");
  }
  if ((uint)_rtld_global._1216_4_ <= param_6) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("nsid < GL(dl_nns)","dl-load.c",0x788,"_dl_map_object");
  }
  uVar11 = _rtld_global_ro;
  for (iVar9 = *(int *)(_rtld_global + param_6 * 0x4c); _rtld_global_ro = uVar11, iVar9 != 0;
      iVar9 = *(int *)(iVar9 + 0xc)) {
    if (-1 < (int)(((*(byte *)(iVar9 + 0x199) & 0x3f) >> 5 | (uint)(*(byte *)(iVar9 + 0x199) >> 1))
                  << 0x1f)) {
      iVar7 = FUN_4100bf14(param_2,iVar9);
      if (iVar7 != 0) {
        return iVar9;
      }
      if ((-1 < (int)((uint)*(byte *)(iVar9 + 0x199) << 0x1f)) && (*(int *)(iVar9 + 0x58) != 0)) {
        iVar4 = *(int *)(*(int *)(iVar9 + 0x34) + 4) + *(int *)(*(int *)(iVar9 + 0x58) + 4);
        iVar7 = FUN_41012330(param_2,iVar4);
        if (iVar7 == 0) {
          FUN_41004468(*(undefined4 *)(iVar9 + 0x1c),iVar4);
          *(byte *)(iVar9 + 0x199) = *(byte *)(iVar9 + 0x199) | 1;
          return iVar9;
        }
      }
    }
    uVar11 = _rtld_global_ro;
  }
  if (-1 < (int)(uVar11 << 0x19)) {
    if (DAT_41028ab0 == 0) {
      local_250 = DAT_41028ab0;
LAB_4100642e:
      local_235 = '\0';
      iVar9 = FUN_41012270(param_2,0x2f);
      if (iVar9 == 0) {
        iVar9 = FUN_41012980(param_2);
        iVar9 = iVar9 + 1;
        if ((int)(_rtld_global_ro << 0x1f) < 0) {
LAB_4100673c:
          FUN_4100bea0("find library=%s [%lu]; searching\n",param_2,param_6);
        }
        if (param_1 == 0) goto LAB_41006a9a;
        goto LAB_41006590;
      }
      if (param_1 != 0) goto LAB_4100644a;
LAB_410064e6:
      local_234 = (void *)FUN_41012938(param_2);
      if (local_234 != (void *)0x0) {
        iVar9 = *(int *)(_rtld_global + param_6 * 0x4c);
        goto LAB_41006460;
      }
    }
    else {
      if (param_1 == 0) {
LAB_41006946:
        uVar10 = 0;
        local_250 = 0;
        iVar9 = DAT_41028aac;
        uVar11 = param_2;
        do {
          uVar3 = uVar11;
          if (*(code **)(iVar9 + 4) != (code *)0x0) {
            param_2 = (**(code **)(iVar9 + 4))(uVar11,param_1 + 0x260 + uVar10 * 8,1);
            if (param_2 == 0) goto LAB_4100650a;
            if (param_2 != uVar11) {
              iVar7 = FUN_41012330(uVar11,param_2);
              uVar3 = param_2;
              if (iVar7 != 0) {
                if ((int)(_rtld_global_ro << 0x19) < 0) {
                  FUN_4100bea0("audit changed filename %s -> %s\n",uVar11,param_2);
                }
                if (local_250 == 0) {
                  local_250 = uVar11;
                  goto LAB_41006998;
                }
              }
            }
          }
LAB_41006998:
          param_2 = uVar3;
          uVar10 = uVar10 + 1;
          iVar9 = *(int *)(iVar9 + 0x20);
          uVar11 = param_2;
        } while (uVar10 < DAT_41028ab0);
        goto LAB_4100642e;
      }
LAB_41006848:
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x199) << 0x1c)) goto LAB_41006946;
      local_235 = '\0';
      iVar9 = FUN_41012270(param_2,0x2f);
      if (iVar9 == 0) goto LAB_41006a2e;
      local_250 = 0;
LAB_4100644a:
      local_234 = (void *)FUN_41005d00(param_1,param_2);
      iVar9 = param_1;
      if (local_234 != (void *)0x0) {
LAB_41006460:
        local_24c = param_5 & 0x10000000;
        iVar4 = FUN_410052d8(local_234,auStack_22c,iVar9,0,param_5,&local_235,1);
        if (iVar4 != -1) {
          if (local_24c != 0) {
            param_1 = 0;
          }
          goto LAB_41006486;
        }
        free(local_234);
      }
    }
LAB_4100650a:
    local_24c = param_5 & 0x10000000;
    if (local_24c != 0) {
      param_1 = 0;
    }
    goto LAB_41006512;
  }
  if (param_1 == 0) {
    if (DAT_41028ab0 != 0) goto LAB_41006946;
    local_235 = '\0';
    iVar9 = FUN_41012270(param_2,0x2f);
    if (iVar9 != 0) {
      local_250 = 0;
      goto LAB_410064e6;
    }
    iVar9 = FUN_41012980(param_2);
    iVar9 = iVar9 + 1;
    local_250 = 0;
    if ((int)(uVar11 << 0x1f) < 0) goto LAB_4100673c;
LAB_41006a9a:
    local_248 = _rtld_global._0_4_;
LAB_4100687e:
    if ((local_248 == 0) || ((*(byte *)(local_248 + 0x198) & 3) == 2)) {
LAB_410068d0:
      if (param_1 != 0) goto LAB_410065a8;
      iVar4 = FUN_4100578c(param_2,iVar9,param_5,&DAT_41028ac8,&local_234,auStack_22c,
                           _rtld_global._0_4_,2,&local_235);
      goto LAB_41006614;
    }
    iVar7 = local_248 + 0x19c;
    if ((*(int *)(local_248 + 0x19c) == -1) ||
       ((*(int *)(local_248 + 0x19c) == 0 &&
        (iVar4 = FUN_41006094(local_248,iVar7,0xf,"RPATH"), iVar4 == 0)))) goto LAB_410068d0;
    if (param_1 != 0) {
      local_248 = param_1;
    }
    iVar4 = FUN_4100578c(param_2,iVar9,param_5,iVar7,&local_234,auStack_22c,local_248,4,&local_235);
    if (iVar4 == -1) goto LAB_410068d0;
  }
  else {
    if ((param_5 & 0x10000000) == 0) {
      pcVar6 = "\nfile=%s [%lu];  needed by %s [%lu]\n";
    }
    else {
      pcVar6 = "\nfile=%s [%lu];  dynamically loaded by %s [%lu]\n";
    }
    pcVar8 = *(char **)(param_1 + 4);
    if ((*pcVar8 == '\0') && (pcVar8 = (char *)*_dl_argv, pcVar8 == (char *)0x0)) {
      pcVar8 = "<main program>";
    }
    FUN_4100bea0(pcVar6,param_2,param_6,pcVar8,*(undefined4 *)(param_1 + 0x18));
    local_250 = DAT_41028ab0;
    if (DAT_41028ab0 != 0) goto LAB_41006848;
    local_235 = '\0';
    iVar9 = FUN_41012270(param_2,0x2f);
    if (iVar9 != 0) {
      goto LAB_4100644a;
    }
LAB_41006a2e:
    uVar11 = _rtld_global_ro;
    iVar9 = FUN_41012980(param_2);
    iVar9 = iVar9 + 1;
    if ((uVar11 & 1) != 0) {
      local_250 = 0;
      goto LAB_4100673c;
    }
    local_250 = 0;
LAB_41006590:
    uVar2 = _rtld_global._0_4_;
    if (*(int *)(param_1 + 0x94) == 0) {
      local_248 = _rtld_global._0_4_;
      bVar1 = false;
      iVar7 = param_1;
      do {
        if ((*(int *)(iVar7 + 0x19c) != -1) &&
           ((*(int *)(iVar7 + 0x19c) != 0 ||
            (iVar4 = FUN_41006094(iVar7,iVar7 + 0x19c,0xf,"RPATH"), iVar4 != 0)))) {
          local_244 = &local_235;
          iVar4 = FUN_4100578c(param_2,iVar9,param_5,iVar7 + 0x19c,&local_234,auStack_22c,param_1,4,
                               local_244);
          if (iVar4 != -1) goto LAB_41006618;
          if (uVar2 == iVar7) {
            bVar1 = true;
          }
        }
        iVar7 = *(int *)(iVar7 + 0x170);
      } while (iVar7 != 0);
      if (!bVar1) goto LAB_4100687e;
    }
LAB_410065a8:
    iVar4 = FUN_4100578c(param_2,iVar9,param_5,&DAT_41028ac8,&local_234,auStack_22c,param_1,2,
                         &local_235);
    if (param_1 == 0 || iVar4 != -1) {
LAB_41006614:
      if (iVar4 != -1) goto LAB_41006618;
    }
    else if ((*(int *)(param_1 + 0x1f0) != -1) &&
            ((*(int *)(param_1 + 0x1f0) != 0 ||
             (iVar7 = FUN_41006094(param_1,param_1 + 0x1f0,0x1d,"RUNPATH"), iVar7 != 0)))) {
      iVar4 = FUN_4100578c(param_2,iVar9,param_5,param_1 + 0x1f0,&local_234,auStack_22c,param_1,4,
                           &local_235);
      goto LAB_41006614;
    }
    local_234 = (void *)0x0;
    if ((((-1 < (int)(param_5 << 5)) || (__libc_enable_secure == 0)) && (_DAT_41028914 == 0)) &&
       (pvVar5 = (void *)FUN_4100f6f8(param_2), pvVar5 != (void *)0x0)) {
      if (param_1 == 0) {
        iVar7 = _rtld_global._0_4_;
        if (_rtld_global._0_4_ == 0) {
          iVar7 = 0x41029578;
        }
        if (*(int *)(iVar7 + 0x20c) << 0x14 < 0) {
          bVar1 = false;
          goto LAB_4100675a;
        }
LAB_41006786:
        iVar7 = *(int *)(_rtld_global + param_6 * 0x4c);
      }
      else {
        if (*(int *)(param_1 + 0x20c) << 0x14 < 0) {
          bVar1 = false;
LAB_4100675a:
          while (iVar7 = FUN_41012bb8(pvVar5), iVar7 != 0) {
            if (bVar1) {
              if (param_1 != 0) goto LAB_41006714;
              goto LAB_41006786;
            }
            bVar1 = true;
          }
          free(pvVar5);
          goto LAB_410067fa;
        }
LAB_41006714:
        iVar7 = param_1;
      }
      iVar4 = FUN_410052d8(pvVar5,auStack_22c,iVar7,8,param_5,&local_235,0);
      if (iVar4 != -1) {
        local_234 = pvVar5;
        goto LAB_41006618;
      }
      free(pvVar5);
    }
LAB_410067fa:
    iVar7 = param_1;
    if (((param_1 == 0) && (iVar7 = *(int *)(_rtld_global + param_6 * 0x4c), iVar7 == 0)) ||
       (-1 < *(int *)(iVar7 + 0x20c) << 0x14)) {
      iVar4 = FUN_4100578c(param_2,iVar9,param_5,&DAT_41028ad0,&local_234,auStack_22c,iVar7,0x40,
                           &local_235);
    }
    else {
      iVar4 = -1;
    }
  }
LAB_41006618:
  if ((int)(_rtld_global_ro << 0x1f) < 0) {
    FUN_4100bea0("\n");
  }
  local_24c = param_5 & 0x10000000;
  if (local_24c != 0) {
    param_1 = 0;
  }
  if (iVar4 != -1) {
LAB_41006486:
    local_230 = __libc_stack_end;
    iVar9 = FUN_41004548(param_2,local_250,iVar4,auStack_22c,local_234,param_1,param_3,param_5,
                         &local_230,param_6);
    return iVar9;
  }
LAB_41006512:
  if ((param_4 == 0) || ((int)(_rtld_global_ro << 0x14) < 0)) {
    if (local_235 == '\0') {
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(DAT_41029954,param_2,0,"cannot open shared object file");
    }
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0,param_2,0,"wrong ELF class: ELFCLASS64");
  }
  pvVar5 = (void *)FUN_41012938(param_2);
  if ((pvVar5 == (void *)0x0) ||
     (iVar9 = FUN_41008290(pvVar5,param_2,param_3,param_1,param_5,param_6), iVar9 == 0)) {
    free(pvVar5);
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0xc,param_2,0,"cannot create shared object descriptor");
  }
  *(undefined4 *)(iVar9 + 0x17c) = 1;
  *(ushort *)(iVar9 + 0x198) = *(ushort *)(iVar9 + 0x198) | 0x204;
  *(undefined **)(iVar9 + 400) = &DAT_41017fc0;
  FUN_41008224(iVar9,param_6);
  return iVar9;
}



/* FUNCTION _dl_rtld_di_serinfo @ 41006bc8 */

void _dl_rtld_di_serinfo(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_30 [4];
  undefined4 local_2c;
  int *local_28;
  int iStack_24;
  
  if (param_3 == 0) {
    iStack_24 = (param_2[1] + 1) * 8;
  }
  else {
    iStack_24 = 8;
    *param_2 = 0;
    param_2[1] = 0;
  }
  iStack_24 = iStack_24 + (int)param_2;
  local_30[0] = (undefined1)param_3;
  local_2c = 0;
  local_28 = param_2;
  if (*(int *)(param_1 + 0x94) == 0) {
    iVar2 = param_1;
    do {
      iVar3 = *(int *)(iVar2 + 0x19c);
      if (iVar3 != -1) {
        if (iVar3 == 0) {
          iVar3 = FUN_41006094(iVar2,iVar2 + 0x19c,0xf,"RPATH");
          if (iVar3 == 0) goto LAB_41006c7e;
          iVar3 = *(int *)(iVar2 + 0x19c);
        }
        FUN_41005258(local_30,iVar3);
      }
LAB_41006c7e:
      uVar1 = _rtld_global._0_4_;
      iVar2 = *(int *)(iVar2 + 0x170);
    } while (iVar2 != 0);
    if ((((*(int *)(param_1 + 0x18) == 0) && (_rtld_global._0_4_ != 0)) &&
        ((*(byte *)(_rtld_global._0_4_ + 0x198) & 3) != 2 && param_1 != _rtld_global._0_4_)) &&
       (iVar2 = *(int *)(_rtld_global._0_4_ + 0x19c), iVar2 != -1)) {
      if (iVar2 == 0) {
        iVar2 = FUN_41006094(_rtld_global._0_4_,_rtld_global._0_4_ + 0x19c,0xf,"RPATH");
        if (iVar2 == 0) goto LAB_41006bf6;
        iVar2 = *(int *)(uVar1 + 0x19c);
      }
      FUN_41005258(local_30,iVar2);
    }
  }
LAB_41006bf6:
  FUN_41005258(local_30,0);
  iVar2 = *(int *)(param_1 + 0x1f0);
  if (iVar2 != -1) {
    if (iVar2 == 0) {
      iVar2 = FUN_41006094(param_1,param_1 + 0x1f0,0x1d,"RUNPATH");
      if (iVar2 == 0) goto LAB_41006c12;
      iVar2 = *(int *)(param_1 + 0x1f0);
    }
    FUN_41005258(local_30,iVar2);
  }
LAB_41006c12:
  if (-1 < *(int *)(param_1 + 0x20c) << 0x14) {
    FUN_41005258(local_30,0);
  }
  if (param_3 != 0) {
    *param_2 = *param_2 + (param_2[1] + 1) * 8;
  }
  return;
}



/* FUNCTION FUN_41006d0c @ 41006d0c */

int * FUN_41006d0c(undefined4 param_1,int *param_2,undefined4 *param_3,uint param_4,uint param_5,
                  int *param_6,int param_7,int param_8,int param_9,undefined4 *param_10,
                  int *param_11)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  
  if (param_6[1] == 0) {
    sVar4 = *(short *)((int)param_6 + 0xe);
    if ((*(byte *)(param_6 + 3) & 0xf) != 6 && sVar4 != -0xf) {
      return (int *)0x0;
    }
  }
  else {
    sVar4 = *(short *)((int)param_6 + 0xe);
  }
  if (sVar4 == 0) {
    param_5 = param_5 & 1;
  }
  else {
    param_5 = 0;
  }
  if ((param_5 != 0 || (~(0x467 >> (*(byte *)(param_6 + 3) & 0xf)) & 1U) != 0) ||
     ((param_6 != param_2 && (iVar2 = FUN_41012330(param_8 + *param_6,param_1), iVar2 != 0)))) {
    return (int *)0x0;
  }
  iVar2 = *(int *)(param_9 + 0x1a8);
  if (param_3 == (undefined4 *)0x0) {
    if (iVar2 != 0) {
      uVar1 = *(ushort *)(iVar2 + param_7 * 2);
      if ((param_4 & 2) == 0) {
        uVar3 = 3;
      }
      else {
        uVar3 = 2;
      }
      if (uVar3 <= (uVar1 & 0x7fff)) {
        if ((int)((uint)uVar1 << 0x10) < 0) {
          return (int *)0x0;
        }
        iVar2 = *param_11;
        *param_11 = iVar2 + 1;
        if (iVar2 == 0) {
          *param_10 = param_6;
          return (int *)0x0;
        }
        return (int *)0x0;
      }
    }
  }
  else if (iVar2 == 0) {
    if ((param_3[3] != 0) && (iVar2 = FUN_4100bf14(param_3[3],param_9), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("version->filename == NULL || ! _dl_name_match_p (version->filename, map)",
                   "dl-lookup.c",0x6f,"check_match");
    }
  }
  else {
    uVar1 = *(ushort *)(iVar2 + param_7 * 2);
    iVar2 = (uVar1 & 0x7fff) * 0x10;
    iVar5 = *(int *)(*(int *)(param_9 + 0x174) + iVar2 + 4);
    if ((iVar5 != param_3[1]) ||
       (iVar2 = FUN_41012330(*(undefined4 *)(*(int *)(param_9 + 0x174) + iVar2),*param_3),
       iVar2 != 0)) {
      if (param_3[2] != 0 || iVar5 != 0) {
        return (int *)0x0;
      }
      if ((uVar1 & 0x8000) != 0) {
        return (int *)0x0;
      }
    }
  }
  return param_6;
}



/* FUNCTION FUN_41006e14 @ 41006e14 */

/* WARNING: Removing unreachable block (ram,0x4100754c) */
/* WARNING: Removing unreachable block (ram,0x41007554) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_41006e14(byte *param_1,uint param_2,uint *param_3,uint param_4,uint *param_5,int *param_6,
            uint param_7,undefined4 param_8,undefined4 param_9,uint param_10,uint param_11,
            uint param_12)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r1_02;
  uint *puVar6;
  int extraout_r1_03;
  uint extraout_r1_04;
  int extraout_r1_05;
  undefined4 *puVar7;
  uint extraout_r1_06;
  int extraout_r1_07;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  undefined4 *puVar22;
  undefined4 uVar23;
  int iVar24;
  undefined4 *local_70;
  int *local_60;
  int **local_5c;
  int local_30;
  int *local_2c [2];
  
  uVar21 = param_6[1];
  piVar20 = (int *)(*param_6 + param_7 * 4);
  do {
    uVar18 = *(uint *)(*piVar20 + 0x14);
    if ((uVar18 != param_10) &&
       (((uVar15 = param_11 & 2, uVar15 == 0 || ((*(byte *)(uVar18 + 0x198) & 3) != 0)) &&
        (-1 < (int)((uint)*(byte *)(uVar18 + 0x199) << 0x1a))))) {
      if (_rtld_global_ro << 0x1c < 0) {
        pcVar10 = *(char **)(uVar18 + 4);
        if ((*pcVar10 == '\0') && (pcVar10 = (char *)*_dl_argv, pcVar10 == (char *)0x0)) {
          pcVar10 = "<main program>";
        }
        FUN_4100bea0("symbol=%s;  lookup in file=%s [%lu]\n",param_1,pcVar10,
                     *(undefined4 *)(uVar18 + 0x18));
      }
      if (*(int *)(uVar18 + 0x17c) != 0) {
        local_30 = 0;
        local_2c[0] = (int *)0x0;
        iVar8 = *(int *)(*(int *)(uVar18 + 0x38) + 4);
        iVar9 = *(int *)(*(int *)(uVar18 + 0x34) + 4);
        if (*(int *)(uVar18 + 0x188) == 0) {
          if (*param_3 == 0xffffffff) {
            uVar14 = (uint)*param_1;
            if (uVar14 == 0) {
              iVar16 = 0;
            }
            else {
              if (param_1[1] != 0) {
                uVar14 = (uint)param_1[1] + uVar14 * 0x10;
                if (param_1[2] != 0) {
                  uVar14 = (uint)param_1[2] + uVar14 * 0x10;
                  if (param_1[3] != 0) {
                    uVar14 = (uint)param_1[3] + uVar14 * 0x10;
                    if (param_1[4] != 0) {
                      uVar14 = (uint)param_1[4] + uVar14 * 0x10;
                      pbVar4 = param_1 + 5;
                      bVar1 = *pbVar4;
                      while (bVar1 != 0) {
                        uVar14 = (uint)bVar1 + uVar14 * 0x10;
                        pbVar4 = pbVar4 + 1;
                        uVar14 = uVar14 ^ uVar14 >> 0x18 & 0xf0;
                        bVar1 = *pbVar4;
                      }
                      uVar14 = uVar14 & 0xfffffff;
                    }
                  }
                }
              }
              FUN_41013bd4(uVar14);
              iVar16 = extraout_r1_03 << 2;
            }
            *param_3 = uVar14;
          }
          else {
            FUN_41013bd4();
            iVar16 = extraout_r1 << 2;
          }
          iVar16 = *(int *)(*(int *)(uVar18 + 400) + iVar16);
          if (iVar16 != 0) {
            do {
              piVar2 = (int *)FUN_41006d0c(param_1,param_4,param_8,param_9,param_11,
                                           iVar8 + iVar16 * 0x10,iVar16,iVar9,uVar18,local_2c,
                                           &local_30);
              if (piVar2 != (int *)0x0) goto LAB_41006fa4;
              iVar16 = *(int *)(*(int *)(uVar18 + 0x18c) + iVar16 * 4);
            } while (iVar16 != 0);
LAB_41007278:
            if ((local_30 == 1) && (piVar2 = local_2c[0], local_2c[0] != (int *)0x0)) {
LAB_41006fa4:
              if ((param_12 == 0) && (param_11 == 4 && (*(byte *)(uVar18 + 0x198) & 3) == 0)) {
                if (((*(int *)(uVar18 + 0x3c) != 0) && (*(int *)(uVar18 + 0x40) != 0)) &&
                   (uVar14 = *(uint *)(*(int *)(uVar18 + 0x40) + 4), uVar14 != 0)) {
                  iVar16 = *(int *)(*(int *)(uVar18 + 0x3c) + 4);
                  if (0xb < uVar14) {
                    uVar5 = 0;
                    do {
                      if (((*(uint *)(iVar16 + 4) & 0xff) == 0x14) &&
                         (iVar19 = FUN_41012330(*(int *)(iVar8 + (*(uint *)(iVar16 + 4) >> 8) * 0x10
                                                        ) + iVar9,param_1), iVar19 == 0))
                      goto LAB_41006eb6;
                      uVar5 = uVar5 + 1;
                      iVar16 = iVar16 + 0xc;
                    } while (uVar5 < uVar14 / 0xc);
                  }
                }
                if (((*(int *)(uVar18 + 100) != 0) && (*(int *)(uVar18 + 0x68) != 0)) &&
                   (uVar14 = *(uint *)(*(int *)(uVar18 + 0x68) + 4), uVar14 != 0)) {
                  uVar14 = uVar14 >> 3;
                  iVar16 = *(int *)(*(int *)(uVar18 + 100) + 4);
                  if (uVar14 != 0) {
                    iVar19 = iVar16 + uVar14 * 8;
                    do {
                      if (((*(uint *)(iVar16 + 4) & 0xff) == 0x14) &&
                         (iVar24 = FUN_41012330(*(int *)(iVar8 + (*(uint *)(iVar16 + 4) >> 8) * 0x10
                                                        ) + iVar9,param_1), iVar24 == 0))
                      goto LAB_41006eb6;
                      iVar16 = iVar16 + 8;
                    } while (iVar16 != iVar19);
                  }
                }
              }
              if (1 < (*(byte *)((int)piVar2 + 0xd) & 3) - 1) {
                bVar1 = *(byte *)(piVar2 + 3) >> 4;
                if (bVar1 == 2) {
                  if (_DAT_41028934 == 0) goto LAB_41006fce;
                  if (*param_5 == 0) {
                    *param_5 = (uint)piVar2;
                    param_5[1] = uVar18;
                  }
                }
                else {
                  if (bVar1 == 10) {
                    iVar8 = *(int *)(uVar18 + 0x18);
                    iVar19 = iVar8 * 0x4c;
                    iVar16 = iVar19 + 0x41029070;
                    (*(code *)_rtld_global._2040_4_)(iVar16);
                    puVar11 = *(undefined4 **)(_rtld_global + iVar19 + 0x28);
                    uVar21 = *(uint *)(_rtld_global + iVar19 + 0x2c);
                    if (puVar11 != (undefined4 *)0x0) {
                      FUN_41013bd4(param_2,uVar21);
                      FUN_41013bd4(param_2,uVar21 - 2);
                      iVar24 = extraout_r1_02 + 1;
                      iVar19 = iVar24 * 0x10;
                      uVar14 = extraout_r1_01;
                      do {
                        puVar6 = puVar11 + uVar14 * 4;
                        do {
                          if (param_2 != *puVar6) {
                            if (puVar6[1] != 0) goto LAB_41007232;
                            iVar3 = *(int *)(_rtld_global + iVar8 * 0x4c + 0x30);
                            uVar14 = extraout_r1_01;
                            uVar5 = uVar21;
                            local_70 = puVar11;
                            if ((uint)(iVar3 * 4) < uVar21 * 3) goto LAB_410072ae;
                            uVar5 = FUN_4100bf40(uVar21 + 1);
                            local_70 = calloc(0x10,uVar5);
                            if (local_70 != (undefined4 *)0x0) {
                              if (uVar21 != 0) {
                                puVar22 = puVar11;
                                do {
                                  iVar19 = puVar22[1];
                                  if (iVar19 != 0) {
                                    uVar23 = *puVar22;
                                    uVar13 = puVar22[2];
                                    uVar17 = puVar22[3];
                                    FUN_41013bd4(uVar23,uVar5);
                                    FUN_41013bd4(uVar23,uVar5 - 2);
                                    uVar14 = extraout_r1_04;
                                    do {
                                      puVar7 = local_70 + uVar14 * 4;
                                      do {
                                        if (puVar7[1] == 0) {
                                          *puVar7 = uVar23;
                                          puVar7[1] = iVar19;
                                          puVar7[2] = uVar13;
                                          puVar7[3] = uVar17;
                                          goto LAB_41007480;
                                        }
                                        uVar14 = uVar14 + extraout_r1_05 + 1;
                                        puVar7 = puVar7 + (extraout_r1_05 + 1) * 4;
                                      } while (uVar14 < uVar5);
                                      uVar14 = uVar14 - uVar5;
                                    } while( true );
                                  }
LAB_41007480:
                                  puVar22 = puVar22 + 4;
                                } while (puVar11 + uVar21 * 4 != puVar22);
                              }
                              iVar19 = iVar8 * 0x4c;
                              (**(code **)(_rtld_global + iVar19 + 0x34))(puVar11);
                              *(uint *)(_rtld_global + iVar19 + 0x2c) = uVar5;
                              *(undefined4 **)(_rtld_global + iVar19 + 0x28) = local_70;
                              *(undefined **)(_rtld_global + iVar19 + 0x34) =
                                   (undefined *)0x82021439;
                              FUN_41013bd4(param_2,uVar5);
                              FUN_41013bd4(param_2,uVar5 - 2);
                              iVar3 = *(int *)(_rtld_global + iVar19 + 0x30);
                              iVar24 = extraout_r1_07 + 1;
                              iVar19 = iVar24 * 0x10;
                              uVar14 = extraout_r1_06;
                              goto LAB_410072ae;
                            }
                            goto LAB_41007586;
                          }
                          iVar3 = FUN_41012330(puVar6[1],param_1);
                          if (iVar3 == 0) {
                            if (uVar15 == 0) {
                              uVar21 = puVar6[3];
                              *param_5 = puVar6[2];
                              param_5[1] = uVar21;
                            }
                            else {
                              *param_5 = (uint)piVar2;
                              param_5[1] = uVar18;
                            }
                            (*(code *)_rtld_global._2044_4_)(iVar16);
                            return 1;
                          }
LAB_41007232:
                          uVar14 = uVar14 + iVar24;
                          puVar6 = puVar6 + iVar24 * 4;
                        } while (uVar14 < uVar21);
                        uVar14 = uVar14 - uVar21;
                      } while( true );
                    }
                    if (uVar21 != 0) {
                      if (-1 < _rtld_global_ro << 0x14) {
                    /* WARNING: Subroutine does not return */
                        FUN_41010b3c("GLRO(dl_debug_mask) & DL_DEBUG_PRELINK","dl-lookup.c",0x121,
                                     "do_lookup_unique");
                      }
LAB_410072ee:
                      (*(code *)_rtld_global._2044_4_)(iVar16);
                      param_5[1] = uVar18;
                      *param_5 = (uint)piVar2;
                      return 1;
                    }
                    local_70 = calloc(0x10,0x1f);
                    if (local_70 == (undefined4 *)0x0) {
LAB_41007586:
                      (*(code *)_rtld_global._2044_4_)(iVar16);
                      FUN_4100bef4(2,"out of memory\n");
                    /* WARNING: Subroutine does not return */
                      FUN_41012038(0x7f);
                    }
                    *(undefined4 **)(_rtld_global + iVar19 + 0x28) = local_70;
                    *(undefined4 *)(_rtld_global + iVar19 + 0x2c) = 0x1f;
                    uVar5 = 0x1f;
                    iVar3 = *(int *)(_rtld_global + iVar19 + 0x30);
                    iVar24 = param_2 % 0x1d + 1;
                    *(undefined **)(_rtld_global + iVar19 + 0x34) = (undefined *)0x82021439;
                    iVar19 = iVar24 * 0x10;
                    uVar14 = param_2 % 0x1f;
LAB_410072ae:
                    if (uVar15 == 0) {
                      iVar12 = *piVar2;
                      do {
                        puVar6 = local_70 + uVar14 * 4;
                        do {
                          if (puVar6[1] == 0) {
                            bVar1 = *(byte *)(uVar18 + 0x198);
                            *puVar6 = param_2;
                            puVar6[1] = iVar9 + iVar12;
                            puVar6[2] = (uint)piVar2;
                            puVar6[3] = uVar18;
                            if ((bVar1 & 3) == 2) {
                              *(uint *)(uVar18 + 0x20c) = *(uint *)(uVar18 + 0x20c) | 8;
                            }
                            goto LAB_410072de;
                          }
                          uVar14 = uVar14 + iVar24;
                          puVar6 = (uint *)((int)puVar6 + iVar19);
                        } while (uVar14 < uVar5);
                        uVar14 = uVar14 - uVar5;
                      } while( true );
                    }
                    iVar12 = *piVar2;
                    do {
                      puVar6 = local_70 + uVar14 * 4;
                      do {
                        if (puVar6[1] == 0) {
                          *puVar6 = param_2;
                          puVar6[1] = iVar9 + iVar12;
                          puVar6[2] = param_4;
                          puVar6[3] = param_12;
LAB_410072de:
                          *(int *)(_rtld_global + iVar8 * 0x4c + 0x30) = iVar3 + 1;
                          goto LAB_410072ee;
                        }
                        uVar14 = uVar14 + iVar24;
                        puVar6 = (uint *)((int)puVar6 + iVar19);
                      } while (uVar14 < uVar5);
                      uVar14 = uVar14 - uVar5;
                    } while( true );
                  }
                  if (bVar1 == 1) {
LAB_41006fce:
                    *param_5 = (uint)piVar2;
                    param_5[1] = uVar18;
                    return 1;
                  }
                }
              }
            }
          }
        }
        else {
          uVar14 = *(uint *)(*(int *)(uVar18 + 0x188) +
                            (param_2 >> 5 & *(uint *)(uVar18 + 0x180)) * 4);
          if ((int)((uVar14 >> (param_2 & 0x1f) &
                    uVar14 >> (param_2 >> (*(uint *)(uVar18 + 0x184) & 0xff) & 0x1f)) << 0x1f) < 0)
          {
            FUN_41013bd4(param_2);
            iVar16 = *(int *)(*(int *)(uVar18 + 0x18c) + extraout_r1_00 * 4);
            if (iVar16 != 0) {
              puVar6 = (uint *)(*(int *)(uVar18 + 400) + iVar16 * 4);
              do {
                local_5c = local_2c;
                local_60 = &local_30;
                uVar14 = *puVar6;
                if ((uVar14 ^ param_2) >> 1 == 0) {
                  iVar16 = (int)puVar6 - *(int *)(uVar18 + 400) >> 2;
                  piVar2 = (int *)FUN_41006d0c(param_1,param_4,param_8,param_9,param_11,
                                               iVar8 + iVar16 * 0x10,iVar16,iVar9,uVar18,local_5c,
                                               local_60);
                  if (piVar2 != (int *)0x0) goto LAB_41006fa4;
                  uVar14 = *puVar6;
                }
                puVar6 = puVar6 + 1;
              } while (-1 < (int)(uVar14 << 0x1f));
              goto LAB_41007278;
            }
          }
        }
      }
    }
LAB_41006eb6:
    param_7 = param_7 + 1;
    piVar20 = piVar20 + 1;
    if (uVar21 <= param_7) {
      return 0;
    }
  } while( true );
}



/* FUNCTION FUN_410075f0 @ 410075f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_410075f0(byte *param_1,uint param_2,int *param_3,int *param_4,undefined4 *param_5,
                 uint param_6,uint param_7,int param_8)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  byte bVar9;
  uint *puVar10;
  byte *pbVar11;
  int iVar12;
  undefined1 *puVar13;
  char *pcVar14;
  uint *puVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  int iVar21;
  char *pcVar22;
  undefined4 uVar23;
  int *piVar24;
  int iVar25;
  undefined4 *puVar26;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  int *local_6c;
  int *local_68;
  int local_64;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  
  uVar4 = (uint)*param_1;
  if (uVar4 == 0) {
    iVar21 = 0x1505;
  }
  else {
    iVar21 = 0x1505;
    pbVar11 = param_1;
    do {
      iVar21 = iVar21 * 0x21 + uVar4;
      pbVar11 = pbVar11 + 1;
      uVar4 = (uint)*pbVar11;
    } while (uVar4 != 0);
  }
  local_4c = 0xffffffff;
  local_44 = 0;
  local_40 = 0;
  _rtld_global._1288_4_ = _rtld_global._1288_4_ + 1;
  if ((param_5 != (undefined4 *)0x0) && ((param_7 & 0xfffffffa) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("version == NULL || (flags & ~(DL_LOOKUP_ADD_DEPENDENCY | DL_LOOKUP_GSCOPE_LOCK)) == 0"
                 ,"dl-lookup.c",0x31d,"_dl_lookup_symbol_x");
  }
  puVar26 = (undefined4 *)*param_4;
  if (param_8 == 0) {
    if (puVar26 != (undefined4 *)0x0) {
      local_64 = param_8;
      goto LAB_41007662;
    }
  }
  else {
    piVar24 = (int *)*puVar26;
    if (param_8 == *piVar24) {
      local_64 = 0;
    }
    else {
      local_64 = 0;
      do {
        piVar24 = piVar24 + 1;
        local_64 = local_64 + 1;
      } while (*piVar24 != param_8);
    }
LAB_41007662:
    iVar5 = local_64;
    local_6c = param_4;
    do {
      iVar5 = FUN_41006e14(param_1,iVar21,&local_4c,*param_3,&local_44,puVar26,iVar5,param_5,param_7
                           ,param_8,param_6,param_2);
      if (iVar5 != 0) break;
      local_6c = local_6c + 1;
      puVar26 = (undefined4 *)*local_6c;
      iVar5 = 0;
    } while (puVar26 != (undefined4 *)0x0);
    if (local_44 != 0) {
      iVar5 = *param_3;
      if ((iVar5 == 0) || ((*(byte *)(iVar5 + 0xd) & 3) != 3)) {
        bVar2 = false;
LAB_410076da:
        uVar4 = local_40;
        if ((*(byte *)(local_40 + 0x198) & 3) == 2) {
          uVar7 = ~param_7 & 1;
          if (param_2 == local_40) {
            uVar7 = 1;
          }
          if ((uVar7 == 0) && ((*(uint *)(local_40 + 0x20c) & 8) == 0)) {
            puVar15 = *(uint **)(param_2 + 0x1fc);
            DataMemoryBarrier(0x1b);
            puVar10 = *(uint **)(param_2 + 0x1f8);
            if (puVar10 != (uint *)0x0) {
              uVar7 = *puVar10;
              puVar20 = puVar10;
              while (uVar7 != 0) {
                if (local_40 == uVar7) goto LAB_410079d6;
                puVar20 = puVar20 + 1;
                uVar7 = *puVar20;
              }
            }
            if (puVar15 == (uint *)0x0) {
              uVar7 = 0;
            }
            else {
              uVar7 = *puVar15;
              if (uVar7 != 0) {
                uVar17 = 0;
                puVar20 = puVar15;
                do {
                  puVar20 = puVar20 + 1;
                  if (*puVar20 == local_40) goto LAB_410079d6;
                  uVar17 = uVar17 + 1;
                } while (uVar7 != uVar17);
              }
            }
            iVar21 = *(int *)(local_40 + 600);
            iVar5 = *(int *)(local_40 + 0x25c);
            uVar17 = param_7 & 4;
            if (uVar17 == 0) {
              (*(code *)_rtld_global._2040_4_)(0x41029524);
            }
            else {
              iVar25 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              piVar24 = (int *)(iVar25 + -0x4bc);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar24);
                iVar12 = *piVar24;
                bVar1 = (bool)hasExclusiveAccess(piVar24);
              } while (!bVar1);
              *piVar24 = 0;
              if (iVar12 == 2) {
                FUN_41011190(piVar24,0x81,1);
              }
              (*(code *)_rtld_global._2040_4_)(0x41029524);
              puVar20 = *(uint **)(param_2 + 0x1f8);
              if ((puVar20 != (uint *)0x0) && (puVar10 != puVar20)) {
                uVar18 = *puVar20;
                while (uVar18 != 0) {
                  if (uVar4 == uVar18) goto LAB_41007e3e;
                  puVar20 = puVar20 + 1;
                  uVar18 = *puVar20;
                }
              }
              puVar10 = *(uint **)(param_2 + 0x1fc);
              if (puVar10 != (uint *)0x0) {
                if (puVar15 == puVar10) {
                  if (uVar7 < *puVar15) {
                    do {
                      if (uVar4 == puVar15[uVar7 + 1]) goto LAB_41007e3e;
                      uVar7 = uVar7 + 1;
                    } while (*puVar15 != uVar7);
                  }
                }
                else {
                  uVar7 = *puVar10;
                  if (uVar7 != 0) {
                    uVar18 = 0;
                    do {
                      puVar10 = puVar10 + 1;
                      if (uVar4 == *puVar10) goto LAB_41007e3e;
                      uVar18 = uVar18 + 1;
                    } while (uVar7 != uVar18);
                  }
                }
              }
            }
            uVar18 = *(uint *)(_rtld_global + *(int *)(param_2 + 0x18) * 0x4c);
            if (uVar18 != uVar4 && uVar18 != 0) {
              do {
                uVar18 = *(uint *)(uVar18 + 0xc);
              } while (uVar18 != 0 && uVar18 != uVar4);
            }
            if ((uVar18 == 0) ||
               (iVar5 != *(int *)(uVar4 + 0x25c) || iVar21 != *(int *)(uVar4 + 600))) {
              (*(code *)_rtld_global._2044_4_)(0x41029524);
              local_68 = param_4;
              if (uVar17 == 0) goto LAB_41007c92;
              iVar21 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              *(undefined4 *)(iVar21 + -0x4bc) = 1;
              DataMemoryBarrier(0x1b);
              goto LAB_41007e6c;
            }
            uVar18 = *(uint *)(uVar4 + 0x20c);
            if ((uVar18 & 8) == 0) {
              if (((*(byte *)(param_2 + 0x198) & 3) == 2) &&
                 (-1 < *(int *)(param_2 + 0x20c) << 0x1c)) {
                uVar19 = *(uint *)(param_2 + 0x200);
                if (uVar7 < uVar19) {
                  *(uint *)(*(int *)(param_2 + 0x1fc) + uVar7 * 4 + 4) = uVar4;
                  DataMemoryBarrier(0x1b);
                  **(int **)(param_2 + 0x1fc) = uVar7 + 1;
                }
                else {
                  if (uVar19 == 0) {
                    iVar21 = 10;
                  }
                  else {
                    iVar21 = uVar19 << 1;
                  }
                  piVar24 = malloc((iVar21 + 1) * 4);
                  if (piVar24 == (int *)0x0) {
                    *(uint *)(uVar4 + 0x20c) = uVar18 | 8;
                    goto LAB_41007db6;
                  }
                  if (uVar7 == 0) {
                    iVar5 = 0;
                  }
                  else {
                    iVar5 = uVar7 << 2;
                    FUN_41013380(piVar24 + 1,*(int *)(param_2 + 0x1fc) + 4,iVar5);
                  }
                  *(uint *)((int)piVar24 + iVar5 + 4) = uVar4;
                  *piVar24 = uVar7 + 1;
                  DataMemoryBarrier(0x1b);
                  iVar5 = *(int *)(param_2 + 0x1fc);
                  *(int **)(param_2 + 0x1fc) = piVar24;
                  *(int *)(param_2 + 0x200) = iVar21;
                  if (iVar5 != 0) {
                    FUN_4100d8c8();
                  }
                }
                if ((int)(_rtld_global_ro << 0x19) < 0) {
                  pcVar8 = *(char **)(uVar4 + 4);
                  if ((*pcVar8 == '\0') && (pcVar8 = (char *)*_dl_argv, pcVar8 == (char *)0x0)) {
                    pcVar8 = "<main program>";
                  }
                  pcVar14 = *(char **)(param_2 + 4);
                  if ((*pcVar14 == '\0') && (pcVar14 = (char *)*_dl_argv, pcVar14 == (char *)0x0)) {
                    pcVar14 = "<main program>";
                  }
                  FUN_4100bea0("\nfile=%s [%lu];  needed by %s [%lu] (relocation dependency)\n\n",
                               pcVar8,*(undefined4 *)(uVar4 + 0x18),pcVar14,
                               *(undefined4 *)(param_2 + 0x18));
                }
              }
              else {
                *(uint *)(uVar4 + 0x20c) = uVar18 | 8;
              }
            }
LAB_41007db6:
            (*(code *)_rtld_global._2044_4_)(0x41029524);
            iVar25 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            if (uVar17 != 0) goto LAB_41007dcc;
            goto LAB_410079d6;
          }
        }
      }
      else {
        if (param_6 != 1) {
          local_34 = 0;
          local_30 = 0;
          iVar25 = *param_4;
          if (iVar25 != 0) {
            piVar24 = param_4;
            while( true ) {
              if ((*(byte *)(iVar5 + 0xc) & 0xf) == 1 && param_6 == 4) {
                uVar16 = 4;
              }
              else {
                uVar16 = 1;
              }
              iVar5 = FUN_41006e14(param_1,iVar21,&local_4c,iVar5,&local_34,iVar25,local_64,param_5,
                                   param_7,param_8,uVar16,0);
              if (iVar5 != 0) break;
              piVar24 = piVar24 + 1;
              iVar25 = *piVar24;
              if (iVar25 == 0) break;
              iVar5 = *param_3;
              local_64 = 0;
            }
            if ((local_34 != 0) && (local_30 != param_2)) {
              local_44 = *param_3;
              local_40 = param_2;
            }
          }
          bVar2 = true;
          goto LAB_410076da;
        }
        if (local_40 != param_2) {
          local_44 = iVar5;
          local_40 = param_2;
        }
        bVar2 = true;
        uVar4 = param_2;
      }
      goto LAB_410076e8;
    }
  }
  if (((*param_3 != 0) && (*(byte *)(*param_3 + 0xc) >> 4 == 2)) ||
     ((int)(_rtld_global_ro << 0x17) < 0)) goto LAB_41007854;
  if (param_2 == 0) {
    if (param_5 == (undefined4 *)0x0) {
      pcVar8 = "";
      puVar13 = &DAT_4101654c;
    }
    else {
      puVar13 = (undefined1 *)*param_5;
      if (puVar13 == (undefined1 *)0x0) {
        pcVar8 = ", version ";
        puVar13 = &DAT_4101654c;
      }
      else {
        pcVar8 = ", version ";
      }
    }
LAB_41007b0e:
    pcVar14 = (char *)*_dl_argv;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = "<main program>";
    }
  }
  else {
    pcVar14 = *(char **)(param_2 + 4);
    if (param_5 == (undefined4 *)0x0) {
      cVar3 = *pcVar14;
      pcVar8 = "";
      puVar13 = &DAT_4101654c;
    }
    else {
      cVar3 = *pcVar14;
      puVar13 = (undefined1 *)*param_5;
      if (puVar13 == (undefined1 *)0x0) {
        pcVar8 = ", version ";
        puVar13 = &DAT_4101654c;
      }
      else {
        pcVar8 = ", version ";
      }
    }
    if (cVar3 == '\0') goto LAB_41007b0e;
  }
  _dl_exception_create_format(&local_34,pcVar14,"undefined symbol: %s%s%s",param_1,pcVar8,puVar13);
  FUN_41010dd4(0,&local_34,"symbol lookup error");
  _dl_exception_free(&local_34);
LAB_41007854:
  *param_3 = 0;
  return 0;
LAB_41007e3e:
  if (iVar5 != *(int *)(uVar4 + 0x25c) || iVar21 != *(int *)(uVar4 + 600)) {
    (*(code *)_rtld_global._2044_4_)(0x41029524);
    *(undefined4 *)(iVar25 + -0x4bc) = 1;
    DataMemoryBarrier(0x1b);
LAB_41007e6c:
    local_68 = *(int **)(param_2 + 0x1d0);
LAB_41007c92:
    uVar4 = FUN_410075f0(param_1,param_2,param_3,local_68,param_5,param_6,param_7,param_8);
    return uVar4;
  }
  (*(code *)_rtld_global._2044_4_)(0x41029524);
LAB_41007dcc:
  *(undefined4 *)(iVar25 + -0x4bc) = 1;
  DataMemoryBarrier(0x1b);
LAB_410079d6:
  uVar4 = local_40;
LAB_410076e8:
  if (*(int *)(uVar4 + 0x204) == 0) {
    *(undefined4 *)(uVar4 + 0x204) = 1;
  }
  if ((_rtld_global_ro & 0x804) == 0) goto LAB_41007704;
  if ((int)(_rtld_global_ro << 0x1d) < 0) {
    pcVar8 = *(char **)(param_2 + 4);
    if ((*pcVar8 == '\0') && (pcVar8 = (char *)*_dl_argv, pcVar8 == (char *)0x0)) {
      pcVar8 = "<main program>";
    }
    pcVar14 = *(char **)(uVar4 + 4);
    if ((*pcVar14 == '\0') && (pcVar14 = (char *)*_dl_argv, pcVar14 == (char *)0x0)) {
      pcVar14 = "<main program>";
    }
    if (bVar2) {
      pcVar22 = "protected";
    }
    else {
      pcVar22 = "normal";
    }
    FUN_4100bea0("binding file %s [%lu] to %s [%lu]: %s symbol `%s\'",pcVar8,
                 *(undefined4 *)(param_2 + 0x18),pcVar14,*(undefined4 *)(uVar4 + 0x18),pcVar22,
                 param_1);
    if (param_5 == (undefined4 *)0x0) {
      FUN_4100bec8("\n");
    }
    else {
      FUN_4100bec8(" [%s]\n",*param_5);
    }
  }
  uVar16 = _rtld_global._40_4_;
  _rtld_global._40_4_ = uVar16;
  if ((int)(_rtld_global_ro << 0x14) < 0) {
    local_3c = 0;
    local_38 = 0;
    if (((_DAT_41028a74 == 0) || (_DAT_41028a74 == _rtld_global._0_4_)) &&
       (param_2 != _rtld_global._0_4_)) {
      uVar4 = (uint)*param_1;
      if (uVar4 == 0) {
        iVar21 = 0x1505;
      }
      else {
        iVar21 = 0x1505;
        pbVar11 = param_1;
        do {
          iVar21 = iVar21 * 0x21 + uVar4;
          pbVar11 = pbVar11 + 1;
          uVar4 = (uint)*pbVar11;
        } while (uVar4 != 0);
      }
      _rtld_global._40_4_ = 0;
      local_48 = 0xffffffff;
      FUN_41006e14(param_1,iVar21,&local_48,*param_3,&local_3c,*(undefined4 *)(param_2 + 0x1d4),0,
                   param_5,0,0,param_6,param_2);
      if ((local_3c == local_44) && (local_38 == local_40)) {
        if (((local_44 != 0 & *(byte *)(param_2 + 0x199) >> 7) != 0) &&
           (*(byte *)(local_44 + 0xc) >> 4 == 10)) {
          piVar24 = *(int **)(param_2 + 0x1d4);
          local_34 = 0;
          local_30 = 0;
          uVar7 = piVar24[1];
          for (uVar4 = 0; (uVar4 != uVar7 && (local_38 != *(uint *)(*piVar24 + uVar4 * 4)));
              uVar4 = uVar4 + 1) {
          }
          while (uVar4 = uVar4 + 1, uVar4 < uVar7) {
            iVar5 = *(int *)(*piVar24 + uVar4 * 4);
            if (*(int *)(iVar5 + 0x60) != 0) {
              iVar5 = FUN_41006e14(param_1,iVar21,&local_48,*param_3,&local_34,iVar5 + 0x168,0,
                                   param_5,0,0,param_6,param_2);
              if (0 < iVar5) {
                local_3c = local_34;
                local_38 = local_30;
                goto joined_r0x41007a76;
              }
              uVar7 = piVar24[1];
            }
          }
        }
        if (local_44 == 0) {
          if ((param_2 == _DAT_41028a74 || _DAT_41028a74 == 0) ||
             (_rtld_global._40_4_ = uVar16, 3 < (int)param_6)) goto LAB_41007b6c;
          goto LAB_4100797c;
        }
        bVar9 = *(byte *)(local_44 + 0xc) & 0xf;
        if (bVar9 == 6) goto LAB_41007cfe;
        bVar2 = false;
LAB_41007a90:
        param_6 = param_6 & 3;
        if (bVar9 == 10) {
          param_6 = param_6 | 8;
        }
        if (!bVar2) goto LAB_41007914;
        uVar6 = *(undefined4 *)(local_44 + 4);
        uVar29 = 8;
        uVar23 = *(undefined4 *)(local_40 + 0x1b0);
        iVar5 = *param_3 - *(int *)(param_2 + 0x1b0);
        uVar28 = 8;
        _rtld_global._40_4_ = uVar16;
        FUN_4100bef4(1,"%s 0x%0*Zx 0x%0*Zx -> 0x%0*Zx 0x%0*Zx ","conflict",8,
                     *(int *)(param_2 + 0x1b0),8,iVar5,8,uVar23,8,uVar6);
      }
      else {
joined_r0x41007a76:
        if (local_44 == 0) {
          uVar6 = 0;
          iVar5 = *param_3 - *(int *)(param_2 + 0x1b0);
          uVar23 = 0;
          uVar29 = 8;
          uVar28 = 8;
          _rtld_global._40_4_ = uVar16;
          FUN_4100bef4(1,"%s 0x%0*Zx 0x%0*Zx -> 0x%0*Zx 0x%0*Zx ","conflict",8,
                       *(int *)(param_2 + 0x1b0),8,iVar5,8,0,8,0);
        }
        else {
          bVar9 = *(byte *)(local_44 + 0xc) & 0xf;
          if (bVar9 != 6) {
            bVar2 = true;
            goto LAB_41007a90;
          }
          uVar6 = *(undefined4 *)(local_44 + 4);
          uVar29 = 8;
          uVar23 = *(undefined4 *)(local_40 + 0x1b0);
          iVar5 = *param_3 - *(int *)(param_2 + 0x1b0);
          uVar28 = 8;
          param_6 = 4;
          _rtld_global._40_4_ = uVar16;
          FUN_4100bef4(1,"%s 0x%0*Zx 0x%0*Zx -> 0x%0*Zx 0x%0*Zx ","conflict",8,
                       *(int *)(param_2 + 0x1b0),8,iVar5,8,uVar23,8,uVar6);
        }
      }
      uVar27 = 0;
      uVar16 = 0;
      if (local_3c != 0) {
        uVar27 = *(undefined4 *)(local_3c + 4);
        uVar16 = *(undefined4 *)(local_38 + 0x1b0);
      }
      iVar21 = 8;
      FUN_4100bef4(1,"x 0x%0*Zx 0x%0*Zx ",8,uVar16,8,uVar27,iVar5,uVar28,uVar23,uVar29,uVar6);
    }
    else if (local_44 == 0) {
      if ((int)param_6 < 4 && (_DAT_41028a74 != 0 && param_2 != _DAT_41028a74)) goto LAB_4100797c;
LAB_41007b6c:
      iVar21 = *(int *)(param_2 + 0x1b0);
      uVar29 = 8;
      iVar5 = *param_3 - iVar21;
      uVar6 = 0;
      uVar23 = 0;
      uVar28 = 8;
      uVar27 = 8;
      _rtld_global._40_4_ = uVar16;
      FUN_4100bef4(1,"%s 0x%0*Zx 0x%0*Zx -> 0x%0*Zx 0x%0*Zx ","lookup",8,iVar21,8,iVar5,8,0,8,0);
    }
    else {
      bVar9 = *(byte *)(local_44 + 0xc) & 0xf;
      param_6 = param_6 & 3;
      if (bVar9 == 6) {
LAB_41007cfe:
        uVar6 = *(undefined4 *)(local_44 + 4);
        iVar21 = *(int *)(param_2 + 0x1b0);
        uVar29 = 8;
        uVar23 = *(undefined4 *)(local_40 + 0x1b0);
        iVar5 = *param_3 - iVar21;
        uVar28 = 8;
        uVar27 = 8;
        param_6 = 4;
        _rtld_global._40_4_ = uVar16;
        FUN_4100bef4(1,"%s 0x%0*Zx 0x%0*Zx -> 0x%0*Zx 0x%0*Zx ","lookup",8,iVar21,8,iVar5,8,uVar23,8
                     ,uVar6);
      }
      else {
        if (bVar9 == 10) {
          iVar21 = *(int *)(param_2 + 0x1b0);
          param_6 = param_6 | 8;
          iVar5 = *param_3 - iVar21;
        }
        else {
LAB_41007914:
          _rtld_global._40_4_ = uVar16;
          if (!(3 < param_6 || (_DAT_41028a74 == 0 || param_2 == _DAT_41028a74))) goto LAB_4100797c;
          iVar21 = *(int *)(param_2 + 0x1b0);
          iVar5 = *param_3 - iVar21;
        }
        uVar6 = *(undefined4 *)(local_44 + 4);
        uVar29 = 8;
        uVar23 = *(undefined4 *)(local_40 + 0x1b0);
        uVar28 = 8;
        uVar27 = 8;
        _rtld_global._40_4_ = uVar16;
        FUN_4100bef4(1,"%s 0x%0*Zx 0x%0*Zx -> 0x%0*Zx 0x%0*Zx ","lookup",8,iVar21,8,iVar5,8,uVar23,8
                     ,uVar6);
      }
    }
    FUN_4100bef4(1,"/%x %s\n",param_6,param_1,iVar21,uVar27,iVar5,uVar28,uVar23,uVar29,uVar6);
  }
LAB_4100797c:
  uVar4 = local_40;
LAB_41007704:
  *param_3 = local_44;
  return uVar4;
}



/* FUNCTION FUN_410081ac @ 410081ac */

void FUN_410081ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x150) == 0) {
    if (*(int *)(param_1 + 0x30) != 0) {
      piVar3 = *(int **)(*(int *)(param_1 + 0x30) + 4);
      piVar4 = piVar3 + 2;
      iVar1 = *piVar3;
      *(int *)(param_1 + 0x17c) = iVar1;
      *(int **)(param_1 + 0x18c) = piVar4 + iVar1;
      *(int **)(param_1 + 400) = piVar4;
      return;
    }
  }
  else {
    piVar3 = *(int **)(*(int *)(param_1 + 0x150) + 4);
    iVar1 = *piVar3;
    *(int *)(param_1 + 0x17c) = iVar1;
    iVar6 = piVar3[1];
    uVar2 = piVar3[2];
    if ((uVar2 - 1 & uVar2) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("(bitmask_nwords & (bitmask_nwords - 1)) == 0","dl-lookup.c",0x398,
                   "_dl_setup_hash",param_4);
    }
    *(uint *)(param_1 + 0x180) = uVar2 - 1;
    piVar4 = piVar3 + 4;
    iVar5 = piVar3[3];
    *(int **)(param_1 + 0x188) = piVar4;
    *(int **)(param_1 + 0x18c) = piVar4 + uVar2;
    *(int **)(param_1 + 400) = piVar4 + uVar2 + (iVar1 - iVar6);
    *(int *)(param_1 + 0x184) = iVar5;
  }
  return;
}



/* FUNCTION FUN_41008224 @ 41008224 */

void FUN_41008224(int param_1,int param_2)

{
  undefined4 UNRECOVERED_JUMPTABLE;
  int iVar1;
  int iVar2;
  bool bVar3;
  
  (*(code *)_rtld_global._2040_4_)(0x4102953c);
  iVar1 = *(int *)(_rtld_global + param_2 * 0x4c);
  if (*(int *)(_rtld_global + param_2 * 0x4c) == 0) {
    *(int *)(_rtld_global + param_2 * 0x4c) = param_1;
  }
  else {
    do {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar2 + 0xc);
    } while (*(int *)(iVar2 + 0xc) != 0);
    *(int *)(param_1 + 0x10) = iVar2;
    *(int *)(iVar2 + 0xc) = param_1;
  }
  UNRECOVERED_JUMPTABLE = _rtld_global._2044_4_;
  *(int *)(_rtld_global + param_2 * 0x4c + 4) = *(int *)(_rtld_global + param_2 * 0x4c + 4) + 1;
  *(undefined4 *)(param_1 + 600) = _rtld_global._1272_4_;
  *(undefined4 *)(param_1 + 0x25c) = _rtld_global._1276_4_;
  bVar3 = 0xfffffffe < (uint)_rtld_global._1272_4_;
  _rtld_global._1272_4_ = _rtld_global._1272_4_ + 1;
  _rtld_global._1276_4_ = _rtld_global._1276_4_ + (uint)bVar3;
                    /* WARNING: Could not recover jumptable at 0x41008282. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)(0x4102953c);
  return;
}



/* FUNCTION FUN_41008290 @ 41008290 */

void * FUN_41008290(char *param_1,undefined4 param_2,byte param_3,void *param_4,int param_5,
                   int param_6)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  char cVar8;
  uint uVar9;
  void *pvVar10;
  uint uVar11;
  size_t sVar12;
  int iVar13;
  bool bVar14;
  
  iVar1 = FUN_41012980(param_2);
  uVar11 = DAT_41028ab0;
  if (DAT_41028ab0 == 0) {
    uVar11 = param_5 >> 0x19 & 0x10;
  }
  pvVar2 = calloc(iVar1 + 0x271 + uVar11 * 8,1);
  if (pvVar2 == (void *)0x0) {
    return (void *)0x0;
  }
  *(void **)((int)pvVar2 + 0x14) = pvVar2;
  iVar13 = (int)pvVar2 + uVar11 * 8 + 0x260;
  *(int *)((int)pvVar2 + 0x168) = iVar13;
  *(int *)((int)pvVar2 + 0x1c) = iVar13 + 4;
  iVar3 = FUN_41013380(iVar13 + 0x10,param_2,iVar1 + 1);
  cVar8 = *param_1;
  *(undefined4 *)(iVar13 + 0xc) = 1;
  *(int *)(iVar13 + 4) = iVar3;
  pcVar5 = (char *)(iVar3 + iVar1);
  if (cVar8 != '\0') {
    pcVar5 = param_1;
  }
  *(char **)((int)pvVar2 + 4) = pcVar5;
  *(void **)((int)pvVar2 + 0x170) = param_4;
  iVar1 = _rtld_global_ro;
  *(byte *)((int)pvVar2 + 0x198) = *(byte *)((int)pvVar2 + 0x198) & 0xfc | param_3 & 3;
  uVar9 = 0;
  if (-1 < iVar1 << 0x17) {
    *(undefined4 *)((int)pvVar2 + 0x204) = 1;
  }
  *(int *)((int)pvVar2 + 0x18) = param_6;
  if (uVar11 != 0) {
    do {
      *(void **)((int)pvVar2 + uVar9 * 8 + 0x260) = pvVar2;
      uVar9 = uVar9 + 1;
    } while (uVar11 != uVar9);
  }
  piVar7 = (int *)((int)pvVar2 + 0x1bc);
  *(int **)((int)pvVar2 + 0x1d0) = piVar7;
  *(undefined4 *)((int)pvVar2 + 0x1cc) = 4;
  pvVar10 = pvVar2;
  if (*(int *)(_rtld_global + param_6 * 0x4c) == 0) {
    bVar14 = false;
    if (param_4 != (void *)0x0) goto LAB_41008374;
LAB_41008382:
    iVar3 = (int)pvVar10 + 0x160;
  }
  else {
    iVar1 = *(int *)(_rtld_global + param_6 * 0x4c) + 0x160;
    *(int *)((int)pvVar2 + 0x1bc) = iVar1;
    if (param_4 != (void *)0x0) {
      bVar14 = true;
LAB_41008374:
      do {
        pvVar10 = param_4;
        param_4 = *(void **)((int)pvVar10 + 0x170);
      } while (*(void **)((int)pvVar10 + 0x170) != (void *)0x0);
      if (!bVar14) goto LAB_41008382;
      iVar1 = *(int *)((int)pvVar2 + 0x1bc);
    }
    iVar3 = (int)pvVar10 + 0x160;
    if (iVar3 == iVar1) goto LAB_41008388;
    if (param_5 << 0x1c < 0) {
      *(int *)((int)pvVar2 + 0x1c0) = iVar1;
    }
    else {
      piVar7 = (int *)((int)pvVar2 + 0x1c0);
    }
  }
  *piVar7 = iVar3;
LAB_41008388:
  *(int *)((int)pvVar2 + 0x1d4) = (int)pvVar2 + 0x160;
  if (cVar8 != '\0') {
    iVar1 = FUN_41012980(param_1);
    if (cVar8 == '/') {
      pcVar5 = malloc(iVar1 + 1U);
      pcVar4 = pcVar5;
      if (pcVar5 == (char *)0x0) {
        pcVar4 = (char *)0xffffffff;
      }
      else {
LAB_410083f8:
        pcVar5 = (char *)FUN_4101324c(pcVar5,param_1,iVar1 + 1U);
        do {
          pcVar6 = pcVar5;
          pcVar5 = pcVar6 + -1;
        } while (*pcVar5 != '/');
        if (pcVar4 == pcVar5) {
          pcVar5 = pcVar6;
        }
        *pcVar5 = '\0';
      }
    }
    else {
      pcVar5 = (char *)0x0;
      sVar12 = iVar1 + 1;
      do {
        pcVar4 = realloc(pcVar5,sVar12 + 0x80);
        if (pcVar4 == (char *)0x0) break;
        iVar3 = FUN_41011268(pcVar4,(sVar12 + 0x7f) - iVar1);
        if (iVar3 != 0) {
          iVar3 = FUN_41012980(pcVar4);
          pcVar5 = pcVar4 + iVar3;
          cVar8 = pcVar5[-1];
          bVar14 = cVar8 != '/';
          if (bVar14) {
            pcVar5 = pcVar5 + 1;
            cVar8 = '/';
          }
          if (bVar14) {
            pcVar4[iVar3] = cVar8;
          }
          goto LAB_410083f8;
        }
        pcVar5 = pcVar4;
        sVar12 = sVar12 + 0x80;
      } while (DAT_41029954 == 0x22);
      pcVar4 = (char *)0xffffffff;
      free(pcVar5);
    }
    *(char **)((int)pvVar2 + 0x1ac) = pcVar4;
  }
  return pvVar2;
}



/* FUNCTION FUN_41008480 @ 41008480 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41008480(undefined4 *param_1,int param_2,uint *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (param_2 - (int)param_3) + param_4;
  if ((uVar1 & 0xfe000000) != 0xfe000000 && (uVar1 & 0xfe000000) != 0) {
    if (DAT_410298d4 == 0) {
      iVar2 = FUN_41011f68(0,_DAT_41028910,7,0x22,0xffffffff,0);
      if (iVar2 == -1) {
                    /* WARNING: Subroutine does not return */
        _dl_signal_error(0,*param_1,0,"could not map page for fixup");
      }
      uVar1 = 0;
      DAT_410298d4 = iVar2;
      if (DAT_410298d8 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("fix_offset == 0","../sysdeps/arm/dl-machine.h",0x14f,"relocate_pc24");
      }
    }
    else {
      uVar1 = DAT_410298d8;
    }
    iVar2 = DAT_410298d4 + uVar1;
    *(undefined4 *)(DAT_410298d4 + uVar1) = 0xe51ff004;
    *(int *)(iVar2 + 4) = param_2;
    DAT_410298d8 = uVar1 + 8;
    uVar1 = iVar2 + (param_4 - (int)param_3);
    if (_DAT_41028910 <= DAT_410298d8) {
      DAT_410298d4 = 0;
      DAT_410298d8 = 0;
    }
    if ((uVar1 & 0xfe000000) != 0xfe000000 && (uVar1 & 0xfe000000) != 0) {
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(0,*param_1,0,"R_ARM_PC24 relocation out of range");
    }
  }
  *param_3 = (uVar1 & 0x3ffffff) >> 2 | *param_3 & 0xff000000;
  return;
}



/* FUNCTION FUN_41008574 @ 41008574 */

uint FUN_41008574(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (*(int *)(param_1 + 0x244) == -1) {
    return 0xffffffff;
  }
  uVar2 = *(uint *)(param_1 + 0x23c);
  if (uVar2 <= (uint)_rtld_global._2080_4_) {
    iVar3 = ((_rtld_global._2076_4_ + -1 + uVar2) - *(int *)(param_1 + 0x240) & -uVar2) +
            *(int *)(param_1 + 0x240);
    uVar2 = *(int *)(param_1 + 0x238) + iVar3;
    if (uVar2 <= (uint)_rtld_global._2072_4_) {
      *(undefined4 *)(param_1 + 0x240) = _rtld_global._2076_4_;
      *(int *)(param_1 + 0x244) = iVar3;
      bVar1 = *(byte *)(*(int *)(param_1 + 0x14) + 0x198);
      _rtld_global._2076_4_ = uVar2;
      if ((bVar1 & 4) == 0) {
        *(byte *)(param_1 + 0x199) = *(byte *)(param_1 + 0x199) | 4;
        return bVar1 & 4;
      }
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (*(int *)*puVar4 != _rtld_global._2088_4_) {
        FUN_4100d4dc(*(undefined4 *)(param_1 + 0x248));
      }
      (*(code *)_rtld_global._2092_4_)(param_1);
      return 0;
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_4100860c @ 4100860c */

void FUN_4100860c(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x244) == -1) || (iVar1 = FUN_41008574(), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0,*(undefined4 *)(param_1 + 4),0,"cannot allocate memory in static TLS block");
  }
  return;
}



/* FUNCTION FUN_41008634 @ 41008634 */

void FUN_41008634(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar1 = FUN_4101324c(*(int *)(param_1 + 0x244) + iVar2,*(undefined4 *)(param_1 + 0x230),
                       *(undefined4 *)(param_1 + 0x234));
  FUN_410131d0(uVar1,0,*(int *)(param_1 + 0x238) - *(int *)(param_1 + 0x234));
  return;
}



/* FUNCTION FUN_41008660 @ 41008660 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41008660(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1[0x95] + *param_1 + param_1[0x94] & -_DAT_41028910;
  uVar1 = *param_1 + param_1[0x94] & -_DAT_41028910;
  if ((uVar1 != uVar3) && (iVar2 = FUN_41011fe0(uVar1,uVar3 - uVar1,1), iVar2 < 0)) {
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(DAT_41029954,param_1[1],0,
                     "cannot apply additional memory protection after relocation");
  }
  return;
}



/* FUNCTION FUN_410086b0 @ 410086b0 */

void FUN_410086b0(int param_1,uint param_2,int param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [32];
  
  pcVar3 = (char *)FUN_41012620(auStack_28,"unexpected reloc type 0x" + param_3 * 0x20);
  uVar4 = *(undefined4 *)(param_1 + 4);
  cVar2 = "0123456789abcdef"[(param_2 & 0xff) >> 4];
  cVar1 = "0123456789abcdef"[param_2 & 0xf];
  pcVar3[2] = '\0';
  *pcVar3 = cVar2;
  pcVar3[1] = cVar1;
                    /* WARNING: Subroutine does not return */
  _dl_signal_error(0,uVar4,0,auStack_28);
}



/* FUNCTION FUN_410086fc @ 410086fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_410086fc(code **param_1,undefined4 param_2,code **param_3,uint param_4)

{
  code cVar1;
  ushort uVar2;
  code *pcVar3;
  code **ppcVar4;
  code **ppcVar5;
  code *pcVar6;
  undefined4 uVar7;
  size_t __size;
  code *pcVar8;
  int iVar9;
  code **ppcVar10;
  code **ppcVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  code *pcVar15;
  code *extraout_r3;
  char *pcVar16;
  code **ppcVar17;
  code *pcVar18;
  code **ppcVar19;
  int iVar20;
  uint uVar21;
  int *piVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  int local_b0 [5];
  undefined1 *local_9c;
  char *local_98;
  code **local_94;
  char *local_90;
  code **local_8c;
  code *local_88;
  uint local_84;
  code **local_80;
  code **local_7c;
  code **local_78;
  code **local_74;
  uint local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 *local_64;
  code **local_60;
  code **local_5c;
  code **local_58;
  code **local_54;
  code **local_4c;
  code *local_48;
  code **ppcStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  code *local_38;
  code **ppcStack_34;
  undefined4 local_30;
  code **ppcStack_2c;
  
  local_74 = (code **)((uint)param_3 & 1);
  local_70 = param_4;
  if (-1 < (int)param_3 << 4) {
    if (DAT_41028aac != 0) {
      param_4 = param_4 | 1;
    }
    local_70 = param_4;
  }
  if ((int)((uint)(byte)*(code *)(param_1 + 0x66) << 0x1d) < 0) {
    return;
  }
  if ((local_70 == 0) && (param_1[0x20] != (code *)0x0)) {
    local_74 = (code **)0x0;
  }
  local_68 = param_2;
  if (_rtld_global_ro << 0x1a < 0) {
    pcVar16 = (char *)param_1[1];
    if (((code)*pcVar16 == (code)0x0) &&
       (pcVar16 = (char *)*_dl_argv, (code *)pcVar16 == (code *)0x0)) {
      pcVar16 = "<main program>";
    }
    if (local_74 == (code **)0x0) {
      pcVar12 = "";
    }
    else {
      pcVar12 = " (lazy)";
    }
    FUN_4100bea0("\nrelocation processing: %s%s\n",pcVar16,pcVar12);
  }
  local_88 = param_1[0x1e];
  piVar22 = local_b0;
  if (local_88 != (code *)0x0) {
    uVar14 = (uint)*(ushort *)(param_1 + 0x57);
    pcVar8 = param_1[0x55];
    if (pcVar8 < pcVar8 + uVar14 * 0x20) {
      pcVar18 = (code *)0x0;
      pcVar3 = pcVar8;
      pcVar15 = (code *)local_b0;
      do {
        pcVar6 = pcVar15;
        if (*(int *)pcVar3 == 1) {
          uVar21 = *(uint *)(pcVar3 + 0x18);
          if ((uVar21 & 2) == 0) {
            pcVar6 = pcVar15 + -0x10;
            uVar14 = *(uint *)(pcVar3 + 8) & -_DAT_41028910;
            pcVar8 = *param_1;
            iVar9 = (_DAT_41028910 + -1 + *(uint *)(pcVar3 + 8) + *(int *)(pcVar3 + 0x14) &
                    -_DAT_41028910) - uVar14;
            bVar25 = (uVar21 & 4) == 0;
            if (bVar25) {
              *(int *)(pcVar15 + 8) = 0;
            }
            else {
              *(int *)(pcVar15 + 8) = 1;
            }
            uVar13 = (uint)!bVar25;
            bVar25 = (uVar21 & 1) != 0;
            if (bVar25) {
              uVar13 = uVar13 | 4;
            }
            *(code **)pcVar15 = pcVar8 + uVar14;
            *(int *)(pcVar15 + 4) = iVar9;
            if (bVar25) {
              *(uint *)(pcVar15 + 8) = uVar13;
            }
            iVar9 = FUN_41011fe0(pcVar8 + uVar14,iVar9,uVar13 | 2);
            if (iVar9 < 0) {
              pcVar16 = "cannot make segment writable for relocation";
LAB_41009ed6:
                    /* WARNING: Subroutine does not return */
              _dl_signal_error(DAT_41029954,param_1[1],0,pcVar16);
            }
            *(code **)(pcVar15 + 0xc) = pcVar18;
            pcVar8 = param_1[0x55];
            uVar14 = (uint)*(ushort *)(param_1 + 0x57);
            pcVar18 = pcVar15;
          }
        }
        pcVar3 = pcVar3 + 0x20;
        pcVar15 = pcVar6;
      } while (pcVar3 < pcVar8 + uVar14 * 0x20);
      piVar22 = (int *)pcVar6;
      local_88 = pcVar18;
    }
    else {
      local_88 = (code *)0x0;
      piVar22 = local_b0;
    }
  }
  local_6c = *(int *)(param_1[0xd] + 4);
  uVar14 = (uint)local_74 & 1;
  if (param_1[0x1f] == (code *)0x0) {
    uVar14 = 0;
  }
  if (uVar14 != 0) {
    iVar9 = *(int *)(param_1[0xb] + 4);
    if (*(int *)(iVar9 + 4) != 0) {
      param_1[0x86] = *param_1 + *(int *)(iVar9 + 4);
    }
    *(code ***)(iVar9 + 4) = param_1;
    iVar20 = DAT_41028a68;
    if (local_70 == 0) {
      *(undefined1 **)(iVar9 + 8) = &LAB_4100f11c;
    }
    else {
      *(undefined1 **)(iVar9 + 8) = &LAB_4100f140;
      if ((iVar20 != 0) && (iVar9 = FUN_4100bf14(iVar20,param_1), iVar9 != 0)) {
        _rtld_global._1284_4_ = param_1;
      }
    }
  }
  ppcStack_44 = *(code ***)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_80 = &local_48;
  local_48 = (code *)0x0;
  local_30 = 0;
  local_38 = (code *)0x0;
  if (param_1[0x19] == (code *)0x0) {
    pcVar3 = (code *)0x0;
    pcVar8 = (code *)0x0;
    ppcVar17 = (code **)0x0;
    pcVar18 = (code *)0x0;
  }
  else {
    ppcVar17 = *(code ***)(param_1[0x19] + 4);
    pcVar8 = *(code **)(param_1[0x1a] + 4);
    pcVar3 = (code *)((int)ppcVar17 + (int)pcVar8);
    pcVar18 = (code *)0x0;
    if (param_1[0x30] != (code *)0x0) {
      pcVar18 = *(code **)(param_1[0x30] + 4);
      pcVar3 = (code *)((int)ppcVar17 + (int)pcVar8);
    }
  }
  ppcStack_34 = ppcStack_44;
  ppcStack_2c = ppcStack_44;
  if ((param_1[0x1c] != (code *)0x0) && (*(int *)(param_1[0x1c] + 4) == 0x11)) {
    ppcStack_34 = *(code ***)(param_1[10] + 4);
    pcVar15 = *(code **)(param_1[0x1f] + 4);
    if (pcVar15 + (int)ppcStack_34 == pcVar3) {
      pcVar8 = pcVar8 + -(int)ppcStack_34;
      pcVar3 = pcVar8 + (int)ppcVar17;
    }
    if ((local_74 == (code **)0x0) && (pcVar15 == pcVar3)) {
      pcVar8 = pcVar8 + (int)ppcStack_34;
      ppcStack_34 = ppcStack_44;
    }
    else {
      ppcStack_2c = local_74;
      local_38 = pcVar15;
    }
  }
  local_84 = (uint)param_3 & 0x2000000;
  local_78 = &local_38;
  ppcVar4 = (code **)*param_1;
  local_98 = _rtld_global;
  local_8c = (code **)(_rtld_global + 0x518);
  local_94 = (code **)(_rtld_global + 0x518);
  local_9c = _rtld_global;
  pcVar3 = (code *)0x0;
  local_7c = local_80;
  do {
    ppcVar11 = (code **)((int)ppcVar17 + (int)pcVar8);
    local_5c = ppcVar11;
    if (pcVar3 == (code *)0x0) {
      ppcVar19 = ppcVar17 + (int)pcVar18 * 2;
      local_58 = *(code ***)(param_1[0xe] + 4);
      if ((ppcVar4 == (code **)0x0 || param_1 == (code **)(_rtld_global + 0x518)) ||
         (ppcVar19 <= ppcVar17)) {
        pcVar8 = param_1[0x3a];
      }
      else {
        do {
          ppcVar5 = ppcVar17 + 2;
          *(code **)((int)ppcVar4 + (int)*ppcVar17) =
               (code *)((int)ppcVar4 + *(int *)((int)ppcVar4 + (int)*ppcVar17));
          ppcVar17 = ppcVar5;
        } while (ppcVar5 < ppcVar19);
        pcVar8 = param_1[0x3a];
      }
      if (pcVar8 == (code *)0x0) {
        if (ppcVar19 < ppcVar11) {
          local_64 = &_rtld_global_ro;
          local_60 = ppcVar4;
          goto LAB_41009768;
        }
      }
      else {
        local_64 = *(undefined4 **)(pcVar8 + 4);
        if (ppcVar19 < ppcVar11) {
          local_90 = (char *)&_rtld_global_ro;
          local_60 = ppcVar4;
LAB_41008de0:
          pcVar8 = *ppcVar19;
          uVar14 = (uint)ppcVar19[1] >> 8;
          pcVar3 = (code *)((uint)ppcVar19[1] & 0xff);
          ppcVar4 = (code **)(uVar14 * 0x10);
          pcVar18 = (code *)((int)local_60 + (int)pcVar8);
          uVar2 = *(ushort *)((int)local_64 + uVar14 * 2);
          param_3 = local_58 + uVar14 * 4;
          local_4c = param_3;
          if (pcVar3 == (code *)0x17) {
            *(code **)((int)local_60 + (int)pcVar8) =
                 *param_1 + *(int *)((int)local_60 + (int)pcVar8);
          }
          else if (pcVar3 != (code *)0x0) {
            cVar1 = *(code *)(param_3 + 3);
            if (((byte)cVar1 >> 4 == 0) || (((byte)*(code *)((int)param_3 + 0xd) & 3) - 1 < 2)) {
              ppcVar17 = param_1;
LAB_41008f64:
              if (*(short *)((int)local_4c + 0xe) == -0xf) {
                pcVar8 = (code *)0x0;
              }
              else {
                pcVar8 = *ppcVar17;
              }
              pcVar8 = pcVar8 + (int)local_4c[1];
              if ((((byte)cVar1 & 0xf) == 10) &&
                 (local_84 == 0 && *(short *)((int)local_4c + 0xe) != 0)) {
                local_54 = ppcVar17;
                pcVar8 = (code *)(*pcVar8)(DAT_41028940);
                if (pcVar3 < (code *)0x17) {
                  ppcVar17 = local_54;
                  switch(pcVar3) {
                  case (code *)0x1:
                    goto switchD_41008f9a_caseD_1;
                  case (code *)0x2:
                    goto switchD_41008f9a_caseD_2;
                  default:
                    goto switchD_41008ec2_caseD_3;
                  case (code *)0xd:
                    if (local_4c == (code **)0x0) goto switchD_41008ec2_caseD_d;
                    goto LAB_4100905e;
                  case (code *)0x11:
                    goto switchD_41008ec2_caseD_11;
                  case (code *)0x12:
                    goto switchD_41008f9a_caseD_12;
                  case (code *)0x13:
                    goto switchD_41008f9a_caseD_13;
                  case (code *)0x14:
                    goto switchD_41008f9a_caseD_14;
                  case (code *)0x15:
                  case (code *)0x16:
                    goto switchD_41008f9a_caseD_15;
                  }
                }
                goto LAB_41008f42;
              }
              if (pcVar3 < (code *)0x17) {
                switch(pcVar3) {
                case (code *)0x1:
                  goto switchD_41008f9a_caseD_1;
                case (code *)0x2:
switchD_41008f9a_caseD_2:
                  if (param_1 == local_8c) {
                    if (*(short *)((int)param_3 + 0xe) == -0xf) {
                      iVar9 = 0;
                    }
                    else {
                      iVar9 = *(int *)(local_98 + 0x518);
                    }
                    pcVar8 = pcVar8 + (-iVar9 - (int)param_3[1]);
                  }
                  *(code **)pcVar18 = pcVar8 + *(int *)pcVar18;
                  break;
                default:
                  goto switchD_41008ec2_caseD_3;
                case (code *)0xd:
LAB_4100905e:
                  pcVar8 = ppcVar17[0x91];
                  if ((uint)ppcVar19[1] >> 8 == 0) {
                    pcVar3 = *(code **)pcVar18;
                  }
                  else {
                    pcVar3 = local_4c[1];
                  }
                  if (pcVar8 == (code *)0xffffffff) {
LAB_41009d20:
                    uVar7 = FUN_4100fffc(ppcVar17,pcVar3);
                    *(undefined4 *)pcVar18 = uVar7;
                    *(undefined4 *)(pcVar18 + 4) = 0x4101027d;
                  }
                  else {
                    if (pcVar8 == (code *)0x0) {
                      local_54 = ppcVar17;
                      iVar9 = FUN_41008574(ppcVar17);
                      ppcVar17 = local_54;
                      if (iVar9 != 0) goto LAB_41009d20;
                      pcVar8 = local_54[0x91];
                    }
                    *(code **)pcVar18 = pcVar8 + (int)pcVar3;
                    *(undefined1 **)(pcVar18 + 4) = &LAB_4101026c_1;
                  }
                  break;
                case (code *)0x11:
switchD_41008ec2_caseD_11:
                  if (ppcVar17 != (code **)0x0) {
                    *(code **)pcVar18 = ppcVar17[0x92];
                  }
                  break;
                case (code *)0x12:
switchD_41008f9a_caseD_12:
                  if (local_4c != (code **)0x0) {
                    *(code **)pcVar18 = local_4c[1] + *(int *)pcVar18;
                  }
                  break;
                case (code *)0x13:
switchD_41008f9a_caseD_13:
                  if (local_4c != (code **)0x0) {
                    pcVar8 = ppcVar17[0x91];
                    if (pcVar8 + 1 < (code *)0x2) {
                      local_54 = ppcVar17;
                      FUN_4100860c(ppcVar17);
                      pcVar8 = local_54[0x91];
                    }
                    *(code **)pcVar18 = pcVar8 + *(int *)pcVar18 + (int)local_4c[1];
                  }
                  break;
                case (code *)0x14:
switchD_41008f9a_caseD_14:
                  if (local_4c != (code **)0x0) {
                    pcVar15 = local_4c[2];
                    pcVar3 = param_3[2];
                    if ((pcVar3 < pcVar15) || (_DAT_41028924 != 0 && pcVar15 < pcVar3)) {
                      pcVar16 = (char *)*_dl_argv;
                      if (pcVar16 == (char *)0x0) {
                        pcVar16 = "<program name unknown>";
                      }
                      FUN_4100bef4(2,
                                   "%s: Symbol `%s\' has different size in shared object, consider re-linking\n"
                                   ,pcVar16,local_58[uVar14 * 4] + *(int *)(param_1[0xd] + 4));
                      pcVar3 = param_3[2];
                      if (local_4c[2] <= param_3[2]) {
                        pcVar3 = local_4c[2];
                      }
                      FUN_41013380(pcVar18,pcVar8,pcVar3);
                    }
                    else {
                      if (pcVar15 <= pcVar3) {
                        pcVar3 = pcVar15;
                      }
                      FUN_41013380(pcVar18,pcVar8,pcVar3);
                    }
                  }
                  break;
                case (code *)0x15:
                case (code *)0x16:
switchD_41008f9a_caseD_15:
                  *(code **)pcVar18 = pcVar8;
                }
              }
              else {
LAB_41008f42:
                if (pcVar3 != (code *)0xa0) goto switchD_41008ec2_caseD_3;
                uVar7 = (*(*param_1 + *(int *)pcVar18))(*(undefined4 *)(local_90 + 0x40));
                *(undefined4 *)pcVar18 = uVar7;
              }
            }
            else {
              if (param_3 == (code **)param_1[0x88]) {
                if (pcVar3 + -0xd < (code *)0xa) {
                  pcVar8 = (code *)(0x271U >> ((uint)(pcVar3 + -0xd) & 0xff) & 1);
                }
                else {
                  pcVar8 = (code *)0x0;
                }
                if (pcVar3 == (code *)0x14) {
                  if (pcVar8 == (code *)0x0) {
                    pcVar8 = (code *)0x2;
                  }
                  else {
                    pcVar8 = (code *)0x3;
                  }
                  if (pcVar8 != param_1[0x89]) goto LAB_41008e44;
                }
                else if (pcVar3 == (code *)0x15) {
                  if (pcVar8 == (code *)0x0) {
                    pcVar8 = (code *)0x4;
                  }
                  else {
                    pcVar8 = (code *)0x5;
                  }
                  if (param_1[0x89] != pcVar8) goto LAB_41008e44;
                }
                else if (pcVar8 != param_1[0x89]) goto LAB_41008e34;
                local_4c = (code **)param_1[0x8b];
                _rtld_global._1292_4_ = _rtld_global._1292_4_ + 1;
                ppcVar17 = (code **)param_1[0x8a];
              }
              else {
LAB_41008e34:
                if (pcVar3 == (code *)0x11 || pcVar3 == (code *)0x16) {
                  pcVar8 = (code *)0x1;
                }
                else {
LAB_41008e44:
                  pcVar8 = pcVar3 + -0x12;
                  bVar25 = (code *)0xc < pcVar3;
                  bVar23 = pcVar3 == (code *)0xd;
                  if (!bVar23) {
                    bVar25 = pcVar8 != (code *)0x0;
                  }
                  bVar24 = pcVar8 == (code *)0x1;
                  if (!bVar25 || (bVar23 || bVar24)) {
                    pcVar8 = (code *)0x1;
                  }
                  if (bVar25 && (!bVar23 && !bVar24)) {
                    pcVar8 = (code *)0x0;
                  }
                }
                if (pcVar3 == (code *)0x14) {
                  pcVar8 = (code *)((uint)pcVar8 | 2);
                }
                else if (pcVar3 == (code *)0x15) {
                  pcVar8 = (code *)((uint)pcVar8 | 4);
                }
                param_1[0x88] = (code *)param_3;
                param_1[0x89] = pcVar8;
                pcVar15 = param_1[0x5d] + (uVar2 & 0x7fff) * 0x10;
                if ((pcVar15 != (code *)0x0) && (*(int *)(pcVar15 + 4) == 0)) {
                  pcVar15 = (code *)0x0;
                }
                pcVar6 = local_58[uVar14 * 4];
                piVar22[1] = (int)pcVar8;
                iVar9 = local_6c;
                *piVar22 = (int)pcVar15;
                piVar22[2] = 1;
                uVar7 = local_68;
                piVar22[3] = 0;
                ppcVar17 = (code **)FUN_410075f0(pcVar6 + iVar9,param_1,&local_4c,uVar7);
                param_1[0x8a] = (code *)ppcVar17;
                param_1[0x8b] = (code *)local_4c;
              }
              if (local_4c != (code **)0x0) {
                cVar1 = *(code *)(local_4c + 3);
                goto LAB_41008f64;
              }
              if ((code *)0x16 < pcVar3) goto LAB_41008f42;
              switch(pcVar3) {
              case (code *)0x1:
                pcVar8 = (code *)0x0;
                goto switchD_41008f9a_caseD_1;
              case (code *)0x2:
                pcVar8 = (code *)0x0;
                goto switchD_41008f9a_caseD_2;
              default:
                goto switchD_41008ec2_caseD_3;
              case (code *)0xd:
switchD_41008ec2_caseD_d:
                *(undefined **)(pcVar18 + 4) = &DAT_41010271;
                break;
              case (code *)0x11:
                goto switchD_41008ec2_caseD_11;
              case (code *)0x12:
              case (code *)0x13:
              case (code *)0x14:
                break;
              case (code *)0x15:
              case (code *)0x16:
                pcVar8 = (code *)0x0;
                goto switchD_41008f9a_caseD_15;
              }
            }
          }
          goto switchD_41008ec2_caseD_12;
        }
      }
    }
    else {
      if (ppcVar11 <= ppcVar17) goto LAB_410088f0;
      param_3 = (code **)&LAB_4101026c_1;
      local_54 = (code **)(FUN_4101027c + 1);
      pcVar3 = (code *)&_rtld_global_ro;
      do {
        while( true ) {
          ppcVar19 = (code **)((int)ppcVar4 + (int)*ppcVar17);
          uVar14 = (uint)ppcVar17[1] & 0xff;
          if (uVar14 != 0x16) break;
          if (param_1[0x86] == (code *)0x0) {
            *ppcVar19 = (code *)((int)ppcVar4 + (int)*ppcVar19);
          }
          else {
            *ppcVar19 = param_1[0x86];
          }
LAB_4100882e:
          ppcVar17 = ppcVar17 + 2;
          if (ppcVar11 <= ppcVar17) goto LAB_410088ec;
        }
        if (uVar14 != 0xd) {
          FUN_410086b0(param_1,uVar14,1);
          goto LAB_41009b68;
        }
        uVar14 = (uint)ppcVar17[1] >> 8;
        iVar9 = uVar14 * 0x10;
        iVar20 = *(int *)(param_1[0xe] + 4);
        local_4c = (code **)(iVar9 + iVar20);
        pcVar8 = (code *)0x0;
        if (param_1[0x3a] != (code *)0x0) {
          pcVar8 = param_1[0x5d] +
                   (*(ushort *)(*(int *)(param_1[0x3a] + 4) + uVar14 * 2) & 0x7fff) * 0x10;
        }
        cVar1 = *(code *)(local_4c + 3);
        if (((byte)cVar1 >> 4 == 0) || (((byte)*(code *)((int)local_4c + 0xd) & 3) - 1 < 2)) {
          ppcVar5 = param_1;
LAB_410090d8:
          if (*(short *)((int)local_4c + 0xe) == -0xf) {
            pcVar8 = (code *)0x0;
          }
          else {
            pcVar8 = *ppcVar5;
          }
          if ((((byte)cVar1 & 0xf) == 10) && (*(short *)((int)local_4c + 0xe) != 0 && local_84 == 0)
             ) {
            local_58 = ppcVar5;
            (*(local_4c[1] + (int)pcVar8))(DAT_41028940);
            ppcVar5 = local_58;
            if (local_4c == (code **)0x0) goto LAB_410088de;
          }
          else {
          }
          bVar25 = (uint)ppcVar17[1] >> 8 != 0;
          ppcVar10 = (code **)0x0;
          if (bVar25) {
            ppcVar10 = (code **)local_4c[1];
          }
          pcVar8 = ppcVar5[0x91];
          if (!bVar25) {
            ppcVar10 = (code **)*ppcVar19;
          }
          if (pcVar8 == (code *)0xffffffff) {
LAB_41009de8:
            pcVar8 = (code *)FUN_4100fffc(ppcVar5);
            *ppcVar19 = pcVar8;
            ppcVar19[1] = (code *)local_54;
          }
          else {
            if (pcVar8 == (code *)0x0) {
              local_5c = ppcVar10;
              local_58 = ppcVar5;
              iVar9 = FUN_41008574(ppcVar5);
              ppcVar5 = local_58;
              if (iVar9 != 0) goto LAB_41009de8;
              pcVar8 = local_58[0x91];
              ppcVar10 = local_5c;
            }
            *ppcVar19 = (code *)((int)ppcVar10 + (int)pcVar8);
            ppcVar19[1] = (code *)&LAB_4101026c_1;
          }
          goto LAB_4100882e;
        }
        if ((local_4c == (code **)param_1[0x88]) && (param_1[0x89] == (code *)0x1)) {
          local_4c = (code **)param_1[0x8b];
          _rtld_global._1292_4_ = _rtld_global._1292_4_ + 1;
          ppcVar5 = (code **)param_1[0x8a];
        }
        else {
          param_1[0x88] = (code *)local_4c;
          param_1[0x89] = (code *)0x1;
          if ((pcVar8 != (code *)0x0) && (*(int *)(pcVar8 + 4) == 0)) {
            pcVar8 = (code *)0x0;
          }
          iVar20 = *(int *)(iVar9 + iVar20);
          *piVar22 = (int)pcVar8;
          iVar9 = local_6c;
          piVar22[2] = 1;
          piVar22[3] = 0;
          piVar22[1] = 1;
          ppcVar5 = (code **)FUN_410075f0(iVar20 + iVar9,param_1,&local_4c,local_68);
          param_1[0x8a] = (code *)ppcVar5;
          param_1[0x8b] = (code *)local_4c;
        }
        if (local_4c != (code **)0x0) {
          cVar1 = *(code *)(local_4c + 3);
          goto LAB_410090d8;
        }
LAB_410088de:
        ppcVar17 = ppcVar17 + 2;
        ppcVar19[1] = (code *)&DAT_41010271;
      } while (ppcVar17 < ppcVar11);
    }
LAB_410088ec:
    ppcVar4 = (code **)*param_1;
LAB_410088f0:
    if (local_7c == local_78) {
      pcVar8 = *(code **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      pcVar3 = param_1[0xf];
      *local_80 = (code *)0x0;
      local_80[1] = pcVar8;
      local_80[2] = *(code **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_80[3] = *(code **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_80[4] = (code *)0x0;
      local_80[5] = pcVar8;
      local_80[6] = (code *)0x0;
      local_80[7] = pcVar8;
      if (pcVar3 == (code *)0x0) {
        pcVar8 = (code *)0x0;
        ppcVar17 = (code **)0x0;
        pcVar3 = (code *)0x0;
        ppcVar19 = (code **)0x0;
      }
      else {
        ppcVar17 = *(code ***)(pcVar3 + 4);
        ppcVar19 = *(code ***)(param_1[0x10] + 4);
        pcVar8 = (code *)0x0;
        if (param_1[0x31] != (code *)0x0) {
          pcVar8 = *(code **)(param_1[0x31] + 4);
        }
        pcVar3 = (code *)((int)ppcVar17 + (int)ppcVar19);
      }
      if (param_1[0x1c] != (code *)0x0) {
        if (*(int *)(param_1[0x1c] + 4) == 7) {
          pcVar18 = *(code **)(param_1[0x1f] + 4);
          ppcVar11 = *(code ***)(param_1[10] + 4);
          if (pcVar18 + (int)ppcVar11 == pcVar3) {
            ppcVar19 = (code **)((int)ppcVar19 - (int)ppcVar11);
            pcVar3 = (code *)((int)ppcVar19 + (int)ppcVar17);
          }
          param_3 = local_74;
          if ((local_74 == (code **)0x0) && (pcVar18 == pcVar3)) {
            ppcVar19 = (code **)((int)ppcVar19 + (int)ppcVar11);
          }
          else {
            local_38 = pcVar18;
            ppcStack_34 = ppcVar11;
          }
        }
      }
      local_74 = local_80;
      local_80 = (code **)(_rtld_global + 0x518);
      local_7c = (code **)&_rtld_global_ro;
      local_90 = "%s: Symbol `%s\' has different size in shared object, consider re-linking\n";
      local_8c = (code **)&_dl_argv;
      local_58 = ppcVar4;
      do {
        ppcVar11 = ppcVar17 + (int)pcVar8 * 3;
        local_5c = (code **)((int)ppcVar19 + (int)ppcVar17);
        local_54 = *(code ***)(param_1[0xe] + 4);
        if ((param_1 == local_80) ||
           (((local_58 == (code **)0x0 && (param_1[0x48] != (code *)0x0)) || (ppcVar11 <= ppcVar17))
           )) {
          pcVar8 = param_1[0x3a];
          if (pcVar8 == (code *)0x0) goto LAB_41009140;
LAB_41008998:
          local_64 = *(undefined4 **)(pcVar8 + 4);
          if (ppcVar11 < local_5c) {
            do {
              uVar14 = (uint)ppcVar11[1] >> 8;
              pcVar18 = (code *)((uint)ppcVar11[1] & 0xff);
              ppcVar4 = (code **)(uVar14 * 0x10);
              pcVar3 = (code *)((int)local_58 + (int)*ppcVar11);
              uVar2 = *(ushort *)((int)local_64 + uVar14 * 2);
              ppcVar19 = local_54 + uVar14 * 4;
              local_4c = ppcVar19;
              if (pcVar18 == (code *)0x17) {
                *(code **)((int)local_58 + (int)*ppcVar11) = *param_1 + (int)ppcVar11[2];
              }
              else if (pcVar18 != (code *)0x0) {
                cVar1 = *(code *)(ppcVar19 + 3);
                if (((byte)cVar1 >> 4 == 0) || (((byte)*(code *)((int)ppcVar19 + 0xd) & 3) - 1 < 2))
                {
                  ppcVar17 = param_1;
LAB_41008bd2:
                  if (*(short *)((int)local_4c + 0xe) == -0xf) {
                    pcVar8 = (code *)0x0;
                  }
                  else {
                    pcVar8 = *ppcVar17;
                  }
                  param_3 = (code **)(pcVar8 + (int)local_4c[1]);
                  if ((((byte)cVar1 & 0xf) == 10) &&
                     (local_84 == 0 && *(short *)((int)local_4c + 0xe) != 0)) {
                    local_60 = ppcVar17;
                    param_3 = (code **)(*(code *)param_3)(DAT_41028940);
                    if ((code *)0x16 < pcVar18) goto LAB_41008bb2;
                    ppcVar17 = local_60;
                    switch(pcVar18) {
                    case (code *)0x1:
                      goto switchD_41008c06_caseD_1;
                    case (code *)0x2:
                    case (code *)0x15:
                    case (code *)0x16:
                      goto switchD_41008c06_caseD_2;
                    default:
switchD_41008a8a_caseD_3:
                      FUN_410086b0(param_1,pcVar18,0);
switchD_41008ec2_caseD_3:
                      FUN_410086b0(param_1,pcVar3,0);
                      pcVar8 = extraout_r3;
LAB_41009dd6:
                      if (param_1[0x89] != pcVar8) goto LAB_410097b4;
LAB_41009be2:
                      local_4c = (code **)param_1[0x8b];
                      _rtld_global._1292_4_ = _rtld_global._1292_4_ + 1;
                      ppcVar11 = (code **)param_1[0x8a];
LAB_4100981e:
                      if (local_4c != (code **)0x0) {
                        cVar1 = *(code *)(local_4c + 3);
                        goto LAB_41009908;
                      }
                      if ((code *)0x16 < pcVar18) goto LAB_410098e6;
                      switch(pcVar18) {
                      case (code *)0x1:
                        ppcVar17 = (code **)0x0;
switchD_4100993e_caseD_1:
                        FUN_41008480(param_1 + 1,ppcVar17,pcVar3,((*(int *)pcVar3 << 8) >> 8) << 2);
switchD_41009834_caseD_12:
                        do {
                          while( true ) {
                            ppcVar19 = ppcVar19 + 2;
                            if (local_5c <= ppcVar19) goto LAB_410088ec;
LAB_41009768:
                            pcVar8 = *ppcVar19;
                            uVar14 = (uint)ppcVar19[1] >> 8;
                            pcVar18 = (code *)((uint)ppcVar19[1] & 0xff);
                            ppcVar4 = (code **)(uVar14 * 0x10);
                            pcVar3 = (code *)((int)local_60 + (int)pcVar8);
                            param_3 = local_58 + uVar14 * 4;
                            local_4c = param_3;
                            if (pcVar18 != (code *)0x17) break;
                            *(code **)((int)local_60 + (int)pcVar8) =
                                 *param_1 + *(int *)((int)local_60 + (int)pcVar8);
                          }
                        } while (pcVar18 == (code *)0x0);
                        cVar1 = *(code *)(param_3 + 3);
                        if (((byte)cVar1 >> 4 != 0) &&
                           (1 < ((byte)*(code *)((int)param_3 + 0xd) & 3) - 1)) {
                          if (param_3 != (code **)param_1[0x88]) goto LAB_410097b4;
                          if (pcVar18 + -0xd < (code *)0xa) {
                            pcVar8 = (code *)(0x271U >> ((uint)(pcVar18 + -0xd) & 0xff) & 1);
                          }
                          else {
                            pcVar8 = (code *)0x0;
                          }
                          if (pcVar18 == (code *)0x14) {
                            if (pcVar8 == (code *)0x0) {
                              pcVar8 = (code *)0x2;
                            }
                            else {
                              pcVar8 = (code *)0x3;
                            }
                            if (pcVar8 == param_1[0x89]) goto LAB_41009be2;
                            goto LAB_410097c4;
                          }
                          if (pcVar18 != (code *)0x15) goto LAB_41009dd6;
                          if (pcVar8 == (code *)0x0) {
                            pcVar8 = (code *)0x4;
                          }
                          else {
                            pcVar8 = (code *)0x5;
                          }
                          if (pcVar8 != param_1[0x89]) goto LAB_410097c4;
                          goto LAB_41009be2;
                        }
                        ppcVar11 = param_1;
LAB_41009908:
                        if (*(short *)((int)local_4c + 0xe) == -0xf) {
                          pcVar8 = (code *)0x0;
                        }
                        else {
                          pcVar8 = *ppcVar11;
                        }
                        ppcVar17 = (code **)(pcVar8 + (int)local_4c[1]);
                        if ((((byte)cVar1 & 0xf) == 10) &&
                           (*(short *)((int)local_4c + 0xe) != 0 && local_84 == 0)) {
                          local_54 = ppcVar11;
                          ppcVar17 = (code **)(*(code *)ppcVar17)(DAT_41028940);
                          if (pcVar18 < (code *)0x17) {
                            ppcVar11 = local_54;
                            switch(pcVar18) {
                            case (code *)0x1:
                              goto switchD_4100993e_caseD_1;
                            case (code *)0x2:
switchD_4100993e_caseD_2:
                              if (param_1 == local_94) {
                                if (*(short *)((int)param_3 + 0xe) == -0xf) {
                                  iVar9 = 0;
                                }
                                else {
                                  iVar9 = *(int *)(local_9c + 0x518);
                                }
                                ppcVar17 = (code **)((int)ppcVar17 + (-iVar9 - (int)param_3[1]));
                              }
                              *(code **)pcVar3 = (code *)((int)ppcVar17 + *(int *)pcVar3);
                              goto switchD_41009834_caseD_12;
                            default:
                              goto switchD_41008a8a_caseD_3;
                            case (code *)0xd:
                              if (local_4c != (code **)0x0) goto LAB_41009a08;
switchD_41009834_caseD_d:
                              *(undefined **)(pcVar3 + 4) = &DAT_41010271;
                              goto switchD_41009834_caseD_12;
                            case (code *)0x11:
                              goto switchD_41009834_caseD_11;
                            case (code *)0x12:
                              goto switchD_4100993e_caseD_12;
                            case (code *)0x13:
                              goto switchD_4100993e_caseD_13;
                            case (code *)0x14:
                              goto switchD_4100993e_caseD_14;
                            case (code *)0x15:
                            case (code *)0x16:
                              goto switchD_4100993e_caseD_15;
                            }
                          }
                        }
                        else if (pcVar18 < (code *)0x17) {
                          switch(pcVar18) {
                          case (code *)0x1:
                            goto switchD_4100993e_caseD_1;
                          case (code *)0x2:
                            goto switchD_4100993e_caseD_2;
                          default:
                            goto switchD_41008a8a_caseD_3;
                          case (code *)0xd:
LAB_41009a08:
                            pcVar8 = ppcVar11[0x91];
                            if ((uint)ppcVar19[1] >> 8 == 0) {
                              pcVar18 = *(code **)pcVar3;
                            }
                            else {
                              pcVar18 = local_4c[1];
                            }
                            if (pcVar8 == (code *)0xffffffff) {
LAB_41009e78:
                              uVar7 = FUN_4100fffc(ppcVar11,pcVar18);
                              *(undefined4 *)pcVar3 = uVar7;
                              *(undefined4 *)(pcVar3 + 4) = 0x4101027d;
                            }
                            else {
                              if (pcVar8 == (code *)0x0) {
                                local_54 = ppcVar11;
                                iVar9 = FUN_41008574(ppcVar11);
                                ppcVar11 = local_54;
                                if (iVar9 != 0) goto LAB_41009e78;
                                pcVar8 = local_54[0x91];
                              }
                              *(code **)pcVar3 = pcVar8 + (int)pcVar18;
                              *(undefined1 **)(pcVar3 + 4) = &LAB_4101026c_1;
                            }
                            break;
                          case (code *)0x11:
switchD_41009834_caseD_11:
                            if (ppcVar11 != (code **)0x0) {
                              *(code **)pcVar3 = ppcVar11[0x92];
                            }
                            break;
                          case (code *)0x12:
switchD_4100993e_caseD_12:
                            if (local_4c != (code **)0x0) {
                              *(code **)pcVar3 = local_4c[1] + *(int *)pcVar3;
                            }
                            break;
                          case (code *)0x13:
switchD_4100993e_caseD_13:
                            if (local_4c != (code **)0x0) {
                              pcVar8 = ppcVar11[0x91];
                              if (pcVar8 + 1 < (code *)0x2) {
                                local_54 = ppcVar11;
                                FUN_4100860c(ppcVar11);
                                pcVar8 = local_54[0x91];
                              }
                              *(code **)pcVar3 = pcVar8 + *(int *)pcVar3 + (int)local_4c[1];
                            }
                            break;
                          case (code *)0x14:
switchD_4100993e_caseD_14:
                            if (local_4c != (code **)0x0) {
                              pcVar18 = local_4c[2];
                              pcVar8 = param_3[2];
                              if ((pcVar8 < pcVar18) || (_DAT_41028924 != 0 && pcVar18 < pcVar8)) {
LAB_41009b68:
                                pcVar16 = (char *)*_dl_argv;
                                if (pcVar16 == (char *)0x0) {
                                  pcVar16 = "<program name unknown>";
                                }
                                FUN_4100bef4(2,
                                             "%s: Symbol `%s\' has different size in shared object, consider re-linking\n"
                                             ,pcVar16,*(int *)((int)local_58 + (int)ppcVar4) +
                                                      *(int *)(param_1[0xd] + 4));
                                pcVar8 = param_3[2];
                                pcVar18 = local_4c[2];
                              }
                              if (pcVar18 <= pcVar8) {
                                pcVar8 = pcVar18;
                              }
                              FUN_41013380(pcVar3,ppcVar17,pcVar8);
                            }
                            break;
                          case (code *)0x15:
                          case (code *)0x16:
switchD_4100993e_caseD_15:
                            *(code ***)pcVar3 = ppcVar17;
                          }
                          goto switchD_41009834_caseD_12;
                        }
LAB_410098e6:
                        if (pcVar18 != (code *)0xa0) break;
                        uVar7 = (*(*param_1 + *(int *)pcVar3))(local_64[0x10]);
                        *(undefined4 *)pcVar3 = uVar7;
                        goto switchD_41009834_caseD_12;
                      case (code *)0x2:
                        ppcVar17 = (code **)0x0;
                        goto switchD_4100993e_caseD_2;
                      case (code *)0xd:
                        goto switchD_41009834_caseD_d;
                      case (code *)0x11:
                        goto switchD_41009834_caseD_11;
                      case (code *)0x12:
                      case (code *)0x13:
                      case (code *)0x14:
                        goto switchD_41009834_caseD_12;
                      case (code *)0x15:
                      case (code *)0x16:
                        ppcVar17 = (code **)0x0;
                        goto switchD_4100993e_caseD_15;
                      }
                      goto switchD_41008a8a_caseD_3;
                    case (code *)0x11:
                      goto switchD_41008a8a_caseD_11;
                    case (code *)0x12:
                      goto switchD_41008c06_caseD_12;
                    case (code *)0x13:
                      if (local_4c != (code **)0x0) goto switchD_41008c06_caseD_13;
                      break;
                    case (code *)0x14:
                      goto switchD_41008c06_caseD_14;
                    }
                  }
                  else if (pcVar18 < (code *)0x17) {
                    switch(pcVar18) {
                    case (code *)0x1:
switchD_41008c06_caseD_1:
                      FUN_41008480(param_1 + 1,param_3,pcVar3,ppcVar11[2]);
                      break;
                    case (code *)0x2:
                    case (code *)0x15:
                    case (code *)0x16:
switchD_41008c06_caseD_2:
                      *(code **)pcVar3 = (code *)((int)param_3 + (int)ppcVar11[2]);
                      break;
                    default:
                      goto switchD_41008a8a_caseD_3;
                    case (code *)0x11:
switchD_41008a8a_caseD_11:
                      if (ppcVar17 != (code **)0x0) {
                        *(code **)pcVar3 = ppcVar17[0x92];
                      }
                      break;
                    case (code *)0x12:
switchD_41008c06_caseD_12:
                      pcVar8 = (code *)0x0;
                      if (local_4c != (code **)0x0) {
                        pcVar8 = local_4c[1];
                      }
                      goto LAB_41008b58;
                    case (code *)0x13:
switchD_41008c06_caseD_13:
                      pcVar8 = ppcVar17[0x91];
                      if (pcVar8 + 1 < (code *)0x2) {
                        local_60 = ppcVar17;
                        FUN_4100860c(ppcVar17);
                        pcVar8 = local_60[0x91];
                      }
                      *(code **)pcVar3 = local_4c[1] + (int)ppcVar11[2] + (int)pcVar8;
                      break;
                    case (code *)0x14:
switchD_41008c06_caseD_14:
                      if (local_4c != (code **)0x0) {
                        pcVar8 = local_4c[2];
                        pcVar18 = ppcVar19[2];
                        if ((pcVar18 < pcVar8) || (_DAT_41028924 != 0 && pcVar8 < pcVar18)) {
                          pcVar16 = *(char **)*local_8c;
                          if (pcVar16 == (char *)0x0) {
                            pcVar16 = "<program name unknown>";
                          }
                          FUN_4100bef4(2,local_90,pcVar16,
                                       local_54[uVar14 * 4] + *(int *)(param_1[0xd] + 4));
                          pcVar18 = ppcVar19[2];
                          pcVar8 = local_4c[2];
                        }
                        if (pcVar18 <= pcVar8) {
                          pcVar8 = pcVar18;
                        }
                        FUN_41013380(pcVar3,param_3,pcVar8);
                      }
                    }
                  }
                  else {
LAB_41008bb2:
                    if (pcVar18 != (code *)0xa0) goto switchD_41008a8a_caseD_3;
                    uVar7 = (*(*param_1 + (int)ppcVar11[2]))(local_7c[0x10]);
                    *(undefined4 *)pcVar3 = uVar7;
                  }
                }
                else {
                  if (ppcVar19 == (code **)param_1[0x88]) {
                    if (pcVar18 + -0xd < (code *)0xa) {
                      pcVar8 = (code *)(0x271U >> ((uint)(pcVar18 + -0xd) & 0xff) & 1);
                    }
                    else {
                      pcVar8 = (code *)0x0;
                    }
                    if (pcVar18 == (code *)0x14) {
                      if (pcVar8 == (code *)0x0) {
                        pcVar8 = (code *)0x2;
                      }
                      else {
                        pcVar8 = (code *)0x3;
                      }
                      if (param_1[0x89] != pcVar8) goto LAB_41008a0a;
                    }
                    else if (pcVar18 == (code *)0x15) {
                      if (pcVar8 == (code *)0x0) {
                        pcVar8 = (code *)0x4;
                      }
                      else {
                        pcVar8 = (code *)0x5;
                      }
                      if (pcVar8 != param_1[0x89]) goto LAB_41008a0a;
                    }
                    else if (param_1[0x89] != pcVar8) goto LAB_410089fa;
                    local_4c = (code **)param_1[0x8b];
                    _rtld_global._1292_4_ = _rtld_global._1292_4_ + 1;
                    ppcVar17 = (code **)param_1[0x8a];
                  }
                  else {
LAB_410089fa:
                    if (pcVar18 == (code *)0x11 || pcVar18 == (code *)0x16) {
                      pcVar8 = (code *)0x1;
                    }
                    else {
LAB_41008a0a:
                      pcVar8 = pcVar18 + -0x12;
                      bVar25 = (code *)0xc < pcVar18;
                      bVar23 = pcVar18 == (code *)0xd;
                      if (!bVar23) {
                        bVar25 = pcVar8 != (code *)0x0;
                      }
                      bVar24 = pcVar8 == (code *)0x1;
                      if (!bVar25 || (bVar23 || bVar24)) {
                        pcVar8 = (code *)0x1;
                      }
                      if (bVar25 && (!bVar23 && !bVar24)) {
                        pcVar8 = (code *)0x0;
                      }
                    }
                    if (pcVar18 == (code *)0x14) {
                      pcVar8 = (code *)((uint)pcVar8 | 2);
                    }
                    else if (pcVar18 == (code *)0x15) {
                      pcVar8 = (code *)((uint)pcVar8 | 4);
                    }
                    param_1[0x88] = (code *)ppcVar19;
                    param_1[0x89] = pcVar8;
                    pcVar15 = param_1[0x5d] + (uVar2 & 0x7fff) * 0x10;
                    if ((pcVar15 != (code *)0x0) && (*(int *)(pcVar15 + 4) == 0)) {
                      pcVar15 = (code *)0x0;
                    }
                    param_3 = (code **)0x0;
                    pcVar6 = local_54[uVar14 * 4];
                    piVar22[1] = (int)pcVar8;
                    iVar9 = local_6c;
                    *piVar22 = (int)pcVar15;
                    piVar22[2] = 1;
                    uVar7 = local_68;
                    piVar22[3] = 0;
                    ppcVar17 = (code **)FUN_410075f0(pcVar6 + iVar9,param_1,&local_4c,uVar7);
                    param_1[0x8a] = (code *)ppcVar17;
                    param_1[0x8b] = (code *)local_4c;
                  }
                  if (local_4c != (code **)0x0) {
                    cVar1 = *(code *)(local_4c + 3);
                    goto LAB_41008bd2;
                  }
                  if ((code *)0x16 < pcVar18) goto LAB_41008bb2;
                  switch(pcVar18) {
                  case (code *)0x1:
                    param_3 = (code **)0x0;
                    goto switchD_41008c06_caseD_1;
                  case (code *)0x2:
                  case (code *)0x15:
                  case (code *)0x16:
                    param_3 = (code **)0x0;
                    goto switchD_41008c06_caseD_2;
                  default:
                    goto switchD_41008a8a_caseD_3;
                  case (code *)0x11:
                    goto switchD_41008a8a_caseD_11;
                  case (code *)0x12:
                    pcVar8 = (code *)0x0;
LAB_41008b58:
                    *(code **)pcVar3 = pcVar8 + (int)ppcVar11[2];
                    break;
                  case (code *)0x13:
                  case (code *)0x14:
                    break;
                  }
                }
              }
              ppcVar11 = ppcVar11 + 3;
            } while (ppcVar11 < local_5c);
          }
        }
        else {
          do {
            ppcVar4 = ppcVar17 + 3;
            *(code **)((int)local_58 + (int)*ppcVar17) = (code *)((int)local_58 + (int)ppcVar17[2]);
            ppcVar17 = ppcVar4;
          } while (ppcVar4 < ppcVar11);
          pcVar8 = param_1[0x3a];
          if (pcVar8 != (code *)0x0) goto LAB_41008998;
LAB_41009140:
          if (ppcVar11 < local_5c) {
            local_64 = &_rtld_global_ro;
            local_94 = (code **)&_dl_argv;
            local_98 = "%s: Symbol `%s\' has different size in shared object, consider re-linking\n"
            ;
            do {
              uVar14 = (uint)ppcVar11[1] >> 8;
              pcVar18 = (code *)((uint)ppcVar11[1] & 0xff);
              ppcVar4 = (code **)(uVar14 * 0x10);
              pcVar3 = (code *)((int)local_58 + (int)*ppcVar11);
              param_3 = local_54 + uVar14 * 4;
              local_4c = param_3;
              if (pcVar18 == (code *)0x17) {
                *(code **)((int)local_58 + (int)*ppcVar11) = *param_1 + (int)ppcVar11[2];
              }
              else if (pcVar18 != (code *)0x0) {
                cVar1 = *(code *)(param_3 + 3);
                if (((byte)cVar1 >> 4 == 0) || (((byte)*(code *)((int)param_3 + 0xd) & 3) - 1 < 2))
                {
                  ppcVar17 = param_1;
LAB_41009434:
                  if (*(short *)((int)local_4c + 0xe) == -0xf) {
                    pcVar8 = (code *)0x0;
                  }
                  else {
                    pcVar8 = *ppcVar17;
                  }
                  ppcVar19 = (code **)(pcVar8 + (int)local_4c[1]);
                  if ((((byte)cVar1 & 0xf) == 10) &&
                     (local_84 == 0 && *(short *)((int)local_4c + 0xe) != 0)) {
                    local_60 = ppcVar17;
                    ppcVar19 = (code **)(*(code *)ppcVar19)(DAT_41028940);
                    if ((code *)0x16 < pcVar18) goto LAB_41009414;
                    ppcVar17 = local_60;
                    switch(pcVar18) {
                    case (code *)0x1:
switchD_4100946a_caseD_1:
                      FUN_41008480(param_1 + 1,ppcVar19,pcVar3,ppcVar11[2]);
                      break;
                    case (code *)0x2:
                    case (code *)0x15:
                    case (code *)0x16:
                      goto switchD_4100946a_caseD_2;
                    default:
                      goto switchD_41008a8a_caseD_3;
                    case (code *)0x11:
                      goto switchD_4100922a_caseD_11;
                    case (code *)0x12:
                      if (local_4c == (code **)0x0) {
                        pcVar8 = (code *)0x0;
                        goto LAB_410093d2;
                      }
                      goto LAB_41009516;
                    case (code *)0x13:
                      goto switchD_4100946a_caseD_13;
                    case (code *)0x14:
                      goto switchD_4100946a_caseD_14;
                    }
                  }
                  else if (pcVar18 < (code *)0x17) {
                    switch(pcVar18) {
                    case (code *)0x1:
                      goto switchD_4100946a_caseD_1;
                    case (code *)0x2:
                    case (code *)0x15:
                    case (code *)0x16:
switchD_4100946a_caseD_2:
                      ppcVar19 = (code **)((int)ppcVar19 + (int)ppcVar11[2]);
                      *(code ***)pcVar3 = ppcVar19;
                      break;
                    default:
                      goto switchD_41008a8a_caseD_3;
                    case (code *)0x11:
switchD_4100922a_caseD_11:
                      if (ppcVar17 != (code **)0x0) {
                        *(code **)pcVar3 = ppcVar17[0x92];
                      }
                      break;
                    case (code *)0x12:
LAB_41009516:
                      pcVar8 = local_4c[1];
                      goto LAB_410093d2;
                    case (code *)0x13:
switchD_4100946a_caseD_13:
                      if (local_4c != (code **)0x0) {
                        pcVar8 = ppcVar17[0x91];
                        if (pcVar8 + 1 < (code *)0x2) {
                          local_60 = ppcVar17;
                          FUN_4100860c(ppcVar17);
                          pcVar8 = local_60[0x91];
                        }
                        *(code **)pcVar3 = pcVar8 + (int)ppcVar11[2] + (int)local_4c[1];
                      }
                      break;
                    case (code *)0x14:
switchD_4100946a_caseD_14:
                      if (local_4c != (code **)0x0) {
                        pcVar8 = local_4c[2];
                        pcVar18 = param_3[2];
                        if ((pcVar18 < pcVar8) || (_DAT_41028924 != 0 && pcVar8 < pcVar18)) {
                          pcVar16 = *(char **)*local_94;
                          if (pcVar16 == (char *)0x0) {
                            pcVar16 = "<program name unknown>";
                          }
                          FUN_4100bef4(2,local_98,pcVar16,
                                       local_54[uVar14 * 4] + *(int *)(param_1[0xd] + 4));
                          pcVar8 = local_4c[2];
                          if (param_3[2] <= local_4c[2]) {
                            pcVar8 = param_3[2];
                          }
                          FUN_41013380(pcVar3,ppcVar19,pcVar8);
                        }
                        else {
                          if (pcVar18 <= pcVar8) {
                            pcVar8 = pcVar18;
                          }
                          FUN_41013380(pcVar3,ppcVar19,pcVar8);
                        }
                      }
                    }
                  }
                  else {
LAB_41009414:
                    if (pcVar18 != (code *)0xa0) goto switchD_41008a8a_caseD_3;
                    uVar7 = (*(*param_1 + (int)ppcVar11[2]))(local_64[0x10]);
                    *(undefined4 *)pcVar3 = uVar7;
                  }
                }
                else {
                  if (param_3 == (code **)param_1[0x88]) {
                    if (pcVar18 + -0xd < (code *)0xa) {
                      pcVar8 = (code *)(0x271U >> ((uint)(pcVar18 + -0xd) & 0xff) & 1);
                    }
                    else {
                      pcVar8 = (code *)0x0;
                    }
                    if (pcVar18 == (code *)0x14) {
                      if (pcVar8 == (code *)0x0) {
                        pcVar8 = (code *)0x2;
                      }
                      else {
                        pcVar8 = (code *)0x3;
                      }
                      if (pcVar8 != param_1[0x89]) goto LAB_410091b8;
                    }
                    else if (pcVar18 == (code *)0x15) {
                      if (pcVar8 == (code *)0x0) {
                        pcVar8 = (code *)0x4;
                      }
                      else {
                        pcVar8 = (code *)0x5;
                      }
                      if (pcVar8 != param_1[0x89]) goto LAB_410091b8;
                    }
                    else if (pcVar8 != param_1[0x89]) goto LAB_410091a8;
                    local_4c = (code **)param_1[0x8b];
                    _rtld_global._1292_4_ = _rtld_global._1292_4_ + 1;
                    ppcVar17 = (code **)param_1[0x8a];
                  }
                  else {
LAB_410091a8:
                    if (pcVar18 == (code *)0x11 || pcVar18 == (code *)0x16) {
                      pcVar8 = (code *)0x1;
                    }
                    else {
LAB_410091b8:
                      pcVar8 = pcVar18 + -0x12;
                      bVar25 = (code *)0xc < pcVar18;
                      bVar23 = pcVar18 == (code *)0xd;
                      if (!bVar23) {
                        bVar25 = pcVar8 != (code *)0x0;
                      }
                      bVar24 = pcVar8 == (code *)0x1;
                      if (!bVar25 || (bVar23 || bVar24)) {
                        pcVar8 = (code *)0x1;
                      }
                      if (bVar25 && (!bVar23 && !bVar24)) {
                        pcVar8 = (code *)0x0;
                      }
                    }
                    if (pcVar18 == (code *)0x14) {
                      pcVar8 = (code *)((uint)pcVar8 | 2);
                    }
                    else if (pcVar18 == (code *)0x15) {
                      pcVar8 = (code *)((uint)pcVar8 | 4);
                    }
                    ppcVar19 = (code **)0x1;
                    pcVar15 = local_54[uVar14 * 4];
                    param_1[0x89] = pcVar8;
                    param_1[0x88] = (code *)param_3;
                    pcVar15 = pcVar15 + local_6c;
                    piVar22[1] = (int)pcVar8;
                    piVar22[3] = 0;
                    *piVar22 = 0;
                    uVar7 = local_68;
                    piVar22[2] = 1;
                    ppcVar17 = (code **)FUN_410075f0(pcVar15,param_1,&local_4c,uVar7);
                    param_1[0x8a] = (code *)ppcVar17;
                    param_1[0x8b] = (code *)local_4c;
                  }
                  if (local_4c != (code **)0x0) {
                    cVar1 = *(code *)(local_4c + 3);
                    goto LAB_41009434;
                  }
                  if ((code *)0x16 < pcVar18) goto LAB_41009414;
                  switch(pcVar18) {
                  case (code *)0x1:
                    ppcVar19 = (code **)0x0;
                    goto switchD_4100946a_caseD_1;
                  case (code *)0x2:
                  case (code *)0x15:
                  case (code *)0x16:
                    ppcVar19 = (code **)0x0;
                    goto switchD_4100946a_caseD_2;
                  default:
                    goto switchD_41008a8a_caseD_3;
                  case (code *)0x11:
                    goto switchD_4100922a_caseD_11;
                  case (code *)0x12:
                    pcVar8 = (code *)0x0;
LAB_410093d2:
                    *(code **)pcVar3 = pcVar8 + (int)ppcVar11[2];
                    break;
                  case (code *)0x13:
                  case (code *)0x14:
                    break;
                  }
                }
              }
              ppcVar11 = ppcVar11 + 3;
            } while (ppcVar11 < local_5c);
          }
        }
        if (local_74 == local_78) {
          if ((local_70 != 0) && (param_1[10] != (code *)0x0)) {
            if (*(int *)(param_1[0x1c] + 4) == 7) {
              uVar7 = 0xc;
            }
            else {
              uVar7 = 8;
            }
            __size = FUN_41013978(*(undefined4 *)(param_1[10] + 4),uVar7);
            pcVar8 = calloc(0x18,__size);
            param_1[0x69] = pcVar8;
            if (pcVar8 == (code *)0x0) {
              pcVar16 = (char *)*_dl_argv;
              if (pcVar16 == (char *)0x0) {
                pcVar16 = "<program name unknown>";
              }
              FUN_4100bef4(2,"%s: out of memory to store relocation results for %s\n",pcVar16,
                           param_1[1]);
                    /* WARNING: Subroutine does not return */
              FUN_41012038(0x7f);
            }
          }
          *(byte *)(param_1 + 0x66) = (byte)*(code *)(param_1 + 0x66) | 4;
          pcVar8 = local_88;
          while( true ) {
            if (pcVar8 == (code *)0x0) {
              if (param_1[0x95] == (code *)0x0) {
                return;
              }
              FUN_41008660(param_1);
              return;
            }
            iVar9 = FUN_41011fe0(*(int *)pcVar8,*(int *)(pcVar8 + 4),*(int *)(pcVar8 + 8));
            if (iVar9 < 0) break;
            FUN_41011190(*(int *)pcVar8,*(int *)(pcVar8 + 4) + *(int *)pcVar8,0);
            pcVar8 = *(code **)(pcVar8 + 0xc);
          }
          pcVar16 = "cannot restore segment prot after reloc";
          goto LAB_41009ed6;
        }
        ppcVar17 = (code **)local_74[4];
        ppcVar19 = (code **)local_74[5];
        pcVar8 = local_74[6];
        local_74 = local_74 + 4;
        local_58 = (code **)*param_1;
      } while( true );
    }
    ppcVar17 = (code **)local_7c[4];
    pcVar8 = local_7c[5];
    pcVar18 = local_7c[6];
    pcVar3 = local_7c[7];
    local_7c = local_7c + 4;
  } while( true );
switchD_41008f9a_caseD_1:
  FUN_41008480(param_1 + 1,pcVar8,pcVar18,((*(int *)pcVar18 << 8) >> 8) << 2);
switchD_41008ec2_caseD_12:
  ppcVar19 = ppcVar19 + 2;
  if (local_5c <= ppcVar19) goto LAB_410088ec;
  goto LAB_41008de0;
LAB_410097b4:
  if (pcVar18 == (code *)0x11 || pcVar18 == (code *)0x16) {
    pcVar8 = (code *)0x1;
  }
  else {
LAB_410097c4:
    pcVar8 = pcVar18 + -0x12;
    bVar25 = (code *)0xc < pcVar18;
    bVar23 = pcVar18 == (code *)0xd;
    if (!bVar23) {
      bVar25 = pcVar8 != (code *)0x0;
    }
    bVar24 = pcVar8 == (code *)0x1;
    if (!bVar25 || (bVar23 || bVar24)) {
      pcVar8 = (code *)0x1;
    }
    if (bVar25 && (!bVar23 && !bVar24)) {
      pcVar8 = (code *)0x0;
    }
  }
  if (pcVar18 == (code *)0x14) {
    pcVar8 = (code *)((uint)pcVar8 | 2);
  }
  else if (pcVar18 == (code *)0x15) {
    pcVar8 = (code *)((uint)pcVar8 | 4);
  }
  iVar9 = *(int *)((int)local_58 + (int)ppcVar4);
  param_1[0x89] = pcVar8;
  param_1[0x88] = (code *)param_3;
  iVar9 = iVar9 + local_6c;
  piVar22[1] = (int)pcVar8;
  piVar22[3] = 0;
  *piVar22 = 0;
  uVar7 = local_68;
  piVar22[2] = 1;
  ppcVar11 = (code **)FUN_410075f0(iVar9,param_1,&local_4c,uVar7);
  param_1[0x8a] = (code *)ppcVar11;
  param_1[0x8b] = (code *)local_4c;
  goto LAB_4100981e;
}



/* FUNCTION FUN_41009f7c @ 41009f7c */

int FUN_41009f7c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar3 = *(int *)(param_2 + 0x1f8);
  piVar5 = param_1 + 1;
  *param_1 = param_2;
  iVar1 = 1;
  *(byte *)(param_2 + 0x198) = *(byte *)(param_2 + 0x198) & 0x9f | 0x20;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 4);
    piVar4 = (int *)(iVar3 + 4);
    if (iVar2 != 0) {
      do {
        if ((*(byte *)(iVar2 + 0x198) & 0x60) == 0) {
          iVar1 = FUN_41009f7c(piVar5);
          piVar5 = piVar5 + iVar1;
        }
        piVar4 = piVar4 + 1;
        iVar2 = *piVar4;
      } while (iVar2 != 0);
      iVar1 = (int)piVar5 - (int)param_1 >> 2;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_41009fc4 @ 41009fc4 */

void FUN_41009fc4(int *param_1)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = *param_1;
  if ((*(byte *)(iVar1 + 0x198) & 3) == 0) {
    bVar2 = 1;
  }
  else {
    bVar2 = *(byte *)(iVar1 + 0x198) & 3;
  }
  iVar1 = FUN_41006378(iVar1,param_1[4],bVar2,param_1[1],param_1[2],*(undefined4 *)(iVar1 + 0x18));
  param_1[5] = iVar1;
  return;
}



/* FUNCTION FUN_41009ff0 @ 41009ff0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41009ff0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  uint extraout_r2;
  undefined1 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  int iVar18;
  uint *puVar19;
  int *piVar20;
  undefined4 *puVar21;
  char *pcVar22;
  undefined4 *puVar23;
  int iVar24;
  int *piVar25;
  size_t __size;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined4 *puVar28;
  bool bVar29;
  int local_498;
  int *local_494 [2];
  undefined1 *local_48c;
  undefined1 **local_488;
  int local_484;
  uint local_480;
  int *local_47c;
  int local_478;
  int local_474;
  int *local_470;
  int local_46c;
  int *local_468;
  int *local_464;
  undefined4 *local_460;
  int local_45c;
  undefined1 auStack_454 [4];
  int local_450;
  int local_448;
  int local_444;
  undefined4 local_440;
  int local_43c;
  char *local_438;
  int local_434;
  undefined1 *local_430;
  undefined4 local_42c;
  undefined1 auStack_428 [1028];
  
  local_46c = param_1;
  iVar24 = -(param_3 * 0xc + 0x1fU & 0xfffffff8);
  puVar26 = (undefined1 *)((int)local_494 + iVar24 + -4);
  local_478 = param_4;
  *(byte *)(param_1 + 0x198) = *(byte *)(param_1 + 0x198) & 0x9f | 0x20;
  *(int *)((int)local_494 + iVar24) = param_1;
  *(int *)((int)local_494 + iVar24 + 4) = (int)local_494 + iVar24 + 8;
  *(undefined4 *)((int)local_494 + iVar24 + -4) = 0;
  if (param_3 == 0) {
    local_460 = (undefined4 *)0x1;
    iVar2 = local_46c;
    local_464 = (int *)((int)local_494 + iVar24 + -4);
  }
  else {
    puVar11 = auStack_454 + iVar24 + -0x2c;
    piVar25 = param_2;
    do {
      piVar3 = piVar25 + 1;
      iVar2 = *piVar25;
      *(undefined4 *)(puVar11 + -0xc) = 0;
      *(int *)(puVar11 + -8) = iVar2;
      *(undefined1 **)(puVar11 + -4) = puVar11;
      puVar11 = puVar11 + 0xc;
      *(byte *)(iVar2 + 0x198) = *(byte *)(iVar2 + 0x198) & 0x9f | 0x20;
      piVar25 = piVar3;
    } while (piVar3 != param_2 + param_3);
    local_460 = (undefined4 *)(param_3 + 1);
    iVar2 = *(int *)((int)local_494 + iVar24);
    local_464 = (int *)((int)local_494 + param_3 * 0xc + iVar24 + -4);
  }
  iVar18 = DAT_41029954;
  local_488 = &local_430;
  local_474 = 0x41029578;
  local_494[1] = (int *)((int)local_494 + iVar24 + -4);
  local_470 = (int *)((int)local_494 + iVar24 + -4);
  local_464[2] = 0;
  local_498 = 0x41029578;
  DAT_41029954 = 0;
  local_484 = iVar18;
  local_42c = 0x400;
  local_48c = auStack_428;
  local_430 = local_48c;
LAB_4100a0b4:
  iVar24 = *(int *)(iVar2 + 0x160);
  *local_470 = 1;
  if (iVar24 == 0) {
    piVar25 = (int *)0x0;
    if ((*(int *)(iVar2 + 0x1f8) == 0 && local_46c != iVar2) && (*(short *)(iVar2 + 0x15e) != 0)) {
      iVar24 = FUN_41011ee8(local_488,*(short *)(iVar2 + 0x15e),4);
      if (iVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        _dl_signal_error(0xc,*(undefined4 *)(local_46c + 4),0,"cannot allocate dependency buffer");
      }
      piVar25 = (int *)*local_488;
    }
  }
  else {
    piVar25 = (int *)0x0;
  }
  if (((*(int *)(iVar2 + 0x24) == 0) && (*(int *)(iVar2 + 0xf4) == 0)) &&
     (*(int *)(iVar2 + 0xec) == 0)) {
LAB_4100a0de:
    iVar24 = 0;
  }
  else {
    puVar19 = *(uint **)(iVar2 + 8);
    local_45c = *(int *)(*(int *)(iVar2 + 0x34) + 4);
    uVar12 = *puVar19;
    local_444 = local_478;
    local_440 = param_5;
    local_448 = iVar2;
    local_43c = local_45c;
    if (uVar12 == 0) goto LAB_4100a0de;
    iVar24 = 0;
    local_494[0] = &_rtld_global_ro;
    local_480 = 0x7ffffffd;
    local_47c = local_470;
    puVar11 = puVar26;
    local_468 = piVar25;
    do {
      while (uVar12 != 1) {
        puVar27 = puVar11;
        if ((uVar12 & 0xfffffffd) == local_480) {
          pcVar5 = (char *)(puVar19[1] + local_45c);
          iVar18 = FUN_41005b84(pcVar5);
          pcVar22 = pcVar5;
          if (iVar18 != 0) {
            if (__libc_enable_secure != 0) {
                    /* WARNING: Subroutine does not return */
              _dl_signal_error(0,pcVar5,0,"DST not allowed in SUID/SGID programs");
            }
            iVar4 = FUN_41012980(pcVar5);
            iVar10 = *(int *)(iVar2 + 0x1ac);
            if (iVar10 == 0) {
              if (iVar2 != local_498 && **(char **)(iVar2 + 4) != '\0') goto LAB_4100a920;
              iVar10 = FUN_4100d7c0();
              *(int *)(iVar2 + 0x1ac) = iVar10;
              if (!(iVar10 - 1U < 0xfffffffd || iVar10 == -2)) goto LAB_4100a6f4;
LAB_4100a2f8:
              uVar12 = FUN_41012980(iVar10);
            }
            else {
              if (iVar10 != -1) goto LAB_4100a2f8;
LAB_4100a6f4:
              uVar12 = 0;
            }
            if (uVar12 < _DAT_4102890c) {
              uVar12 = _DAT_4102890c;
            }
            if (4 < uVar12) {
              iVar4 = iVar18 * (uVar12 - 4) + iVar4;
            }
            iVar18 = -(iVar4 + 7U & 0xfffffff8);
            puVar27 = puVar11 + iVar18;
            pcVar22 = (char *)FUN_41005bf0(iVar2,pcVar5,(int)puVar11 + iVar18);
            if (*pcVar22 == '\0') {
              if (*puVar19 == local_480) {
                    /* WARNING: Subroutine does not return */
                _dl_signal_error(0,pcVar5,0,"empty dynamic string token substitution");
              }
              puVar27 = puVar11 + iVar18;
              if (_rtld_global_ro << 0x1f < 0) {
                FUN_4100bea0("cannot load auxiliary `%s\' because of empty dynamic string token substitution\n"
                             ,pcVar5);
                puVar27 = puVar11 + iVar18;
              }
              goto LAB_4100a246;
            }
          }
          local_438 = pcVar22;
          if (*local_494[0] << 0x1f < 0) {
            pcVar5 = *(char **)(iVar2 + 4);
            if ((*pcVar5 == '\0') && (pcVar5 = (char *)*_dl_argv, pcVar5 == (char *)0x0)) {
              pcVar5 = "<main program>";
            }
            FUN_4100bea0("load auxiliary object=%s requested by file=%s\n",pcVar22,pcVar5);
          }
          piVar25 = (int *)_dl_catch_exception(auStack_454,0x41009fc5,&local_448);
          iVar18 = local_434;
          if (local_450 != 0) {
            if (*puVar19 == local_480) {
              _dl_exception_free(auStack_454);
              goto LAB_4100a246;
            }
LAB_4100a358:
            local_464 = piVar25;
            if (piVar25 == (int *)0x0) {
              local_464 = (int *)0xffffffff;
            }
            goto LAB_4100a364;
          }
          iVar4 = local_47c[1];
          iVar10 = local_47c[2];
          *(int *)(puVar27 + -0x10) = *local_47c;
          *(int *)(puVar27 + -0xc) = iVar4;
          *(int *)(puVar27 + -8) = iVar10;
          piVar25 = local_47c;
          *local_47c = 0;
          piVar25[1] = iVar18;
          piVar25 = local_47c;
          if (local_468 != (int *)0x0) {
            local_468[iVar24] = iVar18;
            iVar24 = iVar24 + 1;
            iVar18 = local_434;
          }
          if ((*(byte *)(iVar18 + 0x198) & 0x60) == 0) {
            iVar4 = *(int *)(iVar18 + 0x10);
            local_460 = (undefined4 *)((int)local_460 + 1);
            local_47c[2] = (int)(puVar27 + -0x10);
            *(byte *)(iVar18 + 0x198) = *(byte *)(iVar18 + 0x198) & 0x9f | 0x20;
          }
          else {
            piVar3 = (int *)(puVar27 + -0x10);
            do {
              piVar20 = piVar3;
              piVar3 = (int *)piVar20[2];
              if (piVar3 == (int *)0x0) {
                iVar18 = *(int *)(puVar27 + -0xc);
                iVar4 = *(int *)(puVar27 + -8);
                *local_47c = *(int *)(puVar27 + -0x10);
                piVar25[1] = iVar18;
                piVar25[2] = iVar4;
                puVar27 = puVar27 + -0x10;
                goto LAB_4100a246;
              }
            } while (piVar3[1] != iVar18);
            local_47c[2] = (int)(puVar27 + -0x10);
            iVar4 = *(int *)(iVar18 + 0x10);
            if ((int *)piVar20[2] == local_464) {
              local_464 = piVar20;
            }
            piVar20[2] = ((int *)piVar20[2])[2];
          }
          if (iVar4 != 0) {
            *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar18 + 0xc);
          }
          if (*(int *)(iVar18 + 0xc) != 0) {
            *(int *)(*(int *)(iVar18 + 0xc) + 0x10) = iVar4;
          }
          iVar4 = *(int *)(puVar27 + -0xc);
          *(undefined4 *)(iVar18 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
          *(int *)(iVar4 + 0x10) = iVar18;
          if (*(int *)(iVar18 + 0x10) != 0) {
            *(int *)(*(int *)(iVar18 + 0x10) + 0xc) = iVar18;
          }
          *(int *)(iVar18 + 0xc) = iVar4;
          if (local_464 == local_47c) {
            local_464 = (int *)(puVar27 + -0x10);
          }
          else {
          }
          local_47c = (int *)(puVar27 + -0x10);
          puVar27 = puVar27 + -0x10;
        }
LAB_4100a246:
        puVar19 = puVar19 + 2;
        uVar12 = *puVar19;
        puVar11 = puVar27;
        puVar26 = puVar27;
        if (uVar12 == 0) goto LAB_4100a2ac;
      }
      pcVar22 = (char *)(local_45c + puVar19[1]);
      iVar18 = FUN_41005b84(pcVar22);
      if (iVar18 == 0) {
        pcVar5 = pcVar22;
        puVar27 = puVar11;
LAB_4100a1ee:
        local_438 = pcVar5;
        piVar25 = (int *)_dl_catch_exception(auStack_454,0x41009fc5,&local_448);
        iVar18 = local_434;
        if (local_450 != 0) goto LAB_4100a358;
        uVar12 = *(byte *)(local_434 + 0x198) & 0x60;
        puVar26 = puVar27;
        if ((*(byte *)(local_434 + 0x198) & 0x60) == 0) {
          puVar26 = puVar27 + -0x10;
          local_460 = (undefined4 *)((int)local_460 + 1);
          *(uint *)(puVar27 + -0x10) = uVar12;
          *(int *)(puVar27 + -0xc) = iVar18;
          *(uint *)(puVar27 + -8) = uVar12;
          piVar25 = local_464 + 2;
          local_464 = (int *)(puVar27 + -0x10);
          *piVar25 = (int)(puVar27 + -0x10);
          *(byte *)(iVar18 + 0x198) = *(byte *)(iVar18 + 0x198) & 0x9f | 0x20;
        }
        puVar27 = puVar26;
        if (local_468 != (int *)0x0) {
          local_468[iVar24] = iVar18;
          iVar24 = iVar24 + 1;
        }
        goto LAB_4100a246;
      }
      if (__libc_enable_secure != 0) {
                    /* WARNING: Subroutine does not return */
        _dl_signal_error(0,pcVar22,0,"DST not allowed in SUID/SGID programs");
      }
      iVar4 = FUN_41012980(pcVar22);
      iVar10 = *(int *)(iVar2 + 0x1ac);
      if (iVar10 == 0) {
        if (iVar2 != local_474 && **(char **)(iVar2 + 4) != '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("(l)->l_name[0] == \'\\0\' || IS_RTLD (l)","dl-deps.c",0xf4,
                       "_dl_map_object_deps");
        }
        iVar10 = FUN_4100d7c0();
        *(int *)(iVar2 + 0x1ac) = iVar10;
        if (!(iVar10 - 1U < 0xfffffffd || iVar10 == -2)) goto LAB_4100a288;
LAB_4100a1b4:
        uVar12 = FUN_41012980(iVar10);
      }
      else {
        if (iVar10 != -1) goto LAB_4100a1b4;
LAB_4100a288:
        uVar12 = 0;
      }
      if (uVar12 < _DAT_4102890c) {
        uVar12 = _DAT_4102890c;
      }
      if (4 < uVar12) {
        iVar4 = iVar18 * (uVar12 - 4) + iVar4;
      }
      iVar18 = -(iVar4 + 7U & 0xfffffff8);
      puVar27 = puVar11 + iVar18;
      puVar26 = puVar11 + iVar18;
      pcVar5 = (char *)FUN_41005bf0(iVar2,pcVar22,(int)puVar11 + iVar18);
      if (*pcVar5 != '\0') goto LAB_4100a1ee;
      puVar27 = puVar11 + iVar18;
      if (-1 < _rtld_global_ro << 0x1f) goto LAB_4100a246;
      FUN_4100bea0("cannot load auxiliary `%s\' because of empty dynamic string token substitution\n"
                   ,pcVar22);
      puVar19 = puVar19 + 2;
      uVar12 = *puVar19;
      puVar11 = puVar11 + iVar18;
    } while (uVar12 != 0);
LAB_4100a2ac:
    piVar25 = local_468;
  }
  if (piVar25 != (int *)0x0) {
    piVar25[iVar24] = 0;
    piVar3 = malloc(iVar24 * 8 + 0xc);
    if (piVar3 == (int *)0x0) {
      if (*local_488 != local_48c) {
        free(*local_488);
      }
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(0xc,*(undefined4 *)(local_46c + 4),0,"cannot allocate dependency list");
    }
    iVar18 = iVar24 * 4 + 4;
    *piVar3 = iVar2;
    FUN_41013380(piVar3 + 1,piVar25,iVar18);
    FUN_41013380(piVar3 + iVar24 + 2,piVar3,iVar18);
    DataMemoryBarrier(0x1b);
    *(int **)(iVar2 + 0x1f8) = piVar3;
    *(byte *)(iVar2 + 0x19a) = *(byte *)(iVar2 + 0x19a) | 1;
  }
  if (*local_470 == 0) goto LAB_4100a140;
  piVar25 = local_470;
  while (piVar25 = (int *)piVar25[2], piVar25 != (int *)0x0) {
    if (*piVar25 == 0) goto LAB_4100a83a;
  }
  local_464 = (int *)0x0;
LAB_4100a364:
  piVar25 = local_494[1];
  if (*local_488 != local_48c) {
    free(*local_488);
  }
  if (DAT_41029954 == 0 && local_484 != 0) {
    DAT_41029954 = local_484;
  }
  local_45c = *(int *)(local_46c + 0x1f8);
  if (local_45c != 0) {
    if ((*(byte *)(local_46c + 0x198) & 3) == 2) {
      if (*(int *)(local_46c + 0x160) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("map->l_searchlist.r_list == NULL","dl-deps.c",0x1d8,"_dl_map_object_deps");
      }
    }
    else {
      local_45c = 0;
    }
  }
  piVar3 = malloc((int)local_460 * 8 + 4);
  iVar24 = local_46c;
  if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0xc,*(undefined4 *)(local_46c + 4),0,"cannot allocate symbol search list");
  }
  piVar20 = (int *)0x0;
  piVar8 = piVar3 + (int)local_460 + 1;
  *(undefined4 **)(local_46c + 0x164) = local_460;
  *(int **)(local_46c + 0x160) = piVar8;
  do {
    iVar2 = *(int *)((int)piVar25 + 4);
    if ((local_478 == 0) || (-1 < (int)((uint)*(byte *)(iVar2 + 0x199) << 0x1e))) {
      piVar8[(int)piVar20] = iVar2;
      piVar20 = (int *)((int)piVar20 + 1);
      iVar2 = *(int *)((int)piVar25 + 4);
    }
    else {
      *(int *)(local_46c + 0x164) = *(int *)(local_46c + 0x164) + -1;
    }
    *(byte *)(iVar2 + 0x198) = *(byte *)(iVar2 + 0x198) & 0x9f;
    piVar25 = *(int **)((int)piVar25 + 8);
  } while (piVar25 != (int *)0x0);
  puVar6 = (undefined4 *)0x0;
  if (((_rtld_global_ro << 0x14 < 0) && (_rtld_global._0_4_ == local_46c)) &&
     (piVar20 != (int *)0x0)) {
    piVar25 = (int *)0x0;
    local_460 = puVar6;
    do {
      iVar2 = piVar8[(int)piVar25];
      if ((iVar24 != iVar2) &&
         ((*(int *)(iVar2 + 0x1d4) == 0 || (*(int *)(*(int *)(iVar2 + 0x1d4) + 4) == 0)))) {
        if ((*(int *)(iVar2 + 0xf4) != 0) || (*(int *)(iVar2 + 0xec) != 0)) {
                    /* WARNING: Subroutine does not return */
          _dl_signal_error(0x16,*(undefined4 *)(iVar2 + 4),0,
                           "Filters not supported with LD_TRACE_PRELINKING");
        }
        piVar8 = (int *)FUN_41009f7c(piVar3,iVar2);
        if (piVar20 < piVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("cnt <= nlist","dl-deps.c",0x210,"_dl_map_object_deps");
        }
        if (piVar8 != (int *)0x0) {
          *(byte *)(*piVar3 + 0x198) =
               *(byte *)(*piVar3 + 0x198) & 0x9f | (byte)((extraout_r2 & 3) << 5);
          piVar15 = piVar3 + 1;
          while (piVar3 + (int)piVar8 != piVar15) {
            *(byte *)(*piVar15 + 0x198) = *(byte *)(*piVar15 + 0x198) & 0x9f;
            piVar16 = piVar15 + 1;
            iVar18 = *piVar15;
            piVar15 = piVar16;
            if (*(int *)(iVar18 + 0x60) != 0) {
              *(byte *)(iVar2 + 0x199) = *(byte *)(iVar2 + 0x199) | 0x80;
            }
          }
        }
        __size = ((int)piVar8 + 2) * 4;
        piVar15 = malloc(__size);
        *(int **)(iVar2 + 0x1d4) = piVar15;
        if (piVar15 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          _dl_signal_error(0xc,*(undefined4 *)(local_46c + 4),0,"cannot allocate symbol search list"
                          );
        }
        piVar15[1] = (int)piVar8;
        *piVar15 = (int)(piVar15 + 2);
        FUN_41013380(piVar15 + 2,piVar3,__size - 8);
        piVar8 = *(int **)(iVar24 + 0x160);
      }
      piVar25 = (int *)((int)piVar25 + 1);
    } while (piVar25 != piVar20);
    puVar6 = local_460;
  }
  iVar24 = local_46c;
  if (*piVar8 != local_46c) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("map->l_searchlist.r_list[0] == map","dl-deps.c",0x229,"_dl_map_object_deps");
  }
  puVar13 = *(undefined4 **)(local_46c + 0x1fc);
  if (puVar13 == (undefined4 *)0x0) {
    FUN_41013380(piVar3,piVar8,(int)piVar20 << 2);
    FUN_4100f4d8(piVar3 + 1,(int)piVar20 + -1,0,0);
    piVar3[(int)piVar20] = 0;
    DataMemoryBarrier(0x1b);
    *(int **)(local_46c + 0x1f8) = piVar3;
    *(byte *)(local_46c + 0x19a) = *(byte *)(local_46c + 0x19a) | 1;
    goto LAB_4100a54e;
  }
  if (piVar20 < (int *)0x2) {
    puVar14 = (undefined4 *)*puVar13;
    if (puVar14 == (undefined4 *)0x0) {
      local_460 = puVar14;
      FUN_41013380(piVar3,piVar8,(int)piVar20 << 2);
      FUN_4100f4d8(piVar3 + 1,(int)piVar20 + -1,local_460);
      piVar3[(int)piVar20] = (int)local_460;
      DataMemoryBarrier(0x1b);
      *(int **)(local_46c + 0x1f8) = piVar3;
      *(byte *)(local_46c + 0x19a) = *(byte *)(local_46c + 0x19a) | 1;
      goto LAB_4100a54e;
    }
    local_460 = (undefined4 *)((int)piVar20 << 2);
LAB_4100a458:
    puVar23 = puVar13 + 1;
    puVar17 = (undefined4 *)0x0;
    local_470 = piVar20;
    local_468 = piVar3;
    do {
      while ((*(byte *)(puVar23[(int)puVar17] + 0x198) & 0x60) != 0) {
        puVar6 = malloc((*(int *)(iVar24 + 0x200) + 1) * 4);
        puVar28 = puVar17;
        if (puVar6 != (void *)0x0) {
          FUN_41013380(puVar6 + 1,puVar23,(int)puVar17 * 4);
          puVar14 = (undefined4 *)*puVar13;
          puVar28 = (undefined4 *)((int)puVar17 + 1);
          if (puVar28 < puVar14) {
            puVar9 = puVar17;
            piVar25 = puVar23 + (int)puVar17 + 1;
            do {
              piVar3 = piVar25 + 1;
              bVar1 = *(byte *)(*piVar25 + 0x198);
              puVar21 = (undefined4 *)(uint)bVar1;
              bVar29 = (bVar1 & 0x60) == 0;
              if (bVar29) {
                puVar21 = puVar6 + (int)puVar9;
                puVar9 = (undefined4 *)((int)puVar9 + 1);
              }
              if (bVar29) {
                puVar21[1] = *piVar25;
              }
              piVar25 = piVar3;
            } while (puVar23 + (int)puVar14 != piVar3);
            puVar28 = (undefined4 *)((int)puVar28 + (int)puVar14 + (-1 - (int)puVar17));
            puVar17 = puVar9;
          }
          *puVar6 = puVar17;
        }
        puVar14 = (undefined4 *)*puVar13;
        puVar17 = (undefined4 *)((int)puVar28 + 1);
        if (puVar14 <= puVar17) goto LAB_4100a4e0;
      }
      puVar17 = (undefined4 *)((int)puVar17 + 1);
    } while (puVar17 < puVar14);
LAB_4100a4e0:
    piVar20 = local_470;
    piVar3 = local_468;
    if ((int *)0x1 < local_470) goto LAB_4100a4ea;
  }
  else {
    local_460 = (undefined4 *)((int)piVar20 * 4);
    piVar25 = piVar8 + 1;
    do {
      piVar15 = piVar25 + 1;
      *(byte *)(*piVar25 + 0x198) = *(byte *)(*piVar25 + 0x198) & 0x9f | 0x20;
      piVar25 = piVar15;
    } while (piVar8 + (int)piVar20 != piVar15);
    puVar14 = (undefined4 *)*puVar13;
    if (puVar14 != (undefined4 *)0x0) goto LAB_4100a458;
LAB_4100a4ea:
    piVar15 = (int *)0x1;
    piVar25 = piVar8;
    do {
      piVar25 = piVar25 + 1;
      piVar15 = (int *)((int)piVar15 + 1);
      *(byte *)(*piVar25 + 0x198) = *(byte *)(*piVar25 + 0x198) & 0x9f;
    } while (piVar15 < piVar20);
  }
  FUN_41013380(piVar3,piVar8,local_460);
  FUN_4100f4d8(piVar3 + 1,(int)piVar20 + -1,0);
  piVar3[(int)piVar20] = 0;
  DataMemoryBarrier(0x1b);
  *(int **)(local_46c + 0x1f8) = piVar3;
  *(byte *)(local_46c + 0x19a) = *(byte *)(local_46c + 0x19a) | 1;
  if (puVar6 != (undefined4 *)0x0) {
    DataMemoryBarrier(0x1b);
    uVar7 = *(undefined4 *)(local_46c + 0x1fc);
    *(undefined4 **)(local_46c + 0x1fc) = puVar6;
    FUN_4100d8c8(uVar7);
  }
LAB_4100a54e:
  if (local_45c != 0) {
    FUN_4100d8c8(local_45c);
  }
  if (local_464 == (int *)0x0) {
    return;
  }
  piVar25 = local_464;
  if (local_464 == (int *)0xffffffff) {
    piVar25 = (int *)0x0;
  }
  _dl_signal_exception(piVar25,auStack_454);
LAB_4100a920:
                    /* WARNING: Subroutine does not return */
  FUN_41010b3c("(l)->l_name[0] == \'\\0\' || IS_RTLD (l)","dl-deps.c",0x11f,"_dl_map_object_deps");
LAB_4100a83a:
  local_470 = piVar25;
LAB_4100a140:
  iVar2 = local_470[1];
  goto LAB_4100a0b4;
}



/* FUNCTION FUN_4100aa54 @ 4100aa54 */

/* WARNING: Type propagation algorithm not settling */

uint ***** FUN_4100aa54(uint ****param_1,uint ****param_2,uint *param_3,undefined4 *param_4)

{
  int *piVar1;
  uint ****ppppuVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  sbyte *psVar8;
  uint *****pppppuVar9;
  uint *****pppppuVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *****pppppuVar14;
  sbyte *psVar15;
  uint ****ppppuVar16;
  uint *****pppppuVar17;
  uint *****pppppuVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  uint *****local_68 [3];
  uint ****local_5c;
  uint ****local_58;
  uint uStack_54;
  uint *****local_50;
  uint uStack_4c;
  uint ****local_48;
  uint ****local_44;
  uint *****local_40;
  uint uStack_3c;
  uint ****local_38;
  uint uStack_34;
  uint ****local_30;
  uint uStack_2c;
  
  local_5c = (uint ****)&local_30;
  local_68[1] = (uint *****)param_4;
  local_68[2] = (uint *****)param_3;
  local_48 = param_2;
  local_44 = param_1;
  __tunable_get_val(0xd,local_5c,0);
  pppppuVar17 = (uint *****)(uint)(param_1 != (uint ****)0x0);
  local_58 = local_30;
  uStack_54 = uStack_2c;
  local_38 = (uint ****)((uint)local_30 & (uint)DAT_41028940);
  uStack_34 = uStack_2c & DAT_41028944;
  local_50 = DAT_41028940;
  uStack_4c = DAT_41028944;
  if (local_38 != (uint ****)0x0 || uStack_34 != 0) {
    uVar20 = 0;
    do {
      uVar11 = uVar20 + 1;
      uVar13 = uVar20 - 0x1f;
      iVar5 = 1 << (uVar11 & 0xff);
      if ((((uint)local_38 >> (uVar20 & 0xff) | uStack_34 << (0x20 - uVar20 & 0xff) |
           uStack_34 >> (uVar20 - 0x20 & 0xff)) & 1) != 0) {
        pppppuVar17 = (uint *****)((int)pppppuVar17 + 1);
      }
      uVar20 = uVar11;
    } while ((-(0 << (uVar11 & 0xff) | 1 << (uVar13 & 0xff) | 1U >> (0x20 - uVar11 & 0xff)) -
              (uint)(iVar5 != 0) & uStack_34) != 0 || (-iVar5 & (uint)local_38) != 0);
  }
  if (DAT_41028a80 == (int *)0x0) {
    pppppuVar17 = (uint *****)((int)pppppuVar17 + 1);
    pppppuVar9 = (uint *****)0x1;
    pppppuVar14 = (uint *****)(local_68 + (int)pppppuVar17 * -2);
    pppppuVar18 = (uint *****)0x0;
    pppppuVar10 = (uint *****)0x0;
    if (uStack_34 == 0 && local_38 == (uint ****)0x0) goto LAB_4100afbe;
LAB_4100ac90:
    uVar20 = 0;
    local_40 = pppppuVar14;
    while( true ) {
      while (pppppuVar14 = local_40,
            (((uint)local_38 >> (uVar20 & 0xff) | uStack_34 << (0x20 - uVar20 & 0xff) |
             uStack_34 >> (uVar20 - 0x20 & 0xff)) & 1) == 0) {
        uVar20 = uVar20 + 1;
      }
      uVar12 = 0x20 - uVar20;
      uVar11 = uVar20 & 0xff;
      local_40[(int)pppppuVar10 * 2] = (uint ****)(&DAT_4102894c + uVar20 * 10);
      ppppuVar2 = (uint ****)FUN_41012980();
      uVar13 = uVar20 - 0x20;
      ppppuVar16 = (uint ****)(1 << (uVar20 & 0xff));
      uVar20 = uVar20 + 1;
      uVar11 = 0 << uVar11 | 1 << (uVar13 & 0xff) | 1U >> (uVar12 & 0xff);
      pppppuVar18 = (uint *****)((int)pppppuVar10 + 1);
      pppppuVar14[(int)pppppuVar10 * 2 + 1] = ppppuVar2;
      if (uVar11 == uStack_34 && ppppuVar16 == local_38) break;
      pppppuVar10 = pppppuVar18;
      local_38 = (uint ****)((uint)local_38 ^ (uint)ppppuVar16);
      uStack_34 = uStack_34 ^ uVar11;
    }
    pppppuVar9 = (uint *****)((int)pppppuVar10 + 2);
    pppppuVar10 = pppppuVar9;
    pppppuVar14 = local_40;
    if (local_44 != (uint ****)0x0) goto LAB_4100ad50;
LAB_4100afc8:
    pppppuVar10 = pppppuVar18;
  }
  else {
    piVar1 = (int *)DAT_41028a80[0x55];
    if (*(ushort *)(DAT_41028a80 + 0x57) != 0) {
      uVar20 = 0;
      local_40 = pppppuVar17;
      do {
        if (*piVar1 == 4) {
          uVar11 = piVar1[7];
          if (uVar11 < 4) {
            uVar11 = 4;
          }
          else if ((uVar11 - 4 & 0xfffffffb) != 0) goto LAB_4100ab3c;
          piVar7 = (int *)(*DAT_41028a80 + piVar1[2]);
          if (0xc < (uint)piVar1[5]) {
            uVar13 = -uVar11;
            iVar5 = 0xc - (int)piVar7;
            do {
              if (((((piVar7[2] == 2) && (*piVar7 == 4)) && ((char)piVar7[3] == 'G')) &&
                  ((*(char *)((int)piVar7 + 0xd) == 'N' && (*(char *)((int)piVar7 + 0xe) == 'U'))))
                 && (local_68[0] = (uint *****)(uint)*(byte *)((int)piVar7 + 0xf),
                    (uint *****)(uint)*(byte *)((int)piVar7 + 0xf) == (uint *****)0x0)) {
                uVar12 = piVar7[1];
                if (10 < uVar12) {
                  uVar13 = uVar11 + 0xf & uVar13;
                  uVar20 = *(uint *)((int)piVar7 + uVar13 + 4);
                  pppppuVar17 = (uint *****)((int)pppppuVar17 + *(int *)((int)piVar7 + uVar13) + 1);
                  psVar15 = (sbyte *)((int)piVar7 + uVar13 + 8);
                  pppppuVar14 = (uint *****)(local_68 + (int)pppppuVar17 * -2);
                  DAT_41028940 = (uint *****)((uint)DAT_41028940 | uVar20 << 0x1b);
                  DAT_41028944 = DAT_41028944 | uVar20 >> 5;
                  local_30 = (uint ****)((uint)local_30 | uVar20 << 0x1b);
                  uStack_2c = uStack_2c | uVar20 >> 5;
                  local_40 = DAT_41028940;
                  uStack_3c = DAT_41028944;
                  FUN_4100fbcc(0xd,local_5c);
                  psVar8 = psVar15 + (uVar12 - 8);
                  pppppuVar18 = local_68[0];
                  if (psVar15 < psVar8) {
                    local_40 = pppppuVar17;
                    do {
                      ppppuVar16 = (uint ****)(psVar15 + 1);
                      ppppuVar2 = (uint ****)FUN_41012980(ppppuVar16);
                      bVar21 = (1 << *psVar15 & uVar20) != 0;
                      if (bVar21) {
                        pppppuVar14[(int)pppppuVar18 * 2] = ppppuVar16;
                        pppppuVar17 = pppppuVar14 + (int)pppppuVar18 * 2;
                        pppppuVar18 = (uint *****)((int)pppppuVar18 + 1);
                      }
                      else {
                        pppppuVar17 = (uint *****)((int)local_40 + -1);
                        local_40 = pppppuVar17;
                      }
                      if (bVar21) {
                        pppppuVar17[1] = ppppuVar2;
                      }
                      psVar15 = (sbyte *)((int)ppppuVar16 + (int)ppppuVar2 + 1);
                    } while (psVar15 < psVar8);
                    pppppuVar9 = (uint *****)((int)pppppuVar18 + 1);
                    pppppuVar17 = local_40;
                  }
                  else {
                    pppppuVar9 = (uint *****)0x1;
                  }
                  goto LAB_4100ac86;
                }
              }
              else {
                uVar12 = piVar7[1];
              }
              piVar7 = (int *)((int)piVar7 +
                              (uVar12 + (uVar11 - 1) + (*piVar7 + uVar11 + 0xb & uVar13) & uVar13));
            } while ((uint)((int)piVar7 + iVar5) < (uint)piVar1[5]);
          }
        }
LAB_4100ab3c:
        uVar20 = uVar20 + 1;
        piVar1 = piVar1 + 8;
      } while (*(ushort *)(DAT_41028a80 + 0x57) != uVar20);
    }
    pppppuVar17 = (uint *****)((int)pppppuVar17 + 1);
    pppppuVar9 = (uint *****)0x1;
    pppppuVar18 = (uint *****)0x0;
    pppppuVar14 = (uint *****)(local_68 + (int)pppppuVar17 * -2);
LAB_4100ac86:
    pppppuVar10 = pppppuVar18;
    if (uStack_34 != 0 || local_38 != (uint ****)0x0) goto LAB_4100ac90;
LAB_4100afbe:
    pppppuVar10 = pppppuVar9;
    if (local_44 == (uint ****)0x0) goto LAB_4100afc8;
LAB_4100ad50:
    ppppuVar2 = local_48;
    pppppuVar14[(int)pppppuVar18 * 2] = local_44;
    pppppuVar9 = (uint *****)((int)pppppuVar10 + 1);
    pppppuVar14[(int)pppppuVar18 * 2 + 1] = ppppuVar2;
  }
  pppppuVar14[(int)pppppuVar10 * 2] = (uint ****)&DAT_41016b84;
  pppppuVar14[(int)pppppuVar10 * 2 + 1] = (uint ****)0x3;
  if (pppppuVar17 != pppppuVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("m == cnt","dl-hwcaps.c",0xb8,"_dl_important_hwcaps");
  }
  if (pppppuVar17 == (uint *****)0x1) {
    ppppuVar2 = pppppuVar14[1];
    *local_68[2] = (uint ****)0x2;
    pppppuVar17 = malloc((int)ppppuVar2 + 0x11);
    local_50 = pppppuVar17;
    if (pppppuVar17 != (uint *****)0x0) {
      ppppuVar16 = *pppppuVar14;
      pppppuVar18 = pppppuVar17 + 4;
      *pppppuVar17 = (uint ****)pppppuVar18;
      pppppuVar17[1] = (uint ****)((int)ppppuVar2 + 1);
      pppppuVar17[2] = (uint ****)pppppuVar18;
      pppppuVar17[3] = (uint ****)0x0;
      puVar3 = (undefined1 *)FUN_4101324c(pppppuVar18,ppppuVar16,ppppuVar2);
      *local_68[2] = (uint ****)0x2;
      *puVar3 = 0x2f;
      *local_68[1] = pppppuVar17[1];
      return local_50;
    }
    goto LAB_4100af94;
  }
  pppppuVar18 = (uint *****)((int)pppppuVar17 + -1);
  local_40 = (uint *****)pppppuVar14[1];
  iVar5 = (int)pppppuVar14[1] + (int)pppppuVar14[(int)pppppuVar17 * 2 + -1] + 2U;
  local_58 = (uint ****)pppppuVar18;
  local_38 = pppppuVar14[(int)pppppuVar17 * 2 + -1];
  if (pppppuVar17 < (uint *****)0x3) {
    iVar19 = 8 << ((uint)pppppuVar17 & 0xff);
    local_5c = (uint ****)(1 << ((uint)pppppuVar17 & 0xff));
    *local_68[2] = local_5c;
    local_50 = malloc(iVar19 + iVar5);
    if (local_50 == (uint *****)0x0) goto LAB_4100af94;
    ppppuVar2 = (uint ****)((int)local_50 + iVar19);
    *local_50 = ppppuVar2;
    local_50[2] = ppppuVar2;
    if (pppppuVar17 != (uint *****)0x2) {
      local_48 = (uint ****)((int)pppppuVar17 + -2);
      goto LAB_4100adda;
    }
    puVar3 = (undefined1 *)FUN_4101324c(ppppuVar2,pppppuVar14[2],pppppuVar14[3]);
    ppppuVar2 = *pppppuVar14;
    uVar20 = 4;
    *puVar3 = 0x2f;
    puVar3 = (undefined1 *)FUN_4101324c(puVar3 + 1,ppppuVar2,local_40);
    *puVar3 = 0x2f;
  }
  else {
    iVar5 = iVar5 * 2;
    ppppuVar2 = (uint ****)0x0;
    local_48 = (uint ****)((int)pppppuVar17 + -2);
    do {
      iVar19 = (int)ppppuVar2 * 2;
      ppppuVar2 = (uint ****)((int)ppppuVar2 + 1);
      iVar5 = (int)pppppuVar14[iVar19 + 3] + iVar5 + 1;
    } while ((uint ****)((int)pppppuVar17 + -2) != ppppuVar2);
    if ((pppppuVar17 != (uint *****)0x3) &&
       (((uint *****)0x1f < pppppuVar17 || (iVar5 + 0x40U >> (0x23U - (int)pppppuVar17 & 0xff) != 0)
        ))) {
LAB_4100af94:
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(0xc,0,0,"cannot create capability list");
    }
    iVar19 = 8 << ((uint)pppppuVar17 & 0xff);
    local_5c = (uint ****)(1 << ((uint)pppppuVar17 & 0xff));
    *local_68[2] = local_5c;
    local_50 = malloc((iVar5 << ((uint)((int)pppppuVar17 + -3) & 0xff)) + iVar19);
    if (local_50 == (uint *****)0x0) goto LAB_4100af94;
    ppppuVar2 = (uint ****)((int)local_50 + iVar19);
    *local_50 = ppppuVar2;
    local_50[2] = ppppuVar2;
LAB_4100adda:
    uVar20 = 1 << ((uint)pppppuVar18 & 0xff);
    local_68[2] = pppppuVar17;
    local_68[0] = pppppuVar18;
    local_44 = pppppuVar14[(int)pppppuVar17 * 2 + -2];
    ppppuVar16 = *pppppuVar14;
    do {
      uVar20 = uVar20 - 2;
      puVar3 = (undefined1 *)FUN_4101324c(ppppuVar2,local_44,local_38);
      puVar4 = puVar3 + 1;
      *puVar3 = 0x2f;
      ppppuVar2 = local_48;
      do {
        while ((1 << ((uint)ppppuVar2 & 0xff) & uVar20) != 0) {
          puVar3 = (undefined1 *)
                   FUN_4101324c(puVar4,pppppuVar14[(int)ppppuVar2 * 2],
                                pppppuVar14[(int)ppppuVar2 * 2 + 1]);
          ppppuVar2 = (uint ****)((int)ppppuVar2 + -1);
          puVar4 = puVar3 + 1;
          *puVar3 = 0x2f;
          if (ppppuVar2 == (uint ****)0x0) goto LAB_4100ae30;
        }
        ppppuVar2 = (uint ****)((int)ppppuVar2 + -1);
      } while (ppppuVar2 != (uint ****)0x0);
LAB_4100ae30:
      puVar3 = (undefined1 *)FUN_4101324c(puVar4,ppppuVar16,local_40);
      ppppuVar2 = (uint ****)(puVar3 + 1);
      *puVar3 = 0x2f;
    } while (uVar20 != 0);
    uVar20 = 1 << ((uint)local_68[2] & 0xff);
    pppppuVar18 = local_68[0];
    if (uVar20 == 0) goto LAB_4100ae70;
  }
  uVar11 = 0;
  do {
    local_50[uVar11 * 2 + 1] = (uint ****)0x0;
    uVar11 = uVar11 + 1;
  } while (uVar11 < uVar20);
LAB_4100ae70:
  while( true ) {
    if (local_5c != (uint ****)0x0) {
      ppppuVar2 = local_5c;
      pppppuVar17 = local_50;
      do {
        while( true ) {
          ppppuVar2 = (uint ****)((int)ppppuVar2 - 1);
          if ((1 << ((uint)pppppuVar18 & 0xff) & (uint)ppppuVar2) == 0) break;
          pppppuVar17[1] =
               (uint ****)((int)pppppuVar17[1] + (int)pppppuVar14[(int)pppppuVar18 * 2 + 1] + 1);
          pppppuVar17 = pppppuVar17 + 2;
        }
        pppppuVar17 = pppppuVar17 + 2;
      } while (ppppuVar2 != (uint ****)0x0);
    }
    if (pppppuVar18 == (uint *****)0x0) break;
    pppppuVar18 = (uint *****)((int)pppppuVar18 + -1);
  }
  iVar19 = (int)local_5c - 2;
  iVar5 = 1 << ((uint)local_58 & 0xff);
  pppppuVar17 = local_50 + 4;
  if (iVar19 != iVar5) {
    iVar6 = iVar19;
    pppppuVar18 = local_50 + 6;
    do {
      iVar6 = iVar6 + -1;
      if (iVar6 * -0x80000000 < 0) {
        ppppuVar2 = (uint ****)((int)pppppuVar18[-6] + (int)pppppuVar18[-5]);
      }
      else {
        ppppuVar2 = pppppuVar18[-4];
      }
      pppppuVar18[-2] = ppppuVar2;
      pppppuVar18 = pppppuVar18 + 2;
    } while (iVar6 != iVar5);
    pppppuVar17 = pppppuVar17 + (iVar19 - iVar5) * 2;
  }
  iVar19 = 0;
  do {
    pppppuVar17[iVar19 * 2] =
         (uint ****)
         ((int)local_38 +
         *(int *)((int)pppppuVar17 + iVar19 * 8 + (-8 << ((uint)local_58 & 0xff))) + 1);
    iVar19 = iVar19 + 1;
  } while (iVar5 != iVar19);
  *local_68[1] = local_50[1];
  return local_50;
}



/* FUNCTION FUN_4100b058 @ 4100b058 */

code * FUN_4100b058(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int *local_24 [2];
  
  iVar7 = *param_1;
  uVar5 = *(uint *)(param_2 + *(int *)(param_1[0x1f] + 4) + 4);
  iVar2 = *(int *)(param_1[0xd] + 4);
  puVar9 = (undefined4 *)(*(int *)(param_2 + *(int *)(param_1[0x1f] + 4)) + iVar7);
  uVar10 = uVar5 >> 8;
  local_24[0] = (int *)(*(int *)(param_1[0xe] + 4) + uVar10 * 0x10);
  if ((uVar5 & 0xff) != 0x16) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("ELFW(R_TYPE)(reloc->r_info) == ELF_MACHINE_JMP_SLOT","dl-runtime.c",0x50,
                 "_dl_fixup");
  }
  if ((*(byte *)((int)local_24[0] + 0xd) & 3) == 0) {
    iVar7 = 0;
    if ((param_1[0x3a] != 0) &&
       (iVar7 = param_1[0x5d] +
                (*(ushort *)(*(int *)(param_1[0x3a] + 4) + uVar10 * 2) & 0x7fff) * 0x10,
       *(int *)(iVar7 + 4) == 0)) {
      iVar7 = 0;
    }
    iVar11 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar11 + -0x4c0) == 0) {
      uVar8 = 1;
    }
    else {
      *(undefined4 *)(iVar11 + -0x4bc) = 1;
      DataMemoryBarrier(0x1b);
      uVar8 = 5;
    }
    piVar3 = (int *)FUN_410075f0(iVar2 + *local_24[0],param_1,local_24,param_1[0x74],iVar7,1,uVar8,0
                                );
    if (*(int *)(iVar11 + -0x4c0) != 0) {
      piVar4 = (int *)(iVar11 + -0x4bc);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = 0;
      if (iVar2 == 2) {
        FUN_41011190(piVar4,0x81,1,0);
      }
    }
    pcVar6 = (code *)0x0;
    if (local_24[0] == (int *)0x0) goto LAB_4100b10c;
    if (*(short *)((int)local_24[0] + 0xe) == -0xf || piVar3 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *piVar3;
    }
    pcVar6 = (code *)(iVar2 + local_24[0][1]);
  }
  else {
    if (*(short *)((int)local_24[0] + 0xe) == -0xf) {
      iVar7 = 0;
    }
    pcVar6 = (code *)(local_24[0][1] + iVar7);
  }
  if ((*(byte *)(local_24[0] + 3) & 0xf) == 10) {
    pcVar6 = (code *)(*pcVar6)(DAT_41028940);
  }
LAB_4100b10c:
  if (DAT_41028930 == 0) {
    *puVar9 = pcVar6;
  }
  return pcVar6;
}



/* FUNCTION FUN_4100b198 @ 4100b198 */

code * FUN_4100b198(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint *param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  code *pcVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  bool bVar19;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int *local_58;
  int *local_40;
  uint local_3c;
  int local_38;
  code *local_34;
  int iStack_30;
  int iStack_2c;
  
  iVar12 = param_1[0x69];
  if (iVar12 == 0) {
    *param_5 = 0xffffffff;
    pcVar10 = (code *)FUN_4100b058();
    return pcVar10;
  }
  iVar14 = (param_2 >> 3) * 0x18;
  iVar8 = iVar12 + iVar14;
  DataMemoryBarrier(0x1b);
  if (*(int *)(iVar8 + 0x14) != 0) {
    pcVar10 = *(code **)(iVar12 + iVar14);
    goto LAB_4100b1ce;
  }
  iVar4 = *(int *)(param_1[0xe] + 4);
  iVar18 = *(int *)(param_1[0xd] + 4);
  uVar15 = *(uint *)(param_2 + *(int *)(param_1[0x1f] + 4) + 4);
  uVar9 = uVar15 >> 8;
  iVar3 = uVar9 * 0x10;
  local_40 = (int *)(iVar3 + iVar4);
  if ((uVar15 & 0xff) != 0x16) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("ELFW(R_TYPE)(reloc->r_info) == ELF_MACHINE_JMP_SLOT","dl-runtime.c",0xe5,
                 "_dl_profile_fixup");
  }
  if ((*(byte *)((int)local_40 + 0xd) & 3) == 0) {
    iVar7 = 0;
    if ((param_1[0x3a] != 0) &&
       (iVar7 = param_1[0x5d] +
                (*(ushort *)(*(int *)(param_1[0x3a] + 4) + uVar9 * 2) & 0x7fff) * 0x10,
       *(int *)(iVar7 + 4) == 0)) {
      iVar7 = 0;
    }
    iVar16 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar17 = 1;
    if (*(int *)(iVar16 + -0x4c0) != 0) {
      *(undefined4 *)(iVar16 + -0x4bc) = 1;
      uVar17 = 5;
      DataMemoryBarrier(0x1b);
    }
    local_58 = (int *)FUN_410075f0(iVar18 + *(int *)(iVar3 + iVar4),param_1,&local_40,param_1[0x74],
                                   iVar7,1,uVar17,0);
    if (*(int *)(iVar16 + -0x4c0) != 0) {
      piVar5 = (int *)(iVar16 + -0x4bc);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar19 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar19);
      *piVar5 = 0;
      if (iVar3 == 2) {
        FUN_41011190(piVar5,0x81,1,0);
      }
    }
    pcVar10 = (code *)0x0;
    if (local_40 != (int *)0x0) {
      iVar3 = 0;
      if (*(short *)((int)local_40 + 0xe) != -0xf && local_58 != (int *)0x0) {
        iVar3 = *local_58;
      }
      pcVar10 = (code *)(iVar3 + local_40[1]);
      if ((*(byte *)(local_40 + 3) & 0xf) == 10) {
        pcVar10 = (code *)(*pcVar10)(DAT_41028940);
        goto LAB_4100b522;
      }
      goto LAB_4100b39a;
    }
  }
  else {
    iVar3 = 0;
    if (*(short *)((int)local_40 + 0xe) != -0xf) {
      iVar3 = *param_1;
    }
    bVar19 = (*(byte *)(local_40 + 3) & 0xf) != 10;
    if (bVar19) {
      local_58 = param_1;
    }
    pcVar10 = (code *)(iVar3 + local_40[1]);
    if (!bVar19) {
      pcVar10 = (code *)(*pcVar10)(DAT_41028940);
      local_58 = param_1;
LAB_4100b522:
      if (local_40 == (int *)0x0) goto LAB_4100b4a8;
    }
LAB_4100b39a:
    piVar5 = local_58;
    if (DAT_41028ab0 != 0) {
      bVar1 = *(byte *)((int)param_1 + 0x199);
      iVar3 = local_58[0xe];
      *(int **)(iVar8 + 4) = local_58;
      bVar2 = *(byte *)((int)local_58 + 0x199);
      *(int *)(iVar8 + 8) = (int)local_40 - *(int *)(iVar3 + 4) >> 4;
      if ((int)((uint)(bVar1 | bVar2) << 0x1b) < 0) {
        local_3c = 0;
        local_38 = *local_40;
        iStack_30 = local_40[2];
        iStack_2c = local_40[3];
        piVar11 = local_58 + 0xd;
        local_58 = (int *)DAT_41028aac;
        iVar3 = *(int *)(*piVar11 + 4);
        *(undefined4 *)(iVar8 + 0xc) = 3;
        uVar15 = 1;
        piVar11 = param_1;
        local_34 = pcVar10;
        while( true ) {
          if ((piVar11[0x99] << 0x1e < 0) && (piVar5[0x99] << 0x1f < 0)) {
            if ((*(code **)((int)local_58 + 0x10) != (code *)0x0) &&
               (pcVar10 = (code *)(**(code **)((int)local_58 + 0x10))
                                            (&local_38,*(undefined4 *)(iVar8 + 8),piVar11 + 0x98,
                                             piVar5 + 0x98,&local_3c,*local_40 + iVar3),
               local_34 != pcVar10)) {
              local_3c = local_3c | 0x10;
              local_34 = pcVar10;
            }
            *(uint *)(iVar8 + 0xc) =
                 local_3c & *(uint *)(iVar8 + 0xc) & 3 | (local_3c & 3) << ((uVar15 & 0x7f) << 1);
          }
          else {
            *(uint *)(iVar8 + 0xc) = *(uint *)(iVar8 + 0xc) | 3 << ((uVar15 & 0x7f) << 1);
          }
          piVar11 = piVar11 + 2;
          piVar5 = piVar5 + 2;
          local_58 = *(int **)((int)local_58 + 0x20);
          if (DAT_41028ab0 <= uVar15) break;
          uVar15 = uVar15 + 1;
        }
        *(uint *)(iVar8 + 0x10) = local_3c;
        pcVar10 = local_34;
      }
      else {
        *(undefined4 *)(iVar8 + 0xc) = 0xffff;
      }
    }
  }
LAB_4100b4a8:
  if (DAT_41028930 == 0) {
    *(code **)(iVar12 + iVar14) = pcVar10;
    DataMemoryBarrier(0x1b);
    *(undefined4 *)(iVar8 + 0x14) = 1;
  }
LAB_4100b1ce:
  if ((DAT_41028ab0 == 0) || (*(int *)(iVar8 + 0xc) << 0x1f < 0)) {
    uVar15 = 0xffffffff;
  }
  else {
    if (pcVar10 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("DL_FIXUP_VALUE_CODE_ADDR (value) != 0","dl-runtime.c",399,"_dl_profile_fixup");
    }
    local_40 = *(int **)(iVar8 + 0x10);
    uVar15 = 0xffffffff;
    piVar5 = (int *)(*(int *)(*(int *)(*(int *)(iVar8 + 4) + 0x38) + 4) + *(int *)(iVar8 + 8) * 0x10
                    );
    local_38 = *piVar5;
    iStack_30 = piVar5[2];
    iStack_2c = piVar5[3];
    iVar14 = *(int *)(*(int *)(*(int *)(iVar8 + 4) + 0x34) + 4) + local_38;
    uVar9 = 1;
    iVar12 = DAT_41028aac;
    local_34 = pcVar10;
    while( true ) {
      if ((*(code **)(iVar12 + 0x14) != (code *)0x0) &&
         (uVar13 = uVar9 << 1, (1 << (uVar13 & 0xff) & *(uint *)(iVar8 + 0xc)) == 0)) {
        local_3c = 0xffffffff;
        pcVar10 = (code *)(**(code **)(iVar12 + 0x14))
                                    (&local_38,*(undefined4 *)(iVar8 + 8),param_1 + uVar9 * 2 + 0x96
                                     ,uVar9 * 8 + 600 + *(int *)(iVar8 + 4),param_4,&local_40,iVar14
                                     ,&local_3c);
        if (local_34 != pcVar10) {
          local_40 = (int *)((uint)local_40 | 0x10);
          local_34 = pcVar10;
        }
        uVar6 = ((uint)local_40 & 3) << (uVar13 & 0xff) | *(uint *)(iVar8 + 0xc);
        *(uint *)(iVar8 + 0xc) = uVar6;
        if ((((2 << (uVar13 & 0xff) & uVar6) == 0) && (local_3c != 0xffffffff)) &&
           (uVar15 != 0xfffffffe)) {
          if (uVar15 == 0xffffffff) {
            uVar15 = local_3c;
          }
          else if ((uVar15 != local_3c) && ((int)uVar15 < (int)local_3c)) {
            uVar15 = local_3c;
          }
        }
      }
      iVar12 = *(int *)(iVar12 + 0x20);
      if (DAT_41028ab0 <= uVar9) break;
      uVar9 = uVar9 + 1;
    }
    pcVar10 = local_34;
  }
  *param_5 = uVar15;
  _dl_mcount(param_3,pcVar10);
  return pcVar10;
}



/* FUNCTION FUN_4100b5c4 @ 4100b5c4 */

void FUN_4100b5c4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int local_48;
  int local_38;
  undefined4 local_34;
  int iStack_30;
  int iStack_2c;
  
  iVar1 = (param_2 >> 3) * 0x18;
  iVar4 = *(int *)(param_1 + 0x1a4) + iVar1;
  local_34 = *(undefined4 *)(*(int *)(param_1 + 0x1a4) + iVar1);
  piVar2 = (int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x38) + 4) + *(int *)(iVar4 + 8) * 0x10);
  local_38 = *piVar2;
  iStack_30 = piVar2[2];
  iStack_2c = piVar2[3];
  iVar1 = *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x34) + 4) + local_38;
  if (DAT_41028ab0 != 0) {
    uVar3 = 0;
    local_48 = DAT_41028aac;
    do {
      if (*(code **)(local_48 + 0x18) != (code *)0x0) {
        if ((2 >> ((uVar3 & 0x7f) << 1) & *(uint *)(iVar4 + 0xc)) == 0) {
          (**(code **)(local_48 + 0x18))
                    (&local_38,*(undefined4 *)(iVar4 + 8),uVar3 * 8 + param_1 + 0x260,
                     uVar3 * 8 + 0x260 + *(int *)(iVar4 + 4),param_3,param_4,iVar1);
        }
      }
      uVar3 = uVar3 + 1;
      local_48 = *(int *)(local_48 + 0x20);
    } while (uVar3 < DAT_41028ab0);
  }
  return;
}



/* FUNCTION FUN_4100b668 @ 4100b668 */

void FUN_4100b668(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  pcVar5 = (char *)param_1[1];
  bVar2 = *(byte *)(param_1 + 0x66);
  *(byte *)(param_1 + 0x66) = bVar2 | 8;
  cVar1 = *pcVar5;
  if ((cVar1 == '\0') && ((bVar2 & 3) == 0)) {
    return;
  }
  puVar4 = (undefined4 *)param_1[0x14];
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)param_1[0x21];
    if (puVar4 == (undefined4 *)0x0) {
      return;
    }
    if (-1 < _rtld_global_ro << 0x1e) goto LAB_4100b6aa;
LAB_4100b6e6:
    if ((cVar1 == '\0') && (pcVar5 = (char *)*_dl_argv, puVar4 = _dl_argv, pcVar5 == (char *)0x0)) {
      pcVar5 = "<main program>";
    }
    FUN_4100bea0("\ncalling init: %s\n\n",pcVar5,cVar1,puVar4,param_4);
    puVar4 = (undefined4 *)param_1[0x14];
    if (puVar4 != (undefined4 *)0x0) goto LAB_4100b696;
  }
  else {
    if (_rtld_global_ro << 0x1e < 0) goto LAB_4100b6e6;
LAB_4100b696:
    (*(code *)(*param_1 + puVar4[1]))(param_2,param_3,param_4);
  }
  puVar4 = (undefined4 *)param_1[0x21];
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
LAB_4100b6aa:
  iVar6 = puVar4[1];
  iVar3 = *param_1;
  uVar8 = *(uint *)(param_1[0x23] + 4) >> 2;
  if (uVar8 != 0) {
    puVar4 = (undefined4 *)(iVar6 + iVar3);
    do {
      puVar7 = puVar4 + 1;
      (*(code *)*puVar4)(param_2,param_3,param_4);
      puVar4 = puVar7;
    } while ((undefined4 *)(iVar6 + iVar3) + uVar8 != puVar7);
  }
  return;
}



/* FUNCTION FUN_4100b724 @ 4100b724 */

void FUN_4100b724(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  int iVar6;
  uint uVar7;
  
  iVar6 = param_1[0x28];
  iVar2 = param_1[0x29];
  if (_rtld_global._1280_4_ != 0) {
    if ((*(byte *)(_rtld_global._1280_4_ + 0x198) & 8) == 0) {
      FUN_4100b668();
    }
    _rtld_global._1280_4_ = 0;
  }
  if ((iVar6 != 0 && iVar2 != 0) && (uVar7 = *(uint *)(iVar2 + 4), 3 < uVar7)) {
    if (_rtld_global_ro << 0x1e < 0) {
      pcVar1 = (char *)param_1[1];
      if ((*pcVar1 == '\0') && (pcVar1 = (char *)*_dl_argv, pcVar1 == (char *)0x0)) {
        pcVar1 = "<main program>";
      }
      FUN_4100bea0("\ncalling preinit: %s\n\n",pcVar1);
    }
    puVar3 = (undefined4 *)(*(int *)(iVar6 + 4) + *param_1);
    puVar4 = puVar3;
    do {
      puVar5 = puVar4 + 1;
      (*(code *)*puVar4)(param_2,param_3,param_4);
      puVar4 = puVar5;
    } while ((undefined4 *)((uVar7 & 0xfffffffc) + (int)puVar3) != puVar5);
  }
  iVar2 = param_1[0x59];
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    iVar6 = *(int *)(param_1[0x7e] + iVar2 * 4);
    if (-1 < (int)((uint)*(byte *)(iVar6 + 0x198) << 0x1c)) {
      FUN_4100b668(iVar6,param_2,param_3,param_4);
    }
  }
  return;
}



/* FUNCTION _dl_debug_state @ 4100bb18 */

void _dl_debug_state(void)

{
  return;
}



/* FUNCTION FUN_4100bb1c @ 4100bb1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4100bb1c(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_2 == 0) {
    puVar1 = (undefined4 *)&DAT_820532b0;
    iVar2 = _DAT_820532b4;
  }
  else {
    puVar1 = (undefined4 *)(_rtld_global + param_2 * 0x4c + 0x38);
    iVar2 = *(int *)(_rtld_global + param_2 * 0x4c + 0x3c);
  }
  if (iVar2 == 0) {
    *puVar1 = 1;
    if (param_1 == 0) {
      param_1 = _DAT_820532c0;
    }
  }
  else {
    if (param_1 == 0) {
      return;
    }
    *puVar1 = 1;
  }
  puVar1[4] = param_1;
  puVar1[1] = *(undefined4 *)(_rtld_global + param_2 * 0x4c);
  puVar1[2] = 0x4100bb19;
  return;
}



/* FUNCTION FUN_4100bb88 @ 4100bb88 */

void FUN_4100bb88(undefined4 param_1,int param_2,byte *param_3,uint *param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 local_268 [4];
  undefined4 local_258 [4];
  undefined4 *local_248;
  uint local_244;
  uint *local_240;
  int local_23c;
  undefined1 auStack_234 [10];
  undefined2 local_22a;
  uint local_228 [129];
  
  puVar10 = local_258;
  local_258[3] = param_1;
  local_240 = param_4;
  if (*param_3 == 0) {
    iVar7 = 0;
LAB_4100bc1a:
    FUN_41011190(local_258[3],local_228,iVar7);
    return;
  }
  local_23c = 0;
  iVar7 = 0;
  do {
    pbVar5 = param_3;
    iVar6 = iVar7;
    if (param_2 == 1) goto LAB_4100bc4c;
LAB_4100bbb6:
    bVar3 = *pbVar5;
    param_3 = pbVar5;
    if (bVar3 == 0 || bVar3 == 0x25) {
      if (0x3f < iVar6) goto LAB_4100be00;
      local_228[iVar6 * 2 + 1] = 0;
    }
    else {
      do {
        if (bVar3 == 10 && param_2 != 0) {
          bVar3 = 10;
          break;
        }
        param_3 = param_3 + 1;
        bVar3 = *param_3;
      } while (bVar3 != 0 && bVar3 != 0x25);
      if (0x3f < iVar6) {
LAB_4100be00:
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("niov < NIOVMAX","dl-misc.c",0x78,"_dl_debug_vdprintf");
      }
      local_228[iVar6 * 2 + 1] = (int)param_3 - (int)pbVar5;
      if ((int)param_3 - (int)pbVar5 != 0) {
        local_228[iVar6 * 2] = (uint)pbVar5;
        iVar6 = iVar6 + 1;
      }
    }
    if (bVar3 != 0x25) {
      if (bVar3 != 10) goto LAB_4100bc14;
      if (pbVar5 == param_3) {
        local_228[iVar6 * 2] = (uint)param_3;
        iVar7 = iVar6 + 1;
        local_228[iVar6 * 2 + 1] = 1;
      }
      else {
        local_228[(iVar6 + -1) * 2 + 1] = local_228[(iVar6 + -1) * 2 + 1] + 1;
        iVar7 = iVar6;
      }
      pbVar5 = param_3 + 1;
      param_3 = param_3 + 1;
      if (*pbVar5 == 0) goto LAB_4100bc1a;
LAB_4100bc4c:
      if (local_23c == 0) {
        local_23c = FUN_41012080();
        if (local_23c < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("pid >= 0 && sizeof (pid_t) <= 4","dl-misc.c",0x62,"_dl_debug_vdprintf");
        }
        *puVar10 = 0;
        puVar1 = (undefined1 *)FUN_41010c18(local_23c,local_23c >> 0x1f,&local_22a,10);
        if (auStack_234 < puVar1) {
          do {
            puVar1 = puVar1 + -1;
            *puVar1 = 0x20;
          } while (puVar1 != auStack_234);
        }
        local_22a = 0x93a;
      }
      if (0x3f < iVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("niov < NIOVMAX","dl-misc.c",0x6b,"_dl_debug_vdprintf");
      }
      local_228[iVar7 * 2] = (uint)auStack_234;
      param_2 = -1;
      iVar6 = iVar7 + 1;
      local_228[iVar7 * 2 + 1] = 0xc;
      pbVar5 = param_3;
      goto LAB_4100bbb6;
    }
    bVar3 = param_3[1];
    if (bVar3 == 0x30) {
      pbVar5 = param_3 + 2;
      bVar3 = param_3[2];
      local_244 = 0x30;
    }
    else {
      pbVar5 = param_3 + 1;
      local_244 = 0x20;
    }
    if (bVar3 == 0x2a) {
      bVar3 = pbVar5[1];
      pbVar5 = pbVar5 + 1;
      uVar8 = *local_240;
      local_240 = local_240 + 1;
    }
    else {
      uVar8 = 0xffffffff;
    }
    if (bVar3 == 0x2e) {
      if (pbVar5[1] != 0x2a) goto LAB_4100bd1e;
      pbVar5 = pbVar5 + 2;
      bVar3 = *pbVar5;
      uVar2 = *local_240;
      local_240 = local_240 + 1;
    }
    else {
      uVar2 = 0xffffffff;
    }
    if (bVar3 == 0x5a || bVar3 == 0x6c) {
      bVar3 = pbVar5[1];
      pbVar5 = pbVar5 + 1;
    }
    if (bVar3 == 0x73) {
      puVar9 = local_240 + 1;
      local_228[iVar6 * 2] = *local_240;
      local_244 = uVar2;
      uVar8 = FUN_41012980();
      if (local_244 == 0xffffffff) {
        local_228[iVar6 * 2 + 1] = uVar8;
      }
      else {
        uVar2 = local_244;
        if (uVar8 <= local_244) {
          uVar2 = uVar8;
        }
        local_228[iVar6 * 2 + 1] = uVar2;
      }
      local_240 = puVar9;
    }
    else if (bVar3 < 0x74) {
      if (bVar3 != 0x25) {
LAB_4100bd1e:
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("! \"invalid format specifier\"","dl-misc.c",0xd8,"_dl_debug_vdprintf");
      }
      local_228[iVar6 * 2] = (uint)pbVar5;
      local_228[iVar6 * 2 + 1] = 1;
    }
    else {
      if (bVar3 == 0x75) {
        uVar4 = 10;
        uVar2 = *local_240;
      }
      else {
        if (bVar3 != 0x78) goto LAB_4100bd1e;
        uVar4 = 0x10;
        uVar2 = *local_240;
      }
      local_240 = local_240 + 1;
      local_248 = puVar10 + 1;
      puVar10[-4] = 0;
      puVar1 = (undefined1 *)FUN_41010c18(uVar2,0,local_248,uVar4);
      uVar2 = (int)local_248 - (int)puVar1;
      if (uVar8 != 0xffffffff) {
        while ((int)uVar2 < (int)uVar8) {
          puVar1 = puVar1 + -1;
          *puVar1 = (char)local_244;
          uVar2 = (int)local_248 - (int)puVar1;
        }
      }
      local_228[iVar6 * 2] = (uint)puVar1;
      local_228[iVar6 * 2 + 1] = uVar2;
      puVar10 = puVar10 + -4;
    }
    iVar6 = iVar6 + 1;
    param_3 = pbVar5 + 1;
LAB_4100bc14:
    iVar7 = iVar6;
    if (*param_3 == 0) goto LAB_4100bc1a;
  } while( true );
}



/* FUNCTION FUN_4100be48 @ 4100be48 */

undefined4 FUN_4100be48(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_78 [48];
  int local_48;
  
  iVar1 = FUN_41011de0(param_1,0x80000);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  iVar2 = FUN_41011bc0(3,iVar1,auStack_78);
  if ((iVar2 < 0) || (*param_2 = local_48, local_48 == 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_41011f68(0,local_48,param_3,2,iVar1,0);
  }
  FUN_41011cd4(iVar1);
  return uVar3;
}



/* FUNCTION FUN_4100bea0 @ 4100bea0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4100bea0(undefined4 param_1)

{
  FUN_4100bb88(_DAT_41028928,1,param_1);
  return;
}



/* FUNCTION FUN_4100bec8 @ 4100bec8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4100bec8(undefined4 param_1)

{
  FUN_4100bb88(_DAT_41028928,0xffffffff,param_1);
  return;
}



/* FUNCTION FUN_4100bef4 @ 4100bef4 */

void FUN_4100bef4(undefined4 param_1,undefined4 param_2)

{
  FUN_4100bb88(param_1,0,param_2);
  return;
}



/* FUNCTION FUN_4100bf14 @ 4100bf14 */

undefined4 FUN_4100bf14(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_41012330(param_1,*(undefined4 *)(param_2 + 4),param_3,param_4,param_4);
  if (iVar1 != 0) {
    puVar2 = *(undefined4 **)(param_2 + 0x1c);
    while( true ) {
      if (puVar2 == (undefined4 *)0x0) {
        return 0;
      }
      iVar1 = FUN_41012330(param_1,*puVar2);
      if (iVar1 == 0) break;
      puVar2 = (undefined4 *)puVar2[1];
    }
  }
  return 1;
}



/* FUNCTION FUN_4100bf40 @ 4100bf40 */

undefined4 FUN_4100bf40(uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)&UNK_410144f8;
  puVar1 = (undefined4 *)&UNK_41014570;
  while( true ) {
    if (puVar1 == puVar2) break;
    iVar3 = ((int)puVar1 - (int)puVar2 >> 2) - ((int)puVar1 - (int)puVar2 >> 0x1f) >> 1;
    if ((uint)puVar2[iVar3] < param_1) {
      puVar2 = puVar2 + iVar3 + 1;
    }
    else {
      puVar1 = puVar2 + iVar3;
    }
  }
  return *puVar1;
}



/* FUNCTION FUN_4100bf78 @ 4100bf78 */

undefined8 FUN_4100bf78(byte *param_1,undefined4 *param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  
  bVar4 = *param_1;
  if (bVar4 == 9 || bVar4 == 0x20) {
    do {
      param_1 = param_1 + 1;
      bVar4 = *param_1;
    } while (bVar4 == 9 || bVar4 == 0x20);
  }
  if (bVar4 == 0x2d) {
    param_1 = param_1 + 1;
    bVar2 = false;
  }
  else {
    if (bVar4 == 0x2b) {
      param_1 = param_1 + 1;
    }
    bVar2 = true;
  }
  uVar5 = (uint)*param_1;
  if (9 < uVar5 - 0x30) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    *param_2 = param_1;
    return 0;
  }
  if (uVar5 == 0x30) {
    if ((param_1[1] & 0xdf) == 0x58) {
      uVar5 = (uint)param_1[2];
      uVar9 = 0x10;
      param_1 = param_1 + 2;
      iVar3 = 9;
    }
    else {
      uVar9 = 8;
      iVar3 = 7;
    }
  }
  else {
    uVar9 = 10;
    iVar3 = 9;
  }
  uVar6 = 0;
  uVar7 = 0;
  do {
    if ((uVar5 < 0x30) || (uVar8 = uVar5 - 0x30, iVar3 + 0x30U < uVar5)) {
      uVar8 = uVar5 - 0x37;
      if (uVar9 != 0x10) {
LAB_4100c07a:
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = param_1;
        }
        if (!bVar2) {
          return CONCAT44(-uVar7 - (uint)(uVar6 != 0),-uVar6);
        }
        goto LAB_4100c04c;
      }
      if (uVar5 - 0x61 < 6) {
        uVar8 = uVar5 - 0x57;
      }
      else if (5 < uVar5 - 0x41) goto LAB_4100c07a;
    }
    uVar11 = FUN_41013ea0(~uVar8,~((int)uVar8 >> 0x1f),uVar9,0);
    uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
    bVar10 = uVar5 <= uVar7;
    if (uVar7 == uVar5) {
      bVar10 = (uint)uVar11 <= uVar6;
    }
    if (bVar10) {
      if (param_2 == (undefined4 *)0x0) {
        uVar6 = 0xffffffff;
        uVar7 = 0xffffffff;
      }
      else {
        uVar6 = 0xffffffff;
        uVar7 = 0xffffffff;
        *param_2 = param_1;
      }
LAB_4100c04c:
      return CONCAT44(uVar7,uVar6);
    }
    param_1 = param_1 + 1;
    uVar5 = (uint)*param_1;
    lVar1 = (ulonglong)uVar9 * (ulonglong)uVar6 + CONCAT44(uVar9 * uVar7,uVar8);
    uVar6 = (uint)lVar1;
    uVar7 = ((int)uVar8 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20);
  } while( true );
}



/* FUNCTION FUN_4100c0c8 @ 4100c0c8 */

undefined4 FUN_4100c0c8(int *param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_r2;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  undefined4 *puVar12;
  int extraout_r3;
  int *piVar13;
  size_t __nmemb;
  int *piVar14;
  char *pcVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  char *local_68;
  int local_64;
  undefined4 local_60;
  undefined1 auStack_48 [31];
  undefined1 local_29 [5];
  
  if (param_1[0xd] == 0) {
    return 0;
  }
  iVar8 = *(int *)(param_1[0xd] + 4);
  iVar5 = param_1[0x2c];
  iVar9 = param_1[0x2e];
  if (iVar5 != 0) {
    iVar6 = *param_1;
    iVar10 = *(int *)(iVar5 + 4);
    local_64 = iVar6 + iVar10;
    if (*(short *)(iVar6 + iVar10) != 1) {
      pcVar15 = (char *)param_1[1];
      local_29[0] = 0;
      if (*pcVar15 == '\0') goto LAB_4100c4f6;
      goto LAB_4100c4ca;
    }
    uVar19 = 0;
    local_60 = 0;
    local_68 = "<main program>";
    do {
      iVar10 = *(int *)(local_64 + 4) + iVar8;
      for (iVar6 = *(int *)(_rtld_global + param_1[6] * 0x4c); iVar6 != 0;
          iVar6 = *(int *)(iVar6 + 0xc)) {
        iVar17 = FUN_4100bf14(iVar10,iVar6);
        if (iVar17 != 0) goto LAB_4100c15c;
      }
      if (param_1[0x59] == 0) {
LAB_4100c30e:
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("needed != NULL","dl-version.c",0xcd,"_dl_check_map_versions");
      }
      uVar16 = 0;
      while( true ) {
        iVar6 = FUN_4100bf14(iVar10,*(undefined4 *)(param_1[0x58] + uVar16 * 4));
        if (iVar6 != 0) break;
        uVar16 = uVar16 + 1;
        if ((uint)param_1[0x59] <= uVar16) goto LAB_4100c30e;
      }
      iVar6 = *(int *)(param_1[0x58] + uVar16 * 4);
      if (iVar6 == 0) goto LAB_4100c30e;
LAB_4100c15c:
      if ((param_3 == 0) || (-1 < (int)((uint)*(byte *)(iVar6 + 0x199) << 0x1e))) {
        piVar13 = (int *)(*(int *)(local_64 + 8) + local_64);
        do {
          pcVar15 = (char *)param_1[1];
          if ((*(char *)param_1[1] == '\0') &&
             (pcVar15 = (char *)*_dl_argv, (char *)*_dl_argv == (char *)0x0)) {
            pcVar15 = local_68;
          }
          piVar14 = *(int **)(iVar6 + 0x14);
          iVar10 = piVar13[2] + iVar8;
          uVar1 = *(ushort *)(piVar13 + 1);
          iVar17 = *piVar13;
          iVar18 = *(int *)(piVar14[0xd] + 4);
          if (_rtld_global_ro << 0x1b < 0) {
            pcVar4 = (char *)piVar14[1];
            if ((*pcVar4 == '\0') && (pcVar4 = (char *)*_dl_argv, pcVar4 == (char *)0x0)) {
              pcVar4 = "<main program>";
            }
            FUN_4100bea0("checking for version `%s\' in file %s [%lu] required by file %s [%lu]\n",
                         iVar10,pcVar4,piVar14[6],pcVar15,param_1[6]);
          }
          if (piVar14[0x2e] == 0) {
            if (param_2 != 0) {
              pcVar4 = (char *)piVar14[1];
              if ((*pcVar4 == '\0') && (pcVar4 = (char *)*_dl_argv, pcVar4 == (char *)0x0)) {
                pcVar4 = "<main program>";
              }
              _dl_exception_create_format
                        (auStack_48,pcVar4,"no version information available (required by %s)",
                         pcVar15);
              goto LAB_4100c238;
            }
          }
          else {
            iVar7 = *(int *)(piVar14[0x2e] + 4);
            if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_41010b3c("def_offset != 0","dl-version.c",0x58,"match_symbol");
            }
            psVar11 = (short *)(iVar7 + *piVar14);
            if (*(short *)(iVar7 + *piVar14) == 1) {
              do {
                if ((iVar17 == *(int *)(psVar11 + 4)) &&
                   (iVar7 = FUN_41012330(iVar10,*(int *)((int)psVar11 + *(int *)(psVar11 + 6)) +
                                                iVar18), iVar7 == 0)) goto LAB_4100c24a;
                if (*(int *)(psVar11 + 8) == 0) {
                  if ((int)((uint)uVar1 << 0x1e) < 0) {
                    if (param_2 == 0) goto LAB_4100c24a;
                    pcVar4 = (char *)piVar14[1];
                    if ((*pcVar4 == '\0') && (pcVar4 = (char *)*_dl_argv, pcVar4 == (char *)0x0)) {
                      pcVar4 = "<main program>";
                    }
                    _dl_exception_create_format
                              (auStack_48,pcVar4,"weak version `%s\' not found (required by %s)",
                               iVar10,pcVar15);
                  }
                  else {
                    pcVar4 = (char *)piVar14[1];
                    if ((*pcVar4 == '\0') && (pcVar4 = (char *)*_dl_argv, pcVar4 == (char *)0x0)) {
                      pcVar4 = "<main program>";
                    }
                    _dl_exception_create_format
                              (auStack_48,pcVar4,"version `%s\' not found (required by %s)",iVar10,
                               pcVar15);
                    local_60 = 1;
                  }
                  goto LAB_4100c238;
                }
                psVar11 = (short *)((int)psVar11 + *(int *)(psVar11 + 8));
              } while (*psVar11 == 1);
            }
            local_29[0] = 0;
            pcVar15 = (char *)piVar14[1];
            if ((*pcVar15 == '\0') && (pcVar15 = (char *)*_dl_argv, pcVar15 == (char *)0x0)) {
              pcVar15 = "<main program>";
            }
            uVar2 = FUN_41010c18(*psVar11,0,local_29,10,0);
            local_60 = 1;
            _dl_exception_create_format
                      (auStack_48,pcVar15,"unsupported version %s of Verdef record",uVar2);
LAB_4100c238:
            FUN_41010dd4(0,auStack_48,"version lookup error");
            _dl_exception_free(auStack_48);
          }
LAB_4100c24a:
          uVar16 = *(ushort *)((int)piVar13 + 6) & 0x7fff;
          if (uVar19 < uVar16) {
            uVar19 = uVar16;
          }
          if (piVar13[3] == 0) break;
          piVar13 = (int *)((int)piVar13 + piVar13[3]);
        } while( true );
      }
      if (*(int *)(local_64 + 0xc) == 0) goto LAB_4100c376;
      local_64 = local_64 + *(int *)(local_64 + 0xc);
    } while( true );
  }
  if (iVar9 == 0) {
    return 0;
  }
  uVar19 = 0;
  local_60 = 0;
LAB_4100c380:
  iVar6 = *param_1 + *(int *)(iVar9 + 4);
  while( true ) {
    uVar16 = *(ushort *)(iVar6 + 4) & 0x7fff;
    if (uVar19 < uVar16) {
      uVar19 = uVar16;
    }
    if (*(int *)(iVar6 + 0x10) == 0) break;
    iVar6 = iVar6 + *(int *)(iVar6 + 0x10);
  }
LAB_4100c3a0:
  if (uVar19 != 0) {
    __nmemb = uVar19 + 1;
    pvVar3 = calloc(__nmemb,0x10);
    param_1[0x5d] = (int)pvVar3;
    if (pvVar3 == (void *)0x0) {
      pcVar15 = (char *)param_1[1];
      if ((*pcVar15 == '\0') && (pcVar15 = (char *)*_dl_argv, pcVar15 == (char *)0x0)) {
        pcVar15 = "<main program>";
      }
      _dl_exception_create(auStack_48,pcVar15,"cannot allocate version reference table");
      uVar2 = 0xc;
      do {
        _dl_signal_exception(uVar2,auStack_48,0);
        iVar6 = extraout_r2;
        iVar10 = extraout_r3;
LAB_4100c4f6:
        pcVar15 = (char *)*_dl_argv;
        if (pcVar15 == (char *)0x0) {
          pcVar15 = "<main program>";
        }
LAB_4100c4ca:
        uVar2 = FUN_41010c18(*(undefined2 *)(iVar6 + iVar10),0,local_29,10,0);
        _dl_exception_create_format
                  (auStack_48,pcVar15,"unsupported version %s of Verneed record",uVar2);
        uVar2 = 0;
      } while( true );
    }
    param_1[0x5e] = __nmemb;
    param_1[0x6a] = *(int *)(param_1[0x3a] + 4);
    if (iVar5 != 0) {
      iVar5 = *param_1 + *(int *)(iVar5 + 4);
      while( true ) {
        puVar12 = (undefined4 *)(*(int *)(iVar5 + 8) + iVar5);
        while( true ) {
          uVar1 = *(ushort *)((int)puVar12 + 6);
          uVar19 = uVar1 & 0x7fff;
          if (uVar19 < __nmemb) {
            iVar6 = uVar19 * 0x10;
            iVar17 = puVar12[2];
            iVar10 = *(int *)(iVar5 + 4);
            *(undefined4 *)((int)pvVar3 + iVar6 + 4) = *puVar12;
            *(uint *)((int)pvVar3 + iVar6 + 8) = uVar1 & 0xffff8000;
            *(int *)((int)pvVar3 + iVar6) = iVar17 + iVar8;
            *(int *)((int)pvVar3 + iVar6 + 0xc) = iVar10 + iVar8;
          }
          if (puVar12[3] == 0) break;
          puVar12 = (undefined4 *)((int)puVar12 + puVar12[3]);
        }
        if (*(int *)(iVar5 + 0xc) == 0) break;
        iVar5 = iVar5 + *(int *)(iVar5 + 0xc);
      }
    }
    if (iVar9 != 0) {
      iVar5 = *(int *)(iVar9 + 4) + *param_1;
      while( true ) {
        uVar1 = *(ushort *)(iVar5 + 2);
        if ((uVar1 & 1) == 0) {
          iVar9 = (*(ushort *)(iVar5 + 4) & 0x7fff) * 0x10;
          iVar6 = *(int *)(iVar5 + *(int *)(iVar5 + 0xc));
          *(undefined4 *)((int)pvVar3 + iVar9 + 4) = *(undefined4 *)(iVar5 + 8);
          *(int *)((int)pvVar3 + iVar9) = iVar6 + iVar8;
          *(uint *)((int)pvVar3 + iVar9 + 0xc) = uVar1 & 1;
        }
        if (*(int *)(iVar5 + 0x10) == 0) break;
        iVar5 = iVar5 + *(int *)(iVar5 + 0x10);
      }
      return local_60;
    }
  }
  return local_60;
LAB_4100c376:
  if (iVar9 == 0) goto LAB_4100c3a0;
  goto LAB_4100c380;
}



/* FUNCTION FUN_4100c5c4 @ 4100c5c4 */

undefined4 FUN_4100c5c4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar2 = 0;
  do {
    while (iVar1 = (uint)*(byte *)(param_1 + 0x199) << 0x1e, iVar1 < 0) {
      param_1 = *(int *)(param_1 + 0xc);
      if (param_1 == 0) {
        return uVar2;
      }
    }
    iVar1 = FUN_4100c0c8(param_1,param_2,param_3,iVar1,param_4);
    param_1 = *(int *)(param_1 + 0xc);
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  } while (param_1 != 0);
  return uVar2;
}



/* FUNCTION FUN_4100c600 @ 4100c600 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4100c600(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  void *pvVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined1 *puVar18;
  uint *puVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int *piVar23;
  undefined4 auStack_288 [2];
  uint *local_280;
  int local_27c;
  undefined4 *local_278;
  int iStack_274;
  uint local_270;
  uint local_26c;
  uint local_268;
  int local_264;
  undefined4 *local_260;
  undefined4 *local_25c;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 uStack_248;
  undefined4 local_244;
  uint local_240;
  uint local_23c;
  uint uStack_238;
  undefined4 local_234;
  char local_230 [32];
  uint local_210;
  undefined4 *local_1f0;
  int iStack_1ec;
  undefined1 auStack_1b8 [404];
  
  uVar15 = *(uint *)(_rtld_global._1284_4_ + 0x154);
  uVar12 = uVar15 + (uint)*(ushort *)(_rtld_global._1284_4_ + 0x15c) * 0x20;
  if (uVar15 < uVar12) {
    uVar12 = (uVar12 + ~uVar15 & 0xffffffe0) + uVar15 + 0x40;
    local_240 = 0xffffffff;
    local_23c = 0;
    uVar15 = uVar15 + 0x20;
    do {
      while ((*(int *)(uVar15 - 0x20) == 1 && (*(int *)(uVar15 - 8) << 0x1f < 0))) {
        uVar16 = uVar15 + 0x20;
        uVar22 = *(uint *)(uVar15 - 0x18) & -_DAT_41028910;
        uVar15 = *(uint *)(uVar15 - 0x18) + *(int *)(uVar15 - 0xc) + (_DAT_41028910 - 1) &
                 -_DAT_41028910;
        if (uVar22 <= local_240) {
          local_240 = uVar22;
        }
        if (local_23c < uVar15) {
          local_23c = uVar15;
        }
        uVar15 = uVar16;
        if (uVar12 == uVar16) goto LAB_4100c690;
      }
      uVar15 = uVar15 + 0x20;
    } while (uVar12 != uVar15);
  }
  else {
    local_23c = 0;
    local_240 = 0xffffffff;
  }
LAB_4100c690:
  local_268 = local_23c + *(int *)_rtld_global._1284_4_ + 3 & 0xfffffffc;
  DAT_410298e0 = local_240 + *(int *)_rtld_global._1284_4_ & 0xfffffffc;
  uVar16 = local_268 - DAT_410298e0;
  uVar15 = uVar16 * 3;
  DAT_410298dc = 0;
  DAT_410298e8 = 4;
  if (uVar15 < 5000) {
    iVar21 = 0x1300;
    DAT_410298ec = 0x32;
    local_264 = 400;
  }
  else {
    uVar12 = uVar16 * -0xa3d70a3;
    DAT_410298ec = uVar15 / 100;
    if (uVar15 < 0x6400064) {
      local_264 = DAT_410298ec << 3;
      iVar21 = DAT_410298ec * 0x60 + 0x40;
    }
    else {
      iVar21 = 0x6000040;
      local_264 = 0x800000;
      DAT_410298ec = 0x100000;
    }
  }
  local_25c = &local_254;
  local_254 = 0x6e6f6d67;
  local_24c = 0;
  uStack_248 = 0;
  local_244 = 0;
  uStack_238 = uVar16 >> 2;
  local_250 = 0x1ffff;
  DAT_410298e4 = uVar16;
  local_234 = FUN_41011b88(0x1ffff,uStack_238,uVar12);
  uVar11 = _DAT_41028a6c;
  local_230[0xf] = 0x73;
  builtin_strncpy(local_230,"seconds",8);
  local_230[8] = '\0';
  local_230[9] = '\0';
  local_230[10] = '\0';
  local_230[0xb] = '\0';
  local_230[0xc] = '\0';
  local_230[0xd] = '\0';
  local_230[0xe] = '\0';
  iVar3 = FUN_41012980(_DAT_41028a6c);
  uVar10 = DAT_41028a68;
  iVar4 = FUN_41012980(DAT_41028a68);
  iVar3 = -(iVar3 + iVar4 + 0x11U & 0xfffffff8);
  iVar20 = (int)auStack_288 + iVar3 + 8;
  puVar5 = (undefined1 *)FUN_41012620(iVar20,uVar11);
  *puVar5 = 0x2f;
  pcVar6 = (char *)FUN_41012620(puVar5 + 1,uVar10);
  builtin_strncpy(pcVar6,".profile",9);
  iVar4 = FUN_41011de0(iVar20,0x8042,0x1b6);
  if (iVar4 == -1) {
    pcVar6 = "%s: cannot open file: %s\n";
    iVar21 = DAT_41029954;
  }
  else {
    iVar7 = FUN_41011bc0(3,iVar4,local_230 + 0x10);
    if (iVar7 < 0) {
      pcVar6 = "%s: cannot stat file: %s\n";
    }
    else if ((local_210 & 0xf000) == 0x8000) {
      local_26c = uVar16 >> 1;
      local_260 = (undefined4 *)(local_26c + iVar21);
      local_278 = local_1f0;
      iStack_274 = iStack_1ec;
      if (local_1f0 == (undefined4 *)0x0 && iStack_1ec == 0) {
        local_270 = _DAT_41028910;
        local_27c = (int)auStack_288 + (iVar3 - (_DAT_41028910 + 7 & 0xfffffff8)) + 8;
        local_278 = (undefined4 *)((int)auStack_288 + iVar3);
        FUN_410131d0(local_27c,0);
        iVar3 = FUN_41011c18(iVar4,-local_270 & (uint)local_260,0);
        puVar8 = local_260;
        iVar21 = local_27c;
        if (iVar3 != -1) {
          local_280 = &local_240;
          local_270 = uVar16;
          do {
            iVar3 = FUN_41011ec0(iVar4,iVar21,_DAT_41028910 - 1 & (uint)puVar8);
            if (iVar3 != -1) {
              if (-1 < iVar3) {
                uVar16 = local_270;
                puVar19 = local_280;
                piVar23 = local_278;
                goto LAB_4100c7ea;
              }
              break;
            }
          } while (DAT_41029954 == 4);
        }
        pcVar6 = "%s: cannot create file: %s\n";
      }
      else {
        puVar19 = &local_240;
        piVar23 = (int *)((int)auStack_288 + iVar3);
        if (iStack_1ec != (int)local_260 >> 0x1f || local_1f0 != local_260) {
          FUN_41011cd4(iVar4);
LAB_4100c8da:
          FUN_4100bef4(2,"%s: file is no correct profile data file for `%s\'\n",iVar20,DAT_41028a68)
          ;
          return;
        }
LAB_4100c7ea:
        *piVar23 = iVar4;
        piVar23[1] = 0;
        puVar8 = (undefined4 *)FUN_41011f68(0,local_260,3,1);
        if (puVar8 != (undefined4 *)0xffffffff) {
          local_278 = puVar8 + 0xe;
          FUN_41011cd4(iVar4);
          local_270 = local_26c + 4;
          puVar5 = (undefined1 *)((int)(puVar8 + 0xe) + local_270);
          DAT_410298f4 = puVar5 + 4;
          DAT_410298f0 = puVar5;
          if (local_1f0 == (undefined4 *)0x0 && iStack_1ec == 0) {
            puVar8[5] = 0;
            uVar11 = local_25c[1];
            uVar13 = local_25c[2];
            uVar17 = local_25c[3];
            *puVar8 = *local_25c;
            uVar10 = local_25c[4];
            puVar8[1] = uVar11;
            puVar8[2] = uVar13;
            puVar8[4] = uVar10;
            puVar8[3] = uVar17;
            uVar12 = puVar19[1];
            uVar15 = puVar19[2];
            uVar22 = puVar19[3];
            puVar8[6] = *puVar19;
            puVar8[7] = uVar12;
            puVar8[8] = uVar15;
            puVar8[9] = uVar22;
            uVar12 = puVar19[5];
            uVar15 = puVar19[6];
            uVar22 = puVar19[7];
            puVar8[10] = puVar19[4];
            puVar8[0xb] = uVar12;
            puVar8[0xc] = uVar15;
            puVar8[0xd] = uVar22;
            *(undefined4 *)(puVar5 + -4) = 1;
          }
          else {
            iVar21 = FUN_41012bb8(puVar8,local_25c,0x14);
            if ((((iVar21 != 0) || (puVar8[5] != 0)) ||
                (iVar21 = FUN_41012bb8(puVar8 + 6,puVar19,0x20), iVar21 != 0)) ||
               (*(int *)(puVar5 + -4) != 1)) {
              FUN_41011fb0(puVar8,local_260);
              goto LAB_4100c8da;
            }
          }
          pvVar9 = calloc(local_264 + local_26c,1);
          puVar14 = &DAT_410298dc;
          DAT_410298f8 = pvVar9;
          if (pvVar9 == (void *)0x0) {
            FUN_41011fb0(puVar8,local_260);
            FUN_4100bef4(2,"Out of memory while initializing profiler\n");
                    /* WARNING: Subroutine does not return */
            FUN_41012038(0x7f);
          }
          DAT_41029900 = 0;
          iVar21 = (int)pvVar9 + local_26c;
          DAT_41029904 = DAT_410298ec;
          if (*(uint *)((int)local_278 + local_270) < DAT_410298ec) {
            DAT_41029904 = *(uint *)((int)local_278 + local_270);
          }
          DAT_410298fc = iVar21;
          if (DAT_41029904 != 0) {
            puVar18 = puVar5 + DAT_41029904 * 0xc + -8;
            do {
              puVar14 = (undefined4 *)(*(uint *)(puVar18 + 4) >> 2);
              iVar4 = DAT_41029900 * 8;
              uVar1 = *(undefined2 *)((int)pvVar9 + (int)puVar14 * 2);
              uVar2 = (undefined2)DAT_41029900;
              iVar3 = DAT_41029900 * 8;
              DAT_41029900 = DAT_41029900 + 1;
              *(undefined1 **)(iVar21 + iVar3) = puVar18;
              puVar18 = puVar18 + -0xc;
              *(undefined2 *)(iVar21 + iVar4 + 4) = uVar1;
              *(undefined2 *)((int)pvVar9 + (int)puVar14 * 2) = uVar2;
            } while (puVar18 != puVar5 + -8);
          }
          uVar12 = DAT_410298e0;
          uVar15 = local_268 - DAT_410298e0;
          if ((local_26c < uVar15) &&
             (uVar22 = FUN_41013978(uVar15,local_26c,puVar14,local_26c), uVar22 < 0x10000)) {
            if (uVar22 < 0x100) {
              if (uVar15 < 0x1000000) {
                uVar15 = uVar15 * 0x100;
                uVar16 = local_26c;
              }
              else {
                uVar16 = uVar16 >> 9;
              }
              uVar10 = FUN_41013978(uVar15,uVar16);
              FUN_41013978(0x1000000,uVar10);
            }
            else {
              FUN_41013978(0x10000,uVar22);
            }
          }
          FUN_41011b04(local_278,local_26c,uVar12);
          DAT_410298dc = 1;
          return;
        }
        pcVar6 = "%s: cannot map file: %s\n";
      }
    }
    else {
      pcVar6 = "%s: cannot stat file: %s\n";
    }
    iVar21 = DAT_41029954;
    FUN_41011cd4(iVar4);
  }
  uVar10 = FUN_41010a48(iVar21,auStack_1b8,400);
  FUN_4100bef4(2,pcVar6,iVar20,uVar10);
  return;
}



/* FUNCTION _dl_mcount @ 4100cb4c */

/* WARNING: Removing unreachable block (ram,0x4100cc3e) */
/* WARNING: Removing unreachable block (ram,0x4100cd2a) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void _dl_mcount(int param_1,int param_2)

{
  undefined2 uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  ushort *local_74;
  uint local_4c;
  uint local_2c;
  
  if (DAT_410298dc == 0) {
    return;
  }
  uVar11 = param_2 - DAT_410298e0;
  uVar3 = param_1 - DAT_410298e0;
  if (DAT_410298e4 <= uVar3) {
    uVar3 = 0;
  }
  if (DAT_410298e4 <= uVar11) {
    return;
  }
  uVar4 = uVar11 >> (DAT_410298e8 & 0xff);
  local_74 = (ushort *)(DAT_410298f8 + uVar4 * 2);
  uVar4 = (uint)*(ushort *)(DAT_410298f8 + uVar4 * 2);
  if (uVar4 == 0) goto LAB_4100cbc6;
  puVar9 = (undefined4 *)(DAT_410298fc + uVar4 * 8);
  while (puVar5 = (uint *)*puVar9, uVar3 != *puVar5) {
    uVar4 = (uint)*(ushort *)(puVar9 + 1);
    if (uVar4 != 0) {
      do {
        iVar6 = uVar4 * 8;
        puVar9 = (undefined4 *)(DAT_410298fc + iVar6);
        uVar4 = (uint)*(ushort *)(puVar9 + 1);
        if (uVar4 == 0) {
          puVar5 = (uint *)*puVar9;
          break;
        }
        puVar5 = *(uint **)(DAT_410298fc + iVar6);
      } while (*puVar5 != uVar3);
    }
    if (uVar3 == *puVar5) break;
    local_74 = (ushort *)(puVar9 + 1);
LAB_4100cbc6:
    if (DAT_41029904 != *DAT_410298f0) {
LAB_4100cbf6:
      uVar4 = DAT_41029904;
      iVar6 = DAT_410298f8;
      if (DAT_41029904 < DAT_410298ec) {
        uVar7 = *(uint *)(DAT_41029904 * 0xc + DAT_410298f4 + 4) >> 2;
        do {
          ExclusiveAccess(0x41029900);
          bVar13 = (bool)hasExclusiveAccess(0x41029900);
        } while (!bVar13);
        DataMemoryBarrier(0x1b);
        iVar10 = DAT_41029900 + 1;
        uVar1 = *(undefined2 *)(DAT_410298f8 + uVar7 * 2);
        iVar12 = DAT_410298fc + iVar10 * 8;
        DAT_41029900 = DAT_41029900 + 1;
        *(uint *)(DAT_410298fc + iVar10 * 8) = DAT_41029904 * 0xc + DAT_410298f4;
        *(undefined2 *)(iVar12 + 4) = uVar1;
        *(short *)(iVar6 + uVar7 * 2) = (short)iVar10;
        do {
          uVar7 = DAT_41029904;
          do {
            ExclusiveAccess(0x41029904);
            if (DAT_41029904 != uVar4) goto LAB_4100cc8a;
            bVar13 = (bool)hasExclusiveAccess(0x41029904);
          } while (!bVar13);
          DataMemoryBarrier(0x1b);
          DAT_41029904 = uVar4 + 1;
LAB_4100cc8a:
          if (uVar7 == uVar4) goto code_r0x4100cc90;
          uVar4 = DAT_41029904;
        } while( true );
      }
    }
LAB_4100cca0:
    puVar5 = DAT_410298f0;
    if (*local_74 == 0) goto LAB_4100ccb2;
    puVar9 = (undefined4 *)(DAT_410298fc + (uint)*local_74 * 8);
  }
LAB_4100cd90:
  puVar8 = puVar5 + 2;
  do {
    uVar3 = puVar5[2];
    do {
      ExclusiveAccess(puVar8);
      uVar11 = *puVar8;
      bVar13 = uVar11 == uVar3;
      if (!bVar13) goto LAB_4100cdc2;
      bVar13 = (bool)hasExclusiveAccess(puVar8);
    } while (!bVar13);
    *puVar8 = uVar3 + 1;
    DataMemoryBarrier(0x1b);
    bVar13 = true;
LAB_4100cdc2:
    local_2c = uVar3;
    if (!bVar13) {
      local_2c = uVar11;
    }
    if (local_2c == uVar3) {
      return;
    }
  } while( true );
code_r0x4100cc90:
  if (DAT_41029904 == *DAT_410298f0) goto LAB_4100cca0;
  goto LAB_4100cbf6;
LAB_4100ccb2:
  do {
    uVar4 = *puVar5;
    do {
      ExclusiveAccess(puVar5);
      uVar7 = *puVar5;
      bVar13 = uVar7 == uVar4;
      if (!bVar13) goto LAB_4100ccda;
      bVar13 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar13);
    *puVar5 = uVar4 + 1;
    DataMemoryBarrier(0x1b);
    bVar13 = true;
LAB_4100ccda:
    local_4c = uVar4;
    if (!bVar13) {
      local_4c = uVar7;
    }
  } while (local_4c != uVar4);
  if (DAT_410298ec <= uVar4) {
    return;
  }
  do {
    ExclusiveAccess(0x41029900);
    bVar13 = (bool)hasExclusiveAccess(0x41029900);
  } while (!bVar13);
  DataMemoryBarrier(0x1b);
  sVar2 = (short)DAT_41029900;
  DAT_41029900 = DAT_41029900 + 1;
  *local_74 = sVar2 + 1;
  iVar10 = DAT_410298fc;
  iVar6 = DAT_410298f4;
  uVar7 = (uint)*local_74;
  iVar12 = DAT_410298f4 + uVar4 * 0xc;
  *(int *)(DAT_410298fc + uVar7 * 8) = iVar12;
  *(uint *)(iVar6 + uVar4 * 0xc) = uVar3;
  *(uint *)(iVar12 + 4) = uVar11;
  *(undefined4 *)(iVar12 + 8) = 0;
  *(undefined2 *)(iVar10 + uVar7 * 8 + 4) = 0;
  DAT_41029904 = DAT_41029904 + 1;
  do {
    ExclusiveAccess(0x41029904);
    bVar13 = (bool)hasExclusiveAccess(0x41029904);
  } while (!bVar13);
  DataMemoryBarrier(0x1b);
  puVar5 = *(uint **)(iVar10 + uVar7 * 8);
  goto LAB_4100cd90;
}



/* FUNCTION FUN_4100ce14 @ 4100ce14 */

int * FUN_4100ce14(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  
  uVar1 = _rtld_global._2060_4_;
  piVar2 = calloc(_rtld_global._2060_4_ + 0x10,8);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    *piVar2 = uVar1 + 0xe;
    *param_1 = (int)(piVar2 + 2);
    piVar3 = param_1;
  }
  return piVar3;
}



/* FUNCTION FUN_4100ce40 @ 4100ce40 */

void FUN_4100ce40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_4100bef4(2,"cannot allocate memory for thread-local data: ABORT\n",param_3,param_4,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_41012038(0x7f);
}



/* FUNCTION FUN_4100ce58 @ 4100ce58 */

/* WARNING: Type propagation algorithm not settling */

int * FUN_4100ce58(int param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *puVar7;
  uint extraout_r3;
  uint uVar8;
  uint *puVar9;
  undefined1 *extraout_r3_00;
  undefined1 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  void *pvVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  undefined4 unaff_r7;
  int iVar17;
  bool bVar18;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar19;
  
  uVar11 = _rtld_global._2084_4_;
  DataMemoryBarrier(0x1b);
  iVar15 = *(int *)(param_1 + -8);
  iVar16 = _rtld_global._2060_4_ + 0xe;
  if (_rtld_global._2084_4_ == param_1) {
    piVar1 = malloc((_rtld_global._2060_4_ + 0x10) * 8);
    if (piVar1 != (int *)0x0) {
      iVar17 = (iVar15 + 2) * 8;
      FUN_41013380(piVar1,uVar11 + -8,iVar17);
      goto LAB_4100ce8c;
    }
  }
  else {
    piVar1 = realloc((void *)(param_1 + -8),(_rtld_global._2060_4_ + 0x10) * 8);
    if (piVar1 != (int *)0x0) {
      iVar17 = (iVar15 + 2) * 8;
LAB_4100ce8c:
      *piVar1 = iVar16;
      FUN_410131d0((int)piVar1 + iVar17,0,(iVar16 - iVar15) * 8);
      return piVar1 + 2;
    }
  }
  uVar11 = 0;
  uVar19 = FUN_4100ce40();
  iVar17 = (int)((ulonglong)uVar19 >> 0x20);
  puVar2 = (uint *)uVar19;
  *(int *)iVar17 = iVar17;
  *(int *)(iVar17 + 4) = extraout_r2;
  *(uint *)(iVar17 + 8) = extraout_r3;
  *(undefined4 *)(iVar17 + 0xc) = 0;
  *(int *)(iVar17 + 0x10) = iVar15;
  *(int *)(iVar17 + 0x14) = iVar16;
  *(undefined4 *)(iVar17 + 0x18) = unaff_r7;
  if (extraout_r3 == 0) {
    uVar8 = *puVar2;
    uVar12 = *(uint *)_rtld_global._2064_4_;
    puVar9 = (uint *)_rtld_global._2064_4_;
    if (uVar12 <= uVar8) {
      do {
        puVar9 = (uint *)puVar9[1];
        uVar8 = uVar8 - uVar12;
        uVar12 = *puVar9;
      } while (uVar12 <= uVar8);
    }
    uVar8 = puVar9[uVar8 * 2 + 3];
    iVar17 = *(int *)(uVar8 + 0x244);
  }
  else {
    iVar17 = *(int *)(extraout_r3 + 0x244);
    uVar8 = extraout_r3;
  }
  if (iVar17 != -1) {
    (*(code *)_rtld_global._2040_4_)(0x41029524);
    uVar5 = _rtld_global._2044_4_;
    iVar17 = *(int *)(uVar8 + 0x244);
    if (iVar17 == 0) {
      *(undefined4 *)(uVar8 + 0x244) = 0xffffffff;
      (*(code *)uVar5)(0x41029524);
    }
    else {
      if (iVar17 != -1) {
        iVar16 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        (*(code *)_rtld_global._2044_4_)(0x41029524);
        uVar8 = *puVar2;
        iVar15 = *puVar2 + iVar16 + iVar17;
        *(undefined4 *)(extraout_r2 + uVar8 * 8 + 4) = 0;
        *(int *)(extraout_r2 + uVar8 * 8) = iVar16 + iVar17;
        goto LAB_4100cf46;
      }
      (*(code *)_rtld_global._2044_4_)(0x41029524);
    }
  }
  uVar3 = *(uint *)(uVar8 + 0x238);
  uVar12 = *(uint *)(uVar8 + 0x23c);
  bVar18 = uVar12 == 8;
  if (uVar12 < 9) {
    bVar18 = (uVar12 & uVar12 - 1) == 0;
  }
  if (bVar18) {
    pvVar13 = malloc(uVar3);
    pvVar4 = pvVar13;
  }
  else {
    if ((CARRY4(uVar12,uVar3)) || (pvVar4 = malloc(uVar12 + uVar3), pvVar4 == (void *)0x0))
    goto LAB_4100cfea;
    iVar17 = FUN_41013978((int)pvVar4 + (uVar12 - 1),uVar12);
    pvVar13 = (void *)(uVar12 * iVar17);
  }
  uVar12 = 0;
  if (pvVar13 != (void *)0x0) {
    uVar5 = FUN_4101324c(pvVar13,*(undefined4 *)(uVar8 + 0x230),*(undefined4 *)(uVar8 + 0x234));
    FUN_410131d0(uVar5,0,*(int *)(uVar8 + 0x238) - *(int *)(uVar8 + 0x234),*(int *)(uVar8 + 0x234),
                 uVar11,iVar15,iVar16);
    uVar8 = *puVar2;
    *(void **)(extraout_r2 + uVar8 * 8) = pvVar13;
    *(void **)(extraout_r2 + uVar8 * 8 + 4) = pvVar4;
    if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("result.to_free != NULL","dl-tls.c",0x315,"tls_get_addr_tail");
    }
    iVar15 = *puVar2 + (int)pvVar13;
LAB_4100cf46:
                    /* WARNING: Could not recover jumptable at 0x4100cf46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar1 = (int *)(*(code *)0x4100cec5)(iVar15);
    return piVar1;
  }
LAB_4100cfea:
  uVar19 = FUN_4100ce40();
  puVar7 = extraout_r2_00;
  puVar10 = extraout_r3_00;
  do {
    iVar15 = (int)((ulonglong)uVar19 >> 0x20);
    puVar6 = (undefined4 *)uVar19;
    *(int *)iVar15 = iVar15;
    *(undefined4 **)(iVar15 + 4) = puVar7;
    *(undefined1 **)(iVar15 + 8) = puVar10;
    *puVar6 = puVar10;
    puVar6[1] = uVar8;
    puVar6[2] = extraout_r2;
    puVar6[3] = puVar2;
    iVar15 = 0x4100d054;
    if (_rtld_global[0x808] == '\0') {
      uVar3 = _rtld_global._2060_4_ + 1;
LAB_4100d016:
      puVar7 = (undefined4 *)0x0;
      puVar10 = _rtld_global;
      _rtld_global._2060_4_ = uVar3;
    }
    else {
      uVar3 = _rtld_global._2068_4_ + 1;
      if ((uint)_rtld_global._2060_4_ < uVar3) {
LAB_4100d06c:
        if (_rtld_global._2060_4_ + 1 != uVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("result == GL(dl_tls_max_dtv_idx) + 1","dl-tls.c",0x57,"_dl_next_tls_modid",
                       uVar12);
        }
        _rtld_global[0x808] = '\0';
        goto LAB_4100d016;
      }
      iVar15 = 0;
      puVar14 = *(undefined1 **)_rtld_global._2064_4_;
      puVar7 = (undefined4 *)_rtld_global._2064_4_;
      while( true ) {
        while (puVar10 = (undefined1 *)(uVar3 - iVar15), puVar14 <= puVar10) {
          puVar7 = (undefined4 *)puVar7[1];
          iVar15 = iVar15 + (int)puVar14;
          if (puVar7 == (undefined4 *)0x0) goto LAB_4100d068;
          puVar14 = (undefined1 *)*puVar7;
        }
        iVar16 = (int)puVar10 * 2;
        puVar10 = (undefined1 *)0x0;
        if (puVar7[iVar16 + 3] == 0) break;
        uVar3 = uVar3 + 1;
        if (_rtld_global._2060_4_ + 1 < uVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("result <= GL(dl_tls_max_dtv_idx) + 1","dl-tls.c",0x49,"_dl_next_tls_modid",
                       uVar12);
        }
      }
LAB_4100d068:
      if ((uint)_rtld_global._2060_4_ < uVar3) goto LAB_4100d06c;
    }
    uVar19 = CONCAT44(iVar15,uVar3);
  } while( true );
}



/* FUNCTION FUN_4100d004 @ 4100d004 */

void FUN_4100d004(void)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if (_rtld_global[0x808] == '\0') {
    uVar1 = _rtld_global._2060_4_ + 1;
  }
  else {
    uVar1 = _rtld_global._2068_4_ + 1;
    if (uVar1 <= (uint)_rtld_global._2060_4_) {
      iVar2 = 0;
      uVar4 = *(uint *)_rtld_global._2064_4_;
      puVar3 = (uint *)_rtld_global._2064_4_;
      while( true ) {
        while (uVar1 - iVar2 < uVar4) {
          if (puVar3[(uVar1 - iVar2) * 2 + 3] == 0) goto LAB_4100d068;
          uVar1 = uVar1 + 1;
          if (_rtld_global._2060_4_ + 1 < uVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_41010b3c("result <= GL(dl_tls_max_dtv_idx) + 1","dl-tls.c",0x49,"_dl_next_tls_modid"
                        );
          }
        }
        puVar3 = (uint *)puVar3[1];
        iVar2 = iVar2 + uVar4;
        if (puVar3 == (uint *)0x0) break;
        uVar4 = *puVar3;
      }
LAB_4100d068:
      if (uVar1 <= (uint)_rtld_global._2060_4_) goto LAB_4100d01e;
    }
    if (_rtld_global._2060_4_ + 1 != uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("result == GL(dl_tls_max_dtv_idx) + 1","dl-tls.c",0x57,"_dl_next_tls_modid");
    }
    _rtld_global[0x808] = '\0';
  }
  _rtld_global._2060_4_ = uVar1;
LAB_4100d01e:
                    /* WARNING: Could not recover jumptable at 0x4100d01e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* FUNCTION FUN_4100d0b4 @ 4100d0b4 */

int FUN_4100d0b4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (_rtld_global[0x808] == '\0') {
    return _rtld_global._2060_4_;
  }
  iVar2 = 0;
  if (_rtld_global._2064_4_ != 0) {
    iVar2 = 0;
    piVar4 = (int *)_rtld_global._2064_4_;
    do {
      iVar3 = 0;
      if (*piVar4 != 0) {
        do {
          iVar1 = iVar3 * 2;
          iVar3 = iVar3 + 1;
          if (piVar4[iVar1 + 3] != 0) {
            iVar2 = iVar2 + 1;
          }
        } while (iVar3 != *piVar4);
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)0x0);
  }
  return iVar2;
}



/* FUNCTION FUN_4100d0f8 @ 4100d0f8 */

void FUN_4100d0f8(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint local_38;
  
  if (_rtld_global._2064_4_ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("GL(dl_tls_dtv_slotinfo_list) != NULL","dl-tls.c",0x8d,"_dl_determine_tlsoffset");
  }
  if (*(int *)(_rtld_global._2064_4_ + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("GL(dl_tls_dtv_slotinfo_list)->next == NULL","dl-tls.c",0x90,
                 "_dl_determine_tlsoffset");
  }
  iVar6 = *(int *)(_rtld_global._2064_4_ + 0xc);
  if (iVar6 == 0) {
    _rtld_global._2072_4_ = 0x690;
    uVar9 = 8;
    local_38 = 0x10;
  }
  else {
    iVar3 = _rtld_global._2064_4_ + 0xc;
    iVar4 = *(int *)_rtld_global._2064_4_;
    uVar9 = 8;
    local_38 = 0x10;
    iVar10 = 0;
    uVar13 = 0;
    uVar11 = 0;
    do {
      if (iVar4 == iVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("cnt < GL(dl_tls_dtv_slotinfo_list)->len","dl-tls.c",0xe5,
                     "_dl_determine_tlsoffset");
      }
      uVar2 = *(uint *)(iVar6 + 0x23c);
      uVar12 = uVar13 - uVar11;
      uVar7 = *(uint *)(iVar6 + 0x238);
      if (local_38 < uVar2) {
        local_38 = uVar2;
      }
      uVar5 = -*(int *)(iVar6 + 0x240) & uVar2 - 1;
      if (uVar12 < uVar7) {
        iVar8 = uVar7 - uVar5;
LAB_4100d160:
        iVar1 = FUN_41013978((uVar9 - 1) + uVar2);
        iVar1 = uVar2 * iVar1;
        if (iVar1 - uVar9 < uVar5) {
          iVar1 = iVar1 + uVar2;
        }
        uVar5 = iVar1 - uVar5;
        *(uint *)(iVar6 + 0x244) = uVar5;
        bVar14 = uVar12 < uVar5 - uVar9;
        uVar7 = uVar11;
        if (bVar14) {
          uVar7 = uVar9;
        }
        uVar9 = iVar8 + iVar1;
        if (bVar14) {
          uVar13 = uVar5;
        }
      }
      else {
        iVar8 = uVar7 - uVar5;
        iVar1 = FUN_41013978((uVar11 - 1) + uVar2);
        iVar1 = uVar2 * iVar1;
        if (iVar1 - uVar11 < uVar5) {
          iVar1 = iVar1 + uVar2;
        }
        uVar7 = iVar1 + iVar8;
        if (uVar13 < uVar7) goto LAB_4100d160;
        *(uint *)(iVar6 + 0x244) = iVar1 - uVar5;
      }
      iVar10 = iVar10 + 1;
      iVar6 = *(int *)(iVar3 + iVar10 * 8);
      uVar11 = uVar7;
    } while (iVar6 != 0);
    _rtld_global._2072_4_ = uVar9 + 0x68f & 0xfffffff0;
  }
  _rtld_global._2076_4_ = uVar9;
  _rtld_global._2080_4_ = local_38;
  return;
}



/* FUNCTION _dl_get_tls_static_info @ 4100d25c */

void _dl_get_tls_static_info(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = _rtld_global._2072_4_;
  *param_2 = _rtld_global._2080_4_;
  return;
}



/* FUNCTION FUN_4100d274 @ 4100d274 */

int FUN_4100d274(void)

{
  undefined4 uVar1;
  void *__ptr;
  int iVar2;
  
  uVar1 = _rtld_global._2080_4_;
  __ptr = malloc(_rtld_global._2072_4_ + _rtld_global._2080_4_ + 0x4c4);
  if (__ptr == (void *)0x0) {
    return 0;
  }
  iVar2 = FUN_41013978(uVar1 + 0x4c3 + (int)__ptr,uVar1);
  iVar2 = uVar1 * iVar2;
  FUN_410131d0(iVar2 + -0x4c0,0,0x4c8);
  *(void **)(iVar2 + -0x4c4) = __ptr;
  iVar2 = FUN_4100ce14(iVar2);
  if (iVar2 == 0) {
    free(__ptr);
    return 0;
  }
  return iVar2;
}



/* FUNCTION _dl_allocate_tls_init @ 4100d2d8 */

undefined4 * _dl_allocate_tls_init(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *local_30;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar9 = (uint *)*param_1;
    uVar4 = _rtld_global._2060_4_;
    if (puVar9[-2] < (uint)_rtld_global._2060_4_) {
      puVar9 = (uint *)FUN_4100ce58(puVar9);
      uVar4 = _rtld_global._2060_4_;
      *param_1 = puVar9;
    }
    uVar10 = 0;
    uVar11 = 0;
    local_30 = (uint *)_rtld_global._2064_4_;
    while( true ) {
      uVar7 = (uint)(uVar11 == 0);
      uVar12 = *local_30;
      if (uVar7 < uVar12) {
        puVar8 = local_30 + uVar7 * 2;
        do {
          if (uVar4 < uVar11 + uVar7) goto LAB_4100d3b0;
          uVar6 = puVar8[3];
          if (uVar6 != 0) {
            uVar2 = puVar8[2];
            if ((uint)_rtld_global._2088_4_ < uVar2) {
                    /* WARNING: Subroutine does not return */
              FUN_41010b3c("listp->slotinfo[cnt].gen <= GL(dl_tls_generation)","dl-tls.c",0x1e1,
                           "_dl_allocate_tls_init");
            }
            uVar5 = *(uint *)(uVar6 + 0x248);
            if (uVar10 < uVar2) {
              uVar10 = uVar2;
            }
            iVar3 = *(int *)(uVar6 + 0x244);
            puVar9[uVar5 * 2] = 0xffffffff;
            (puVar9 + uVar5 * 2)[1] = 0;
            if (1 < iVar3 + 1U) {
              if (uVar5 != uVar11 + uVar7) {
                    /* WARNING: Subroutine does not return */
                FUN_41010b3c("map->l_tls_modid == total + cnt","dl-tls.c",0x1eb,
                             "_dl_allocate_tls_init");
              }
              if (*(uint *)(uVar6 + 0x238) < *(uint *)(uVar6 + 0x234)) {
                    /* WARNING: Subroutine does not return */
                FUN_41010b3c("map->l_tls_blocksize >= map->l_tls_initimage_size","dl-tls.c",0x1ec,
                             "_dl_allocate_tls_init");
              }
              uVar4 = iVar3 + (int)param_1;
              puVar9[uVar5 * 2] = uVar4;
              uVar1 = FUN_4101324c(uVar4,*(undefined4 *)(uVar6 + 0x230));
              FUN_410131d0(uVar1,0,*(int *)(uVar6 + 0x238) - *(int *)(uVar6 + 0x234));
              uVar12 = *local_30;
              uVar4 = _rtld_global._2060_4_;
            }
          }
          uVar7 = uVar7 + 1;
          puVar8 = puVar8 + 2;
        } while (uVar7 < uVar12);
      }
      uVar11 = uVar11 + uVar7;
      if (uVar4 <= uVar11) break;
      local_30 = (uint *)local_30[1];
      if (local_30 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("listp != NULL","dl-tls.c",0x205,"_dl_allocate_tls_init");
      }
    }
LAB_4100d3b0:
    *puVar9 = uVar10;
  }
  return param_1;
}



/* FUNCTION _dl_allocate_tls @ 4100d46c */

void _dl_allocate_tls(int param_1)

{
  if (param_1 == 0) {
    FUN_4100d274();
    _dl_allocate_tls_init();
    return;
  }
  FUN_4100ce14();
  _dl_allocate_tls_init();
  return;
}



/* FUNCTION _dl_deallocate_tls @ 4100d484 */

void _dl_deallocate_tls(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*(int *)(iVar2 + -8) != 0) {
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      free(*(void **)(iVar2 + 4 + uVar1 * 8));
    } while (uVar1 < *(uint *)(iVar2 + -8));
  }
  if (_rtld_global._2084_4_ != iVar2) {
    free((void *)(iVar2 + -8));
  }
  if (param_2 == 0) {
    return;
  }
  free((void *)param_1[-0x131]);
  return;
}



/* FUNCTION FUN_4100d4dc @ 4100d4dc */

uint FUN_4100d4dc(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_30;
  
  puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar8 = (uint *)*puVar3;
  uVar4 = *(uint *)_rtld_global._2064_4_;
  uVar2 = param_1;
  puVar5 = (uint *)_rtld_global._2064_4_;
  if (uVar4 <= param_1) {
    uVar1 = uVar4;
    do {
      puVar5 = (uint *)puVar5[1];
      uVar2 = uVar2 - uVar1;
      uVar1 = *puVar5;
    } while (uVar1 <= uVar2);
  }
  uVar2 = puVar5[(uVar2 + 1) * 2];
  if (uVar2 <= *puVar8) {
    return 0;
  }
  local_30 = 0;
  uVar1 = 0;
  puVar5 = (uint *)_rtld_global._2064_4_;
  while (uVar6 = (uint)(local_30 == 0), uVar4 <= uVar6) {
LAB_4100d5d4:
    puVar5 = (uint *)puVar5[1];
    local_30 = local_30 + uVar4;
    if (puVar5 == (uint *)0x0) {
      *puVar8 = uVar2;
      return uVar1;
    }
    uVar4 = *puVar5;
  }
  uVar7 = uVar6 + local_30;
  do {
    uVar6 = uVar6 + 1;
    if ((uVar2 < puVar5[uVar6 * 2]) || (puVar5[uVar6 * 2] <= *puVar8)) {
LAB_4100d57c:
      uVar4 = *puVar5;
    }
    else {
      uVar4 = puVar5[uVar6 * 2 + 1];
      if (uVar4 != 0) {
        if (*(uint *)(uVar4 + 0x248) != uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("total + cnt == modid","dl-tls.c",0x2b9,"_dl_update_slotinfo");
        }
        if (puVar8[-2] < uVar7) {
          puVar8 = (uint *)FUN_4100ce58(puVar8);
          if (puVar8[-2] < uVar7) {
                    /* WARNING: Subroutine does not return */
            FUN_41010b3c("modid <= dtv[-1].counter","dl-tls.c",0x2bf,"_dl_update_slotinfo");
          }
          *puVar3 = puVar8;
        }
        if (param_1 == uVar7) {
          uVar1 = uVar4;
        }
        free((void *)puVar8[uVar7 * 2 + 1]);
        puVar8[uVar7 * 2] = 0xffffffff;
        puVar8[uVar7 * 2 + 1] = 0;
        goto LAB_4100d57c;
      }
      if (puVar8[-2] < uVar7) goto LAB_4100d57c;
      free((void *)puVar8[uVar7 * 2 + 1]);
      uVar4 = *puVar5;
      puVar8[uVar7 * 2] = 0xffffffff;
      puVar8[uVar7 * 2 + 1] = 0;
    }
    if (uVar4 <= uVar6) goto LAB_4100d5d4;
    uVar7 = uVar7 + 1;
  } while( true );
}



/* FUNCTION __tls_get_addr @ 4100d678 */

/* WARNING: Type propagation algorithm not settling */

int __tls_get_addr(uint *param_1)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *extraout_r2;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  undefined1 *extraout_r3;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  void *pvVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined4 unaff_r4;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar17;
  
  piVar7 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar7 = (int *)*piVar7;
  if (*piVar7 == _rtld_global._2088_4_) {
    if (piVar7[*param_1 * 2] != -1) {
      return param_1[1] + piVar7[*param_1 * 2];
    }
    uVar11 = 0;
  }
  else {
    uVar11 = FUN_4100d4dc(*param_1);
    piVar7 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    piVar7 = (int *)*piVar7;
    if (piVar7[*param_1 * 2] != -1) {
      return param_1[1] + piVar7[*param_1 * 2];
    }
  }
  if (uVar11 == 0) {
    uVar11 = *param_1;
    uVar12 = *(uint *)_rtld_global._2064_4_;
    puVar9 = (uint *)_rtld_global._2064_4_;
    if (uVar12 <= uVar11) {
      do {
        puVar9 = (uint *)puVar9[1];
        uVar11 = uVar11 - uVar12;
        uVar12 = *puVar9;
      } while (uVar12 <= uVar11);
    }
    uVar11 = puVar9[uVar11 * 2 + 3];
    iVar8 = *(int *)(uVar11 + 0x244);
  }
  else {
    iVar8 = *(int *)(uVar11 + 0x244);
  }
  if (iVar8 != -1) {
    (*(code *)_rtld_global._2040_4_)(0x41029524);
    uVar3 = _rtld_global._2044_4_;
    iVar8 = *(int *)(uVar11 + 0x244);
    if (iVar8 == 0) {
      *(undefined4 *)(uVar11 + 0x244) = 0xffffffff;
      (*(code *)uVar3)(0x41029524);
    }
    else {
      if (iVar8 != -1) {
        iVar14 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        (*(code *)_rtld_global._2044_4_)(0x41029524);
        uVar11 = *param_1;
        iVar4 = param_1[1] + iVar14 + iVar8;
        piVar7[uVar11 * 2 + 1] = 0;
        piVar7[uVar11 * 2] = iVar14 + iVar8;
        goto LAB_4100cf46;
      }
      (*(code *)_rtld_global._2044_4_)(0x41029524);
    }
  }
  uVar1 = *(uint *)(uVar11 + 0x238);
  uVar12 = *(uint *)(uVar11 + 0x23c);
  bVar16 = uVar12 == 8;
  if (uVar12 < 9) {
    bVar16 = (uVar12 & uVar12 - 1) == 0;
  }
  if (bVar16) {
    pvVar13 = malloc(uVar1);
    pvVar2 = pvVar13;
  }
  else {
    if ((CARRY4(uVar12,uVar1)) || (pvVar2 = malloc(uVar12 + uVar1), pvVar2 == (void *)0x0))
    goto LAB_4100cfea;
    iVar8 = FUN_41013978((int)pvVar2 + (uVar12 - 1),uVar12);
    pvVar13 = (void *)(uVar12 * iVar8);
  }
  uVar12 = 0;
  if (pvVar13 != (void *)0x0) {
    uVar3 = FUN_4101324c(pvVar13,*(undefined4 *)(uVar11 + 0x230),*(undefined4 *)(uVar11 + 0x234));
    FUN_410131d0(uVar3,0,*(int *)(uVar11 + 0x238) - *(int *)(uVar11 + 0x234),
                 *(int *)(uVar11 + 0x234),unaff_r4);
    uVar11 = *param_1;
    piVar7[uVar11 * 2] = (int)pvVar13;
    piVar7[uVar11 * 2 + 1] = (int)pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("result.to_free != NULL","dl-tls.c",0x315,"tls_get_addr_tail");
    }
    iVar4 = param_1[1] + (int)pvVar13;
LAB_4100cf46:
                    /* WARNING: Could not recover jumptable at 0x4100cf46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar8 = (*UNRECOVERED_JUMPTABLE)(iVar4);
    return iVar8;
  }
LAB_4100cfea:
  uVar17 = FUN_4100ce40();
  puVar6 = extraout_r2;
  puVar10 = extraout_r3;
  do {
    iVar8 = (int)((ulonglong)uVar17 >> 0x20);
    puVar5 = (undefined4 *)uVar17;
    *(int *)iVar8 = iVar8;
    *(undefined4 **)(iVar8 + 4) = puVar6;
    *(undefined1 **)(iVar8 + 8) = puVar10;
    *puVar5 = puVar10;
    puVar5[1] = uVar11;
    puVar5[2] = piVar7;
    puVar5[3] = param_1;
    iVar8 = 0x4100d054;
    if (_rtld_global[0x808] == '\0') {
      uVar1 = _rtld_global._2060_4_ + 1;
LAB_4100d016:
      puVar6 = (undefined4 *)0x0;
      puVar10 = _rtld_global;
      _rtld_global._2060_4_ = uVar1;
    }
    else {
      uVar1 = _rtld_global._2068_4_ + 1;
      if ((uint)_rtld_global._2060_4_ < uVar1) {
LAB_4100d06c:
        if (_rtld_global._2060_4_ + 1 != uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("result == GL(dl_tls_max_dtv_idx) + 1","dl-tls.c",0x57,"_dl_next_tls_modid",
                       uVar12);
        }
        _rtld_global[0x808] = '\0';
        goto LAB_4100d016;
      }
      iVar8 = 0;
      puVar15 = *(undefined1 **)_rtld_global._2064_4_;
      puVar6 = (undefined4 *)_rtld_global._2064_4_;
      while( true ) {
        while (puVar10 = (undefined1 *)(uVar1 - iVar8), puVar15 <= puVar10) {
          puVar6 = (undefined4 *)puVar6[1];
          iVar8 = iVar8 + (int)puVar15;
          if (puVar6 == (undefined4 *)0x0) goto LAB_4100d068;
          puVar15 = (undefined1 *)*puVar6;
        }
        iVar4 = (int)puVar10 * 2;
        puVar10 = (undefined1 *)0x0;
        if (puVar6[iVar4 + 3] == 0) break;
        uVar1 = uVar1 + 1;
        if (_rtld_global._2060_4_ + 1 < uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("result <= GL(dl_tls_max_dtv_idx) + 1","dl-tls.c",0x49,"_dl_next_tls_modid",
                       uVar12);
        }
      }
LAB_4100d068:
      if ((uint)_rtld_global._2060_4_ < uVar1) goto LAB_4100d06c;
    }
    uVar17 = CONCAT44(iVar8,uVar1);
  } while( true );
}



/* FUNCTION FUN_4100d714 @ 4100d714 */

void FUN_4100d714(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x248);
  puVar2 = (uint *)_rtld_global._2064_4_;
  do {
    puVar1 = puVar2;
    if (uVar3 < *puVar2) {
LAB_4100d734:
      puVar1[uVar3 * 2 + 3] = param_1;
      puVar1[uVar3 * 2 + 2] = _rtld_global._2088_4_ + 1;
      return;
    }
    uVar3 = uVar3 - *puVar2;
    if ((uint *)puVar2[1] == (uint *)0x0) {
      if (uVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("idx == 0","dl-tls.c",0x392,"_dl_add_to_slotinfo",param_4);
      }
      puVar1 = malloc(0x1f8);
      puVar2[1] = (uint)puVar1;
      if (puVar1 == (uint *)0x0) {
        _rtld_global._2088_4_ = _rtld_global._2088_4_ + 1;
                    /* WARNING: Subroutine does not return */
        _dl_signal_error(0xc,"dlopen",0,"cannot create TLS data structures");
      }
      puVar1[1] = 0;
      *puVar1 = 0x3e;
      FUN_410131d0(puVar1 + 2,0,0x1f0);
      goto LAB_4100d734;
    }
    puVar2 = (uint *)puVar2[1];
  } while( true );
}



/* FUNCTION FUN_4100d7c0 @ 4100d7c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * FUN_4100d7c0(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined1 *puVar7;
  char local_1010 [4096];
  
  iVar2 = FUN_41011190("/proc/self/exe",local_1010,0x1000);
  iVar1 = _DAT_41028a60;
  if ((iVar2 < 1) || (local_1010[0] == '[')) {
    if (_DAT_41028a60 != 0) {
      iVar2 = FUN_41012980(_DAT_41028a60);
      puVar3 = malloc(iVar2 + 1);
      if (puVar3 != (undefined2 *)0x0) {
        puVar5 = (undefined1 *)FUN_4101324c(puVar3,iVar1,iVar2);
        puVar4 = (undefined1 *)((int)puVar3 + 1);
        if (puVar4 < puVar5) {
          do {
            puVar7 = puVar5 + -1;
            if (puVar5[-1] != '/') goto LAB_4100d862;
            puVar5 = puVar7;
          } while (puVar4 != puVar7);
          *puVar4 = 0;
        }
        else {
LAB_4100d862:
          *puVar5 = 0;
        }
        return puVar3;
      }
    }
  }
  else {
    if (local_1010[0] != '/') {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("linkval[0] == \'/\'","../sysdeps/unix/sysv/linux/dl-origin.c",0x2f,
                   "_dl_get_origin");
    }
    pcVar6 = local_1010 + iVar2;
    while (iVar2 != 1) {
      pcVar6 = pcVar6 + -1;
      if (*pcVar6 == '/') {
        puVar3 = malloc(iVar2 + 1);
        if (puVar3 == (undefined2 *)0x0) {
          return (undefined2 *)0xffffffff;
        }
        puVar5 = (undefined1 *)FUN_4101324c(puVar3,local_1010,iVar2 + -1);
        *puVar5 = 0;
        return puVar3;
      }
      iVar2 = iVar2 + -1;
    }
    puVar3 = malloc(2);
    if (puVar3 != (undefined2 *)0x0) {
      *puVar3 = 0x2f;
      return puVar3;
    }
  }
  return (undefined2 *)0xffffffff;
}



/* FUNCTION FUN_4100d8c8 @ 4100d8c8 */

undefined4 FUN_4100d8c8(void *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar1 = _rtld_global._2100_4_;
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar5 = 0;
  if (*(int *)(iVar3 + -0x4c0) != 0) {
    if (_rtld_global._2100_4_ != 0) {
      uVar4 = *(uint *)_rtld_global._2100_4_;
      if (uVar4 < 0x32) {
        iVar3 = _rtld_global._2100_4_ + uVar4 * 4;
        *(uint *)_rtld_global._2100_4_ = uVar4 + 1;
        *(void **)(iVar3 + 4) = param_1;
        return 0;
      }
      (*(code *)_rtld_global._2096_4_)();
      iVar3 = *(int *)uVar1;
      while (iVar3 != 0) {
        *(int *)uVar1 = iVar3 + -1;
        free(*(void **)(uVar1 + (iVar3 + -1) * 4 + 4));
        iVar3 = *(int *)uVar1;
      }
      return 1;
    }
    puVar2 = malloc(0xcc);
    _rtld_global._2100_4_ = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = param_1;
      *puVar2 = 1;
      return 0;
    }
    uVar5 = 1;
    (*(code *)_rtld_global._2096_4_)();
  }
  free(param_1);
  return uVar5;
}



/* FUNCTION _dl_make_stack_executable @ 4100d948 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 _dl_make_stack_executable(uint *param_1)

{
  int iVar1;
  
  iVar1 = FUN_41011fe0(*param_1 & -_DAT_41028910,_DAT_41028910,DAT_41028ab8);
  if (iVar1 == 0) {
    *param_1 = 0;
    _rtld_global._2052_4_ = _rtld_global._2052_4_ | 1;
    return 0;
  }
  return DAT_41029954;
}



/* FUNCTION FUN_4100d990 @ 4100d990 */

undefined4 FUN_4100d990(int param_1)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  void *__ptr;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar8 = *(int *)(param_1 + 0x164);
  if (iVar8 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    piVar2 = *(int **)(param_1 + 0x160);
    do {
      piVar6 = piVar2 + 1;
      if (-1 < (int)((uint)*(byte *)(*piVar2 + 0x198) << 0x1b)) {
        iVar1 = iVar1 + 1;
      }
      piVar2 = piVar6;
    } while (*(int **)(param_1 + 0x160) + iVar8 != piVar6);
  }
  iVar9 = *(int *)(param_1 + 0x18);
  iVar7 = iVar9 * 0x4c;
  uVar11 = *(uint *)(_rtld_global + iVar7 + 0xc);
  if (uVar11 == 0) {
    puVar10 = *(undefined4 **)(_rtld_global + iVar7 + 8);
    iVar5 = puVar10[1];
    iVar1 = iVar1 + iVar5 + 8;
    *(int *)(_rtld_global + iVar7 + 0xc) = iVar1;
    pvVar3 = malloc(iVar1 * 4);
    if (pvVar3 == (void *)0x0) {
      *(undefined4 *)(_rtld_global + iVar7 + 0xc) = 0;
LAB_4100daec:
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(0xc,**(undefined4 **)(param_1 + 0x1c),0,"cannot extend global scope");
    }
    uVar4 = FUN_41013380(pvVar3,*puVar10,iVar5 << 2);
    iVar5 = puVar10[1];
    *puVar10 = uVar4;
  }
  else {
    puVar10 = *(undefined4 **)(_rtld_global + iVar7 + 8);
    iVar5 = puVar10[1];
    if (uVar11 < (uint)(iVar5 + iVar1)) {
      __ptr = (void *)*puVar10;
      pvVar3 = malloc((uVar11 + iVar1) * 8);
      if (pvVar3 == (void *)0x0) goto LAB_4100daec;
      FUN_41013380(pvVar3,__ptr,uVar11 << 2);
      iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar8 = *(int *)(iVar8 + -0x4c0);
      *(uint *)(_rtld_global + iVar7 + 0xc) = (uVar11 + iVar1) * 2;
      *puVar10 = pvVar3;
      if (iVar8 != 0) {
        (*(code *)_rtld_global._2096_4_)();
      }
      free(__ptr);
      iVar8 = *(int *)(param_1 + 0x164);
      iVar5 = *(int *)(*(int *)(_rtld_global + iVar9 * 0x4c + 8) + 4);
    }
  }
  if (iVar8 != 0) {
    uVar11 = 0;
    iVar8 = iVar5;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x160) + uVar11 * 4);
      iVar5 = iVar8;
      if (-1 < (int)((uint)*(byte *)(iVar1 + 0x198) << 0x1b)) {
        piVar2 = *(int **)(_rtld_global + iVar9 * 0x4c + 8);
        *(byte *)(iVar1 + 0x198) = *(byte *)(iVar1 + 0x198) | 0x10;
        iVar5 = iVar8 + 1;
        iVar7 = _rtld_global_ro << 0x16;
        *(int *)(*piVar2 + iVar8 * 4) = iVar1;
        if (iVar7 < 0) {
          FUN_4100bea0("\nadd %s [%lu] to global scope\n",*(undefined4 *)(iVar1 + 4),
                       *(undefined4 *)(iVar1 + 0x18));
        }
      }
      uVar11 = uVar11 + 1;
      iVar8 = iVar5;
    } while (uVar11 < *(uint *)(param_1 + 0x164));
  }
  DataMemoryBarrier(0x1b);
  *(int *)(*(int *)(_rtld_global + iVar9 * 0x4c + 8) + 4) = iVar5;
  return 0;
}



/* FUNCTION _dl_find_dso_for_object @ 4100db18 */

int _dl_find_dso_for_object(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  
  puVar3 = _rtld_global;
  if (_rtld_global._1216_4_ != 0) {
    uVar4 = 0;
    do {
      for (iVar2 = *(int *)puVar3; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
        if (((*(uint *)(iVar2 + 0x1b0) <= param_1) && (param_1 < *(uint *)(iVar2 + 0x1b4))) &&
           (((int)((uint)*(byte *)(iVar2 + 0x199) << 0x19) < 0 ||
            (iVar1 = FUN_41011a88(iVar2,param_1), iVar1 != 0)))) {
          if (*(uint *)(iVar2 + 0x18) != uVar4) {
                    /* WARNING: Subroutine does not return */
            FUN_41010b3c("ns == l->l_ns","dl-open.c",0xad,"_dl_find_dso_for_object");
          }
          return iVar2;
        }
      }
      uVar4 = uVar4 + 1;
      puVar3 = (undefined1 *)((int)puVar3 + 0x4c);
    } while (uVar4 < (uint)_rtld_global._1216_4_);
  }
  return 0;
}



/* FUNCTION FUN_4100dba4 @ 4100dba4 */

int FUN_4100dba4(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_44 [4];
  int local_40;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  int local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if ((param_2 & 3) == 0) {
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0x16,param_1,0,"invalid mode for dlopen()");
  }
  puVar2 = _rtld_global;
  (*(code *)_rtld_global._2040_4_)(0x41029524);
  if (param_4 == 0xffffffff) {
    if ((uint)_rtld_global._1216_4_ < 2) {
      param_4 = 1;
    }
    else {
      param_4 = 1;
      do {
        if (*(int *)(puVar2 + 0x4c) == 0) goto LAB_4100dc46;
        param_4 = param_4 + 1;
        puVar2 = puVar2 + 0x4c;
      } while (_rtld_global._1216_4_ != param_4);
      if (_rtld_global._1216_4_ == 0x10) {
        (*(code *)_rtld_global._2044_4_)(0x41029524);
                    /* WARNING: Subroutine does not return */
        _dl_signal_error(0x16,param_1,0,"no more namespaces available for dlmopen()");
      }
    }
    if (param_4 == _rtld_global._1216_4_) {
      _rtld_global._1216_4_ = param_4 + 1;
      iVar1 = param_4 * 0x4c;
      *(undefined4 *)(_rtld_global + iVar1 + 0x1c) = 1;
      *(undefined4 *)(_rtld_global + iVar1 + 0x10) = 0;
      *(undefined4 *)(_rtld_global + iVar1 + 0x14) = 0;
      *(undefined4 *)(_rtld_global + iVar1 + 0x18) = 0;
      *(undefined4 *)(_rtld_global + iVar1 + 0x20) = 0;
      *(undefined4 *)(_rtld_global + iVar1 + 0x24) = 0;
    }
LAB_4100dc46:
    iVar1 = FUN_4100bb1c(0,param_4);
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  else if ((param_4 + 2 & 0xfffffffd) != 0) goto LAB_4100dc88;
  while( true ) {
    puVar2 = auStack_44;
    local_24 = param_5;
    local_2c = 0;
    local_20 = param_6;
    local_1c = param_7;
    local_38 = param_1;
    local_34 = param_2;
    local_30 = param_3;
    local_28 = param_4;
    param_4 = _dl_catch_exception(puVar2,0x4100de81,&local_38);
    FUN_4100fb00();
    if (local_40 == 0) {
      iVar1 = FUN_4100bb1c(0,local_28);
      if (*(int *)(iVar1 + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("_dl_debug_initialize (0, args.nsid)->r_state == RT_CONSISTENT","dl-open.c",
                     0x274,"_dl_open");
      }
      (*(code *)_rtld_global._2044_4_)(0x41029524);
      return local_2c;
    }
    if (local_2c != 0) {
      if (-1 < (int)(param_2 << 4)) {
        _rtld_global[0x808] = 1;
      }
      FUN_4100e4d8(local_2c,1);
    }
    iVar1 = FUN_4100bb1c(0,local_28);
    if (*(int *)(iVar1 + 0xc) != 0) break;
    (*(code *)_rtld_global._2044_4_)(0x41029524);
    _dl_signal_exception(param_4,puVar2,0);
    param_2 = 0;
LAB_4100dc88:
    if (((((int)param_4 < 0) || (*(uint *)(puVar2 + 0x4c0) <= param_4)) ||
        (*(int *)(puVar2 + param_4 * 0x4c + 4) == 0)) ||
       ((int)((uint)*(byte *)(*(int *)(puVar2 + param_4 * 0x4c) + 0x199) << 0x1c) < 0)) {
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(0x16,param_1,0,"invalid target namespace in dlmopen()");
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_41010b3c("_dl_debug_initialize (0, args.nsid)->r_state == RT_CONSISTENT","dl-open.c",0x26b,
               "_dl_open");
}



/* FUNCTION FUN_4100dd84 @ 4100dd84 */

void FUN_4100dd84(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  pcVar1 = *(char **)(param_1 + 4);
  if ((*pcVar1 == '\0') && (pcVar1 = (char *)*_dl_argv, pcVar1 == (char *)0x0)) {
    pcVar1 = "<main program>";
  }
  FUN_4100bea0("object=%s [%lu]\n",pcVar1,*(undefined4 *)(param_1 + 0x18));
  if (*(int *)(param_1 + 0x1d0) == 0) {
    FUN_4100bea0(" no scope\n");
  }
  else {
    iVar5 = param_2 << 2;
    iVar2 = *(int *)(*(int *)(param_1 + 0x1d0) + param_2 * 4);
    while (iVar2 != 0) {
      FUN_4100bea0(" scope %u:",param_2);
      piVar3 = *(int **)(*(int *)(param_1 + 0x1d0) + iVar5);
      if (piVar3[1] != 0) {
        uVar4 = 0;
        do {
          if (**(char **)(*(int *)(*piVar3 + uVar4 * 4) + 4) == '\0') {
            pcVar1 = (char *)*_dl_argv;
            if (pcVar1 == (char *)0x0) {
              pcVar1 = "<program name unknown>";
            }
            FUN_4100bec8(&DAT_410174e8,pcVar1);
          }
          else {
            FUN_4100bec8(&DAT_410174e8);
          }
          uVar4 = uVar4 + 1;
          piVar3 = *(int **)(*(int *)(param_1 + 0x1d0) + iVar5);
        } while (uVar4 < (uint)piVar3[1]);
      }
      iVar5 = iVar5 + 4;
      param_2 = param_2 + 1;
      FUN_4100bec8("\n");
      iVar2 = *(int *)(*(int *)(param_1 + 0x1d0) + iVar5);
    }
  }
  FUN_4100bea0("\n");
  return;
}



/* FUNCTION FUN_4100de80 @ 4100de80 */

void FUN_4100de80(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  uint local_50;
  undefined4 uStack_4c;
  int aiStack_48 [2];
  int *local_40;
  int *local_3c;
  undefined4 *local_38;
  undefined1 *local_34;
  int local_30;
  uint local_2c;
  
  uVar9 = *param_1;
  local_2c = param_1[1];
  iVar2 = FUN_41012270(uVar9,0x24);
  if ((iVar2 == 0) && (iVar2 = param_1[4], iVar2 != -2)) {
    iVar3 = FUN_41012270(uVar9,0x2f);
    iVar5 = 0;
    if (iVar3 != 0) goto LAB_4100dec2;
  }
  iVar5 = _rtld_global._0_4_;
  iVar3 = _dl_find_dso_for_object(param_1[2]);
  iVar2 = param_1[4];
  if (iVar3 != 0) {
    iVar5 = iVar3;
  }
  if (iVar2 == -2) {
    iVar2 = *(int *)(iVar5 + 0x18);
    param_1[4] = iVar2;
  }
LAB_4100dec2:
  FUN_4100bb1c(0,iVar2);
  uStack_4c = param_1[4];
  local_50 = local_2c | 0x10000000;
  iVar2 = FUN_41006378(iVar5,uVar9,2,0);
  param_1[3] = iVar2;
  if (iVar2 == 0) {
    if (-1 < (int)(local_2c << 0x1d)) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("mode & RTLD_NOLOAD","dl-open.c",0xe0,"dl_open_worker");
    }
  }
  else {
    if ((int)(local_2c << 0x13) < 0) {
      *(uint *)(iVar2 + 0x20c) = *(uint *)(iVar2 + 0x20c) | 8;
    }
    if (-1 < (int)(local_2c << 1)) {
      *(int *)(iVar2 + 0x194) = *(int *)(iVar2 + 0x194) + 1;
      if (*(int *)(iVar2 + 0x160) == 0) {
        local_50 = local_2c & 0x88000008;
        FUN_41009ff0(iVar2,0,0,0);
        uVar4 = *(uint *)(iVar2 + 0x164);
        uVar12 = 0;
        if (uVar4 != 0) {
          do {
            while (iVar5 = *(int *)(*(int *)(*(int *)(iVar2 + 0x160) + uVar12 * 4) + 0x14),
                  *(int *)(iVar5 + 0x174) != 0) {
              uVar12 = uVar12 + 1;
              if (uVar4 <= uVar12) goto LAB_4100df68;
            }
            uVar12 = uVar12 + 1;
            FUN_4100c0c8(iVar5,0);
            uVar4 = *(uint *)(iVar2 + 0x164);
          } while (uVar12 < uVar4);
        }
LAB_4100df68:
        if (DAT_41028ab0 != 0) {
          iVar5 = *(int *)(_rtld_global + *(int *)(iVar2 + 0x18) * 0x4c);
          bVar1 = *(byte *)(iVar5 + 0x199);
          uVar12 = bVar1 & 8;
          if ((bVar1 & 8) == 0) {
            puVar8 = DAT_41028aac;
            do {
              if ((code *)*puVar8 != (code *)0x0) {
                (*(code *)*puVar8)(iVar5 + 0x260 + uVar12 * 8,0);
              }
              uVar12 = uVar12 + 1;
              puVar8 = (undefined4 *)puVar8[8];
            } while (uVar12 < DAT_41028ab0);
          }
        }
        iVar5 = FUN_4100bb1c(0,param_1[4]);
        *(undefined4 *)(iVar5 + 0xc) = 0;
        _dl_debug_state();
        if (_rtld_global_ro << 0x16 < 0) {
          FUN_4100dd84(iVar2,0);
        }
        if (DAT_4102892c == 0) {
          uVar12 = local_2c & 0x8000000;
        }
        else {
          uVar12 = local_2c & 0x8000001;
        }
        iVar3 = 0;
        iVar5 = iVar2;
        do {
          piVar10 = (int *)(iVar5 + 0x14);
          iVar5 = *(int *)(iVar5 + 0xc);
          if (-1 < (int)((uint)*(byte *)(*piVar10 + 0x198) << 0x1d)) {
            iVar3 = iVar3 + 1;
          }
        } while (iVar5 != 0);
        iVar14 = (int)aiStack_48 - (iVar3 * 4 + 7U & 0xfffffff8);
        iVar5 = 0;
        iVar3 = iVar2;
        local_34 = (undefined1 *)&local_50;
        do {
          bVar15 = -1 < (int)((uint)*(byte *)(*(int *)(iVar3 + 0x14) + 0x198) << 0x1d);
          if (bVar15) {
            *(int *)(iVar14 + iVar5 * 4) = iVar3;
          }
          iVar3 = *(int *)(iVar3 + 0xc);
          if (bVar15) {
            iVar5 = iVar5 + 1;
          }
        } while (iVar3 != 0);
        FUN_4100f4d8(iVar14,iVar5,0);
        if (iVar5 != 0) {
          piVar10 = (int *)(iVar14 + iVar5 * 4);
          do {
            iVar5 = iVar5 + -1;
            piVar10 = piVar10 + -1;
            iVar3 = *piVar10;
            if (DAT_41028a68 == 0) {
              FUN_410086fc(iVar3,*(undefined4 *)(iVar3 + 0x1d0),uVar12);
            }
            else {
              local_30 = _rtld_global._1284_4_;
              FUN_410086fc(iVar3,*(undefined4 *)(iVar3 + 0x1d0),uVar12 | 1);
              if ((local_30 == 0) && (_rtld_global._1284_4_ != 0)) {
                FUN_4100c600();
                *(uint *)(_rtld_global._1284_4_ + 0x20c) =
                     *(uint *)(_rtld_global._1284_4_ + 0x20c) | 8;
              }
            }
          } while (iVar5 != 0);
        }
        uVar12 = *(uint *)(iVar2 + 0x164);
        if (uVar12 != 0) {
          uVar11 = 0;
          local_30 = 0;
          uVar4 = uVar12;
          local_38 = param_1;
          do {
            iVar5 = *(int *)(*(int *)(iVar2 + 0x160) + uVar11 * 4);
            bVar1 = *(byte *)(iVar5 + 0x198);
            if ((bVar1 & 0xb) == 10) {
              piVar10 = *(int **)(iVar5 + 0x1d0);
              iVar3 = *piVar10;
              if (iVar3 == 0) {
                uVar13 = 1;
                uVar7 = 0;
LAB_4100e0b0:
                uVar12 = *(uint *)(iVar5 + 0x1cc);
                if (uVar13 < uVar12) {
                  piVar6 = (int *)(uVar7 << 2);
                }
                else {
                  piVar6 = (int *)(iVar5 + 0x1bc);
                  local_3c = piVar6;
                  if (piVar6 == piVar10 || 3 < uVar12) {
                    aiStack_48[1] = uVar12 << 1;
                    local_40 = piVar10;
                    piVar6 = malloc(uVar12 << 3);
                    piVar10 = local_40;
                    if (piVar6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                      _dl_signal_error(0xc,"dlopen",0,"cannot create scope list");
                    }
                  }
                  else {
                    aiStack_48[1] = 4;
                  }
                  local_40 = (int *)(uVar7 << 2);
                  piVar10 = (int *)FUN_41013380(piVar6,piVar10);
                  piVar6 = *(int **)(iVar5 + 0x1d0);
                  *(int **)(iVar5 + 0x1d0) = piVar10;
                  if (local_3c == piVar6) {
                    piVar6 = local_40;
                  }
                  else {
                    local_3c = local_40;
                    FUN_4100d8c8();
                    piVar10 = *(int **)(iVar5 + 0x1d0);
                    piVar6 = local_3c;
                  }
                  *(int *)(iVar5 + 0x1cc) = aiStack_48[1];
                }
                piVar10[uVar13] = 0;
                DataMemoryBarrier(0x1b);
                *(int *)(*(int *)(iVar5 + 0x1d0) + (int)piVar6) = iVar2 + 0x160;
                goto joined_r0x4100e062;
              }
              uVar13 = 0;
              piVar6 = piVar10;
              while (iVar2 + 0x160 != iVar3) {
                piVar6 = piVar6 + 1;
                iVar3 = *piVar6;
                uVar7 = uVar13 + 1;
                if (iVar3 == 0) {
                  uVar13 = uVar13 + 2;
                  goto LAB_4100e0b0;
                }
                uVar13 = uVar7;
              }
            }
            else {
              uVar12 = bVar1 & 8;
              if ((bVar1 & 8) == 0) {
                uVar7 = 0;
                if (*(int *)(iVar5 + 0x238) != 0) {
                  FUN_4100d714(iVar5);
                  uVar7 = *(byte *)(iVar5 + 0x199) & 4;
                  if (((*(byte *)(iVar5 + 0x199) & 4) == 0) ||
                     (uVar7 = uVar12, *(uint *)(iVar2 + 0x164) != uVar4)) {
                    local_30 = 1;
                  }
                  else {
                    local_30 = 1;
                    uVar4 = uVar11;
                  }
                }
              }
              else {
                uVar7 = 0;
              }
joined_r0x4100e062:
              if (_rtld_global_ro << 0x16 < 0) {
                FUN_4100dd84(iVar5,uVar7);
              }
              uVar12 = *(uint *)(iVar2 + 0x164);
            }
            param_1 = local_38;
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar12);
          if ((local_30 != 0) &&
             (_rtld_global._2088_4_ = _rtld_global._2088_4_ + 1, _rtld_global._2088_4_ == 0)) {
            FUN_4100bef4(2,"TLS generation counter wrapped!  Please report this.");
                    /* WARNING: Subroutine does not return */
            FUN_41012038(0x7f);
          }
          if (uVar4 < uVar12) {
            do {
              iVar5 = *(int *)(*(int *)(iVar2 + 0x160) + uVar4 * 4);
              if (((*(ushort *)(iVar5 + 0x198) & 0x408) == 0x400) && (*(int *)(iVar5 + 0x238) != 0))
              {
                *(byte *)(iVar5 + 0x199) = *(byte *)(iVar5 + 0x199) & 0xfb;
                FUN_4100d4dc(*(undefined4 *)(iVar5 + 0x248));
                (*(code *)_rtld_global._2092_4_)(iVar5);
                if ((int)((uint)*(byte *)(iVar5 + 0x199) << 0x1d) < 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_41010b3c("imap->l_need_tls_init == 0","dl-open.c",0x1f1,"dl_open_worker");
                }
                uVar12 = *(uint *)(iVar2 + 0x164);
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < uVar12);
          }
        }
        FUN_4100b724(iVar2,param_1[5],param_1[6],param_1[7]);
        if (((-1 < (int)(local_2c << 0x17)) || (iVar5 = FUN_4100d990(iVar2), iVar5 == 0)) &&
           (_rtld_global_ro << 0x19 < 0)) {
          FUN_4100bea0("opening file=%s [%lu]; direct_opencount=%u\n\n",*(undefined4 *)(iVar2 + 4),
                       *(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x194));
        }
      }
      else {
        if (_rtld_global_ro << 0x19 < 0) {
          FUN_4100bea0("opening file=%s [%lu]; direct_opencount=%u\n\n",*(undefined4 *)(iVar2 + 4),
                       *(undefined4 *)(iVar2 + 0x18));
        }
        if (((int)(local_2c << 0x17) < 0) && (-1 < (int)((uint)*(byte *)(iVar2 + 0x198) << 0x1b))) {
          FUN_4100d990(iVar2);
        }
        iVar2 = FUN_4100bb1c(0,param_1[4]);
        if (*(int *)(iVar2 + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("_dl_debug_initialize (0, args->nsid)->r_state == RT_CONSISTENT","dl-open.c",
                       0xfe,"dl_open_worker");
        }
      }
    }
  }
  return;
}



/* FUNCTION FUN_4100e3fc @ 4100e3fc */

undefined4 FUN_4100e3fc(int param_1,uint *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = _rtld_global._2088_4_;
  uVar3 = param_1 - param_3;
  if (uVar3 < *param_2) {
    if (param_2[uVar3 * 2 + 3] != 0) {
      if (*(int *)(param_2[uVar3 * 2 + 3] + 0x248) != param_1) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("old_map->l_tls_modid == idx","dl-close.c",0x50,"remove_slotinfo",param_4);
      }
      param_2[uVar3 * 2 + 3] = 0;
      param_2[uVar3 * 2 + 2] = uVar1 + 1;
    }
    if (_rtld_global._2060_4_ != param_1) {
      return 1;
    }
  }
  else if (param_2[1] == 0) {
    if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("! should_be_there","dl-close.c",0x3b,"remove_slotinfo",param_4);
    }
  }
  else {
    iVar2 = FUN_4100e3fc(param_1,param_2[1],param_3 + *param_2);
    if (iVar2 != 0) {
      return 1;
    }
    uVar3 = *param_2;
  }
  uVar4 = _rtld_global._2068_4_ + 1;
  if (param_3 != 0) {
    uVar4 = 0;
  }
  do {
    if (uVar3 <= uVar4) {
      return 0;
    }
    iVar2 = param_3 + -1 + uVar3;
    uVar3 = uVar3 - 1;
  } while (param_2[uVar3 * 2 + 3] == 0);
  _rtld_global._2060_4_ = iVar2;
  return 1;
}



/* FUNCTION FUN_4100e4d8 @ 4100e4d8 */

void FUN_4100e4d8(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  int *piVar12;
  char *pcVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  char *pcVar18;
  undefined1 *puVar19;
  int *piVar20;
  undefined4 *puVar21;
  void *__ptr;
  uint uVar22;
  uint *puVar23;
  void *__ptr_00;
  void *pvVar24;
  char *pcVar25;
  bool bVar26;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_a8 [4];
  int *local_a4;
  int local_a0;
  int local_9c;
  int *local_98;
  int *piStack_94;
  undefined1 *local_90;
  char *local_8c;
  int *local_88;
  int *local_84;
  undefined4 *local_80;
  int local_7c;
  int local_78;
  undefined1 *local_74;
  undefined4 *local_70;
  int local_6c;
  int local_68;
  int local_64;
  int *local_60;
  int *local_5c;
  int local_58;
  undefined1 *local_54;
  int *local_50;
  int local_4c;
  int *local_48;
  char *local_44;
  int local_40;
  int *local_3c;
  int *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  
  iVar9 = *(int *)(param_1 + 0x194) + -1;
  *(int *)(param_1 + 0x194) = iVar9;
  local_6c = param_1;
  local_4c = param_2;
  if ((iVar9 == 0) && ((*(byte *)(param_1 + 0x198) & 3) == 2)) {
    if (DAT_41029908 == 0) {
      local_a0 = 0x4c;
      local_58 = *(int *)(param_1 + 0x18);
      local_78 = local_58 * 0x4c;
      if (local_58 == 0) {
        local_7c = 4;
      }
      else {
        local_7c = 0;
      }
      local_80 = &DAT_41029908;
      local_9c = local_78 + 0x41029070;
      local_88 = (int *)(_rtld_global + local_78);
      local_a4 = (int *)(_rtld_global + local_78);
      puVar19 = auStack_a8;
      local_84 = local_88;
      do {
        pcVar25 = (char *)local_84[1];
        *local_80 = 1;
        uVar10 = (uint)(pcVar25 + 7) & 0xfffffff8;
        iVar9 = -uVar10;
        iVar4 = -((int)pcVar25 * 4 + 7U & 0xfffffff8);
        if (local_4c != 0) {
          *(uint *)(local_6c + 0x20c) = *(uint *)(local_6c + 0x20c) & 0xfffffff7;
        }
        iVar14 = *local_88;
        if (iVar14 == 0) {
          pcVar11 = (char *)0x0;
        }
        else {
          piVar6 = (int *)(puVar19 + iVar4 + uVar10 * -2 + -4);
          pcVar11 = (char *)0x0;
          do {
            *(char **)(iVar14 + 0x214) = pcVar11;
            pcVar11 = pcVar11 + 1;
            piVar6 = piVar6 + 1;
            *piVar6 = iVar14;
            iVar14 = *(int *)(iVar14 + 0xc);
          } while (iVar14 != 0);
        }
        local_74 = puVar19;
        if (pcVar25 != pcVar11) {
          local_54 = puVar19 + iVar4 + uVar10 * -2;
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("idx == nloaded","dl-close.c",0xa5,"_dl_close_worker");
        }
        local_54 = puVar19 + iVar4 + uVar10 * -2;
        FUN_410131d0((int)puVar19 + iVar9,0,pcVar25);
        FUN_410131d0(puVar19 + uVar10 * -2,0,pcVar25);
        puVar3 = local_54;
        if (pcVar25 == (char *)0x0) {
          FUN_4100f4d8(local_54 + local_7c,-(uint)(local_58 == 0),puVar19 + (local_58 == 0),1);
        }
        else {
          pcVar11 = (char *)0x0;
LAB_4100e5fc:
          do {
            if (((puVar19 + uVar10 * -2)[(int)pcVar11] == '\0') &&
               ((((iVar4 = *(int *)(puVar3 + (int)pcVar11 * 4), (*(byte *)(iVar4 + 0x198) & 3) != 2
                  || (*(int *)(iVar4 + 0x194) != 0)) || (*(int *)(iVar4 + 0x20c) << 0x1c < 0)) ||
                ((DataMemoryBarrier(0x1b), *(int *)(iVar4 + 0x24c) != 0 ||
                 (pcVar11[(int)puVar19 + iVar9] != '\0')))))) {
              pcVar11[(int)puVar19 + iVar9] = '\x01';
              iVar14 = *(int *)(iVar4 + 0x1f8);
              (puVar19 + uVar10 * -2)[(int)pcVar11] = 1;
              *(undefined4 *)(iVar4 + 0x214) = 0xffffffff;
              if (iVar14 != 0) {
                piVar6 = (int *)(iVar14 + 4);
                iVar14 = *(int *)(iVar14 + 4);
                while (iVar14 != 0) {
                  pcVar13 = *(char **)(iVar14 + 0x214);
                  if (pcVar13 != (char *)0xffffffff) {
                    if (((int)pcVar13 < 0) || (pcVar25 <= pcVar13)) {
                    /* WARNING: Subroutine does not return */
                      FUN_41010b3c("(*lp)->l_idx >= 0 && (*lp)->l_idx < nloaded","dl-close.c",0xcf,
                                   "_dl_close_worker");
                    }
                    if (pcVar13[(int)puVar19 + iVar9] == '\0') {
                      pcVar13[(int)puVar19 + iVar9] = '\x01';
                      if (*(int *)(*piVar6 + 0x214) <= (int)pcVar11) {
                        pcVar11 = (char *)(*(int *)(*piVar6 + 0x214) + -1);
                      }
                    }
                  }
                  piVar6 = piVar6 + 1;
                  iVar14 = *piVar6;
                }
              }
              puVar23 = *(uint **)(iVar4 + 0x1fc);
              if ((puVar23 != (uint *)0x0) && (*puVar23 != 0)) {
                uVar7 = 0;
                do {
                  uVar22 = puVar23[uVar7 + 1];
                  pcVar13 = *(char **)(uVar22 + 0x214);
                  if (pcVar13 != (char *)0xffffffff) {
                    if (((int)pcVar13 < 0) || (pcVar25 <= pcVar13)) {
                    /* WARNING: Subroutine does not return */
                      FUN_41010b3c("jmap->l_idx >= 0 && jmap->l_idx < nloaded","dl-close.c",0xe8,
                                   "_dl_close_worker");
                    }
                    if (pcVar13[(int)puVar19 + iVar9] == '\0') {
                      pcVar13[(int)puVar19 + iVar9] = '\x01';
                      iVar14 = *(int *)(uVar22 + 0x214);
                      puVar23 = *(uint **)(iVar4 + 0x1fc);
                      if (iVar14 <= (int)pcVar11) {
                        pcVar11 = (char *)(iVar14 + -1);
                      }
                    }
                  }
                  uVar7 = uVar7 + 1;
                } while (uVar7 < *puVar23);
                pcVar11 = pcVar11 + 1;
                if (pcVar25 <= pcVar11) break;
                goto LAB_4100e5fc;
              }
            }
            pcVar11 = pcVar11 + 1;
          } while (pcVar11 < pcVar25);
          FUN_4100f4d8(local_54 + local_7c,(int)pcVar25 - (uint)(local_58 == 0),
                       puVar19 + (uint)(local_58 == 0) + iVar9,1);
          iVar14 = local_58;
          iVar4 = 0;
          if (DAT_41028ab0 == 0) {
LAB_4100e718:
            local_40 = iVar4;
          }
          else {
            if (-1 < (int)((uint)*(byte *)(*local_a4 + 0x199) << 0x1c)) {
              iVar4 = 1;
              goto LAB_4100e718;
            }
            if (pcVar25 == (char *)0x0) goto LAB_4100e932;
            local_40 = 0;
          }
          local_8c = pcVar25;
          local_70 = &_rtld_global_ro;
          pcVar11 = puVar19 + iVar9 + -1;
          local_34 = pcVar25 + (int)(puVar19 + iVar9 + -1);
          piVar6 = (int *)(local_54 + -4);
          local_44 = (char *)0x0;
          local_68 = 0;
          local_3c = (int *)0x0;
          local_38 = (int *)(1 - ((int)puVar19 + iVar9));
          local_30 = (char *)0xffffffff;
          local_90 = puVar19 + iVar9;
          do {
            while( true ) {
              piVar6 = piVar6 + 1;
              piVar20 = (int *)*piVar6;
              local_2c = (char *)((int)local_38 + (int)pcVar11);
              if (iVar14 != piVar20[6]) {
                    /* WARNING: Subroutine does not return */
                FUN_41010b3c("imap->l_ns == nsid","dl-close.c",0x106,"_dl_close_worker");
              }
              pcVar11 = pcVar11 + 1;
              if (*pcVar11 != '\0') break;
              if (((*(byte *)(piVar20 + 0x66) & 3) != 2) || ((piVar20[0x83] & 8U) != 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_41010b3c("imap->l_type == lt_loaded && (imap->l_flags_1 & DF_1_NODELETE) == 0",
                             "dl-close.c",0x10a,"_dl_close_worker");
              }
              if ((int)((uint)*(byte *)(piVar20 + 0x66) << 0x1c) < 0) {
                if (_rtld_global_ro << 0x1e < 0) {
                  FUN_4100bea0("\ncalling fini: %s [%lu]\n\n",piVar20[1],iVar14);
                }
                if (piVar20[0x22] != 0) {
                  puVar17 = (undefined4 *)(*piVar20 + *(int *)(piVar20[0x22] + 4));
                  uVar10 = *(uint *)(piVar20[0x24] + 4) >> 2;
                  if (uVar10 != 0) {
                    puVar21 = puVar17 + (uVar10 - 1);
                    local_3c = piVar20;
                    do {
                      (*(code *)*puVar21)();
                      bVar26 = puVar17 != puVar21;
                      puVar21 = puVar21 + -1;
                    } while (bVar26);
                    piVar20 = local_3c;
                  }
                }
                if (piVar20[0x15] != 0) {
                  (*(code *)(*(int *)(piVar20[0x15] + 4) + *piVar20))();
                }
              }
              local_3c = piVar20;
              if (local_40 != 0) {
                iVar9 = local_70[0x6b];
                if (local_70[0x6c] != 0) {
                  local_48 = piVar6;
                  uVar10 = 0;
                  do {
                    if (*(code **)(iVar9 + 0x1c) != (code *)0x0) {
                      (**(code **)(iVar9 + 0x1c))(piVar20 + uVar10 * 2 + 0x98);
                    }
                    uVar10 = uVar10 + 1;
                    iVar9 = *(int *)(iVar9 + 0x20);
                  } while (uVar10 < DAT_41028ab0);
                  piVar6 = local_48;
                }
              }
              *(byte *)((int)local_3c + 0x199) = *(byte *)((int)local_3c + 0x199) | 0x20;
              if ((int)((uint)*(byte *)(local_3c + 0x66) << 0x1b) < 0) {
                local_44 = local_44 + 1;
              }
              if (local_2c <= local_30) {
                local_30 = local_2c;
              }
              local_3c = (int *)0x1;
LAB_4100e7c8:
              if (pcVar11 == local_34) goto LAB_4100e926;
            }
            if ((*(byte *)(piVar20 + 0x66) & 3) != 2) goto LAB_4100e7c8;
            if (piVar20[0x58] == 0) {
              piVar16 = (int *)piVar20[0x7e];
              local_50 = piVar16;
              if (piVar16 == (int *)0x0) {
                piVar12 = *(int **)piVar20[0x74];
                local_48 = (int *)piVar20[0x74];
                if (piVar12 == (int *)0x0) goto LAB_4100e8fe;
                uVar10 = 1;
LAB_4100e814:
                iVar9 = 0;
                piVar5 = piVar12;
                piVar16 = local_48;
                do {
                  while (piVar20 + 0x5a == piVar5) {
LAB_4100e84a:
                    piVar16 = piVar16 + 1;
                    piVar5 = (int *)*piVar16;
                    uVar10 = uVar10 + 1;
                    if (piVar5 == (int *)0x0) goto LAB_4100e856;
                  }
                  if (iVar14 != piVar5[-0x52]) {
                    /* WARNING: Subroutine does not return */
                    FUN_41010b3c("tmap->l_ns == nsid","dl-close.c",0x16d,"_dl_close_worker");
                  }
                  if (piVar5[0x2d] == -1) goto LAB_4100e84a;
                  iVar9 = 1;
                  piVar16 = piVar16 + 1;
                  piVar5 = (int *)*piVar16;
                } while (piVar5 != (int *)0x0);
LAB_4100e856:
                if (iVar9 == 0) {
                  if (local_50 != (int *)0x0) goto LAB_4100e9ec;
                }
                else {
                  piVar16 = piVar20 + 0x6f;
                  if (uVar10 < 4 && piVar16 != local_48) {
                    local_5c = piVar16;
                    local_64 = 4;
                    piVar5 = local_48;
                  }
                  else {
                    local_64 = piVar20[0x73];
                    local_98 = local_48;
                    piStack_94 = piVar12;
                    local_60 = piVar16;
                    local_5c = malloc(local_64 << 2);
                    piVar5 = local_98;
                    piVar12 = piStack_94;
                    piVar16 = local_60;
                    if (local_5c == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                      _dl_signal_error(0xc,"dlclose",0,"cannot create scope list");
                    }
                  }
                  iVar4 = 0;
                  local_60 = piVar20;
                  piVar15 = local_50;
                  do {
                    while ((piVar20 + 0x5a != piVar12 && (piVar12[0x2d] != -1))) {
                      if (piVar15 != (int *)0x0) {
                        local_5c[iVar4] = (int)piVar15;
                        iVar4 = iVar4 + 1;
                        piVar15 = (int *)0x0;
                      }
                      piVar5 = piVar5 + 1;
                      piVar12 = (int *)*piVar5;
                      if (piVar12 == (int *)0x0) goto LAB_4100e8d4;
                    }
                    local_5c[iVar4] = (int)piVar12;
                    iVar4 = iVar4 + 1;
                    piVar5 = piVar5 + 1;
                    piVar12 = (int *)*piVar5;
                  } while (piVar12 != (int *)0x0);
LAB_4100e8d4:
                  local_5c[iVar4] = 0;
                  piVar20[0x74] = (int)local_5c;
                  if (piVar16 == local_48) {
                    local_68 = iVar9;
                  }
                  else {
                    iVar9 = FUN_4100d8c8();
                    if (iVar9 != 0) {
                      local_68 = 0;
                    }
                  }
                  piVar20[0x73] = local_64;
                }
              }
              else {
                if (piVar16[1] == 0) {
                  iVar4 = 8;
                  iVar9 = 1;
                }
                else {
                  piVar12 = piVar16 + 1;
                  iVar9 = 1;
                  do {
                    iVar4 = iVar9;
                    piVar12 = piVar12 + 1;
                    iVar9 = iVar4 + 1;
                  } while (*piVar12 != 0);
                  iVar4 = (iVar4 + 2) * 4;
                }
                piVar20[0x59] = iVar9;
                piVar12 = *(int **)piVar20[0x74];
                local_48 = (int *)piVar20[0x74];
                local_50 = piVar20 + 0x58;
                piVar20[0x58] = (int)((int)piVar16 + iVar4);
                if (piVar12 != (int *)0x0) {
                  uVar10 = 2;
                  goto LAB_4100e814;
                }
LAB_4100e9ec:
                piVar20[0x58] = 0;
                piVar20[0x59] = 0;
              }
            }
            else {
              piVar12 = *(int **)piVar20[0x74];
              local_48 = (int *)piVar20[0x74];
              if (piVar12 != (int *)0x0) {
                uVar10 = 1;
                local_50 = (int *)0x0;
                goto LAB_4100e814;
              }
            }
LAB_4100e8fe:
            if ((piVar20[0x5c] != 0) && (*(int *)(piVar20[0x5c] + 0x214) != -1)) {
              piVar20[0x5c] = 0;
            }
            if (local_2c <= local_30) {
              local_30 = local_2c;
            }
          } while (pcVar11 != local_34);
LAB_4100e926:
          pcVar25 = local_8c;
          puVar19 = local_90;
          if (local_3c != (int *)0x0) {
            if (local_40 != 0) {
              bVar1 = *(byte *)(*(int *)(_rtld_global + local_78) + 0x199);
              uVar10 = bVar1 & 8;
              if (((bVar1 & 8) == 0) && (DAT_41028ab0 != 0)) {
                iVar9 = *(int *)(_rtld_global + local_78) + 0x260;
                puVar17 = DAT_41028aac;
                do {
                  if ((code *)*puVar17 != (code *)0x0) {
                    (*(code *)*puVar17)(iVar9,2);
                  }
                  uVar10 = uVar10 + 1;
                  puVar17 = (undefined4 *)puVar17[8];
                  iVar9 = iVar9 + 8;
                } while (uVar10 < DAT_41028ab0);
              }
            }
            local_48 = (int *)FUN_4100bb1c(0,local_58);
            local_48[3] = 2;
            _dl_debug_state();
            if (local_44 == (char *)0x0) {
              iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              if (*(int *)(iVar9 + -0x4c0) != 0) {
                if (local_68 != 0) goto LAB_4100edbe;
                piVar20 = (int *)_rtld_global._2100_4_;
                if (_rtld_global._2100_4_ != 0) goto LAB_4100edb6;
              }
            }
            else {
              piVar6 = *(int **)(_rtld_global + local_78 + 8);
              pcVar13 = (char *)piVar6[1];
              pcVar11 = pcVar13;
              if (pcVar13 != (char *)0x0) {
                iVar9 = *piVar6;
                piVar20 = (int *)(iVar9 + (int)pcVar13 * 4);
                do {
                  piVar20 = piVar20 + -1;
                  pcVar18 = (char *)(*(byte *)(*piVar20 + 0x199) & 0x20);
                  if ((*(byte *)(*piVar20 + 0x199) & 0x20) == 0) {
                    if (pcVar13 != local_44 + (int)pcVar11) {
                      piVar20 = (int *)(iVar9 + -4);
                      pcVar13 = pcVar18;
                      do {
                        piVar20 = piVar20 + 1;
                        if (-1 < (int)((uint)*(byte *)(*piVar20 + 0x199) << 0x1a)) {
                          if (pcVar13 != pcVar18) {
                            *(int *)(iVar9 + (int)pcVar13 * 4) = *piVar20;
                          }
                          pcVar13 = pcVar13 + 1;
                        }
                        pcVar18 = pcVar18 + 1;
                      } while (pcVar18 != pcVar11);
                      pcVar11 = pcVar13;
                    }
                    break;
                  }
                  pcVar11 = pcVar11 + -1;
                } while (pcVar11 != (char *)0x0);
              }
              iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              piVar20 = (int *)(iVar9 + -0x4c0);
              piVar6[1] = (int)pcVar11;
LAB_4100edb6:
              if (*piVar20 != 0) {
LAB_4100edbe:
                (*(code *)_rtld_global._2096_4_)();
                uVar2 = _rtld_global._2100_4_;
                if (_rtld_global._2100_4_ != 0) {
                  iVar9 = *(int *)_rtld_global._2100_4_;
                  while (iVar9 != 0) {
                    *(int *)uVar2 = iVar9 + -1;
                    free(*(void **)(uVar2 + (iVar9 + -1) * 4 + 4));
                    iVar9 = *(int *)uVar2;
                  }
                }
              }
            }
            (*(code *)_rtld_global._2040_4_)(0x4102953c);
            pcVar11 = local_34;
            iVar4 = local_78;
            iVar9 = local_9c;
            if (local_30 < pcVar25) {
              pcVar25 = local_30 + -1;
              local_2c = local_54 + (int)local_30 * 4;
              local_30 = _rtld_global;
              pcVar25 = pcVar25 + (int)puVar19;
              local_44 = (char *)0x0;
              local_50 = (int *)(_rtld_global + local_78);
              local_38 = (int *)0x0;
              local_34 = (char *)0x0;
              do {
                pcVar25 = pcVar25 + 1;
                if (*pcVar25 == '\0') {
                  __ptr = *(void **)local_2c;
                  if ((*(byte *)((int)__ptr + 0x198) & 3) != 2) {
                    /* WARNING: Subroutine does not return */
                    FUN_41010b3c("imap->l_type == lt_loaded","dl-close.c",0x225,"_dl_close_worker");
                  }
                  if (*(int *)((int)__ptr + 0x238) != 0) {
                    if ((_rtld_global._2064_4_ != 0) &&
                       (iVar14 = FUN_4100e3fc(*(undefined4 *)((int)__ptr + 0x248),
                                              _rtld_global._2064_4_,0,
                                              (*(byte *)((int)__ptr + 0x198) & 0xf) >> 3),
                       iVar14 == 0)) {
                      _rtld_global._2060_4_ = _rtld_global._2068_4_;
                    }
                    iVar14 = *(int *)((int)__ptr + 0x244);
                    if (iVar14 + 1U < 2) {
LAB_4100ed00:
                      local_38 = local_3c;
                    }
                    else if (local_44 == (char *)0x0) {
                      local_38 = local_3c;
                      local_44 = *(char **)((int)__ptr + 0x240);
                      local_34 = (char *)(iVar14 + *(int *)((int)__ptr + 0x238));
                    }
                    else {
                      pcVar13 = *(char **)((int)__ptr + 0x240);
                      if (pcVar13 == local_34) {
                        local_38 = local_3c;
                        local_34 = (char *)(iVar14 + *(int *)((int)__ptr + 0x238));
                      }
                      else {
                        pcVar18 = (char *)(iVar14 + *(int *)((int)__ptr + 0x238));
                        if (pcVar18 == local_44) {
                          local_38 = local_3c;
                          local_44 = pcVar13;
                        }
                        else if (pcVar18 == (char *)_rtld_global._2076_4_) {
                          local_38 = local_3c;
                          _rtld_global._2076_4_ = pcVar13;
                        }
                        else if ((char *)_rtld_global._2076_4_ == local_34) {
                          _rtld_global._2076_4_ = local_44;
                          local_38 = local_3c;
                          local_44 = pcVar13;
                          local_34 = pcVar18;
                        }
                        else {
                          if (pcVar13 <= local_34) goto LAB_4100ed00;
                          local_38 = local_3c;
                          local_44 = pcVar13;
                          local_34 = pcVar18;
                        }
                      }
                    }
                  }
                  if (local_4c != 0) {
                    (*(code *)_rtld_global._2040_4_)(iVar9);
                    puVar17 = *(undefined4 **)(_rtld_global + iVar4 + 0x28);
                    if ((puVar17 != (undefined4 *)0x0) &&
                       (*(int *)(_rtld_global + iVar4 + 0x2c) != 0)) {
                      puVar21 = puVar17 + *(int *)(_rtld_global + iVar4 + 0x2c) * 4;
                      do {
                        if ((puVar17[1] != 0) && (__ptr == (void *)puVar17[3])) {
                          *puVar17 = 0;
                          iVar14 = local_50[0xc];
                          puVar17[1] = 0;
                          local_50[0xc] = iVar14 + -1;
                        }
                        puVar17 = puVar17 + 4;
                      } while (puVar21 != puVar17);
                    }
                    (*(code *)_rtld_global._2044_4_)(iVar9);
                  }
                  FUN_41010228(__ptr);
                  iVar14 = *(int *)((int)__ptr + 0x10);
                  if (iVar14 == 0) {
                    if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_41010b3c("nsid != LM_ID_BASE","dl-close.c",0x2b6,"_dl_close_worker");
                    }
                    iVar8 = *(int *)((int)__ptr + 0xc);
                    *(int *)(_rtld_global + iVar4) = iVar8;
                    local_48[1] = iVar8;
                  }
                  else {
                    *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
                    iVar8 = *(int *)((int)__ptr + 0xc);
                  }
                  *(int *)(local_30 + iVar4 + 4) = *(int *)(local_30 + iVar4 + 4) + -1;
                  if (iVar8 != 0) {
                    *(int *)(iVar8 + 0x10) = iVar14;
                  }
                  free(*(void **)((int)__ptr + 0x174));
                  if (*(void **)((int)__ptr + 0x1ac) != (void *)0xffffffff) {
                    free(*(void **)((int)__ptr + 0x1ac));
                  }
                  free(*(void **)((int)__ptr + 0x1fc));
                  if (_rtld_global_ro << 0x19 < 0) {
                    FUN_4100bea0("\nfile=%s [%lu];  destroying link map\n",
                                 *(undefined4 *)((int)__ptr + 4),*(undefined4 *)((int)__ptr + 0x18))
                    ;
                  }
                  free(*(void **)((int)__ptr + 4));
                  __ptr_00 = *(void **)((int)__ptr + 0x1c);
                  do {
                    pvVar24 = *(void **)((int)__ptr_00 + 4);
                    if (*(int *)((int)__ptr_00 + 8) == 0) {
                      free(__ptr_00);
                    }
                    __ptr_00 = pvVar24;
                  } while (pvVar24 != (void *)0x0);
                  free(*(void **)((int)__ptr + 0x1f8));
                  if (*(void **)((int)__ptr + 0x1d0) != (void *)((int)__ptr + 0x1bc)) {
                    free(*(void **)((int)__ptr + 0x1d0));
                  }
                  if (*(char *)((int)__ptr + 0x198) < '\0') {
                    free(*(void **)((int)__ptr + 0x154));
                  }
                  if (*(void **)((int)__ptr + 0x19c) != (void *)0xffffffff) {
                    free(*(void **)((int)__ptr + 0x19c));
                  }
                  if (*(void **)((int)__ptr + 0x1f0) != (void *)0xffffffff) {
                    free(*(void **)((int)__ptr + 0x1f0));
                  }
                  free(__ptr);
                }
                pcVar13 = local_34;
                local_2c = local_2c + 4;
              } while (pcVar11 != pcVar25);
              (*(code *)_rtld_global._2044_4_)(0x4102953c);
              if (local_38 != (int *)0x0) {
                _rtld_global._2088_4_ = _rtld_global._2088_4_ + 1;
                if (_rtld_global._2088_4_ == 0) {
                  FUN_4100bef4(2,
                               "TLS generation counter wrapped!  Please report as described in <https://bugs.linaro.org/>.\n"
                              );
                    /* WARNING: Subroutine does not return */
                  FUN_41012038(0x7f);
                }
                if ((char *)_rtld_global._2076_4_ == pcVar13) {
                  _rtld_global._2076_4_ = local_44;
                }
              }
            }
            else {
              (*(code *)_rtld_global._2044_4_)(0x4102953c);
            }
            if (local_40 == 0) {
LAB_4100ec3c:
              if ((*(int *)(_rtld_global + local_78) == 0) &&
                 (_rtld_global._1216_4_ + -1 == local_58)) {
                puVar19 = _rtld_global + local_a0 * _rtld_global._1216_4_;
                iVar9 = local_58;
                do {
                  _rtld_global._1216_4_ = iVar9;
                  piVar6 = (int *)(puVar19 + -0x98);
                  puVar19 = puVar19 + -0x4c;
                  iVar9 = _rtld_global._1216_4_ + -1;
                } while (*piVar6 == 0);
              }
            }
            else {
              bVar1 = *(byte *)(*(int *)(_rtld_global + local_78) + 0x199);
              uVar10 = bVar1 & 8;
              if (((bVar1 & 8) == 0) && (DAT_41028ab0 != 0)) {
                iVar9 = *(int *)(_rtld_global + local_78) + 0x260;
                puVar17 = DAT_41028aac;
                do {
                  if ((code *)*puVar17 != (code *)0x0) {
                    (*(code *)*puVar17)(iVar9,0);
                  }
                  uVar10 = uVar10 + 1;
                  puVar17 = (undefined4 *)puVar17[8];
                  iVar9 = iVar9 + 8;
                } while (uVar10 < DAT_41028ab0);
                goto LAB_4100ec3c;
              }
            }
            local_48[3] = 0;
            _dl_debug_state();
          }
        }
LAB_4100e932:
        if (DAT_41029908 != 2) {
          DAT_41029908 = 0;
          return;
        }
        puVar19 = local_74;
      } while( true );
    }
    DAT_41029908 = 2;
  }
  if (_rtld_global_ro << 0x19 < 0) {
    FUN_4100bea0("\nclosing file=%s; direct_opencount=%u\n",*(undefined4 *)(param_1 + 4));
  }
  return;
}



/* FUNCTION FUN_4100f0c4 @ 4100f0c4 */

void FUN_4100f0c4(int param_1)

{
  (*(code *)_rtld_global._2040_4_)(0x41029524);
  if ((*(uint *)(param_1 + 0x20c) & 8) == 0) {
    if (*(int *)(param_1 + 0x194) == 0) {
      (*(code *)_rtld_global._2044_4_)(0x41029524);
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(0,*(undefined4 *)(param_1 + 4),0,"shared object not open");
    }
    FUN_4100e4d8(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x4100f0fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)_rtld_global._2044_4_)(0x41029524);
  return;
}



/* FUNCTION FUN_4100f200 @ 4100f200 */

void FUN_4100f200(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_4100bef4(2,"Fatal error: length accounting in _dl_exception_create_format\n",param_3,param_4,
               param_4);
                    /* WARNING: Subroutine does not return */
  FUN_41012038(0x7f);
}



/* FUNCTION _dl_exception_create @ 4100f218 */

void _dl_exception_create(undefined4 *param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_2 == (undefined1 *)0x0) {
    iVar1 = 1;
    param_2 = &DAT_4101654c;
  }
  else {
    iVar1 = FUN_41012980(param_2);
    iVar1 = iVar1 + 1;
  }
  iVar2 = FUN_41012980(param_3);
  pvVar3 = malloc(iVar2 + 1 + iVar1);
  if (pvVar3 == (void *)0x0) {
    *param_1 = &DAT_4101654c;
    param_1[1] = "out of memory";
    param_1[2] = 0;
  }
  else {
    uVar4 = FUN_4101324c(pvVar3,param_3,iVar2 + 1);
    uVar5 = FUN_41013380(uVar4,param_2,iVar1);
    uVar4 = _rtld_global._0_4_;
    *param_1 = uVar5;
    param_1[1] = pvVar3;
    if ((uVar4 == 0) || (-1 < (int)((uint)*(byte *)(uVar4 + 0x198) << 0x1d))) {
      param_1[2] = 0;
      return;
    }
    param_1[2] = pvVar3;
  }
  return;
}



/* FUNCTION _dl_exception_create_format @ 4100f2a0 */

void _dl_exception_create_format
               (undefined4 *param_1,undefined1 *param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int extraout_r2;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  size_t __size;
  int in_stack_000000b0;
  undefined1 *local_40;
  char *local_3c;
  undefined4 *local_34;
  undefined4 local_4;
  
  local_4 = param_4;
  if (param_2 == (undefined1 *)0x0) {
    __size = 2;
    local_40 = &DAT_4101654c;
    local_3c = (char *)0x1;
  }
  else {
    iVar1 = FUN_41012980(param_2);
    __size = iVar1 + 2;
    local_3c = (char *)(iVar1 + 1);
    local_40 = param_2;
  }
  cVar6 = *param_3;
  if (cVar6 != '\0') {
    pcVar5 = param_3;
    local_34 = &local_4;
LAB_4100f2d2:
    do {
      if (cVar6 != '%') {
        __size = __size + 1;
        pcVar7 = pcVar5;
        goto LAB_4100f2cc;
      }
      pcVar7 = pcVar5 + 1;
      switch(pcVar5[1]) {
      case 'l':
      case 'z':
        if (pcVar5[2] != 'x') goto switchD_4100f2e6_caseD_78;
        __size = __size + 8;
        pcVar7 = pcVar5 + 2;
        break;
      default:
        goto switchD_4100f2e6_caseD_6d;
      case 's':
        iVar1 = FUN_41012980(*local_34);
        __size = __size + iVar1;
        local_34 = local_34 + 1;
        break;
      case 'x':
switchD_4100f2e6_caseD_78:
        __size = __size + 8;
      }
LAB_4100f2cc:
      cVar6 = pcVar7[1];
      pcVar5 = pcVar7 + 1;
    } while (cVar6 != '\0');
    goto LAB_4100f304;
  }
LAB_4100f30a:
  pcVar5 = malloc(__size);
  if (pcVar5 != (char *)0x0) {
    param_1[1] = pcVar5;
    pcVar7 = (char *)0x0;
    if (_rtld_global._0_4_ != 0) {
      if ((*(byte *)(_rtld_global._0_4_ + 0x198) & 4) == 0) {
        pcVar7 = (char *)0x0;
      }
      else {
        pcVar7 = pcVar5;
      }
    }
    param_1[2] = pcVar7;
    pcVar7 = pcVar5 + __size;
    cVar6 = *param_3;
    puVar4 = &local_4;
joined_r0x4100f33e:
    while (cVar6 != '\0') {
      local_34 = puVar4;
      if (cVar6 != '%') {
        if (pcVar7 != pcVar5) {
          pcVar8 = pcVar5 + 1;
          *pcVar5 = cVar6;
          pcVar9 = param_3;
          goto LAB_4100f356;
        }
        goto LAB_4100f4aa;
      }
      cVar6 = param_3[1];
      pcVar9 = param_3 + 1;
      if (cVar6 == '%') {
        if (pcVar7 != pcVar5) {
          pcVar8 = pcVar5 + 1;
          *pcVar5 = '%';
          goto LAB_4100f356;
        }
        goto LAB_4100f4aa;
      }
      if (0xe < (byte)(cVar6 + 0x94U)) {
switchD_4100f37c_caseD_6d:
        FUN_4100bef4(2,"Fatal error: invalid format in exception string\n");
                    /* WARNING: Subroutine does not return */
        FUN_41012038(0x7f);
      }
      switch(cVar6) {
      case 'l':
      case 'z':
        if (param_3[2] != 'x') goto switchD_4100f37c_caseD_6d;
        pcVar8 = pcVar5 + 8;
        local_34 = puVar4 + 1;
        pcVar9 = (char *)FUN_41010c18(*puVar4,0,pcVar8,0x10,0);
        while (pcVar9 != pcVar5) {
          pcVar9 = pcVar9 + -1;
          *pcVar9 = '0';
        }
        pcVar9 = param_3 + 2;
        break;
      default:
        goto switchD_4100f37c_caseD_6d;
      case 's':
        local_34 = puVar4 + 1;
        param_3 = (char *)*puVar4;
        uVar3 = FUN_41012980(param_3);
        if ((uint)((int)pcVar7 - (int)pcVar5) < uVar3) goto LAB_4100f4aa;
        pcVar8 = (char *)FUN_4101324c(pcVar5,param_3,uVar3);
        break;
      case 'x':
        goto switchD_4100f37c_caseD_78;
      }
LAB_4100f356:
      param_3 = pcVar9 + 1;
      puVar4 = local_34;
      pcVar5 = pcVar8;
      cVar6 = pcVar9[1];
    }
    if (pcVar7 != pcVar5) {
      *pcVar5 = '\0';
      pcVar7 = pcVar7 + -(int)(pcVar5 + 1);
      if (pcVar7 == local_3c) {
        uVar2 = FUN_41013380(pcVar5 + 1,local_40);
        *param_1 = uVar2;
        return;
      }
    }
LAB_4100f4aa:
    puVar4 = (undefined4 *)FUN_4100f200();
    *(char *)(extraout_r2 + 3) = (char)extraout_r2;
    *(short *)((int)puVar4 + 0x22) = (short)pcVar5;
    pcVar7[2] = (char)puVar4;
    *(short *)(in_stack_000000b0 + 0x1e) = (short)param_3;
    free((void *)puVar4[2]);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    return;
  }
LAB_4100f470:
  param_1[2] = 0;
  *param_1 = &DAT_4101654c;
  param_1[1] = "out of memory";
  return;
switchD_4100f2e6_caseD_6d:
  cVar6 = pcVar5[2];
  __size = __size + 1;
  pcVar5 = pcVar5 + 2;
  if (cVar6 == '\0') goto LAB_4100f304;
  goto LAB_4100f2d2;
LAB_4100f304:
  if ((int)__size < 0) goto LAB_4100f470;
  goto LAB_4100f30a;
switchD_4100f37c_caseD_78:
  pcVar9 = (char *)FUN_41010c18(*puVar4,0,pcVar5 + 8,0x10,0);
  while (pcVar9 != pcVar5) {
    pcVar9 = pcVar9 + -1;
    *pcVar9 = '0';
  }
  cVar6 = param_3[2];
  param_3 = param_3 + 2;
  puVar4 = puVar4 + 1;
  pcVar5 = pcVar5 + 8;
  goto joined_r0x4100f33e;
}



/* FUNCTION _dl_exception_free @ 4100f4c4 */

void _dl_exception_free(undefined4 *param_1)

{
  free((void *)param_1[2]);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* FUNCTION FUN_4100f4d8 @ 4100f4d8 */

void FUN_4100f4d8(int param_1,uint param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  ushort uStack_58;
  undefined1 auStack_56 [2];
  undefined1 *local_54;
  int *local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  uint local_40;
  int local_3c;
  int local_38;
  undefined1 *local_34;
  int local_30;
  int local_2c;
  
  local_54 = (undefined1 *)&uStack_58;
  if (param_2 < 2) {
    return;
  }
  iVar2 = -(param_2 * 2 + 7 & 0xfffffff8);
  local_4c = param_2 - 1;
  local_50 = (int *)(param_1 + local_4c * 4);
  iVar13 = 0;
  local_40 = param_2;
  local_3c = param_3;
  local_38 = param_1;
  local_2c = param_4;
  FUN_410131d0(auStack_56 + iVar2 + -2);
  local_30 = 0;
  uVar11 = 0;
  uVar12 = 1;
LAB_4100f520:
  do {
    iVar4 = local_30;
    iVar3 = local_38;
    local_34 = auStack_56 + iVar13 + iVar2 + -2;
    local_48 = (uint)(ushort)(*(short *)(auStack_56 + iVar13 + iVar2 + -2) + 1U);
    *(ushort *)(auStack_56 + iVar13 + iVar2 + -2) =
         *(short *)(auStack_56 + iVar13 + iVar2 + -2) + 1U;
    iVar9 = *(int *)(iVar3 + iVar4);
    if (local_2c == 0) {
LAB_4100f542:
      if (uVar11 < local_4c) {
        piVar7 = local_50;
        uVar10 = local_4c;
        do {
          iVar6 = *piVar7;
          if (*(int *)(iVar6 + 0x1f8) != 0) {
            piVar5 = (int *)(*(int *)(iVar6 + 0x1f8) + -4);
            while( true ) {
              piVar5 = piVar5 + 1;
              if (*piVar5 == 0) break;
              if (*piVar5 == iVar9) goto LAB_4100f59c;
            }
          }
          if ((local_2c != 0) && (piVar5 = *(int **)(iVar6 + 0x1fc), piVar5 != (int *)0x0)) {
            iVar14 = *piVar5;
            piVar5 = piVar5 + iVar14;
            do {
              if (iVar14 == 0) goto LAB_4100f55c;
              iVar8 = *piVar5;
              iVar14 = iVar14 + -1;
              piVar5 = piVar5 + -1;
            } while (iVar8 != iVar9);
            if (*(int *)(iVar9 + 0x1f8) == 0) {
LAB_4100f59c:
              local_44 = uVar10 - uVar11;
              FUN_41012e90(iVar3 + iVar4,local_30 + 4 + local_38,local_44 * 4);
              *piVar7 = iVar9;
              if (local_3c != 0) {
                uVar1 = *(undefined1 *)(local_3c + uVar11);
                FUN_41012e90(local_3c + uVar11,local_3c + uVar12,local_44);
                *(undefined1 *)(local_3c + uVar10) = uVar1;
              }
              if (local_40 - uVar11 < (uint)*(ushort *)(local_34 + 2)) goto LAB_4100f568;
              FUN_41012e90(local_34,auStack_56 + iVar13 + iVar2,local_44 << 1);
              *(short *)(auStack_56 + uVar10 * 2 + iVar2 + -2) = (short)local_48;
              goto LAB_4100f520;
            }
            piVar5 = (int *)(*(int *)(iVar9 + 0x1f8) + -4);
            do {
              piVar5 = piVar5 + 1;
              if (*piVar5 == 0) goto LAB_4100f59c;
            } while (iVar6 != *piVar5);
          }
LAB_4100f55c:
          uVar10 = uVar10 - 1;
          piVar7 = piVar7 + -1;
        } while (uVar11 != uVar10);
      }
LAB_4100f562:
      if (local_40 == uVar12) {
        return;
      }
    }
    else {
      if (*(int *)(iVar9 + 0x14) != iVar9) goto LAB_4100f562;
      if (*(int *)(iVar9 + 0x214) != -1) goto LAB_4100f542;
      if (local_40 == uVar12) {
        return;
      }
    }
LAB_4100f568:
    iVar13 = uVar12 * 2;
    FUN_410131d0(auStack_56 + iVar13 + iVar2 + -2,0,(local_40 - uVar12) * 2);
    local_30 = uVar12 << 2;
    uVar11 = uVar12;
    uVar12 = uVar12 + 1;
  } while( true );
}



/* FUNCTION FUN_4100f658 @ 4100f658 */

int FUN_4100f658(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)*param_1;
  if (uVar3 == 0) {
    return -(uint)*param_2;
  }
  do {
    uVar4 = uVar3 - 0x30;
    if ((uVar4 & 0xff) < 10) {
      uVar3 = *param_2 - 0x30;
      if (9 < (uVar3 & 0xff)) {
        return 1;
      }
      pbVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      bVar2 = *pbVar1;
      while (bVar2 - 0x30 < 10) {
        param_1 = param_1 + 1;
        uVar4 = (uVar4 * 10 + (uint)bVar2) - 0x30;
        bVar2 = *param_1;
      }
      bVar2 = param_2[1];
      param_2 = param_2 + 1;
      while (bVar2 - 0x30 < 10) {
        param_2 = param_2 + 1;
        uVar3 = (uVar3 * 10 + (uint)bVar2) - 0x30;
        bVar2 = *param_2;
      }
      if (uVar3 != uVar4) {
        return uVar4 - uVar3;
      }
    }
    else {
      uVar4 = (uint)*param_2;
      if (uVar4 - 0x30 < 10) {
        return -1;
      }
      if (uVar4 != uVar3) {
        return uVar3 - uVar4;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    uVar3 = (uint)*param_1;
    if (uVar3 == 0) {
      return -(uint)*param_2;
    }
  } while( true );
}



/* FUNCTION FUN_4100f6f8 @ 4100f6f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_4100f6f8(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  int local_34;
  uint local_30;
  uint uStack_2c;
  
  if ((int)(_rtld_global_ro << 0x1f) < 0) {
    FUN_4100bea0(" search cache=%s\n","/etc/ld.so.cache");
  }
  if (DAT_4102990c == 0) {
    iVar12 = FUN_4100be48("/etc/ld.so.cache",&DAT_41029910,1);
    uVar13 = DAT_41029910;
    if (iVar12 == -1) {
      DAT_4102990c = 0xffffffff;
      return 0;
    }
    if (DAT_41029910 < 0x11) {
LAB_4100fa12:
      FUN_41011fb0(iVar12,uVar13);
      DAT_4102990c = 0xffffffff;
      return 0;
    }
    iVar5 = FUN_41012bb8(iVar12,"ld.so-1.7.0",0xb);
    if ((iVar5 == 0) && (*(uint *)(iVar12 + 0xc) <= (uVar13 - 0x10) / 0xc)) {
      uVar10 = *(uint *)(iVar12 + 0xc) * 0xc + 0x17 & 0xfffffff8;
      DAT_41029914 = iVar12 + uVar10;
      DAT_4102990c = iVar12;
      if ((uVar13 < uVar10 + 0x30) ||
         (iVar5 = FUN_41012bb8(DAT_41029914,"glibc-ld.so.cache1.1",0x14), iVar5 != 0)) {
        DAT_41029914 = -1;
      }
    }
    else {
      if ((uVar13 < 0x31) || (iVar5 = FUN_41012bb8(iVar12,"glibc-ld.so.cache1.1",0x14), iVar5 != 0))
      goto LAB_4100fa12;
      DAT_4102990c = iVar12;
      DAT_41029914 = iVar12;
    }
  }
  else {
    iVar12 = DAT_4102990c;
    if (DAT_4102990c == -1) {
      return 0;
    }
  }
  iVar5 = DAT_41029914;
  if (DAT_41029914 == -1) {
    iVar5 = *(int *)(iVar12 + 0xc) + -1;
    local_34 = *(int *)(iVar12 + 0xc) * 0xc + 0x10;
    uVar13 = DAT_41029910 - local_34;
    local_34 = iVar12 + local_34;
    if (iVar5 < 0) {
      return 0;
    }
    local_40 = 0xc;
    iVar9 = 0;
    while( true ) {
      iVar11 = iVar5 + iVar9 >> 1;
      iVar4 = local_40 * iVar11 + iVar12;
      if (uVar13 <= *(uint *)(iVar4 + 0x14)) {
        return 0;
      }
      iVar7 = FUN_4100f658(param_1,local_34 + *(uint *)(iVar4 + 0x14));
      iVar3 = local_34;
      if (iVar7 == 0) break;
      if (iVar7 < 0) {
        iVar9 = iVar11 + 1;
      }
      else {
        iVar5 = iVar11 + -1;
      }
      if (iVar5 < iVar9) {
        return 0;
      }
    }
    local_48 = iVar11;
    local_40 = iVar5;
    while (iVar11 != 0) {
      puVar1 = (uint *)(iVar4 + 8);
      iVar4 = iVar4 + -0xc;
      if ((uVar13 <= *puVar1) || (iVar5 = FUN_4100f658(param_1,*puVar1 + iVar3), iVar5 != 0)) break;
      iVar11 = iVar11 + -1;
    }
    uVar2 = local_40;
    uVar10 = local_48;
    local_40 = 0;
    iVar12 = iVar11 * 0xc + iVar12;
    local_48 = 3;
    do {
      iVar5 = iVar11 + 1;
      if (((int)uVar10 < iVar11) &&
         ((uVar13 <= *(uint *)(iVar12 + 0x14) ||
          (iVar9 = FUN_4100f658(param_1,*(uint *)(iVar12 + 0x14) + local_34), iVar9 != 0)))) break;
      iVar9 = *(int *)(iVar12 + 0x10);
      if ((iVar9 == 3 || iVar9 == 0x903) && (uVar8 = *(uint *)(iVar12 + 0x18), uVar8 < uVar13)) {
        if (local_40 == 0) {
          local_40 = local_34 + uVar8;
        }
        if (local_48 == iVar9) {
          local_40 = local_34 + uVar8;
          if ((int)(_rtld_global_ro << 0x1f) < 0) goto LAB_4100fa40;
          goto LAB_4100f896;
        }
      }
      iVar12 = iVar12 + 0xc;
      iVar11 = iVar5;
    } while (iVar5 <= (int)uVar2);
  }
  else {
    iVar12 = iVar12 + DAT_41029910;
    __tunable_get_val(0xd,&local_30,0);
    uVar13 = iVar12 - iVar5;
    local_34 = DAT_41029914;
    iVar12 = *(int *)(DAT_41029914 + 0x14) + -1;
    local_48 = local_30;
    uStack_44 = uStack_2c;
    local_40 = DAT_41028940;
    uStack_3c = DAT_41028944;
    if (iVar12 < 0) {
      return 0;
    }
    iVar9 = 0;
    while( true ) {
      uVar10 = iVar9 + iVar12 >> 1;
      iVar11 = uVar10 * 0x18 + local_34;
      if (uVar13 <= *(uint *)(iVar11 + 0x34)) {
        return 0;
      }
      iVar4 = FUN_4100f658(param_1,iVar5 + *(uint *)(iVar11 + 0x34));
      if (iVar4 == 0) break;
      if (iVar4 < 0) {
        iVar9 = uVar10 + 1;
      }
      else {
        iVar12 = uVar10 - 1;
      }
      if (iVar12 < iVar9) {
        return 0;
      }
    }
    local_50 = uVar10;
    while (uVar10 != 0) {
      puVar1 = (uint *)(iVar11 + 0x1c);
      iVar11 = iVar11 + -0x18;
      if ((uVar13 <= *puVar1) || (iVar9 = FUN_4100f658(param_1,*puVar1 + iVar5), iVar9 != 0)) break;
      uVar10 = uVar10 - 1;
    }
    uVar2 = local_50;
    iVar9 = uVar10 * 0x18 + local_34;
    local_34 = iVar5;
    local_40 = local_40 & local_48;
    local_48 = 3;
    local_50 = ~local_40;
    local_38 = _DAT_41028904;
    uStack_4c = ~(uStack_3c & uStack_44 | 0x80000000);
    local_40 = 0;
    do {
      if ((((int)uVar2 < (int)uVar10) &&
          ((uVar13 <= *(uint *)(iVar9 + 0x34) ||
           (iVar5 = FUN_4100f658(param_1,*(uint *)(iVar9 + 0x34) + local_34), iVar5 != 0)))) ||
         ((iVar5 = *(int *)(iVar9 + 0x30), iVar5 == 3 || iVar5 == 0x903 &&
          (((*(uint *)(iVar9 + 0x38) < uVar13 &&
            (((local_40 == 0 || (local_48 == iVar5)) &&
             ((uStack_4c & *(uint *)(iVar9 + 0x44)) == 0 &&
              (local_50 & *(uint *)(iVar9 + 0x40)) == 0)))) &&
           (((local_38 == 0 || (*(uint *)(iVar9 + 0x3c) <= local_38)) &&
            (local_40 = local_34 + *(uint *)(iVar9 + 0x38), local_48 == iVar5)))))))) break;
      uVar10 = uVar10 + 1;
      iVar9 = iVar9 + 0x18;
    } while ((int)uVar10 <= iVar12);
  }
  if ((_rtld_global_ro & 1) == 0) {
    if (local_40 != 0) {
LAB_4100f896:
      uVar13 = local_40;
      iVar12 = FUN_41012980(local_40);
      FUN_41013380((int)&local_50 - (iVar12 + 8U & 0xfffffff8),uVar13,iVar12 + 1);
      uVar6 = FUN_41012938();
      return uVar6;
    }
  }
  else if (local_40 != 0) {
LAB_4100fa40:
    FUN_4100bea0("  trying file=%s\n",local_40);
    goto LAB_4100f896;
  }
  return 0;
}



/* FUNCTION FUN_4100fb00 @ 4100fb00 */

void FUN_4100fb00(void)

{
  if (DAT_4102990c - 1U < 0xfffffffd || DAT_4102990c == -2) {
    FUN_41011fb0(DAT_4102990c,DAT_41029910);
    DAT_4102990c = 0;
    return;
  }
  return;
}



/* FUNCTION FUN_4100fb20 @ 4100fb20 */

void FUN_4100fb20(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  
  if (*(int *)(param_1 + 8) == 3) {
    *(uint **)(param_1 + 0x20) = param_2;
    return;
  }
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0x14);
  switch(*(int *)(param_1 + 8)) {
  case 0:
    iVar1 = *(int *)(param_1 + 0x1c);
    bVar6 = *(uint *)(param_1 + 0x18) < uVar4;
    if ((int)((iVar1 - uVar5) - (uint)bVar6) < 0 ==
        (SBORROW4(iVar1,uVar5) != SBORROW4(iVar1 - uVar5,(uint)bVar6)) &&
        (int)((uVar5 - uVar3) - (uint)(uVar4 < uVar2)) < 0 ==
        (SBORROW4(uVar5,uVar3) != SBORROW4(uVar5 - uVar3,(uint)(uVar4 < uVar2)))) {
      *(uint *)(param_1 + 0x20) = uVar4;
      *(uint *)(param_1 + 0x24) = uVar5;
      *(undefined1 *)(param_1 + 0x28) = 1;
    }
    break;
  default:
    bVar6 = uVar3 <= uVar5;
    if (uVar5 == uVar3) {
      bVar6 = uVar2 <= uVar4;
    }
    bVar7 = uVar5 <= *(uint *)(param_1 + 0x1c);
    if (*(uint *)(param_1 + 0x1c) == uVar5) {
      bVar7 = uVar4 <= *(uint *)(param_1 + 0x18);
    }
    if (!bVar7) {
      bVar6 = false;
    }
    if (bVar6) {
      *(uint *)(param_1 + 0x20) = uVar4;
      *(uint *)(param_1 + 0x24) = uVar5;
      *(undefined1 *)(param_1 + 0x28) = 1;
    }
  }
  return;
}



/* FUNCTION FUN_4100fb9c @ 4100fb9c */

void FUN_4100fb9c(int param_1,undefined1 *param_2)

{
  undefined8 *puVar1;
  undefined8 local_10;
  
  puVar1 = &local_10;
  if (*(int *)(param_1 + 8) == 3) {
    *(undefined1 *)(param_1 + 0x28) = 1;
    puVar1 = (undefined8 *)param_2;
  }
  else {
    local_10 = FUN_4100bf78(param_2,0);
  }
  FUN_4100fb20(param_1,puVar1);
  return;
}



/* FUNCTION FUN_4100fbcc @ 4100fbcc */

void FUN_4100fbcc(int param_1)

{
  FUN_4100fb20(&DAT_41028ad8 + param_1 * 0xe);
  return;
}



/* FUNCTION FUN_4100fbdc @ 4100fbdc */

void FUN_4100fbdc(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char cVar9;
  char cVar10;
  char *pcVar11;
  int iVar12;
  int *piVar13;
  char cVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  int *piVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  
  if ((__libc_enable_secure != 0) && (uVar4 = FUN_41011190("/etc/suid-debug",0), uVar4 < 0xfffff001)
     ) {
    DAT_41028da4 = 2;
  }
LAB_4100fc02:
  while( true ) {
    iVar20 = __libc_enable_secure;
    do {
      piVar2 = param_1;
      if (piVar2 == (int *)0x0) {
        return;
      }
      param_1 = piVar2 + 1;
      pcVar15 = (char *)*piVar2;
      if (pcVar15 == (char *)0x0) {
        return;
      }
      cVar5 = *pcVar15;
      if (cVar5 == '=' || cVar5 == '\0') {
        pcVar16 = (char *)0x0;
        cVar10 = cVar5;
      }
      else {
        pcVar3 = pcVar15;
        do {
          pcVar16 = pcVar3 + (1 - (int)pcVar15);
          pcVar3 = pcVar3 + 1;
          cVar10 = *pcVar3;
        } while (cVar10 != '\0' && cVar10 != '=');
      }
    } while (cVar10 == '\0');
    pcVar16 = pcVar16 + 1;
    pcVar3 = "GLIBC_TUNABLES";
    cVar10 = 'G';
    pcVar6 = pcVar15;
    cVar9 = cVar5;
    while( true ) {
      pcVar6 = pcVar6 + 1;
      if (cVar9 == '\0' || cVar9 != cVar10) goto LAB_4100fc72;
      pcVar3 = pcVar3 + 1;
      cVar10 = *pcVar3;
      if (cVar10 == '\0') break;
      cVar9 = *pcVar6;
    }
    if (*pcVar6 != '=') goto LAB_4100fc72;
    pcVar3 = pcVar15;
    iVar21 = 1;
    iVar20 = 0;
    while (iVar12 = iVar21, cVar5 != '\0') {
      pcVar3 = pcVar3 + 1;
      iVar21 = iVar12 + 1;
      iVar20 = iVar12;
      cVar5 = *pcVar3;
    }
    iVar21 = FUN_410111f0();
    if (iVar21 != -1) break;
LAB_4100fec8:
    *piVar2 = 0;
  }
  pcVar3 = pcVar15 + iVar20;
  pcVar6 = (char *)(iVar21 + iVar20);
  if (iVar20 != 0) {
    do {
      pcVar3 = pcVar3 + -1;
      pcVar6 = pcVar6 + -1;
      *pcVar6 = *pcVar3;
    } while (pcVar3 != pcVar15);
  }
  if (iVar21 == 0) goto LAB_4100fec8;
  cVar5 = pcVar16[iVar21];
  pcVar3 = pcVar16 + iVar21;
  if (cVar5 == '\0') goto LAB_4100fd78;
LAB_4100fd4e:
  cVar10 = cVar5;
  if (cVar5 == '=' || cVar5 == ':') {
    pcVar7 = (char *)0x0;
  }
  else {
    pcVar6 = pcVar3;
    do {
      pcVar7 = pcVar6 + (1 - (int)pcVar3);
      if (cVar10 == '\0') goto LAB_4100fd78;
      pcVar6 = pcVar6 + 1;
      cVar10 = *pcVar6;
    } while (cVar10 != '=' && cVar10 != ':');
  }
  if (cVar10 == '\0') goto LAB_4100fd78;
  pcVar7 = pcVar7 + 1;
  if (cVar10 != ':') {
    cVar10 = pcVar3[(int)pcVar7];
    pcVar7 = pcVar3 + (int)pcVar7;
    pcVar6 = (char *)0x0;
    if (cVar10 != '\0' && cVar10 != ':') {
      pcVar11 = pcVar7;
      do {
        pcVar6 = pcVar11 + (1 - (int)pcVar7);
        pcVar11 = pcVar11 + 1;
        cVar10 = *pcVar11;
      } while (cVar10 != ':' && cVar10 != '\0');
    }
    iVar20 = 0;
    puVar19 = &DAT_41028ad8;
    while( true ) {
      pcVar11 = (char *)*puVar19;
      cVar9 = *pcVar11;
      pcVar17 = pcVar7;
      if (cVar9 == '\0') break;
      pcVar8 = pcVar3;
      cVar14 = cVar5;
      while (cVar14 != '\0' && cVar9 == cVar14) {
        pcVar11 = pcVar11 + 1;
        cVar9 = *pcVar11;
        if (cVar9 == '\0') {
          cVar9 = pcVar8[1];
          goto LAB_4100fe14;
        }
        pcVar8 = pcVar8 + 1;
        cVar14 = *pcVar8;
      }
LAB_4100fdf0:
      iVar20 = iVar20 + 1;
      puVar19 = puVar19 + 0xe;
      if (iVar20 == 0x14) goto code_r0x4100fdfe;
    }
    cVar9 = cVar5;
LAB_4100fe14:
    if (cVar9 != '=') goto LAB_4100fdf0;
    if (__libc_enable_secure == 0) {
      pcVar3 = pcVar7 + (int)pcVar6;
      goto LAB_4100fe38;
    }
    iVar12 = (&DAT_41028b04)[iVar20 * 0xe];
    if (iVar12 != 0) {
      pcVar3 = pcVar7 + (int)pcVar6;
      goto LAB_4100fe34;
    }
    if (cVar10 == '\0') {
      *pcVar3 = '\0';
      goto LAB_4100fd78;
    }
    pcVar11 = pcVar7 + (int)(pcVar6 + 1);
    cVar5 = pcVar7[(int)(pcVar6 + 1)];
    pcVar6 = pcVar3;
    while (cVar5 != '\0') {
      *pcVar6 = cVar5;
      pcVar11 = pcVar11 + 1;
      pcVar6 = pcVar6 + 1;
      cVar5 = *pcVar11;
    }
    *pcVar6 = '\0';
    pcVar6 = (char *)0x0;
    iVar12 = (&DAT_41028b04)[iVar20 * 0xe];
    pcVar17 = pcVar3;
LAB_4100fe34:
    if (iVar12 != 2) goto LAB_4100fe04;
LAB_4100fe38:
    (pcVar15 + (int)pcVar16 + ((int)pcVar7 - (int)(pcVar16 + iVar21)))[(int)pcVar6] = '\0';
    FUN_4100fb9c(&DAT_41028ad8 + iVar20 * 0xe);
    goto LAB_4100fe04;
  }
  pcVar3 = pcVar3 + (int)pcVar7;
  goto LAB_4100fe0e;
LAB_4100fc72:
  iVar21 = 0;
  puVar19 = &DAT_41028ad8;
LAB_4100fc82:
  if ((*(char *)(puVar19 + 10) == '\0') && (pcVar3 = (char *)puVar19[0xc], pcVar3 != (char *)0x0)) {
    cVar5 = *pcVar3;
    if (cVar5 == '\0') {
      pcVar6 = pcVar15;
    }
    else {
      pcVar11 = pcVar15;
      pcVar7 = pcVar3;
      cVar10 = cVar5;
      do {
        pcVar6 = pcVar11 + 1;
        if (*pcVar11 != cVar10 || *pcVar11 == '\0') goto LAB_4100fcb8;
        pcVar7 = pcVar7 + 1;
        cVar10 = *pcVar7;
        pcVar11 = pcVar6;
      } while (cVar10 != '\0');
    }
    if (*pcVar6 != '=') goto LAB_4100fcb8;
    if (iVar20 != 0) {
      iVar12 = puVar19[0xb];
      if (iVar12 == 0) {
        pcVar6 = (char *)*piVar2;
        param_1 = piVar2;
        piVar18 = piVar2;
        if (pcVar6 != (char *)0x0) {
          do {
            if (cVar5 != '\0') {
              pcVar11 = pcVar6;
              pcVar7 = pcVar3;
              do {
                pcVar6 = pcVar11 + 1;
                if (cVar5 != *pcVar11 || *pcVar11 == '\0') goto LAB_4100fe8a;
                pcVar7 = pcVar7 + 1;
                cVar5 = *pcVar7;
                pcVar11 = pcVar6;
              } while (cVar5 != '\0');
            }
            if (*pcVar6 == '=') {
              piVar13 = piVar18;
              do {
                piVar1 = piVar13 + 1;
                *piVar13 = *piVar1;
                piVar13 = piVar13 + 1;
              } while (*piVar1 != 0);
              pcVar6 = (char *)*piVar18;
            }
            else {
LAB_4100fe8a:
              pcVar6 = (char *)piVar18[1];
              piVar18 = piVar18 + 1;
            }
            if (pcVar6 == (char *)0x0) goto LAB_4100feae;
            cVar5 = *pcVar3;
          } while( true );
        }
        goto LAB_4100fcb8;
      }
      goto LAB_4100fce0;
    }
    goto LAB_4100fce4;
  }
  goto LAB_4100fcb8;
LAB_4100feae:
  iVar12 = puVar19[0xb];
LAB_4100fce0:
  if (iVar12 == 2) {
LAB_4100fce4:
    FUN_4100fb9c(&DAT_41028ad8 + iVar21 * 0xe,pcVar15 + (int)pcVar16);
    goto LAB_4100fc02;
  }
LAB_4100fcb8:
  iVar21 = iVar21 + 1;
  puVar19 = puVar19 + 0xe;
  if (iVar21 == 0x14) goto LAB_4100fc02;
  goto LAB_4100fc82;
code_r0x4100fdfe:
  pcVar3 = pcVar7 + (int)pcVar6;
LAB_4100fe04:
  if (*pcVar3 == '\0') goto LAB_4100fd78;
  pcVar3 = pcVar17 + (int)(pcVar6 + 1);
LAB_4100fe0e:
  cVar5 = *pcVar3;
  goto LAB_4100fd4e;
LAB_4100fd78:
  *piVar2 = iVar21;
  goto LAB_4100fc02;
}



/* FUNCTION __tunable_get_val @ 4100ff60 */

void __tunable_get_val(int param_1,undefined4 *param_2,code *UNRECOVERED_JUMPTABLE)

{
  byte bVar1;
  undefined4 uVar2;
  
  switch(*(undefined4 *)(&DAT_41028ae0 + param_1 * 0x38)) {
  case 0:
    *param_2 = *(undefined4 *)(&DAT_41028af8 + param_1 * 0x38);
    break;
  case 1:
    uVar2 = *(undefined4 *)(&DAT_41028afc + param_1 * 0x38);
    *param_2 = *(undefined4 *)(&DAT_41028af8 + param_1 * 0x38);
    param_2[1] = uVar2;
    break;
  case 2:
    *param_2 = *(undefined4 *)(&DAT_41028af8 + param_1 * 0x38);
    break;
  default:
    *param_2 = *(undefined4 *)(&DAT_41028af8 + param_1 * 0x38);
  }
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    bVar1 = 0;
  }
  else {
    bVar1 = (&DAT_41028b00)[param_1 * 0x38] & 1;
  }
  if (bVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x4100ffe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(&DAT_41028af8 + param_1 * 0x38);
  return;
}



/* FUNCTION FUN_4100fffc @ 4100fffc */

undefined4 * FUN_4100fffc(uint param_1,int param_2)

{
  uint extraout_r1;
  int extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r1_02;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  size_t __size;
  undefined4 *puVar7;
  int iVar8;
  int *__ptr;
  undefined4 uVar9;
  void *pvVar10;
  int *piVar12;
  int *piVar11;
  undefined4 local_38;
  
  (*(code *)_rtld_global._2040_4_)(0x41029524);
  __ptr = *(int **)(param_1 + 0x21c);
  if (__ptr == (int *)0x0) {
    __ptr = malloc(0x10);
    if (__ptr != (int *)0x0) {
      __size = 3;
      __ptr[1] = 3;
      pvVar10 = calloc(0xc,1);
      *__ptr = (int)pvVar10;
      __ptr[3] = (int)(undefined *)0x82021439;
      if (pvVar10 != (void *)0x0) {
        local_38 = *(undefined4 *)(param_1 + 0x248);
        __ptr[2] = 0;
        *(int **)(param_1 + 0x21c) = __ptr;
        goto LAB_4101003e;
      }
      free(__ptr);
    }
    puVar7 = (undefined4 *)0x0;
    (*(code *)_rtld_global._2044_4_)(0x41029524);
  }
  else {
    local_38 = *(undefined4 *)(param_1 + 0x248);
    __size = __ptr[1];
    iVar4 = __ptr[2];
    if ((uint)(iVar4 * 4) < __size * 3) {
      pvVar10 = (void *)*__ptr;
    }
    else {
      piVar2 = (int *)*__ptr;
      piVar3 = piVar2 + __size;
      if (__size < (uint)(iVar4 << 1)) {
        __size = FUN_4100bf40(iVar4 << 1);
      }
      pvVar10 = calloc(4,__size);
      if (pvVar10 == (void *)0x0) {
        (*(code *)_rtld_global._2044_4_)(0x41029524);
        return (undefined4 *)0x0;
      }
      *__ptr = (int)pvVar10;
      __ptr[1] = __size;
      piVar11 = piVar2;
      do {
        piVar12 = piVar11 + 1;
        iVar4 = *piVar11;
        if (iVar4 != 0) {
          uVar9 = *(undefined4 *)(iVar4 + 4);
          iVar8 = *__ptr;
          FUN_41013bd4(uVar9,__size);
          uVar6 = extraout_r1_01;
          if (*(int *)(iVar8 + extraout_r1_01 * 4) != 0) {
            FUN_41013bd4(uVar9,__size - 2);
            do {
              uVar6 = uVar6 + extraout_r1_02 + 1;
              if (__size <= uVar6) {
                uVar6 = uVar6 - __size;
              }
            } while (*(int *)(iVar8 + uVar6 * 4) != 0);
          }
          *(int *)(iVar8 + uVar6 * 4) = iVar4;
        }
        piVar11 = piVar12;
      } while (piVar12 < piVar3);
      if ((code *)__ptr[3] != (code *)0x0) {
        (*(code *)__ptr[3])(piVar2);
        __size = __ptr[1];
      }
      pvVar10 = (void *)*__ptr;
      __ptr[3] = (int)(undefined *)0x82021439;
    }
LAB_4101003e:
    FUN_41013bd4(param_2,__size);
    puVar7 = *(undefined4 **)((int)pvVar10 + extraout_r1 * 4);
    uVar6 = extraout_r1;
    if (puVar7 == (undefined4 *)0x0) {
LAB_4101007e:
      __ptr[2] = __ptr[2] + 1;
      puVar7 = malloc(0xc);
      uVar1 = *(uint *)(param_1 + 0x248);
      *(undefined4 **)((int)pvVar10 + uVar6 * 4) = puVar7;
      puVar5 = (uint *)_rtld_global._2064_4_;
      do {
        uVar6 = *puVar5;
        if (uVar1 < uVar6) {
          if ((param_1 == puVar5[uVar1 * 2 + 3]) && (uVar6 = puVar5[uVar1 * 2 + 2], uVar6 != 0))
          goto LAB_410100c0;
          break;
        }
        puVar5 = (uint *)puVar5[1];
        uVar1 = uVar1 - uVar6;
      } while (puVar5 != (uint *)0x0);
      uVar6 = _rtld_global._2088_4_ + 1;
LAB_410100c0:
      puVar7[2] = uVar6;
      puVar7[1] = param_2;
      uVar9 = _rtld_global._2044_4_;
      *puVar7 = local_38;
      (*(code *)uVar9)(0x41029524);
      return puVar7;
    }
    if (param_2 != puVar7[1]) {
      FUN_41013bd4(param_2,__size - 2);
      do {
        uVar6 = uVar6 + extraout_r1_00 + 1;
        if (__size <= uVar6) {
          uVar6 = uVar6 - __size;
        }
        puVar7 = *(undefined4 **)((int)pvVar10 + uVar6 * 4);
        if (puVar7 == (undefined4 *)0x0) goto LAB_4101007e;
      } while (param_2 != puVar7[1]);
    }
    (*(code *)_rtld_global._2044_4_)(0x41029524);
  }
  return puVar7;
}



/* FUNCTION FUN_41010228 @ 41010228 */

void FUN_41010228(int param_1)

{
  int iVar1;
  int *__ptr;
  bool bVar2;
  
  FUN_41011fb0(*(int *)(param_1 + 0x1b0),*(int *)(param_1 + 0x1b4) - *(int *)(param_1 + 0x1b0));
  __ptr = *(int **)(param_1 + 0x21c);
  if (__ptr == (int *)0x0) {
    return;
  }
  iVar1 = __ptr[1] + -1;
  if (-1 < __ptr[1] + -1) {
    do {
      free(*(void **)(*__ptr + iVar1 * 4));
      bVar2 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar2);
  }
  if ((code *)__ptr[3] != (code *)0x0) {
    (*(code *)__ptr[3])(*__ptr);
  }
  free(__ptr);
  return;
}



/* FUNCTION FUN_4101027c @ 4101027c */

int FUN_4101027c(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  param_1 = (int *)*param_1;
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(uint *)*piVar1 < (uint)param_1[2]) ||
     (uVar3 = ((uint *)*piVar1)[*param_1 * 2], uVar3 == 0xffffffff)) {
    iVar2 = __tls_get_addr(param_1);
    iVar2 = iVar2 - (int)piVar1;
  }
  else {
    iVar2 = (uVar3 + param_1[1]) - (int)piVar1;
  }
  return iVar2;
}



/* FUNCTION FUN_410102b4 @ 410102b4 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

code * FUN_410102b4(int *param_1,code *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  code *pcVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_6c;
  char *local_64;
  int local_5c;
  undefined4 local_58;
  int local_50;
  undefined4 local_4c;
  int local_48;
  int local_40;
  int local_38;
  int local_34;
  code *local_2c [2];
  
  _dl_argv = param_1 + 1;
  DAT_410288a0 = *param_1;
  DAT_4102994c = _dl_argv + DAT_410288a0 + 1;
  iVar11 = _dl_argv[DAT_410288a0 + 1];
  piVar13 = DAT_4102994c;
  while (iVar11 != 0) {
    piVar13 = piVar13 + 1;
    iVar11 = *piVar13;
  }
  _DAT_41028948 = piVar13 + 1;
  iVar11 = piVar13[1];
  bVar6 = false;
  pcVar12 = entry;
  _DAT_41028908 = (char *)0x0;
  local_2c[0] = entry;
  if (iVar11 == 0) {
    iVar14 = 0;
    iVar15 = 0;
  }
  else {
    bVar5 = false;
    bVar4 = false;
    local_38 = _DAT_41028a7c;
    bVar3 = false;
    bVar2 = false;
    bVar1 = false;
    bVar10 = false;
    local_50 = _DAT_41028a88;
    bVar9 = false;
    bVar8 = false;
    local_34 = DAT_41028f3c;
    iVar15 = 0;
    bVar7 = false;
    local_64 = (char *)0x0;
    local_6c = __libc_enable_secure;
    local_4c = _DAT_41028a8c;
    local_40 = _DAT_41028938;
    local_48 = _DAT_41028920;
    local_5c = DAT_41028940;
    iVar14 = 0;
    local_58 = DAT_41028944;
    iVar16 = _DAT_41028910;
    do {
      piVar13 = piVar13 + 2;
      switch(iVar11) {
      case 3:
        iVar15 = *piVar13;
        iVar11 = piVar13[1];
        break;
      case 5:
        iVar14 = *piVar13;
        iVar11 = piVar13[1];
        break;
      case 6:
        iVar16 = *piVar13;
        bVar1 = true;
        iVar11 = piVar13[1];
        break;
      case 9:
        pcVar12 = (code *)*piVar13;
        bVar2 = true;
        iVar11 = piVar13[1];
        break;
      case 0xf:
        local_64 = (char *)*piVar13;
        bVar4 = true;
        iVar11 = piVar13[1];
        break;
      case 0x10:
        local_5c = *piVar13;
        bVar5 = true;
        local_58 = 0;
        iVar11 = piVar13[1];
        break;
      case 0x11:
        local_48 = *piVar13;
        bVar8 = true;
        iVar11 = piVar13[1];
        break;
      case 0x12:
        local_40 = *piVar13;
        bVar9 = true;
        iVar11 = piVar13[1];
        break;
      case 0x17:
        local_6c = *piVar13;
        bVar3 = true;
        iVar11 = piVar13[1];
        break;
      case 0x19:
        local_34 = *piVar13;
        bVar6 = true;
      default:
        iVar11 = piVar13[1];
        break;
      case 0x1a:
        local_50 = *piVar13;
        local_4c = 0;
        bVar7 = true;
        iVar11 = piVar13[1];
        break;
      case 0x21:
        local_38 = *piVar13;
        bVar10 = true;
        iVar11 = piVar13[1];
      }
    } while (iVar11 != 0);
    if (bVar1) {
      _DAT_41028910 = iVar16;
    }
    if (bVar2) {
      local_2c[0] = pcVar12;
    }
    if (bVar3) {
      __libc_enable_secure = local_6c;
    }
    if (bVar4) {
      _DAT_41028908 = local_64;
    }
    if (bVar5) {
      DAT_41028940 = local_5c;
      DAT_41028944 = local_58;
    }
    if (bVar7) {
      _DAT_41028a88 = local_50;
      _DAT_41028a8c = local_4c;
    }
    if (bVar8) {
      _DAT_41028920 = local_48;
    }
    if (bVar9) {
      _DAT_41028938 = local_40;
    }
    if (bVar10) {
      _DAT_41028a7c = local_38;
    }
    if (bVar6) {
      DAT_41028f3c = local_34;
    }
  }
  __libc_stack_end = param_1;
  FUN_4100fbdc(DAT_4102994c);
  FUN_41011198(0);
  if (_DAT_41028908 != (char *)0x0) {
    if (*_DAT_41028908 == '\0') {
      _DAT_41028908 = (char *)0x0;
    }
    else {
      _DAT_4102890c = FUN_41012980();
    }
  }
  iVar11 = FUN_410111f0(0);
  if (iVar11 == 0x41029970) {
    FUN_410111f0(_DAT_41028910 - (_DAT_41028910 - 1U & 0x41029970));
  }
  if (__libc_enable_secure != 0) {
    FUN_41011824();
  }
  (*param_2)(iVar15,iVar14,local_2c,_DAT_41028948);
  return local_2c[0];
}



/* FUNCTION FUN_410105e8 @ 410105e8 */

void FUN_410105e8(void)

{
  return;
}



/* FUNCTION FUN_410105ec @ 410105ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_410105ec(void)

{
  uint *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  undefined1 local_6c [67];
  undefined1 local_29 [5];
  
  local_29[0] = 0;
  uVar5 = *_DAT_41028948;
  puVar1 = _DAT_41028948;
  do {
    while( true ) {
      if (uVar5 == 0) {
        return;
      }
      if (1 < uVar5) break;
LAB_41010652:
      puVar1 = puVar1 + 2;
      uVar5 = *puVar1;
    }
    uVar6 = uVar5 - 2;
    if (0x2d < uVar6) {
LAB_41010620:
      local_6c[0] = 0;
      uVar3 = FUN_41010c18(puVar1[1],0,local_6c,0x10,0);
      uVar4 = FUN_41010c18(*puVar1,0,local_29,0x10,0);
      FUN_4100bef4(1,"AT_??? (0x%s): 0x%s\n",uVar4,uVar3);
      goto LAB_41010652;
    }
    cVar2 = (&DAT_41014586)[uVar6 * 0x18];
    if (cVar2 == '\x04') goto LAB_41010652;
    uVar7 = puVar1[1];
    if (uVar5 == 0x10) {
      uVar5 = 0;
      FUN_4100bef4(1,"AT_HWCAP:       ");
      puVar8 = &DAT_4102894c;
      do {
        uVar6 = uVar5 & 0xff;
        uVar5 = uVar5 + 1;
        if ((1 << uVar6 & uVar7) != 0) {
          FUN_4100bef4(1,&DAT_410174e8,puVar8);
        }
        puVar8 = puVar8 + 10;
      } while (uVar5 != 0x16);
    }
    else {
      if (uVar5 != 0x1a) {
        if (cVar2 == '\0') goto LAB_41010620;
        if (cVar2 == '\x01') {
          uVar7 = FUN_41010c18(uVar7,0,local_29,10,0);
        }
        else if (cVar2 == '\x02') {
          uVar7 = FUN_41010c18(uVar7,0,local_29,0x10,0);
        }
        FUN_4100bef4(1,"AT_%s%s\n",&UNK_41014570 + uVar6 * 0x18,uVar7);
        goto LAB_41010652;
      }
      uVar5 = 0;
      FUN_4100bef4(1,"AT_HWCAP2:      ");
      do {
        if ((1 << (uVar5 & 0xff) & uVar7) != 0) {
          FUN_4100bef4(1,&DAT_410174e8,&DAT_41028a28 + uVar5 * 10);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != 5);
    }
    FUN_4100bef4(1,"\n");
    uVar5 = puVar1[2];
    puVar1 = puVar1 + 2;
  } while( true );
}



/* FUNCTION FUN_41010778 @ 41010778 */

uint FUN_41010778(void)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte abStack_1f0 [64];
  undefined1 auStack_1b0 [130];
  byte local_12e [266];
  
  piVar4 = DAT_41028a80;
  if (DAT_41028a80 != (int *)0x0) {
    uVar2 = *(ushort *)(DAT_41028a80 + 0x57);
    piVar8 = (int *)DAT_41028a80[0x55];
    if (uVar2 != 0) {
      uVar9 = 0;
      do {
        if (*piVar8 == 4) {
          uVar10 = piVar8[5];
          piVar7 = (int *)(piVar8[2] + *piVar4);
          if (0xc < uVar10) {
            iVar11 = 0xc - (int)piVar7;
            do {
              iVar5 = FUN_41012bb8(piVar7,&DAT_410149c0,0x14);
              if (iVar5 == 0) {
                return piVar7[5];
              }
              piVar7 = (int *)((int)piVar7 +
                              (*piVar7 + 3U & 0xfffffffc) + (piVar7[1] + 3U & 0xfffffffc) + 0xc);
            } while ((uint)((int)piVar7 + iVar11) < uVar10);
          }
        }
        uVar9 = uVar9 + 1;
        piVar8 = piVar8 + 8;
      } while (uVar2 != uVar9);
    }
  }
  iVar11 = FUN_41012010(auStack_1b0);
  pbVar6 = local_12e;
  if (iVar11 != 0) {
    iVar11 = FUN_41011de0("/proc/sys/kernel/osrelease",0);
    if (-1 < iVar11) {
      iVar5 = FUN_41011e98(iVar11,abStack_1f0,0x40);
      FUN_41011cd4(iVar11);
      if (0 < iVar5) {
        if (0x3e < iVar5) {
          iVar5 = 0x3f;
        }
        abStack_1f0[iVar5] = 0;
        pbVar6 = abStack_1f0;
        goto LAB_4101080a;
      }
    }
    return 0xffffffff;
  }
LAB_4101080a:
  iVar11 = 0;
  uVar9 = 0;
  do {
    uVar10 = *pbVar6 - 0x30;
    if (9 < (uVar10 & 0xff)) {
LAB_41010858:
      return uVar9 << ((3 - iVar11) * 8 & 0xffU);
    }
    bVar1 = pbVar6[1];
    pbVar6 = pbVar6 + 1;
    while( true ) {
      uVar3 = bVar1 - 0x30;
      if (9 < (uVar3 & 0xff)) break;
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
      uVar10 = uVar10 * 10 + uVar3;
    }
    iVar11 = iVar11 + 1;
    uVar9 = uVar10 | uVar9 << 8;
    pbVar6 = pbVar6 + 1;
    if (bVar1 != 0x2e) {
      if (iVar11 == 3) {
        return uVar9;
      }
      goto LAB_41010858;
    }
    if (iVar11 == 3) {
      return uVar9;
    }
  } while( true );
}



/* FUNCTION FUN_410108ac @ 410108ac */

char * FUN_410108ac(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  pcVar1 = (char *)*puVar2;
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return (char *)0x0;
    }
    if (((*pcVar1 == 'L') && (pcVar1[1] == 'D')) && (pcVar1[2] == '_')) break;
    puVar2 = puVar2 + 1;
    pcVar1 = (char *)*puVar2;
  }
  *param_1 = puVar2 + 1;
  return pcVar1 + 3;
}



/* FUNCTION FUN_410108d8 @ 410108d8 */

undefined4 FUN_410108d8(char *param_1)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  char cVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  
  pcVar3 = (char *)*DAT_4102994c;
  piVar7 = DAT_4102994c;
  do {
    if (pcVar3 == (char *)0x0) {
      return 0;
    }
    cVar2 = *pcVar3;
    cVar4 = *param_1;
    if (cVar2 == cVar4) {
      pcVar6 = param_1;
      do {
        if (cVar4 == '\0') goto LAB_4101090c;
        pcVar3 = pcVar3 + 1;
        cVar2 = *pcVar3;
        pcVar6 = pcVar6 + 1;
        cVar4 = *pcVar6;
      } while (cVar2 == cVar4);
    }
    if (cVar4 == '\0') {
LAB_4101090c:
      if (cVar2 != '=') goto LAB_410108fe;
      piVar5 = piVar7;
      do {
        piVar1 = piVar5 + 1;
        *piVar5 = *piVar1;
        piVar5 = piVar5 + 1;
      } while (*piVar1 != 0);
    }
    else {
LAB_410108fe:
      piVar7 = piVar7 + 1;
    }
    pcVar3 = (char *)*piVar7;
  } while( true );
}



/* FUNCTION malloc @ 41010924 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * malloc(size_t __size)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  
  if (DAT_4102991c == (void *)0x0) {
    DAT_41029920 = (void *)0x41029970;
    DAT_4102991c = (void *)(_DAT_41028910 + 0x4102996fU & -_DAT_41028910);
  }
  pvVar1 = (void *)((int)DAT_41029920 + 7U & 0xfffffff8);
  if (((void *)((int)pvVar1 + __size) < DAT_4102991c) &&
     (__size <= (uint)-(int)pvVar1 && (void *)-__size != pvVar1)) {
    DAT_41029920 = (void *)((int)pvVar1 + __size);
    DAT_41029924 = pvVar1;
    return pvVar1;
  }
  uVar2 = _DAT_41028910 + -1 + __size & -_DAT_41028910;
  DAT_41029920 = pvVar1;
  if (__size == 0 || uVar2 != 0) {
    iVar3 = _DAT_41028910 + uVar2;
    pvVar1 = (void *)FUN_41011f68(0,iVar3,3,0x22,0xffffffff,0);
    if (pvVar1 != (void *)0xffffffff) {
      if (DAT_4102991c == pvVar1) {
        DAT_41029924 = DAT_41029920;
      }
      else {
        DAT_41029924 = pvVar1;
      }
      DAT_4102991c = (void *)((int)pvVar1 + iVar3);
      DAT_41029920 = (void *)((int)DAT_41029924 + __size);
      return DAT_41029924;
    }
  }
  return (void *)0x0;
}



/* FUNCTION calloc @ 410109e4 */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  size_t sVar2;
  
  if ((__size == 0 || (__nmemb | __size) < 0x10000) ||
     (sVar2 = FUN_41013978(__size * __nmemb), sVar2 == __nmemb)) {
    pvVar1 = malloc(__size * __nmemb);
    return pvVar1;
  }
  return (void *)0x0;
}



/* FUNCTION free @ 41010a1c */

void free(void *__ptr)

{
  void *pvVar1;
  
  pvVar1 = DAT_41029924;
  if (DAT_41029924 == __ptr) {
    FUN_410131d0(__ptr,0,(int)DAT_41029920 - (int)DAT_41029924);
    DAT_41029920 = pvVar1;
    return;
  }
  return;
}



/* FUNCTION FUN_41010a48 @ 41010a48 */

char * FUN_41010a48(uint param_1,int param_2,int param_3)

{
  int extraout_r2;
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  bool bVar5;
  undefined8 uVar6;
  
  switch(param_1) {
  case 1:
    return "Operation not permitted";
  case 2:
    return "No such file or directory";
  default:
    *(undefined1 *)(param_2 + param_3 + -1) = 0;
    iVar2 = (int)param_1 >> 0x1f;
    pcVar1 = (char *)(param_2 + param_3 + -1);
    do {
      pcVar3 = pcVar1;
      FUN_41013ea0(param_1,iVar2,10,0);
      pcVar3[-1] = "0123456789abcdef"[extraout_r2];
      uVar6 = FUN_41013ea0(param_1,iVar2,10,0);
      bVar4 = iVar2 != 0;
      bVar5 = 9 < param_1;
      param_1 = (uint)uVar6;
      iVar2 = (int)((ulonglong)uVar6 >> 0x20);
      pcVar1 = pcVar3 + -1;
    } while (bVar4 || bVar5);
    pcVar1 = pcVar3 + -7;
    builtin_strncpy(pcVar3 + -0xffffffff00000007,"Error ",6);
    break;
  case 5:
    return "Input/output error";
  case 0xc:
    pcVar1 = "Cannot allocate memory";
    break;
  case 0xd:
    return "Permission denied";
  case 0x16:
    pcVar1 = "Invalid argument";
  }
  return pcVar1;
}



/* FUNCTION FUN_41010b3c @ 41010b3c */

void FUN_41010b3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  
  if (param_4 == (undefined1 *)0x0) {
    param_4 = &DAT_4101654c;
    puVar1 = &DAT_4101654c;
  }
  else {
    puVar1 = &DAT_41017d04;
  }
  FUN_4100bef4(2,"Inconsistency detected by ld.so: %s: %u: %s%sAssertion `%s\' failed!\n",param_2,
               param_3,param_4,puVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_41012038(0x7f);
}



/* FUNCTION realloc @ 41010b78 */

void * realloc(void *__ptr,size_t __size)

{
  uint uVar1;
  void *pvVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte bVar9;
  ushort uVar10;
  undefined2 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint *puVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  
  puVar5 = DAT_41029924;
  puVar16 = DAT_41029920;
  if (__ptr == (void *)0x0) {
    pvVar2 = malloc(__size);
    return pvVar2;
  }
  if (DAT_41029924 != __ptr) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("ptr == alloc_last_block","dl-minimal.c",0x7e,"realloc");
  }
  DAT_41029920 = DAT_41029924;
  puVar3 = malloc(__size);
  if (puVar5 == puVar3) {
    return puVar3;
  }
  uVar8 = (int)puVar16 - (int)puVar5;
  puVar16 = puVar3;
  if (0x3f < (int)uVar8) {
    uVar12 = (uint)puVar3 & 7;
    if (uVar12 == ((uint)puVar5 & 7)) {
      if (((uint)puVar3 & 7) != 0) {
        uVar15 = (int)puVar3 * -0x20000000;
        uVar8 = uVar8 - (uVar15 >> 0x1d);
        puVar19 = puVar3;
        puVar16 = puVar5;
        if ((int)uVar15 < 0) {
          puVar16 = puVar5 + 1;
          uVar12 = *puVar5;
          puVar19 = puVar3 + 1;
          *puVar3 = uVar12;
        }
        uVar10 = (ushort)uVar12;
        bVar21 = (bool)((byte)(uVar15 >> 0x1e) & 1);
        bVar20 = ((uint)puVar3 & 1) != 0;
        puVar4 = puVar16;
        if (bVar21) {
          puVar4 = (uint *)((int)puVar16 + 2);
          uVar10 = (ushort)*puVar16;
        }
        bVar9 = 0;
        puVar5 = puVar4;
        if (bVar20) {
          puVar5 = (uint *)((int)puVar4 + 1);
          bVar9 = (byte)*puVar4;
        }
        puVar4 = puVar19;
        if (bVar21) {
          puVar4 = (uint *)((int)puVar19 + 2);
          *(ushort *)puVar19 = uVar10;
        }
        puVar16 = puVar4;
        if (bVar20) {
          puVar16 = (uint *)((int)puVar4 + 1);
          *(byte *)puVar4 = bVar9;
        }
      }
      uVar12 = uVar8 - 0x40;
      if (0x3f < (int)uVar8) {
        uVar15 = uVar12;
        if (0x1ff < (int)uVar12) {
          uVar25 = *(undefined8 *)puVar5;
          uVar26 = *(undefined8 *)(puVar5 + 0x10);
          uVar27 = *(undefined8 *)(puVar5 + 0x20);
          uVar28 = *(undefined8 *)(puVar5 + 0x30);
          uVar29 = *(undefined8 *)(puVar5 + 0x40);
          uVar22 = *(undefined8 *)(puVar5 + 2);
          uVar23 = *(undefined8 *)(puVar5 + 4);
          uVar24 = *(undefined8 *)(puVar5 + 6);
          puVar5 = puVar5 + 8;
          iVar14 = uVar8 - 0x2c0;
          iVar13 = iVar14;
          if (0x27f < (int)uVar12) {
            do {
              *(undefined8 *)puVar16 = uVar25;
              uVar25 = *(undefined8 *)puVar5;
              *(undefined8 *)(puVar16 + 2) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 2);
              *(undefined8 *)(puVar16 + 4) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 4);
              *(undefined8 *)(puVar16 + 6) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 6);
              *(undefined8 *)(puVar16 + 8) = uVar25;
              uVar25 = *(undefined8 *)(puVar5 + 0x48);
              *(undefined8 *)(puVar16 + 10) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 10);
              *(undefined8 *)(puVar16 + 0xc) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 0xc);
              *(undefined8 *)(puVar16 + 0xe) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 0xe);
              *(undefined8 *)(puVar16 + 0x10) = uVar26;
              uVar26 = *(undefined8 *)(puVar5 + 0x10);
              *(undefined8 *)(puVar16 + 0x12) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 0x12);
              *(undefined8 *)(puVar16 + 0x14) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 0x14);
              *(undefined8 *)(puVar16 + 0x16) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 0x16);
              *(undefined8 *)(puVar16 + 0x18) = uVar26;
              uVar26 = *(undefined8 *)(puVar5 + 0x58);
              *(undefined8 *)(puVar16 + 0x1a) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 0x1a);
              *(undefined8 *)(puVar16 + 0x1c) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 0x1c);
              *(undefined8 *)(puVar16 + 0x1e) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 0x1e);
              *(undefined8 *)(puVar16 + 0x20) = uVar27;
              uVar27 = *(undefined8 *)(puVar5 + 0x20);
              *(undefined8 *)(puVar16 + 0x22) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 0x22);
              *(undefined8 *)(puVar16 + 0x24) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 0x24);
              *(undefined8 *)(puVar16 + 0x26) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 0x26);
              *(undefined8 *)(puVar16 + 0x28) = uVar27;
              uVar27 = *(undefined8 *)(puVar5 + 0x68);
              *(undefined8 *)(puVar16 + 0x2a) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 0x2a);
              *(undefined8 *)(puVar16 + 0x2c) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 0x2c);
              *(undefined8 *)(puVar16 + 0x2e) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 0x2e);
              *(undefined8 *)(puVar16 + 0x30) = uVar28;
              uVar28 = *(undefined8 *)(puVar5 + 0x30);
              *(undefined8 *)(puVar16 + 0x32) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 0x32);
              *(undefined8 *)(puVar16 + 0x34) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 0x34);
              *(undefined8 *)(puVar16 + 0x36) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 0x36);
              *(undefined8 *)(puVar16 + 0x38) = uVar28;
              uVar28 = *(undefined8 *)(puVar5 + 0x78);
              *(undefined8 *)(puVar16 + 0x3a) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 0x3a);
              *(undefined8 *)(puVar16 + 0x3c) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 0x3c);
              *(undefined8 *)(puVar16 + 0x3e) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 0x3e);
              *(undefined8 *)(puVar16 + 0x40) = uVar29;
              uVar29 = *(undefined8 *)(puVar5 + 0x40);
              *(undefined8 *)(puVar16 + 0x42) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 0x42);
              *(undefined8 *)(puVar16 + 0x44) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 0x44);
              *(undefined8 *)(puVar16 + 0x46) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 0x46);
              *(undefined8 *)(puVar16 + 0x48) = uVar29;
              uVar29 = *(undefined8 *)(puVar5 + 0x88);
              *(undefined8 *)(puVar16 + 0x4a) = uVar22;
              uVar22 = *(undefined8 *)(puVar5 + 0x4a);
              *(undefined8 *)(puVar16 + 0x4c) = uVar23;
              uVar23 = *(undefined8 *)(puVar5 + 0x4c);
              *(undefined8 *)(puVar16 + 0x4e) = uVar24;
              uVar24 = *(undefined8 *)(puVar5 + 0x4e);
              puVar16 = puVar16 + 0x50;
              puVar5 = puVar5 + 0x50;
              iVar14 = iVar13 + -0x140;
              bVar20 = 0x13f < iVar13;
              iVar13 = iVar14;
            } while (bVar20);
          }
          *(undefined8 *)puVar16 = uVar25;
          uVar25 = *(undefined8 *)puVar5;
          *(undefined8 *)(puVar16 + 2) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 2);
          *(undefined8 *)(puVar16 + 4) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 4);
          *(undefined8 *)(puVar16 + 6) = uVar24;
          uVar24 = *(undefined8 *)(puVar5 + 6);
          *(undefined8 *)(puVar16 + 8) = uVar25;
          *(undefined8 *)(puVar16 + 10) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 10);
          *(undefined8 *)(puVar16 + 0xc) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 0xc);
          *(undefined8 *)(puVar16 + 0xe) = uVar24;
          uVar24 = *(undefined8 *)(puVar5 + 0xe);
          *(undefined8 *)(puVar16 + 0x10) = uVar26;
          uVar25 = *(undefined8 *)(puVar5 + 0x10);
          *(undefined8 *)(puVar16 + 0x12) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 0x12);
          *(undefined8 *)(puVar16 + 0x14) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 0x14);
          *(undefined8 *)(puVar16 + 0x16) = uVar24;
          uVar24 = *(undefined8 *)(puVar5 + 0x16);
          *(undefined8 *)(puVar16 + 0x18) = uVar25;
          *(undefined8 *)(puVar16 + 0x1a) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 0x1a);
          *(undefined8 *)(puVar16 + 0x1c) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 0x1c);
          *(undefined8 *)(puVar16 + 0x1e) = uVar24;
          uVar24 = *(undefined8 *)(puVar5 + 0x1e);
          *(undefined8 *)(puVar16 + 0x20) = uVar27;
          uVar25 = *(undefined8 *)(puVar5 + 0x20);
          *(undefined8 *)(puVar16 + 0x22) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 0x22);
          *(undefined8 *)(puVar16 + 0x24) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 0x24);
          *(undefined8 *)(puVar16 + 0x26) = uVar24;
          uVar24 = *(undefined8 *)(puVar5 + 0x26);
          *(undefined8 *)(puVar16 + 0x28) = uVar25;
          *(undefined8 *)(puVar16 + 0x2a) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 0x2a);
          *(undefined8 *)(puVar16 + 0x2c) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 0x2c);
          *(undefined8 *)(puVar16 + 0x2e) = uVar24;
          uVar24 = *(undefined8 *)(puVar5 + 0x2e);
          *(undefined8 *)(puVar16 + 0x30) = uVar28;
          uVar25 = *(undefined8 *)(puVar5 + 0x30);
          *(undefined8 *)(puVar16 + 0x32) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 0x32);
          *(undefined8 *)(puVar16 + 0x34) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 0x34);
          *(undefined8 *)(puVar16 + 0x36) = uVar24;
          uVar24 = *(undefined8 *)(puVar5 + 0x36);
          *(undefined8 *)(puVar16 + 0x38) = uVar25;
          *(undefined8 *)(puVar16 + 0x3a) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 0x3a);
          *(undefined8 *)(puVar16 + 0x3c) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 0x3c);
          *(undefined8 *)(puVar16 + 0x3e) = uVar24;
          uVar24 = *(undefined8 *)(puVar5 + 0x3e);
          *(undefined8 *)(puVar16 + 0x40) = uVar29;
          uVar25 = *(undefined8 *)(puVar5 + 0x40);
          *(undefined8 *)(puVar16 + 0x42) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 0x42);
          *(undefined8 *)(puVar16 + 0x44) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 0x44);
          *(undefined8 *)(puVar16 + 0x46) = uVar24;
          uVar24 = *(undefined8 *)(puVar5 + 0x46);
          *(undefined8 *)(puVar16 + 0x48) = uVar25;
          puVar5 = puVar5 + 0x48;
          *(undefined8 *)(puVar16 + 0x4a) = uVar22;
          *(undefined8 *)(puVar16 + 0x4c) = uVar23;
          *(undefined8 *)(puVar16 + 0x4e) = uVar24;
          puVar16 = puVar16 + 0x50;
          uVar15 = iVar14 + 0x140;
        }
        do {
          uVar12 = uVar15 - 0x40;
          uVar23 = *(undefined8 *)(puVar5 + 2);
          *(undefined8 *)puVar16 = *(undefined8 *)puVar5;
          uVar22 = *(undefined8 *)(puVar5 + 4);
          *(undefined8 *)(puVar16 + 2) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 6);
          *(undefined8 *)(puVar16 + 4) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 8);
          *(undefined8 *)(puVar16 + 6) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 10);
          *(undefined8 *)(puVar16 + 8) = uVar22;
          uVar22 = *(undefined8 *)(puVar5 + 0xc);
          *(undefined8 *)(puVar16 + 10) = uVar23;
          uVar23 = *(undefined8 *)(puVar5 + 0xe);
          *(undefined8 *)(puVar16 + 0xc) = uVar22;
          puVar5 = puVar5 + 0x10;
          *(undefined8 *)(puVar16 + 0xe) = uVar23;
          puVar16 = puVar16 + 0x10;
          bVar20 = 0x3f < (int)uVar15;
          uVar15 = uVar12;
        } while (bVar20);
        if ((uVar12 & 0x3f) == 0) {
          return puVar3;
        }
      }
      uVar8 = uVar12 & 0x38;
      pbVar17 = (byte *)((int)puVar16 + uVar8);
      pbVar6 = (byte *)((int)puVar5 + uVar8);
      iVar13 = 0x34 - uVar8;
      switch(uVar8) {
      case 0x38:
        *(undefined8 *)(pbVar17 + -0x38) = *(undefined8 *)(pbVar6 + -0x38);
      case 0x30:
        *(undefined8 *)(pbVar17 + -0x30) = *(undefined8 *)(pbVar6 + -0x30);
      case 0x28:
        *(undefined8 *)(pbVar17 + -0x28) = *(undefined8 *)(pbVar6 + -0x28);
      case 0x20:
        *(undefined8 *)(pbVar17 + -0x20) = *(undefined8 *)(pbVar6 + -0x20);
      case 0x18:
        *(undefined8 *)(pbVar17 + -0x18) = *(undefined8 *)(pbVar6 + -0x18);
      case 0x10:
        *(undefined8 *)(pbVar17 + -0x10) = *(undefined8 *)(pbVar6 + -0x10);
      case 8:
        *(undefined8 *)(pbVar17 + -8) = *(undefined8 *)(pbVar6 + -8);
      case 0:
        pbVar18 = pbVar17;
        pbVar7 = pbVar6;
        if ((uVar12 & 4) != 0) {
          pbVar7 = pbVar6 + 4;
          iVar13 = *(int *)pbVar6;
          pbVar18 = pbVar17 + 4;
          *(int *)pbVar17 = iVar13;
        }
        uVar11 = (undefined2)iVar13;
        bVar21 = (bool)((byte)(uVar12 >> 1) & 1);
        bVar20 = (uVar12 & 1) != 0;
        pbVar6 = pbVar7;
        if (bVar21) {
          pbVar6 = pbVar7 + 2;
          uVar11 = *(undefined2 *)pbVar7;
        }
        bVar9 = 0;
        if (bVar20) {
          bVar9 = *pbVar6;
        }
        pbVar6 = pbVar18;
        if (bVar21) {
          pbVar6 = pbVar18 + 2;
          *(undefined2 *)pbVar18 = uVar11;
        }
        if (bVar20) {
          *pbVar6 = bVar9;
        }
        return puVar3;
      }
    }
    HintPreloadData(puVar5);
    HintPreloadData(puVar5 + 0x10);
    HintPreloadData(puVar5 + 0x20);
    uVar15 = uVar8;
    if (((uint)puVar3 & 7) != 0) {
      uVar1 = (int)puVar3 * -0x20000000;
      uVar15 = uVar8 - (uVar1 >> 0x1d);
      puVar19 = puVar3;
      puVar16 = puVar5;
      if ((int)uVar1 < 0) {
        puVar16 = puVar5 + 1;
        uVar12 = *puVar5;
        puVar19 = puVar3 + 1;
        *puVar3 = uVar12;
      }
      bVar9 = (byte)uVar12;
      bVar21 = (bool)((byte)(uVar1 >> 0x1e) & 1);
      uVar8 = (int)puVar3 * -0x80000000;
      bVar20 = uVar8 != 0;
      puVar4 = puVar16;
      if (bVar20) {
        puVar4 = (uint *)((int)puVar16 + 1);
        bVar9 = (byte)*puVar16;
      }
      puVar5 = puVar4;
      if (bVar21) {
        puVar5 = (uint *)((int)puVar4 + 2);
        uVar8 = (uint)(ushort)*puVar4;
      }
      puVar4 = puVar19;
      if (bVar20) {
        puVar4 = (uint *)((int)puVar19 + 1);
        *(byte *)puVar19 = bVar9;
      }
      puVar16 = puVar4;
      if (bVar21) {
        puVar16 = (uint *)((int)puVar4 + 2);
        *(ushort *)puVar4 = (ushort)uVar8;
      }
    }
    HintPreloadData(puVar5 + 0x30);
    uVar8 = uVar15 - 0x40;
    if (-1 < (int)uVar8) {
      HintPreloadData(puVar5 + 0x40);
      uVar22 = *(undefined8 *)puVar5;
      uVar23 = *(undefined8 *)(puVar5 + 2);
      uVar24 = *(undefined8 *)(puVar5 + 4);
      uVar25 = *(undefined8 *)(puVar5 + 6);
      uVar26 = *(undefined8 *)(puVar5 + 8);
      uVar27 = *(undefined8 *)(puVar5 + 10);
      uVar28 = *(undefined8 *)(puVar5 + 0xc);
      uVar29 = *(undefined8 *)(puVar5 + 0xe);
      puVar19 = puVar5;
      for (uVar15 = uVar15 - 0x80; puVar5 = puVar19 + 0x10, -1 < (int)uVar15; uVar15 = uVar15 - 0x40
          ) {
        HintPreloadData(puVar19 + 0x50);
        *(undefined8 *)puVar16 = uVar22;
        *(undefined8 *)(puVar16 + 2) = uVar23;
        *(undefined8 *)(puVar16 + 4) = uVar24;
        *(undefined8 *)(puVar16 + 6) = uVar25;
        uVar22 = *(undefined8 *)puVar5;
        uVar23 = *(undefined8 *)(puVar19 + 0x12);
        uVar24 = *(undefined8 *)(puVar19 + 0x14);
        uVar25 = *(undefined8 *)(puVar19 + 0x16);
        *(undefined8 *)(puVar16 + 8) = uVar26;
        *(undefined8 *)(puVar16 + 10) = uVar27;
        *(undefined8 *)(puVar16 + 0xc) = uVar28;
        *(undefined8 *)(puVar16 + 0xe) = uVar29;
        puVar16 = puVar16 + 0x10;
        uVar26 = *(undefined8 *)(puVar19 + 0x18);
        uVar27 = *(undefined8 *)(puVar19 + 0x1a);
        uVar28 = *(undefined8 *)(puVar19 + 0x1c);
        uVar29 = *(undefined8 *)(puVar19 + 0x1e);
        puVar19 = puVar5;
      }
      *(undefined8 *)puVar16 = uVar22;
      *(undefined8 *)(puVar16 + 2) = uVar23;
      *(undefined8 *)(puVar16 + 4) = uVar24;
      *(undefined8 *)(puVar16 + 6) = uVar25;
      *(undefined8 *)(puVar16 + 8) = uVar26;
      *(undefined8 *)(puVar16 + 10) = uVar27;
      *(undefined8 *)(puVar16 + 0xc) = uVar28;
      *(undefined8 *)(puVar16 + 0xe) = uVar29;
      puVar16 = puVar16 + 0x10;
      uVar8 = uVar15 & 0x3f;
      if (uVar8 == 0) {
        return puVar3;
      }
    }
  }
  uVar12 = 0x34 - (uVar8 & 0x38);
  switch(uVar8 & 0x38) {
  case 0x38:
    uVar22 = *(undefined8 *)puVar5;
    puVar5 = puVar5 + 2;
    *(undefined8 *)puVar16 = uVar22;
    puVar16 = puVar16 + 2;
  case 0x30:
    uVar22 = *(undefined8 *)puVar5;
    puVar5 = puVar5 + 2;
    *(undefined8 *)puVar16 = uVar22;
    puVar16 = puVar16 + 2;
  case 0x28:
    uVar22 = *(undefined8 *)puVar5;
    puVar5 = puVar5 + 2;
    *(undefined8 *)puVar16 = uVar22;
    puVar16 = puVar16 + 2;
  case 0x20:
    uVar22 = *(undefined8 *)puVar5;
    puVar5 = puVar5 + 2;
    *(undefined8 *)puVar16 = uVar22;
    puVar16 = puVar16 + 2;
  case 0x18:
    uVar22 = *(undefined8 *)puVar5;
    puVar5 = puVar5 + 2;
    *(undefined8 *)puVar16 = uVar22;
    puVar16 = puVar16 + 2;
  case 0x10:
    uVar22 = *(undefined8 *)puVar5;
    puVar5 = puVar5 + 2;
    *(undefined8 *)puVar16 = uVar22;
    puVar16 = puVar16 + 2;
  case 8:
    uVar22 = *(undefined8 *)puVar5;
    puVar5 = puVar5 + 2;
    *(undefined8 *)puVar16 = uVar22;
    puVar16 = puVar16 + 2;
  case 0:
    puVar4 = puVar16;
    puVar19 = puVar5;
    if ((uVar8 & 4) != 0) {
      puVar19 = puVar5 + 1;
      uVar12 = *puVar5;
      puVar4 = puVar16 + 1;
      *puVar16 = uVar12;
    }
    uVar10 = (ushort)uVar12;
    bVar21 = (bool)((byte)(uVar8 >> 1) & 1);
    bVar20 = (uVar8 & 1) != 0;
    puVar5 = puVar19;
    if (bVar21) {
      puVar5 = (uint *)((int)puVar19 + 2);
      uVar10 = (ushort)*puVar19;
    }
    if (bVar20) {
      puVar5 = (uint *)(uint)(byte)*puVar5;
    }
    puVar16 = puVar4;
    if (bVar21) {
      puVar16 = (uint *)((int)puVar4 + 2);
      *(ushort *)puVar4 = uVar10;
    }
    if (bVar20) {
      *(byte *)puVar16 = (byte)puVar5;
    }
    return puVar3;
  }
}



/* FUNCTION FUN_41010bd0 @ 41010bd0 */

void FUN_41010bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 auStack_198 [400];
  
  if (param_4 == (undefined1 *)0x0) {
    param_4 = &DAT_4101654c;
    puVar2 = &DAT_4101654c;
  }
  else {
    puVar2 = &DAT_41017d04;
  }
  uVar1 = FUN_41010a48(param_1,auStack_198,400);
  FUN_4100bef4(2,"Inconsistency detected by ld.so: %s: %u: %s%sUnexpected error: %s.\n",param_2,
               param_3,param_4,puVar2,uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_41012038(0x7f);
}



/* FUNCTION FUN_41010c18 @ 41010c18 */

char * FUN_41010c18(undefined4 param_1,undefined4 param_2,char *param_3,uint param_4,int param_5)

{
  int extraout_r2;
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if (param_5 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("! upper_case","dl-minimal.c",0xf1,"_itoa",param_4);
  }
  do {
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    uVar1 = (uint)uVar3;
    uVar3 = FUN_41013ea0(uVar1,iVar2,param_4,0);
    param_3 = param_3 + -1;
    *param_3 = "0123456789abcdef"[extraout_r2];
  } while (iVar2 != 0 || param_4 <= uVar1);
  return param_3;
}



/* FUNCTION FUN_41010c80 @ 41010c80 */

void FUN_41010c80(undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  
  if (*param_2 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("delim[0] != \'\\0\'","dl-minimal.c",0x109,"__strsep",param_4);
  }
  pcVar1 = (char *)*param_1;
  if (pcVar1 != (char *)0x0) {
    cVar3 = *pcVar1;
    if (cVar3 != '\0') {
      do {
        pcVar4 = param_2;
        cVar2 = *param_2;
        do {
          if (cVar2 == cVar3) {
            pcVar4 = pcVar1 + 1;
            *pcVar1 = '\0';
            goto LAB_41010ca8;
          }
          pcVar4 = pcVar4 + 1;
          cVar2 = *pcVar4;
        } while (cVar2 != '\0');
        pcVar1 = pcVar1 + 1;
        cVar3 = *pcVar1;
      } while (cVar3 != '\0');
    }
    pcVar4 = (char *)0x0;
LAB_41010ca8:
    *param_1 = pcVar4;
  }
  return;
}



/* FUNCTION FUN_41010cd8 @ 41010cd8 */

void FUN_41010cd8(int param_1,char *param_2,char *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 auStack_408 [1024];
  
  pcVar3 = (char *)*_dl_argv;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "<program name unknown>";
  }
  if (param_3 == (char *)0x0) {
    param_3 = "error while loading shared libraries";
  }
  if (*param_2 == '\0') {
    puVar4 = &DAT_4101654c;
  }
  else {
    puVar4 = &DAT_41017d04;
  }
  if (param_1 == 0) {
    puVar2 = &DAT_4101654c;
    puVar1 = &DAT_4101654c;
  }
  else {
    puVar1 = (undefined1 *)FUN_41010a48(param_1,auStack_408,0x400);
    puVar2 = &DAT_41017d04;
  }
  FUN_4100bef4(2,"%s: %s: %s%s%s%s%s\n",pcVar3,param_3,param_2,puVar4,param_4,puVar2,puVar1);
                    /* WARNING: Subroutine does not return */
  FUN_41012038(0x7f);
}



/* FUNCTION _dl_signal_exception @ 41010d68 */

void _dl_signal_exception
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  puVar1 = DAT_41029928;
  uVar6 = CONCAT44(param_2,param_1);
  if (DAT_41029928 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*DAT_41029928;
    puVar5 = (undefined4 *)DAT_41029928[1];
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    *puVar4 = *param_2;
    puVar4[1] = uVar2;
    puVar4[2] = uVar3;
    *puVar5 = param_1;
    uVar6 = FUN_410120f0(puVar1 + 2,1,uVar3,puVar1,param_4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_41010cd8((int)uVar6,*(undefined4 *)((ulonglong)uVar6 >> 0x20));
}



/* FUNCTION _dl_signal_error @ 41010d98 */

void _dl_signal_error(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  
  puVar2 = DAT_41029928;
  pcVar1 = param_4;
  if (param_4 == (char *)0x0) goto LAB_41010dbc;
  while (puVar2 != (undefined4 *)0x0) {
    _dl_exception_create(*puVar2,param_2,pcVar1,pcVar1,param_4);
    *(undefined4 *)puVar2[1] = param_1;
    FUN_410120f0(puVar2 + 2,1);
    param_2 = extraout_r1;
LAB_41010dbc:
    pcVar1 = "DYNAMIC LINKER BUG!!!";
  }
                    /* WARNING: Subroutine does not return */
  FUN_41010cd8(param_1);
}



/* FUNCTION FUN_41010dd4 @ 41010dd4 */

void FUN_41010dd4(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r3;
  char *pcVar5;
  int unaff_r7;
  
  if ((_rtld_global_ro & 0xfffff77f) != 0) {
    if (DAT_4102992c == (code *)0x0) {
      pcVar5 = "fatal";
    }
    else {
      pcVar5 = "continued";
    }
    FUN_4100bea0("%s: error: %s: %s (%s)\n",*param_2,param_3,param_2[1],pcVar5);
  }
  if (DAT_4102992c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x41010dfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_4102992c)(param_1,*param_2,param_2[1]);
    return;
  }
  _dl_signal_exception(param_1,param_2,param_3);
  bVar1 = *(byte *)(param_2 + 3);
  uVar4 = (uint)*(ushort *)(unaff_r7 + 0x18);
  uVar2 = *(ushort *)(bVar1 + 0x18);
  uVar3 = (uint)uVar2;
  *(byte *)(uVar4 + 1) = bVar1;
  *(char *)(bVar1 + 1) = (char)uVar2;
  *(byte *)(uVar3 + 1) = bVar1;
  if ((_rtld_global_ro & 0xfffff77f) != 0) {
    if (DAT_4102992c == (code *)0x0) {
      pcVar5 = "fatal";
    }
    else {
      pcVar5 = "continued";
    }
    FUN_4100bea0("%s: error: %s: %s (%s)\n",uVar3,uVar4,extraout_r3,pcVar5);
  }
  if (DAT_4102992c == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(uVar3,uVar3,uVar4,extraout_r3);
  }
                    /* WARNING: Could not recover jumptable at 0x41010e6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_4102992c)(uVar3,uVar3,extraout_r3);
  return;
}



/* FUNCTION _dl_catch_exception @ 41010eb4 */

undefined4 _dl_catch_exception(undefined8 *param_1,code *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_19c;
  undefined8 *local_198;
  undefined4 *local_194;
  undefined1 auStack_190 [392];
  
  uVar1 = DAT_41029928;
  local_194 = &local_19c;
  DAT_41029928 = &local_198;
  local_198 = param_1;
  iVar2 = FUN_41012090(auStack_190,0);
  if (iVar2 == 0) {
    (*param_2)(param_3);
    *param_1 = 0;
    DAT_41029928 = (undefined8 **)uVar1;
    *(undefined8 *)((int)param_1 + 4) = 0;
    local_19c = 0;
  }
  else {
    DAT_41029928 = (undefined8 **)uVar1;
  }
  return local_19c;
}



/* FUNCTION _dl_catch_error @ 41010f1c */

void _dl_catch_error(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  undefined4 local_1c;
  int iStack_18;
  int local_14;
  
  _dl_catch_exception(&local_1c,param_4,param_5);
  *param_1 = local_1c;
  *param_2 = iStack_18;
  *(bool *)param_3 = local_14 == iStack_18;
  return;
}



/* FUNCTION FUN_41010f48 @ 41010f48 */

void FUN_41010f48(undefined4 param_1,code *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_4102992c;
  uVar1 = DAT_41029928;
  DAT_41029928 = 0;
  DAT_4102992c = param_1;
  (*param_2)(param_3);
  DAT_41029928 = uVar1;
  DAT_4102992c = uVar2;
  return;
}



/* FUNCTION FUN_41010f68 @ 41010f68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41010f68(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint *puVar6;
  uint uVar7;
  
  if (_rtld_global_ro << 0x1a < 0) {
    pcVar5 = (char *)param_1[1];
    if (*pcVar5 != '\0') goto LAB_410110ea;
    pcVar5 = (char *)*_dl_argv;
    if (pcVar5 == (char *)0x0) goto LAB_410110fc;
    goto LAB_410110ea;
  }
LAB_41010f80:
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("l->l_ns == LM_ID_BASE","dl-conflict.c",0x37,"_dl_resolve_conflicts");
  }
  _rtld_global._1292_4_ = ((int)param_3 - (int)param_2 >> 2) * -0x55555555 + _rtld_global._1292_4_;
  uVar3 = DAT_41029934;
  do {
    while( true ) {
      while( true ) {
        if (param_3 <= param_2) {
          DAT_41029934 = uVar3;
          return;
        }
        bVar2 = *(byte *)(param_2 + 1);
        puVar6 = (uint *)*param_2;
        DAT_41029934 = uVar3;
        if (bVar2 != 0x17) break;
        piVar1 = param_2 + 2;
        param_2 = param_2 + 3;
        *puVar6 = *param_1 + *piVar1;
        uVar3 = DAT_41029934;
      }
      if (bVar2 == 0) goto switchD_41010fd8_caseD_11;
      if (0x16 < bVar2) break;
      switch(bVar2) {
      case 1:
        uVar7 = param_2[2] - (int)puVar6;
        if ((uVar7 & 0xfe000000) != 0xfe000000 && (uVar7 & 0xfe000000) != 0) {
          if (DAT_41029930 == 0) {
            iVar4 = FUN_41011f68(0,_DAT_41028910,7,0x22,0xffffffff,0);
            if (iVar4 == -1) {
                    /* WARNING: Subroutine does not return */
              _dl_signal_error(0,param_1[1],0,"could not map page for fixup");
            }
            uVar3 = 0;
            DAT_41029930 = iVar4;
            if (DAT_41029934 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_41010b3c("fix_offset == 0","../sysdeps/arm/dl-machine.h",0x14f,"relocate_pc24");
            }
          }
          else {
          }
          iVar4 = DAT_41029930 + uVar3;
          *(undefined4 *)(DAT_41029930 + uVar3) = 0xe51ff004;
          *(undefined4 *)(iVar4 + 4) = 0;
          DAT_41029934 = uVar3 + 8;
          uVar7 = uVar7 + iVar4;
          if (_DAT_41028910 <= DAT_41029934) {
            DAT_41029930 = 0;
            DAT_41029934 = 0;
          }
          if ((uVar7 & 0xfe000000) != 0xfe000000 && (uVar7 & 0xfe000000) != 0) {
                    /* WARNING: Subroutine does not return */
            _dl_signal_error(0,param_1[1],0,"R_ARM_PC24 relocation out of range");
          }
        }
        *puVar6 = *puVar6 & 0xff000000 | (uVar7 & 0x3ffffff) >> 2;
      case 0x11:
      case 0x13:
switchD_41010fd8_caseD_11:
        param_2 = param_2 + 3;
        uVar3 = DAT_41029934;
        break;
      case 2:
      case 0x12:
      case 0x15:
      case 0x16:
        *puVar6 = param_2[2];
        goto joined_r0x41011088;
      default:
        goto switchD_41010fd8_caseD_3;
      }
    }
    if (bVar2 != 0xa0) break;
    uVar3 = (*(code *)(*param_1 + param_2[2]))(DAT_41028940);
    *puVar6 = uVar3;
joined_r0x41011088:
    param_2 = param_2 + 3;
    uVar3 = DAT_41029934;
  } while( true );
switchD_41010fd8_caseD_3:
  FUN_410086b0(param_1,bVar2,0);
LAB_410110fc:
  pcVar5 = "<main program>";
LAB_410110ea:
  FUN_4100bea0("\nconflict processing: %s\n",pcVar5);
  goto LAB_41010f80;
}



/* FUNCTION FUN_41011190 @ 41011190 */

void FUN_41011190(void)

{
  software_interrupt(0);
  return;
}



/* FUNCTION FUN_41011198 @ 41011198 */

undefined4 FUN_41011198(void)

{
  uint extraout_r3;
  
  DAT_41029938 = FUN_41011190();
  if (0xfffff000 < DAT_41029938) {
    DAT_41029954 = -DAT_41029938;
    DAT_41029938 = 0xffffffff;
    return 0;
  }
  if (DAT_41029938 < extraout_r3) {
    DAT_41029954 = 0xc;
    return 0xffffffff;
  }
  return 0;
}



/* FUNCTION FUN_410111f0 @ 410111f0 */

uint FUN_410111f0(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  if (((DAT_41029938 == 0) || (DAT_41029918 != 0)) && (iVar2 = FUN_41011198(0), iVar2 < 0)) {
    return 0xffffffff;
  }
  uVar1 = DAT_41029938;
  if (param_1 == 0) {
    return DAT_41029938;
  }
  if ((int)param_1 < 1) {
    if (DAT_41029938 < -param_1) {
      DAT_41029954 = 0xc;
      return 0xffffffff;
    }
  }
  else if (CARRY4(DAT_41029938,param_1)) {
    DAT_41029954 = 0xc;
    return 0xffffffff;
  }
  iVar2 = FUN_41011198(DAT_41029938 + param_1);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  return uVar1;
}



/* FUNCTION FUN_41011268 @ 41011268 */

char * FUN_41011268(char *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  char *__ptr;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  undefined8 uVar21;
  int local_d0;
  int iStack_cc;
  char *local_b4;
  int local_b0;
  int iStack_ac;
  int local_90;
  int iStack_8c;
  uint local_80;
  int local_30;
  int iStack_2c;
  
  uVar7 = FUN_41011190();
  if (uVar7 < 0xfffff001) {
    if (0 < (int)uVar7) {
      if (*param_1 == '/') {
        return param_1;
      }
      goto LAB_41011298;
    }
    if (uVar7 == 0) goto LAB_41011298;
  }
  else {
    DAT_41029954 = -uVar7;
  }
  if (DAT_41029954 != 0x24) {
    if ((DAT_41029954 == 0x22) && (param_1 == (char *)0x0 && param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("errno != ERANGE || buf != NULL || size != 0",
                   "../sysdeps/unix/sysv/linux/getcwd.c",0x79,"__getcwd");
    }
    return (char *)0x0;
  }
LAB_41011298:
  iVar3 = DAT_41029954;
  __ptr = param_1 + param_2;
  __ptr[-1] = '\0';
  iVar8 = FUN_41011bec(3,&DAT_41017eec,&local_90);
  iVar14 = local_30;
  iVar16 = iStack_8c;
  iVar17 = local_90;
  if (-1 < iVar8) {
    local_d0 = local_90;
    iStack_cc = iStack_8c;
    iVar9 = FUN_41011bec(3,&DAT_41017ef0,&local_90);
    iVar5 = local_30;
    iVar4 = iStack_8c;
    iVar8 = local_90;
    if (-1 < iVar9) {
      local_b4 = __ptr + -1;
      bVar18 = iVar16 != iStack_8c;
      bVar19 = iVar17 != local_90;
      bVar20 = iVar14 != local_30;
      if (!bVar20 && (!bVar18 && !bVar19)) {
LAB_41011544:
        if (local_b4 == param_1 + param_2 + -1) {
          local_b4[-1] = '/';
          local_b4 = local_b4 + -1;
        }
        FUN_41012e90(param_1,local_b4,(int)__ptr - (int)local_b4);
        if (param_2 == 0) {
          pcVar13 = realloc(__ptr,(int)__ptr - (int)local_b4);
          param_1 = __ptr;
          if (pcVar13 != (char *)0x0) {
            param_1 = pcVar13;
          }
        }
        DAT_41029954 = iVar3;
        return param_1;
      }
      iVar16 = 0;
      iVar17 = -100;
LAB_41011324:
      iVar17 = FUN_41011e40(iVar17,&DAT_41017ef4,0x80000);
      if (iVar17 < 0) {
        if (iVar16 != 0) {
LAB_410114c8:
          iVar3 = DAT_41029954;
          FUN_41011848(iVar16);
          DAT_41029954 = iVar3;
        }
      }
      else {
        iVar10 = FUN_41011bc0(3,iVar17,&local_90);
        iVar9 = DAT_41029954;
        if (iVar10 < 0) {
          if (iVar16 != 0) {
            FUN_41011848(iVar16);
          }
        }
        else {
          if ((iVar16 == 0) || (iVar16 = FUN_41011848(iVar16), iVar16 == 0)) {
            iVar6 = local_30;
            iVar10 = iStack_8c;
            iVar9 = local_90;
            iVar16 = FUN_41011a1c(iVar17);
            if (iVar16 != 0) {
              uVar21 = VectorShiftRight(CONCAT44(iVar14,iVar14),0x20);
              bVar1 = bVar20 || (bVar18 || bVar19);
LAB_41011380:
              do {
                DAT_41029954 = 0;
                piVar11 = (int *)FUN_41011870(iVar16);
                while (piVar11 != (int *)0x0) {
                  if (((*(byte *)((int)piVar11 + 10) & 0xfb) != 0) ||
                     ((*(char *)((int)piVar11 + 0xb) == '.' &&
                      (((char)piVar11[3] == '\0' || ((short)piVar11[3] == 0x2e))))))
                  goto LAB_41011380;
                  bVar2 = bVar1;
                  if (iVar10 != iStack_cc || iVar9 != local_d0) {
                    bVar2 = false;
                  }
                  if ((!bVar2) || (*piVar11 == iVar14)) {
                    iVar15 = (int)piVar11 + 0xb;
                    iVar12 = FUN_41011754(3,iVar17,iVar15,&local_90,0x100);
                    if ((iVar12 < 0) ||
                       (((local_80 & 0xf000) != 0x4000 ||
                        (iStack_8c != iStack_cc || local_90 != local_d0)))) goto LAB_41011380;
                    local_b0 = (int)uVar21;
                    iStack_ac = (int)((ulonglong)uVar21 >> 0x20);
                    if (iStack_2c != iStack_ac || local_30 != local_b0) goto LAB_41011380;
                    uVar7 = FUN_41012980(iVar15);
                    if ((uint)((int)local_b4 - (int)param_1) <= uVar7) {
                      DAT_41029954 = 0x22;
                      goto LAB_410114c8;
                    }
                    iVar14 = (int)local_b4 - uVar7;
                    local_b4 = (char *)(iVar14 + -1);
                    iVar14 = FUN_41013380(iVar14,iVar15,uVar7);
                    *(undefined1 *)(iVar14 + -1) = 0x2f;
                    if (!(iVar5 == iVar6 && (iVar4 == iVar10 && iVar8 == iVar9))) {
                      local_d0 = iVar9;
                      iStack_cc = iVar10;
                      iVar14 = iVar6;
                      goto LAB_41011324;
                    }
                    iVar17 = FUN_41011848(iVar16);
                    if (iVar17 != 0) {
                      return (char *)0x0;
                    }
                    goto LAB_41011544;
                  }
                  DAT_41029954 = 0;
                  piVar11 = (int *)FUN_41011870(iVar16);
                  bVar1 = bVar2;
                }
                if (DAT_41029954 != 0) goto LAB_410114c8;
                if (!bVar1) {
                  DAT_41029954 = 2;
                  goto LAB_410114c8;
                }
                FUN_410118e0(iVar16);
                bVar1 = false;
              } while( true );
            }
          }
          iVar9 = DAT_41029954;
        }
        FUN_41011cd4(iVar17);
        DAT_41029954 = iVar9;
      }
    }
  }
  return (char *)0x0;
}



/* FUNCTION FUN_41011660 @ 41011660 */

undefined4 * FUN_41011660(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  size_t __size;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  if ((param_2 == 0) && (iVar3 = FUN_41011d64(param_1,2,1,param_4,param_4), iVar3 < 0)) {
LAB_410116b4:
    puVar2 = (undefined4 *)0x0;
  }
  else {
    __size = 0x8030;
    uVar4 = 0x8000;
    if (param_4 != 0) {
      uVar4 = *(uint *)(param_4 + 0x38);
      if (uVar4 < 0x8000) {
        uVar4 = 0x8000;
      }
      if (0xfffff < uVar4) {
        uVar4 = 0x100000;
      }
      __size = uVar4 + 0x30;
    }
    puVar2 = malloc(__size);
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = 0x2000;
      puVar2 = malloc(0x2030);
      uVar1 = DAT_41029954;
      if (puVar2 == (undefined4 *)0x0) {
        if (param_2 != 0) {
          FUN_41011cd4(param_1);
          DAT_41029954 = uVar1;
          return (undefined4 *)0x0;
        }
        goto LAB_410116b4;
      }
    }
    *puVar2 = param_1;
    puVar2[7] = uVar4;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
  }
  return puVar2;
}



/* FUNCTION FUN_41011754 @ 41011754 */

undefined4
FUN_41011754(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint uVar1;
  
  if (param_1 != 3) {
    DAT_41029954 = 0x16;
    return 0xffffffff;
  }
  uVar1 = FUN_41011190(param_2,param_3,param_4,param_5);
  if (uVar1 < 0xfffff001) {
    return 0;
  }
  DAT_41029954 = -uVar1;
  return 0xffffffff;
}



/* FUNCTION FUN_410117a8 @ 410117a8 */

void FUN_410117a8(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_80 [16];
  uint local_70;
  int local_60;
  int iStack_5c;
  
  iVar2 = FUN_41011d64(param_1,1);
  if ((iVar2 == -1) && (DAT_41029954 == 9)) {
    if (param_2 == 0x8000) {
      iVar2 = 0x103;
      pcVar3 = "/dev/null";
    }
    else {
      iVar2 = 0x107;
      pcVar3 = "/dev/full";
    }
    iVar4 = FUN_41011d84(pcVar3,param_2,0);
    if ((((param_1 != iVar4) || (iVar4 = FUN_41011bc0(3,param_1,auStack_80), iVar4 != 0)) ||
        ((local_70 & 0xf000) != 0x2000)) || (iStack_5c != 0 || local_60 != iVar2)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x41011808);
      (*pcVar1)();
    }
  }
  return;
}



/* FUNCTION FUN_41011824 @ 41011824 */

void FUN_41011824(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  
  FUN_410117a8(0,0x8001);
  FUN_410117a8(1,0x8000);
  FUN_410117a8(2,0x8000,extraout_r2,in_r3);
  return;
}



/* FUNCTION FUN_41011848 @ 41011848 */

undefined4 FUN_41011848(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    DAT_41029954 = 0x16;
    return 0xffffffff;
  }
  uVar1 = *param_1;
  free(param_1);
  uVar1 = FUN_41011cd4(uVar1);
  return uVar1;
}



/* FUNCTION FUN_41011870 @ 41011870 */

int FUN_41011870(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = DAT_41029954;
  uVar5 = param_1[9];
  do {
    iVar4 = uVar5 + 0x30;
    if ((uint)param_1[8] <= uVar5) {
      iVar3 = FUN_410118fc(*param_1,param_1 + 0xc,param_1[7]);
      iVar4 = 0x30;
      uVar5 = 0;
      if (iVar3 < 1) {
        if ((iVar3 == 0) || (DAT_41029954 == 2)) {
          DAT_41029954 = iVar2;
          return 0;
        }
        return 0;
      }
      param_1[8] = iVar3;
    }
    iVar3 = (int)param_1 + iVar4;
    iVar4 = *(int *)((int)param_1 + iVar4);
    uVar1 = *(ushort *)(iVar3 + 8);
    param_1[10] = *(undefined4 *)(iVar3 + 4);
    uVar5 = uVar5 + uVar1;
    param_1[9] = uVar5;
    if (iVar4 != 0) {
      return iVar3;
    }
  } while( true );
}



/* FUNCTION FUN_410118e0 @ 410118e0 */

void FUN_410118e0(undefined4 *param_1)

{
  FUN_41011c18(*param_1,0);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  return;
}



/* FUNCTION FUN_410118fc @ 410118fc */

int FUN_410118fc(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int local_160;
  int iStack_15c;
  undefined4 auStack_13c [70];
  
  if (param_3 < 0x10d) {
    puVar9 = auStack_13c;
  }
  else {
    puVar9 = param_2;
  }
  uVar2 = FUN_41011190(param_1,puVar9);
  if (0xfffff000 < uVar2) {
    DAT_41029954 = -uVar2;
    return -1;
  }
  puVar10 = (undefined4 *)((int)puVar9 + uVar2);
  puVar8 = param_2;
  if (puVar9 < puVar10) {
    local_160 = -1;
    iStack_15c = -1;
    do {
      uVar5 = *puVar9;
      iVar6 = puVar9[1];
      uVar7 = (uint)*(ushort *)(puVar9 + 4);
      iVar3 = puVar9[2];
      iVar4 = puVar9[3];
      uVar2 = uVar7 - 5 & 0xfffffffc;
      uVar1 = *(undefined1 *)((int)puVar9 + 0x12);
      FUN_41012e90((int)puVar8 + 0xb,(int)puVar9 + 0x13,uVar7 - 0x13);
      puVar9 = (undefined4 *)((int)puVar9 + uVar7);
      *puVar8 = uVar5;
      puVar8[1] = iVar3;
      if ((iVar6 != 0) || (iVar3 >> 0x1f != iVar4)) {
        if (iStack_15c == -1 && local_160 == -1) {
          iVar3 = -1;
          DAT_41029954 = 0x4b;
        }
        else {
          FUN_41011c70(param_1,0,local_160,iStack_15c,0);
          iVar3 = (int)puVar8 - (int)param_2;
        }
        return iVar3;
      }
      *(short *)(puVar8 + 2) = (short)uVar2;
      *(undefined1 *)((int)puVar8 + 10) = uVar1;
      puVar8 = (undefined4 *)((int)puVar8 + uVar2);
      local_160 = iVar3;
      iStack_15c = iVar4;
    } while (puVar9 < puVar10);
  }
  return (int)puVar8 - (int)param_2;
}



/* FUNCTION FUN_41011a1c @ 41011a1c */

undefined4 FUN_41011a1c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_78 [16];
  uint local_68;
  
  iVar1 = FUN_41011bc0(3,param_1,auStack_78);
  if (iVar1 < 0) {
    return 0;
  }
  if ((local_68 & 0xf000) == 0x4000) {
    uVar2 = FUN_41011d64(param_1,3);
    if (uVar2 == 0xffffffff) {
      return 0;
    }
    if ((uVar2 & 3) == 1) {
      uVar3 = 0;
      DAT_41029954 = 0x16;
    }
    else {
      uVar3 = FUN_41011660(param_1,0,uVar2,auStack_78);
    }
  }
  else {
    uVar3 = 0;
    DAT_41029954 = 0x14;
  }
  return uVar3;
}



/* FUNCTION FUN_41011a88 @ 41011a88 */

undefined4 FUN_41011a88(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0x57);
  if (uVar3 != 0) {
    iVar1 = uVar3 - 1;
    iVar2 = param_1[0x55] + uVar3 * 0x20;
    do {
      iVar1 = iVar1 + -1;
      if ((*(int *)(iVar2 + -0x20) == 1) &&
         ((uint)((param_2 - *param_1) - *(int *)(iVar2 + -0x18)) < *(uint *)(iVar2 + -0xc))) {
        return 1;
      }
      iVar2 = iVar2 + -0x20;
    } while (iVar1 != -1);
  }
  return 0;
}



/* FUNCTION FUN_41011b04 @ 41011b04 */

undefined4 FUN_41011b04(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined1 *local_9c;
  undefined4 auStack_98 [31];
  undefined4 local_1c [3];
  
  DAT_41029944 = param_2 >> 1;
  puVar3 = local_1c + 1;
  local_9c = &LAB_41011acc_1;
  do {
    puVar3 = puVar3 + -1;
    *puVar3 = 0xffffffff;
  } while (puVar3 != auStack_98);
  local_1c[1] = 0x10000004;
  DAT_4102993c = param_3;
  DAT_41029940 = param_4;
  DAT_41029948 = param_1;
  iVar1 = FUN_41012214(0x1b,&local_9c,0);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    local_a4 = 0;
    uVar2 = FUN_41011b88();
    uStack_a8 = FUN_41013bf0(1000000,uVar2);
    local_ac = local_a4;
    local_a0 = uStack_a8;
    uVar2 = FUN_41013950(2,&local_ac,0);
  }
  return uVar2;
}



/* FUNCTION FUN_41011b88 @ 41011b88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_41011b88(void)

{
  return _DAT_41028920;
}



/* FUNCTION FUN_41011b94 @ 41011b94 */

uint FUN_41011b94(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_41011190(param_2,param_3);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  DAT_41029954 = -uVar1;
  return 0xffffffff;
}



/* FUNCTION FUN_41011bc0 @ 41011bc0 */

uint FUN_41011bc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_41011190(param_2,param_3);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  DAT_41029954 = -uVar1;
  return 0xffffffff;
}



/* FUNCTION FUN_41011bec @ 41011bec */

uint FUN_41011bec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_41011190(param_2,param_3);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  DAT_41029954 = -uVar1;
  return 0xffffffff;
}



/* FUNCTION FUN_41011c18 @ 41011c18 */

uint FUN_41011c18(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint local_20;
  int iStack_1c;
  
  uVar1 = FUN_41011190(param_1,param_2 >> 0x1f,param_2,&local_20);
  if (0xfffff000 < uVar1) {
    DAT_41029954 = -uVar1;
    return 0xffffffff;
  }
  if ((uVar1 == 0) && (uVar1 = local_20, iStack_1c != (int)local_20 >> 0x1f)) {
    DAT_41029954 = 0x4b;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* FUNCTION FUN_41011c70 @ 41011c70 */

undefined8 FUN_41011c70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint local_10;
  int iStack_c;
  
  uVar1 = FUN_41011190(param_1,param_4,param_3,&local_10);
  if (0xfffff000 < uVar1) {
    DAT_41029954 = -uVar1;
    return 0xffffffffffffffff;
  }
  iVar2 = (int)uVar1 >> 0x1f;
  if (uVar1 == 0) {
    uVar1 = local_10;
    iVar2 = iStack_c;
  }
  return CONCAT44(iVar2,uVar1);
}



/* FUNCTION FUN_41011cac @ 41011cac */

uint FUN_41011cac(void)

{
  uint uVar1;
  
  uVar1 = FUN_41011190();
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  DAT_41029954 = -uVar1;
  return 0xffffffff;
}



/* FUNCTION FUN_41011cd4 @ 41011cd4 */

uint FUN_41011cd4(void)

{
  uint uVar1;
  
  uVar1 = FUN_41011190();
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  DAT_41029954 = -uVar1;
  return 0xffffffff;
}



/* FUNCTION FUN_41011cfc @ 41011cfc */

uint FUN_41011cfc(undefined4 param_1,int param_2)

{
  uint uVar1;
  int local_10;
  uint uStack_c;
  
  if (param_2 != 9) {
    uVar1 = FUN_41011190();
    if (0xfffff000 < uVar1) {
      DAT_41029954 = -uVar1;
      uVar1 = 0xffffffff;
    }
    return uVar1;
  }
  uVar1 = FUN_41011190(param_1,0x10,&local_10);
  if (0xfffff000 < uVar1) {
    DAT_41029954 = -uVar1;
    return 0xffffffff;
  }
  if (local_10 == 2) {
    uStack_c = -uStack_c;
  }
  return uStack_c;
}



/* FUNCTION FUN_41011d64 @ 41011d64 */

void FUN_41011d64(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_41011cfc(param_1,param_2,param_3);
  return;
}



/* FUNCTION FUN_41011d84 @ 41011d84 */

uint FUN_41011d84(undefined4 param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (((param_2 & 0x40) != 0) || (uVar2 = 0, (~param_2 & 0x404000) == 0)) {
    uVar2 = param_3;
  }
  uVar1 = FUN_41011190(0xffffff9c,param_1,param_2,uVar2);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  DAT_41029954 = -uVar1;
  return 0xffffffff;
}



/* FUNCTION FUN_41011de0 @ 41011de0 */

uint FUN_41011de0(undefined4 param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (((param_2 & 0x40) != 0) || (uVar2 = 0, (~param_2 & 0x404000) == 0)) {
    uVar2 = param_3;
  }
  uVar1 = FUN_41011190(0xffffff9c,param_1,param_2 | 0x20000,uVar2);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  DAT_41029954 = -uVar1;
  return 0xffffffff;
}



/* FUNCTION FUN_41011e40 @ 41011e40 */

uint FUN_41011e40(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (((param_3 & 0x40) != 0) || (uVar2 = 0, (~param_3 & 0x404000) == 0)) {
    uVar2 = param_4;
  }
  uVar1 = FUN_41011190(param_1,param_2,param_3 | 0x20000,uVar2);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  DAT_41029954 = -uVar1;
  return 0xffffffff;
}



/* FUNCTION FUN_41011e98 @ 41011e98 */

uint FUN_41011e98(void)

{
  uint uVar1;
  
  uVar1 = FUN_41011190();
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  DAT_41029954 = -uVar1;
  return 0xffffffff;
}



/* FUNCTION FUN_41011ec0 @ 41011ec0 */

uint FUN_41011ec0(void)

{
  uint uVar1;
  
  uVar1 = FUN_41011190();
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  DAT_41029954 = -uVar1;
  return 0xffffffff;
}



/* FUNCTION FUN_41011ee8 @ 41011ee8 */

undefined4 FUN_41011ee8(undefined4 *param_1,uint param_2,uint param_3)

{
  void *pvVar1;
  uint uVar2;
  uint __size;
  
  __size = param_3 * param_2;
  if ((param_2 != 0 && (param_3 | param_2) >> 0x10 != 0) &&
     (uVar2 = FUN_41013978(__size), uVar2 != param_3)) {
    if ((undefined4 *)*param_1 != param_1 + 2) {
      free((undefined4 *)*param_1);
    }
    *param_1 = param_1 + 2;
    param_1[1] = 0x400;
    DAT_41029954 = 0xc;
    return 0;
  }
  if ((uint)param_1[1] < __size) {
    if ((undefined4 *)*param_1 != param_1 + 2) {
      free((undefined4 *)*param_1);
    }
    pvVar1 = malloc(__size);
    if (pvVar1 == (void *)0x0) {
      *param_1 = param_1 + 2;
      param_1[1] = 0x400;
      return 0;
    }
    *param_1 = pvVar1;
    param_1[1] = __size;
  }
  return 1;
}



/* FUNCTION FUN_41011f68 @ 41011f68 */

uint FUN_41011f68(void)

{
  uint uVar1;
  uint in_stack_00000004;
  
  if ((in_stack_00000004 & 0xfff) != 0) {
    DAT_41029954 = 0x16;
    return 0xffffffff;
  }
  uVar1 = FUN_41011190();
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  DAT_41029954 = -uVar1;
  return 0xffffffff;
}



/* FUNCTION FUN_41011fb0 @ 41011fb0 */

uint FUN_41011fb0(uint param_1)

{
  software_interrupt(0);
  if (param_1 < 0xfffff000) {
    return param_1;
  }
  DAT_41029954 = -param_1;
  return 0xffffffff;
}



/* FUNCTION FUN_41011fe0 @ 41011fe0 */

uint FUN_41011fe0(uint param_1)

{
  software_interrupt(0);
  if (param_1 < 0xfffff000) {
    return param_1;
  }
  DAT_41029954 = -param_1;
  return 0xffffffff;
}



/* FUNCTION FUN_41012010 @ 41012010 */

uint FUN_41012010(uint param_1)

{
  software_interrupt(0);
  if (param_1 < 0xfffff000) {
    return param_1;
  }
  DAT_41029954 = -param_1;
  return 0xffffffff;
}



/* FUNCTION FUN_41012038 @ 41012038 */

void FUN_41012038(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined4 extraout_r2;
  
  uVar2 = FUN_41011190(param_1,param_2,param_1);
  if (0xfffff000 < uVar2) {
    DAT_41029954 = -uVar2;
  }
  uVar2 = FUN_41011190(extraout_r2);
  if (0xfffff000 < uVar2) {
    DAT_41029954 = -uVar2;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0x41012062);
  (*pcVar1)();
}



/* FUNCTION FUN_41012080 @ 41012080 */

void FUN_41012080(void)

{
  software_interrupt(0);
  return;
}



/* FUNCTION FUN_41012090 @ 41012090 */

undefined4 FUN_41012090(uint *param_1)

{
  uint uVar1;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint unaff_lr;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 uStack00000000;
  
  uVar1 = __pointer_chk_guard;
  *param_1 = (uint)&uStack00000000 ^ __pointer_chk_guard;
  param_1[1] = unaff_lr ^ uVar1;
  param_1[2] = unaff_r4;
  param_1[3] = unaff_r5;
  param_1[4] = unaff_r6;
  param_1[5] = unaff_r7;
  param_1[6] = unaff_r8;
  param_1[7] = unaff_r9;
  param_1[8] = unaff_r10;
  param_1[9] = unaff_r11;
  uVar1 = DAT_41028940;
  *(undefined8 *)(param_1 + 10) = unaff_d8;
  *(undefined8 *)(param_1 + 0xc) = unaff_d9;
  *(undefined8 *)(param_1 + 0xe) = unaff_d10;
  *(undefined8 *)(param_1 + 0x10) = unaff_d11;
  *(undefined8 *)(param_1 + 0x12) = unaff_d12;
  *(undefined8 *)(param_1 + 0x14) = unaff_d13;
  *(undefined8 *)(param_1 + 0x16) = unaff_d14;
  *(undefined8 *)(param_1 + 0x18) = unaff_d15;
  if ((uVar1 & 0x200) != 0) {
    coprocessor_storelong(1,in_cr10,param_1 + 0x1a);
    coprocessor_storelong(1,in_cr11,param_1 + 0x1c);
    coprocessor_storelong(1,in_cr12,param_1 + 0x1e);
    coprocessor_storelong(1,in_cr13,param_1 + 0x20);
    coprocessor_storelong(1,in_cr14,param_1 + 0x22);
    coprocessor_storelong(1,in_cr15,param_1 + 0x24);
  }
  param_1[0x40] = 0;
  return 0;
}



/* FUNCTION FUN_410120f0 @ 410120f0 */

int FUN_410120f0(int param_1,int param_2)

{
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  if ((DAT_41028940 & 0x200) != 0) {
    coprocessor_loadlong(1,in_cr10,param_1 + 0x68);
    coprocessor_loadlong(1,in_cr11,param_1 + 0x70);
    coprocessor_loadlong(1,in_cr12,param_1 + 0x78);
    coprocessor_loadlong(1,in_cr13,param_1 + 0x80);
    coprocessor_loadlong(1,in_cr14,param_1 + 0x88);
    coprocessor_loadlong(1,in_cr15,param_1 + 0x90);
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  return param_2;
}



/* FUNCTION FUN_41012214 @ 41012214 */

uint FUN_41012214(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 local_130;
  uint local_12c;
  undefined *local_128;
  undefined1 auStack_124 [128];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [132];
  
  if ((0x3f < param_1 - 1U) || (param_1 - 0x20U < 2)) {
    DAT_41029954 = 0x16;
    return 0xffffffff;
  }
  puVar2 = &local_130;
  puVar3 = param_3;
  if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
    if (param_3 != (undefined4 *)0x0) {
      puVar3 = &local_a4;
      puVar2 = (undefined4 *)0x0;
    }
  }
  else {
    local_130 = *param_2;
    FUN_41013380(auStack_124,param_2 + 1,0x80);
    local_12c = param_2[0x21];
    if ((int)(local_12c << 5) < 0) {
      local_128 = (undefined *)param_2[0x22];
    }
    else {
      if ((int)(local_12c << 0x1d) < 0) {
        local_128 = &LAB_41012260_1;
      }
      else {
        local_128 = &DAT_41012251;
      }
      local_12c = local_12c | 0x4000000;
    }
    if (param_3 != (undefined4 *)0x0) {
      puVar3 = &local_a4;
    }
  }
  uVar1 = FUN_41011190(param_1,puVar2,puVar3,8);
  if (0xfffff000 < uVar1) {
    DAT_41029954 = -uVar1;
    return 0xffffffff;
  }
  uVar4 = ~uVar1 >> 0x1f;
  if (param_3 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    *param_3 = local_a4;
    FUN_41013380(param_3 + 1,auStack_98,0x80);
    param_3[0x21] = local_a0;
    param_3[0x22] = uStack_9c;
  }
  return uVar1;
}



/* FUNCTION FUN_41012270 @ 41012270 */

byte * FUN_41012270(byte *param_1,byte param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  byte *pbVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  
  uVar21 = (uint)*param_1;
  uVar20 = (uint)param_2;
  iVar23 = 0xf - ((uint)param_1 & 7);
  if (uVar21 != uVar20 && uVar21 != 0) {
    do {
      pbVar17 = param_1;
      param_1 = pbVar17 + 1;
      uVar21 = (uint)*param_1;
      iVar23 = iVar23 + -1;
    } while ((iVar23 != 0 && uVar21 != uVar20) && uVar21 != 0);
    if (uVar21 != uVar20 && uVar21 != 0) {
      uVar22 = *(uint *)(pbVar17 + 2);
      uVar20 = *(uint *)(pbVar17 + 6);
      HintPreloadData(pbVar17 + 0x4a);
      uVar21 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      puVar18 = (uint *)(pbVar17 + 10);
      while( true ) {
        uVar1 = UnsignedSaturate(1 - (uVar22 & 0xff),8);
        uVar5 = UnsignedSaturate(1 - (uVar22 >> 8 & 0xff),8);
        uVar9 = UnsignedSaturate(1 - (uVar22 >> 0x10 & 0xff),8);
        uVar13 = UnsignedSaturate(1 - (uVar22 >> 0x18),8);
        uVar24 = uVar22 ^ uVar21;
        uVar2 = UnsignedSaturate(1 - (uVar20 & 0xff),8);
        uVar6 = UnsignedSaturate(1 - (uVar20 >> 8 & 0xff),8);
        uVar10 = UnsignedSaturate(1 - (uVar20 >> 0x10 & 0xff),8);
        uVar14 = UnsignedSaturate(1 - (uVar20 >> 0x18),8);
        uVar25 = uVar20 ^ uVar21;
        uVar3 = UnsignedSaturate(1 - (uVar24 & 0xff),8);
        uVar7 = UnsignedSaturate(1 - (uVar24 >> 8 & 0xff),8);
        uVar11 = UnsignedSaturate(1 - (uVar24 >> 0x10 & 0xff),8);
        uVar15 = UnsignedSaturate(1 - (uVar24 >> 0x18),8);
        HintPreloadData(puVar18 + 0x20);
        uVar4 = UnsignedSaturate(1 - (uVar25 & 0xff),8);
        uVar8 = UnsignedSaturate(1 - (uVar25 >> 8 & 0xff),8);
        uVar12 = UnsignedSaturate(1 - (uVar25 >> 0x10 & 0xff),8);
        uVar16 = UnsignedSaturate(1 - (uVar25 >> 0x18),8);
        uVar25 = CONCAT13((char)uVar13,CONCAT12((char)uVar9,CONCAT11((char)uVar5,(char)uVar1))) |
                 CONCAT13((char)uVar15,CONCAT12((char)uVar11,CONCAT11((char)uVar7,(char)uVar3)));
        uVar24 = CONCAT13((char)uVar14,CONCAT12((char)uVar10,CONCAT11((char)uVar6,(char)uVar2))) |
                 CONCAT13((char)uVar16,CONCAT12((char)uVar12,CONCAT11((char)uVar8,(char)uVar4)));
        if (uVar25 != 0 || uVar24 != 0) break;
        uVar22 = *puVar18;
        uVar20 = puVar18[1];
        puVar18 = puVar18 + 2;
      }
      puVar19 = puVar18 + -1;
      if (uVar25 != 0) {
        puVar19 = puVar18 + -2;
        uVar20 = uVar22;
        uVar24 = uVar25;
      }
      uVar22 = LZCOUNT(uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8
                       | uVar24 >> 0x18) - 7;
      uVar21 = uVar20 >> (uVar22 & 0xff) & 0xff;
      param_1 = (byte *)((int)puVar19 + (uVar22 >> 3));
    }
  }
  if (uVar21 != param_2) {
    param_1 = (byte *)0x0;
  }
  return param_1;
}



/* FUNCTION FUN_41012330 @ 41012330 */

int FUN_41012330(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  short sVar9;
  int3 iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  
  uVar4 = (uint)(byte)*param_1;
  bVar14 = uVar4 == 1;
  if (uVar4 != 0) {
    bVar14 = uVar4 == (byte)*param_2;
  }
  if (!bVar14) {
    return uVar4 - (byte)*param_2;
  }
  if ((((uint)param_1 | (uint)param_2) & 7) == 0) goto LAB_410123a0;
  if ((((uint)param_1 ^ (uint)param_2) & 7) == 0) {
    puVar1 = (uint *)((uint)param_1 & 0xfffffff8);
    param_2 = (uint *)((uint)param_2 & 0xfffffff8);
    puVar3 = puVar1 + 4;
    uVar5 = puVar1[1];
    puVar2 = param_2 + 4;
    uVar13 = param_2[1];
    uVar6 = -1 << (((uint)param_1 & 3) << 3);
    uVar4 = *puVar1 | ~uVar6;
    uVar12 = *param_2 | ~uVar6;
    if (((uint)param_1 & 4) != 0) {
      uVar5 = uVar5 | ~uVar6;
      uVar4 = 0xffffffff;
      uVar13 = uVar13 | ~uVar6;
      uVar12 = 0xffffffff;
    }
    do {
      bVar14 = (char)uVar4 != '\0';
      bVar15 = (char)(uVar4 >> 8) != '\0';
      bVar16 = (char)(uVar4 >> 0x10) != '\0';
      bVar17 = (char)(uVar4 >> 0x18) != '\0';
      uVar6 = uVar4 ^ uVar12;
      uVar6 = CONCAT13(bVar17 * (char)(uVar6 >> 0x18) - !bVar17,
                       CONCAT12(bVar16 * (char)(uVar6 >> 0x10) - !bVar16,
                                CONCAT11(bVar15 * (char)(uVar6 >> 8) - !bVar15,
                                         bVar14 * (char)uVar6 - !bVar14)));
      if (uVar6 != 0) {
LAB_41012412:
        uVar5 = LZCOUNT(uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                        uVar6 >> 0x18) & 0xfffffff8;
        return (uVar4 >> uVar5 & 0xff) - (uVar12 >> uVar5 & 0xff);
      }
      bVar14 = (char)uVar5 != '\0';
      bVar15 = (char)(uVar5 >> 8) != '\0';
      bVar16 = (char)(uVar5 >> 0x10) != '\0';
      bVar17 = (char)(uVar5 >> 0x18) != '\0';
      uVar4 = uVar5 ^ uVar13;
      uVar11 = CONCAT13(bVar17 * (char)(uVar4 >> 0x18) - !bVar17,
                        CONCAT12(bVar16 * (char)(uVar4 >> 0x10) - !bVar16,
                                 CONCAT11(bVar15 * (char)(uVar4 >> 8) - !bVar15,
                                          bVar14 * (char)uVar4 - !bVar14)));
      if (uVar11 != 0) {
LAB_410123ea:
        uVar4 = LZCOUNT(uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                        | uVar11 >> 0x18) & 0xfffffff8;
        return (uVar5 >> uVar4 & 0xff) - (uVar13 >> uVar4 & 0xff);
      }
      uVar4 = puVar3[-2];
      uVar5 = puVar3[-1];
      uVar12 = puVar2[-2];
      uVar13 = puVar2[-1];
      bVar14 = (char)uVar4 != '\0';
      bVar15 = (char)(uVar4 >> 8) != '\0';
      bVar16 = (char)(uVar4 >> 0x10) != '\0';
      bVar17 = (char)(uVar4 >> 0x18) != '\0';
      uVar6 = uVar4 ^ uVar12;
      uVar6 = CONCAT13(bVar17 * (char)(uVar6 >> 0x18) - !bVar17,
                       CONCAT12(bVar16 * (char)(uVar6 >> 0x10) - !bVar16,
                                CONCAT11(bVar15 * (char)(uVar6 >> 8) - !bVar15,
                                         bVar14 * (char)uVar6 - !bVar14)));
      bVar14 = (char)uVar5 != '\0';
      bVar15 = (char)(uVar5 >> 8) != '\0';
      bVar16 = (char)(uVar5 >> 0x10) != '\0';
      bVar17 = (char)(uVar5 >> 0x18) != '\0';
      uVar11 = uVar5 ^ uVar13;
      uVar11 = CONCAT13(bVar17 * (char)(uVar11 >> 0x18) - !bVar17,
                        CONCAT12(bVar16 * (char)(uVar11 >> 0x10) - !bVar16,
                                 CONCAT11(bVar15 * (char)(uVar11 >> 8) - !bVar15,
                                          bVar14 * (char)uVar11 - !bVar14))) | uVar6;
      param_1 = puVar3;
      param_2 = puVar2;
      if (uVar11 != 0) {
        if (uVar6 == 0) goto LAB_410123ea;
        goto LAB_41012412;
      }
LAB_410123a0:
      puVar3 = param_1 + 4;
      uVar4 = *param_1;
      uVar5 = param_1[1];
      puVar2 = param_2 + 4;
      uVar12 = *param_2;
      uVar13 = param_2[1];
    } while( true );
  }
  if ((((uint)param_1 ^ (uint)param_2) & 3) == 0) {
    if (((uint)param_1 & 3) != 0) {
      puVar1 = (uint *)((uint)param_1 & 0xfffffffc);
      puVar3 = (uint *)((uint)param_2 & 0xfffffffc);
      uVar5 = -1 << (((uint)param_1 & 3) << 3);
      uVar4 = *puVar1 | ~uVar5;
      uVar5 = *puVar3 | ~uVar5;
      goto LAB_4101244e;
    }
    do {
      uVar4 = *param_1;
      uVar5 = *param_2;
      puVar1 = param_1;
      puVar3 = param_2;
LAB_4101244e:
      param_2 = puVar3 + 2;
      param_1 = puVar1 + 2;
      bVar14 = (char)uVar4 != '\0';
      bVar15 = (char)(uVar4 >> 8) != '\0';
      bVar16 = (char)(uVar4 >> 0x10) != '\0';
      bVar17 = (char)(uVar4 >> 0x18) != '\0';
      uVar6 = uVar4 ^ uVar5;
      uVar6 = CONCAT13(bVar17 * (char)(uVar6 >> 0x18) - !bVar17,
                       CONCAT12(bVar16 * (char)(uVar6 >> 0x10) - !bVar16,
                                CONCAT11(bVar15 * (char)(uVar6 >> 8) - !bVar15,
                                         bVar14 * (char)uVar6 - !bVar14)));
      if (uVar6 != 0) break;
      uVar4 = puVar1[1];
      uVar5 = puVar3[1];
      bVar14 = (char)uVar4 != '\0';
      bVar15 = (char)(uVar4 >> 8) != '\0';
      bVar16 = (char)(uVar4 >> 0x10) != '\0';
      bVar17 = (char)(uVar4 >> 0x18) != '\0';
      uVar6 = uVar4 ^ uVar5;
      uVar6 = CONCAT13(bVar17 * (char)(uVar6 >> 0x18) - !bVar17,
                       CONCAT12(bVar16 * (char)(uVar6 >> 0x10) - !bVar16,
                                CONCAT11(bVar15 * (char)(uVar6 >> 8) - !bVar15,
                                         bVar14 * (char)uVar6 - !bVar14)));
    } while (uVar6 == 0);
    uVar6 = LZCOUNT(uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                    uVar6 >> 0x18) & 0xfffffff8;
    return (uVar4 >> uVar6 & 0xff) - (uVar5 >> uVar6 & 0xff);
  }
  uVar4 = (uint)param_1 & 3;
  if (uVar4 == 0) goto LAB_410124f6;
  puVar1 = (uint *)((uint)param_1 & 0xfffffffc);
  uVar6 = (uint)param_1 & 2;
  uVar5 = (uint)param_1 & 1;
  param_1 = puVar1 + 1;
  uVar12 = *puVar1;
  if (uVar5 == 0) {
LAB_410124de:
    uVar5 = (uint)*(byte *)((int)param_2 + (3 - uVar4));
    iVar7 = (uVar12 >> 0x18) - uVar5;
    if ((iVar7 != 0) || (uVar5 == 0)) {
      return iVar7;
    }
  }
  else if (uVar6 == 0) {
    uVar5 = (uint)*(byte *)((int)param_2 + (2 - uVar4));
    iVar7 = (uVar12 >> 0x10 & 0xff) - uVar5;
    if (iVar7 != 0) {
      return iVar7;
    }
    if (uVar5 == 0) {
      return 0;
    }
    goto LAB_410124de;
  }
  param_2 = (uint *)((int)param_2 + (4 - uVar4));
LAB_410124f6:
  puVar1 = param_1 + 1;
  uVar4 = *param_1;
  bVar14 = ((uint)param_2 & 2) != 0;
  puVar3 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
  uVar5 = *(uint *)((uint)param_2 & 0xfffffffc);
  if (bVar14 && ((uint)param_2 & 1) != 0) {
    while( true ) {
      bVar14 = (char)uVar4 != '\0';
      uVar6 = uVar4 & 0xff ^ uVar5 >> 0x18;
      cVar8 = bVar14 * (char)uVar6 - !bVar14;
      if (uVar6 != 0) break;
      if (CONCAT13(-((char)(uVar4 >> 0x18) == '\0'),
                   CONCAT12(-((char)(uVar4 >> 0x10) == '\0'),
                            CONCAT11(-((char)(uVar4 >> 8) == '\0'),cVar8))) != 0) {
        if (cVar8 != '\0') {
          return 0;
        }
        uVar5 = *puVar3;
LAB_410125d6:
        uVar4 = uVar4 >> 8;
        uVar5 = uVar5 & 0xffffff;
        goto LAB_410125ea;
      }
      uVar5 = *puVar3;
      if ((uVar4 & 0xff ^ uVar4) != uVar5 * 0x100) goto LAB_410125d6;
      uVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    uVar5 = uVar5 >> 0x18;
  }
  else if (bVar14) {
    while( true ) {
      bVar14 = (char)uVar4 != '\0';
      bVar15 = (char)(uVar4 >> 8) != '\0';
      uVar6 = uVar4 & 0xffff ^ uVar5 >> 0x10;
      sVar9 = CONCAT11(bVar15 * (char)(uVar6 >> 8) - !bVar15,bVar14 * (char)uVar6 - !bVar14);
      if (uVar6 != 0) break;
      if (CONCAT13(-((char)(uVar4 >> 0x18) == '\0'),CONCAT12(-((char)(uVar4 >> 0x10) == '\0'),sVar9)
                  ) != 0) {
        if (sVar9 != 0) {
          return 0;
        }
        uVar5 = (uint)(ushort)*puVar3;
        uVar4 = uVar4 >> 0x10;
        goto LAB_410125ea;
      }
      uVar5 = *puVar3;
      if ((uVar4 & 0xffff ^ uVar4) != uVar5 * 0x10000) {
        uVar4 = uVar4 >> 0x10;
        uVar5 = uVar5 & 0xffff;
        goto LAB_410125ea;
      }
      uVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    uVar5 = uVar5 >> 0x10;
  }
  else {
    while( true ) {
      bVar14 = (char)uVar4 != '\0';
      bVar15 = (char)(uVar4 >> 8) != '\0';
      bVar16 = (char)(uVar4 >> 0x10) != '\0';
      uVar6 = uVar4 & 0xffffff ^ uVar5 >> 8;
      iVar10 = CONCAT12(bVar16 * (char)(uVar6 >> 0x10) - !bVar16,
                        CONCAT11(bVar15 * (char)(uVar6 >> 8) - !bVar15,
                                 bVar14 * (char)uVar6 - !bVar14));
      if (uVar6 != 0) break;
      if (CONCAT13(-((char)(uVar4 >> 0x18) == '\0'),iVar10) != 0) {
        if (iVar10 == 0) {
          return -(uint)(byte)*puVar3;
        }
        return 0;
      }
      uVar5 = *puVar3;
      if ((uVar4 & 0xffffff ^ uVar4) != uVar5 * 0x1000000) {
        uVar4 = uVar4 >> 0x18;
        uVar5 = uVar5 & 0xff;
        goto LAB_410125ea;
      }
      uVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    uVar5 = uVar5 >> 8;
  }
LAB_410125ea:
  uVar6 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10) << 8;
  cVar8 = (char)(uVar4 >> 0x18);
  bVar14 = (char)(uVar4 >> 0x10) != '\0';
  bVar15 = (char)(uVar4 >> 8) != '\0';
  bVar16 = (char)uVar4 != '\0';
  uVar4 = uVar6 ^ uVar5;
  iVar7 = LZCOUNT(CONCAT13(bVar16 * (char)(uVar4 >> 0x18) - !bVar16,
                           CONCAT12(bVar15 * (char)(uVar4 >> 0x10) - !bVar15,
                                    CONCAT11(bVar14 * (char)(uVar4 >> 8) - !bVar14,
                                             (cVar8 != '\0') * cVar8 - (cVar8 == '\0')))));
  return ((uVar6 << iVar7) >> 0x18) - ((uVar5 << iVar7) >> 0x18);
}



/* FUNCTION FUN_41012620 @ 41012620 */

/* WARNING: Removing unreachable block (ram,0x410126c4) */

char * FUN_41012620(uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  char cVar13;
  byte bVar16;
  byte bVar17;
  uint uVar14;
  byte bVar18;
  uint uVar15;
  int iVar19;
  uint uVar20;
  
  HintPreloadData(param_1);
  HintPreloadData(param_2);
  iVar19 = 0x10 - ((uint)param_2 & 7);
  do {
    puVar12 = param_2;
    puVar9 = param_1;
    cVar13 = (char)*puVar12;
    iVar19 = iVar19 + -1;
    param_1 = (uint *)((int)puVar9 + 1);
    *(char *)puVar9 = cVar13;
    param_2 = (uint *)((int)puVar12 + 1);
  } while (iVar19 != 0 && cVar13 != '\0');
  puVar11 = param_1;
  if (cVar13 != '\0') {
    puVar11 = (uint *)((int)puVar12 + 9);
    uVar14 = *(uint *)((int)puVar12 + 1);
    uVar20 = *(uint *)((int)puVar12 + 5);
    HintPreloadData((char *)((int)puVar9 + 0x41));
    HintPreloadData((char *)((int)puVar12 + 0x49));
    if (((uint)param_1 & 3) == 0) {
      while( true ) {
        uVar1 = UnsignedSaturate(1 - (uVar14 & 0xff),8);
        uVar3 = UnsignedSaturate(1 - (uVar14 >> 8 & 0xff),8);
        uVar5 = UnsignedSaturate(1 - (uVar14 >> 0x10 & 0xff),8);
        uVar7 = UnsignedSaturate(1 - (uVar14 >> 0x18),8);
        uVar2 = UnsignedSaturate(1 - (uVar20 & 0xff),8);
        uVar4 = UnsignedSaturate(1 - (uVar20 >> 8 & 0xff),8);
        uVar6 = UnsignedSaturate(1 - (uVar20 >> 0x10 & 0xff),8);
        uVar8 = UnsignedSaturate(1 - (uVar20 >> 0x18),8);
        HintPreloadData(puVar11 + 0x20);
        HintPreloadData(param_1 + 0x20);
        if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) != 0)
        break;
        puVar12 = param_1 + 1;
        *param_1 = uVar14;
        if (CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2))) != 0)
        goto LAB_410126aa;
        param_1 = param_1 + 2;
        *puVar12 = uVar20;
        uVar14 = *puVar11;
        uVar20 = puVar11[1];
        puVar11 = puVar11 + 2;
      }
      puVar11 = puVar11 + -1;
      puVar12 = param_1;
LAB_410126aa:
      param_1 = puVar12;
      puVar12 = puVar11 + -1;
    }
    else {
      bVar16 = (byte)(uVar14 >> 8);
      bVar17 = (byte)(uVar14 >> 0x10);
      bVar18 = (byte)(uVar14 >> 0x18);
      cVar13 = (char)uVar14;
      if (((uint)param_1 & 1) == 0) {
        uVar1 = UnsignedSaturate(1 - (uVar14 & 0xff),8);
        uVar3 = UnsignedSaturate(1 - (uint)bVar16,8);
        uVar5 = UnsignedSaturate(1 - (uint)bVar17,8);
        uVar7 = UnsignedSaturate(1 - (uint)bVar18,8);
        uVar2 = UnsignedSaturate(1 - (uVar20 & 0xff),8);
        uVar4 = UnsignedSaturate(1 - (uVar20 >> 8 & 0xff),8);
        uVar6 = UnsignedSaturate(1 - (uVar20 >> 0x10 & 0xff),8);
        uVar8 = UnsignedSaturate(1 - (uVar20 >> 0x18),8);
        iVar19 = CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2)));
        if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) == 0) {
          *(char *)param_1 = cVar13;
          puVar12 = (uint *)((int)puVar9 + 3);
          *(byte *)((int)puVar9 + 2) = bVar16;
          while (uVar15 = uVar14 >> 0x10, puVar9 = puVar12, iVar19 == 0) {
            uVar14 = uVar15 | uVar20 << 0x10;
            uVar15 = uVar20 >> 0x10;
            puVar9 = puVar12 + 1;
            *puVar12 = uVar14;
            uVar14 = *puVar11;
            uVar20 = puVar11[1];
            uVar1 = UnsignedSaturate(1 - (uVar14 & 0xff),8);
            uVar3 = UnsignedSaturate(1 - (uVar14 >> 8 & 0xff),8);
            uVar5 = UnsignedSaturate(1 - (uVar14 >> 0x10 & 0xff),8);
            uVar7 = UnsignedSaturate(1 - (uVar14 >> 0x18),8);
            HintPreloadData(puVar11 + 0x22);
            uVar2 = UnsignedSaturate(1 - (uVar20 & 0xff),8);
            uVar4 = UnsignedSaturate(1 - (uVar20 >> 8 & 0xff),8);
            uVar6 = UnsignedSaturate(1 - (uVar20 >> 0x10 & 0xff),8);
            uVar8 = UnsignedSaturate(1 - (uVar20 >> 0x18),8);
            iVar19 = CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2)));
            HintPreloadData(puVar12 + 0x21);
            if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) != 0)
            {
              puVar11 = puVar11 + 1;
              break;
            }
            puVar12 = puVar12 + 2;
            *puVar9 = uVar15 | uVar14 << 0x10;
            puVar11 = puVar11 + 2;
          }
          puVar12 = puVar11 + -1;
          *(char *)puVar9 = (char)uVar15;
          param_1 = (uint *)((int)puVar9 + 2);
          *(char *)((int)puVar9 + 1) = (char)(uVar15 >> 8);
        }
        else {
          puVar12 = (uint *)((int)puVar12 + 1);
        }
      }
      else if (((uint)param_1 & 2) == 0) {
        uVar1 = UnsignedSaturate(1 - (uVar14 & 0xff),8);
        uVar3 = UnsignedSaturate(1 - (uVar14 >> 8 & 0xff),8);
        uVar5 = UnsignedSaturate(1 - (uVar14 >> 0x10 & 0xff),8);
        uVar7 = UnsignedSaturate(1 - (uVar14 >> 0x18),8);
        uVar2 = UnsignedSaturate(1 - (uVar20 & 0xff),8);
        uVar4 = UnsignedSaturate(1 - (uVar20 >> 8 & 0xff),8);
        uVar6 = UnsignedSaturate(1 - (uVar20 >> 0x10 & 0xff),8);
        uVar8 = UnsignedSaturate(1 - (uVar20 >> 0x18),8);
        iVar19 = CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2)));
        if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) == 0) {
          *(char *)param_1 = cVar13;
          *(byte *)((int)puVar9 + 2) = bVar16;
          *(byte *)((int)puVar9 + 3) = bVar17;
          while( true ) {
            uVar15 = uVar14 >> 0x18;
            puVar10 = puVar9 + 1;
            if (iVar19 != 0) break;
            uVar14 = uVar15 | uVar20 << 8;
            uVar15 = uVar20 >> 0x18;
            puVar10 = puVar9 + 2;
            puVar9[1] = uVar14;
            uVar14 = *puVar11;
            uVar20 = puVar11[1];
            uVar1 = UnsignedSaturate(1 - (uVar14 & 0xff),8);
            uVar3 = UnsignedSaturate(1 - (uVar14 >> 8 & 0xff),8);
            uVar5 = UnsignedSaturate(1 - (uVar14 >> 0x10 & 0xff),8);
            uVar7 = UnsignedSaturate(1 - (uVar14 >> 0x18),8);
            HintPreloadData(puVar11 + 0x22);
            uVar2 = UnsignedSaturate(1 - (uVar20 & 0xff),8);
            uVar4 = UnsignedSaturate(1 - (uVar20 >> 8 & 0xff),8);
            uVar6 = UnsignedSaturate(1 - (uVar20 >> 0x10 & 0xff),8);
            uVar8 = UnsignedSaturate(1 - (uVar20 >> 0x18),8);
            iVar19 = CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2)));
            HintPreloadData(puVar9 + 0x22);
            if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) != 0)
            {
              puVar11 = puVar11 + 1;
              break;
            }
            *puVar10 = uVar15 | uVar14 << 8;
            puVar11 = puVar11 + 2;
            puVar9 = puVar10;
          }
          puVar12 = puVar11 + -1;
          param_1 = (uint *)((int)puVar10 + 1);
          *(char *)puVar10 = (char)uVar15;
        }
        else {
          puVar12 = (uint *)((int)puVar12 + 1);
        }
      }
      else {
        uVar1 = UnsignedSaturate(1 - (uVar14 & 0xff),8);
        uVar3 = UnsignedSaturate(1 - (uint)bVar16,8);
        uVar5 = UnsignedSaturate(1 - (uint)bVar17,8);
        uVar7 = UnsignedSaturate(1 - (uint)bVar18,8);
        uVar2 = UnsignedSaturate(1 - (uVar20 & 0xff),8);
        uVar4 = UnsignedSaturate(1 - (uVar20 >> 8 & 0xff),8);
        uVar6 = UnsignedSaturate(1 - (uVar20 >> 0x10 & 0xff),8);
        uVar8 = UnsignedSaturate(1 - (uVar20 >> 0x18),8);
        iVar19 = CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2)));
        if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) == 0) {
          puVar9 = (uint *)((int)puVar9 + 2);
          *(char *)param_1 = cVar13;
          while (uVar15 = uVar14 >> 8, puVar10 = puVar9, iVar19 == 0) {
            uVar14 = uVar15 | uVar20 << 0x18;
            uVar15 = uVar20 >> 8;
            puVar10 = puVar9 + 1;
            *puVar9 = uVar14;
            uVar14 = *puVar11;
            uVar20 = puVar11[1];
            uVar1 = UnsignedSaturate(1 - (uVar14 & 0xff),8);
            uVar3 = UnsignedSaturate(1 - (uVar14 >> 8 & 0xff),8);
            uVar5 = UnsignedSaturate(1 - (uVar14 >> 0x10 & 0xff),8);
            uVar7 = UnsignedSaturate(1 - (uVar14 >> 0x18),8);
            HintPreloadData(puVar11 + 0x22);
            uVar2 = UnsignedSaturate(1 - (uVar20 & 0xff),8);
            uVar4 = UnsignedSaturate(1 - (uVar20 >> 8 & 0xff),8);
            uVar6 = UnsignedSaturate(1 - (uVar20 >> 0x10 & 0xff),8);
            uVar8 = UnsignedSaturate(1 - (uVar20 >> 0x18),8);
            iVar19 = CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2)));
            HintPreloadData(puVar9 + 0x21);
            if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) != 0)
            {
              puVar11 = puVar11 + 1;
              break;
            }
            puVar9 = puVar9 + 2;
            *puVar10 = uVar15 | uVar14 << 0x18;
            puVar11 = puVar11 + 2;
          }
          puVar12 = puVar11 + -1;
          *(char *)puVar10 = (char)uVar15;
          *(char *)((int)puVar10 + 1) = (char)(uVar15 >> 8);
          param_1 = (uint *)((int)puVar10 + 3);
          *(char *)((int)puVar10 + 2) = (char)(uVar15 >> 0x10);
        }
        else {
          puVar12 = (uint *)((int)puVar12 + 1);
        }
      }
    }
    do {
      uVar14 = *puVar12;
      puVar11 = (uint *)((int)param_1 + 1);
      *(char *)param_1 = (char)uVar14;
      param_1 = puVar11;
      puVar12 = (uint *)((int)puVar12 + 1);
    } while ((char)uVar14 != '\0');
  }
  return (char *)((int)puVar11 + -1);
}



/* FUNCTION FUN_4101283c @ 4101283c */

byte * FUN_4101283c(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte local_118 [4];
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  uVar7 = (uint)*param_2;
  if ((uVar7 == 0) || (param_2[1] == 0)) {
    iVar6 = FUN_410132d8(param_1);
    return (byte *)(iVar6 - (int)param_1);
  }
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_118[0] = 0;
  local_118[1] = 0;
  local_118[2] = 0;
  local_118[3] = 0;
  local_108 = 0;
  uStack_104 = uStack_114;
  local_100 = 0;
  uStack_fc = uStack_114;
  local_f8 = 0;
  uStack_f4 = uStack_114;
  local_f0 = 0;
  uStack_ec = uStack_114;
  local_e8 = 0;
  uStack_e4 = uStack_114;
  local_e0 = 0;
  uStack_dc = uStack_114;
  local_d8 = 0;
  uStack_d4 = uStack_114;
  uStack_d0 = uStack_110;
  uStack_cc = uStack_10c;
  local_c8 = 0;
  uStack_c4 = uStack_114;
  local_c0 = 0;
  uStack_bc = uStack_114;
  local_b8 = 0;
  uStack_b4 = uStack_114;
  local_b0 = 0;
  uStack_ac = uStack_114;
  local_a8 = 0;
  uStack_a4 = uStack_114;
  local_a0 = 0;
  uStack_9c = uStack_114;
  local_98 = 0;
  uStack_94 = uStack_114;
  uStack_90 = uStack_110;
  uStack_8c = uStack_10c;
  local_88 = 0;
  uStack_84 = uStack_114;
  local_80 = 0;
  uStack_7c = uStack_114;
  local_78 = 0;
  uStack_74 = uStack_114;
  local_70 = 0;
  uStack_6c = uStack_114;
  local_68 = 0;
  uStack_64 = uStack_114;
  local_60 = 0;
  uStack_5c = uStack_114;
  local_58 = 0;
  uStack_54 = uStack_114;
  uStack_50 = uStack_110;
  uStack_4c = uStack_10c;
  local_48 = 0;
  uStack_44 = uStack_114;
  local_40 = 0;
  uStack_3c = uStack_114;
  local_38 = 0;
  uStack_34 = uStack_114;
  local_30 = 0;
  uStack_2c = uStack_114;
  local_28 = 0;
  uStack_24 = uStack_114;
  local_20 = 0;
  uStack_1c = uStack_114;
  while (local_118[uVar7] = 1, uVar7 != 0) {
    param_2 = param_2 + 1;
    uVar7 = (uint)*param_2;
  }
  pbVar5 = (byte *)0x0;
  if ((((local_118[*param_1] == 0) && (pbVar5 = (byte *)0x1, local_118[param_1[1]] == 0)) &&
      (pbVar5 = (byte *)0x2, local_118[param_1[2]] == 0)) &&
     (pbVar5 = (byte *)0x3, local_118[param_1[3]] == 0)) {
    pbVar8 = (byte *)((uint)param_1 & 0xfffffffc);
    do {
      pbVar5 = pbVar8 + 4;
      pbVar1 = pbVar8 + 6;
      pbVar2 = pbVar8 + 7;
      pbVar3 = pbVar8 + 5;
      bVar4 = local_118[*pbVar5];
      pbVar8 = pbVar5;
    } while ((local_118[*pbVar2] == 0 && local_118[*pbVar1] == 0) &&
             (local_118[*pbVar3] == 0 && bVar4 == 0));
    if (local_118[*pbVar3] == 0 && bVar4 == 0) {
      return pbVar5 + (-(uint)local_118[*pbVar1] - (int)param_1) + 3;
    }
    pbVar5 = pbVar5 + (-(uint)bVar4 - (int)param_1) + 1;
  }
  return pbVar5;
}



/* FUNCTION FUN_41012938 @ 41012938 */

void FUN_41012938(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  size_t sVar5;
  byte bVar6;
  ushort uVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  size_t __size;
  int iVar11;
  uint *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint *puVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  
  iVar1 = FUN_41012980();
  __size = iVar1 + 1;
  puVar2 = malloc(__size);
  if (puVar2 == (uint *)0x0) {
    return;
  }
  if (0x3f < (int)__size) {
    uVar9 = (uint)puVar2 & 7;
    if (uVar9 == ((uint)param_1 & 7)) {
      if (((uint)puVar2 & 7) != 0) {
        uVar10 = (int)puVar2 * -0x20000000;
        __size = __size - (uVar10 >> 0x1d);
        puVar15 = puVar2;
        puVar12 = param_1;
        if ((int)uVar10 < 0) {
          puVar12 = param_1 + 1;
          uVar9 = *param_1;
          puVar15 = puVar2 + 1;
          *puVar2 = uVar9;
        }
        uVar7 = (ushort)uVar9;
        bVar17 = (bool)((byte)(uVar10 >> 0x1e) & 1);
        bVar16 = ((uint)puVar2 & 1) != 0;
        puVar2 = puVar12;
        if (bVar17) {
          puVar2 = (uint *)((int)puVar12 + 2);
          uVar7 = (ushort)*puVar12;
        }
        bVar6 = 0;
        param_1 = puVar2;
        if (bVar16) {
          param_1 = (uint *)((int)puVar2 + 1);
          bVar6 = (byte)*puVar2;
        }
        puVar12 = puVar15;
        if (bVar17) {
          puVar12 = (uint *)((int)puVar15 + 2);
          *(ushort *)puVar15 = uVar7;
        }
        puVar2 = puVar12;
        if (bVar16) {
          puVar2 = (uint *)((int)puVar12 + 1);
          *(byte *)puVar12 = bVar6;
        }
      }
      uVar9 = __size - 0x40;
      if (0x3f < (int)__size) {
        uVar10 = uVar9;
        if (0x1ff < (int)uVar9) {
          uVar21 = *(undefined8 *)param_1;
          uVar22 = *(undefined8 *)(param_1 + 0x10);
          uVar23 = *(undefined8 *)(param_1 + 0x20);
          uVar24 = *(undefined8 *)(param_1 + 0x30);
          uVar25 = *(undefined8 *)(param_1 + 0x40);
          uVar18 = *(undefined8 *)(param_1 + 2);
          uVar19 = *(undefined8 *)(param_1 + 4);
          uVar20 = *(undefined8 *)(param_1 + 6);
          param_1 = param_1 + 8;
          iVar11 = __size - 0x2c0;
          iVar1 = iVar11;
          if (0x27f < (int)uVar9) {
            do {
              *(undefined8 *)puVar2 = uVar21;
              uVar21 = *(undefined8 *)param_1;
              *(undefined8 *)(puVar2 + 2) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 2);
              *(undefined8 *)(puVar2 + 4) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 4);
              *(undefined8 *)(puVar2 + 6) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 6);
              *(undefined8 *)(puVar2 + 8) = uVar21;
              uVar21 = *(undefined8 *)(param_1 + 0x48);
              *(undefined8 *)(puVar2 + 10) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 10);
              *(undefined8 *)(puVar2 + 0xc) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 0xc);
              *(undefined8 *)(puVar2 + 0xe) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 0xe);
              *(undefined8 *)(puVar2 + 0x10) = uVar22;
              uVar22 = *(undefined8 *)(param_1 + 0x10);
              *(undefined8 *)(puVar2 + 0x12) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 0x12);
              *(undefined8 *)(puVar2 + 0x14) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 0x14);
              *(undefined8 *)(puVar2 + 0x16) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 0x16);
              *(undefined8 *)(puVar2 + 0x18) = uVar22;
              uVar22 = *(undefined8 *)(param_1 + 0x58);
              *(undefined8 *)(puVar2 + 0x1a) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 0x1a);
              *(undefined8 *)(puVar2 + 0x1c) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 0x1c);
              *(undefined8 *)(puVar2 + 0x1e) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 0x1e);
              *(undefined8 *)(puVar2 + 0x20) = uVar23;
              uVar23 = *(undefined8 *)(param_1 + 0x20);
              *(undefined8 *)(puVar2 + 0x22) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 0x22);
              *(undefined8 *)(puVar2 + 0x24) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 0x24);
              *(undefined8 *)(puVar2 + 0x26) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 0x26);
              *(undefined8 *)(puVar2 + 0x28) = uVar23;
              uVar23 = *(undefined8 *)(param_1 + 0x68);
              *(undefined8 *)(puVar2 + 0x2a) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 0x2a);
              *(undefined8 *)(puVar2 + 0x2c) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 0x2c);
              *(undefined8 *)(puVar2 + 0x2e) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 0x2e);
              *(undefined8 *)(puVar2 + 0x30) = uVar24;
              uVar24 = *(undefined8 *)(param_1 + 0x30);
              *(undefined8 *)(puVar2 + 0x32) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 0x32);
              *(undefined8 *)(puVar2 + 0x34) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 0x34);
              *(undefined8 *)(puVar2 + 0x36) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 0x36);
              *(undefined8 *)(puVar2 + 0x38) = uVar24;
              uVar24 = *(undefined8 *)(param_1 + 0x78);
              *(undefined8 *)(puVar2 + 0x3a) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 0x3a);
              *(undefined8 *)(puVar2 + 0x3c) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 0x3c);
              *(undefined8 *)(puVar2 + 0x3e) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 0x3e);
              *(undefined8 *)(puVar2 + 0x40) = uVar25;
              uVar25 = *(undefined8 *)(param_1 + 0x40);
              *(undefined8 *)(puVar2 + 0x42) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 0x42);
              *(undefined8 *)(puVar2 + 0x44) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 0x44);
              *(undefined8 *)(puVar2 + 0x46) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 0x46);
              *(undefined8 *)(puVar2 + 0x48) = uVar25;
              uVar25 = *(undefined8 *)(param_1 + 0x88);
              *(undefined8 *)(puVar2 + 0x4a) = uVar18;
              uVar18 = *(undefined8 *)(param_1 + 0x4a);
              *(undefined8 *)(puVar2 + 0x4c) = uVar19;
              uVar19 = *(undefined8 *)(param_1 + 0x4c);
              *(undefined8 *)(puVar2 + 0x4e) = uVar20;
              uVar20 = *(undefined8 *)(param_1 + 0x4e);
              puVar2 = puVar2 + 0x50;
              param_1 = param_1 + 0x50;
              iVar11 = iVar1 + -0x140;
              bVar16 = 0x13f < iVar1;
              iVar1 = iVar11;
            } while (bVar16);
          }
          *(undefined8 *)puVar2 = uVar21;
          uVar21 = *(undefined8 *)param_1;
          *(undefined8 *)(puVar2 + 2) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 2);
          *(undefined8 *)(puVar2 + 4) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 4);
          *(undefined8 *)(puVar2 + 6) = uVar20;
          uVar20 = *(undefined8 *)(param_1 + 6);
          *(undefined8 *)(puVar2 + 8) = uVar21;
          *(undefined8 *)(puVar2 + 10) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 10);
          *(undefined8 *)(puVar2 + 0xc) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 0xc);
          *(undefined8 *)(puVar2 + 0xe) = uVar20;
          uVar20 = *(undefined8 *)(param_1 + 0xe);
          *(undefined8 *)(puVar2 + 0x10) = uVar22;
          uVar21 = *(undefined8 *)(param_1 + 0x10);
          *(undefined8 *)(puVar2 + 0x12) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 0x12);
          *(undefined8 *)(puVar2 + 0x14) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 0x14);
          *(undefined8 *)(puVar2 + 0x16) = uVar20;
          uVar20 = *(undefined8 *)(param_1 + 0x16);
          *(undefined8 *)(puVar2 + 0x18) = uVar21;
          *(undefined8 *)(puVar2 + 0x1a) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 0x1a);
          *(undefined8 *)(puVar2 + 0x1c) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 0x1c);
          *(undefined8 *)(puVar2 + 0x1e) = uVar20;
          uVar20 = *(undefined8 *)(param_1 + 0x1e);
          *(undefined8 *)(puVar2 + 0x20) = uVar23;
          uVar21 = *(undefined8 *)(param_1 + 0x20);
          *(undefined8 *)(puVar2 + 0x22) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 0x22);
          *(undefined8 *)(puVar2 + 0x24) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 0x24);
          *(undefined8 *)(puVar2 + 0x26) = uVar20;
          uVar20 = *(undefined8 *)(param_1 + 0x26);
          *(undefined8 *)(puVar2 + 0x28) = uVar21;
          *(undefined8 *)(puVar2 + 0x2a) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 0x2a);
          *(undefined8 *)(puVar2 + 0x2c) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 0x2c);
          *(undefined8 *)(puVar2 + 0x2e) = uVar20;
          uVar20 = *(undefined8 *)(param_1 + 0x2e);
          *(undefined8 *)(puVar2 + 0x30) = uVar24;
          uVar21 = *(undefined8 *)(param_1 + 0x30);
          *(undefined8 *)(puVar2 + 0x32) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 0x32);
          *(undefined8 *)(puVar2 + 0x34) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 0x34);
          *(undefined8 *)(puVar2 + 0x36) = uVar20;
          uVar20 = *(undefined8 *)(param_1 + 0x36);
          *(undefined8 *)(puVar2 + 0x38) = uVar21;
          *(undefined8 *)(puVar2 + 0x3a) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 0x3a);
          *(undefined8 *)(puVar2 + 0x3c) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 0x3c);
          *(undefined8 *)(puVar2 + 0x3e) = uVar20;
          uVar20 = *(undefined8 *)(param_1 + 0x3e);
          *(undefined8 *)(puVar2 + 0x40) = uVar25;
          uVar21 = *(undefined8 *)(param_1 + 0x40);
          *(undefined8 *)(puVar2 + 0x42) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 0x42);
          *(undefined8 *)(puVar2 + 0x44) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 0x44);
          *(undefined8 *)(puVar2 + 0x46) = uVar20;
          uVar20 = *(undefined8 *)(param_1 + 0x46);
          *(undefined8 *)(puVar2 + 0x48) = uVar21;
          param_1 = param_1 + 0x48;
          *(undefined8 *)(puVar2 + 0x4a) = uVar18;
          *(undefined8 *)(puVar2 + 0x4c) = uVar19;
          *(undefined8 *)(puVar2 + 0x4e) = uVar20;
          puVar2 = puVar2 + 0x50;
          uVar10 = iVar11 + 0x140;
        }
        do {
          uVar9 = uVar10 - 0x40;
          uVar19 = *(undefined8 *)(param_1 + 2);
          *(undefined8 *)puVar2 = *(undefined8 *)param_1;
          uVar18 = *(undefined8 *)(param_1 + 4);
          *(undefined8 *)(puVar2 + 2) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 6);
          *(undefined8 *)(puVar2 + 4) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 8);
          *(undefined8 *)(puVar2 + 6) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 10);
          *(undefined8 *)(puVar2 + 8) = uVar18;
          uVar18 = *(undefined8 *)(param_1 + 0xc);
          *(undefined8 *)(puVar2 + 10) = uVar19;
          uVar19 = *(undefined8 *)(param_1 + 0xe);
          *(undefined8 *)(puVar2 + 0xc) = uVar18;
          param_1 = param_1 + 0x10;
          *(undefined8 *)(puVar2 + 0xe) = uVar19;
          puVar2 = puVar2 + 0x10;
          bVar16 = 0x3f < (int)uVar10;
          uVar10 = uVar9;
        } while (bVar16);
        if ((uVar9 & 0x3f) == 0) {
          return;
        }
      }
      uVar10 = uVar9 & 0x38;
      pbVar13 = (byte *)((int)puVar2 + uVar10);
      pbVar3 = (byte *)((int)param_1 + uVar10);
      iVar1 = 0x34 - uVar10;
      switch(uVar10) {
      case 0x38:
        *(undefined8 *)(pbVar13 + -0x38) = *(undefined8 *)(pbVar3 + -0x38);
      case 0x30:
        *(undefined8 *)(pbVar13 + -0x30) = *(undefined8 *)(pbVar3 + -0x30);
      case 0x28:
        *(undefined8 *)(pbVar13 + -0x28) = *(undefined8 *)(pbVar3 + -0x28);
      case 0x20:
        *(undefined8 *)(pbVar13 + -0x20) = *(undefined8 *)(pbVar3 + -0x20);
      case 0x18:
        *(undefined8 *)(pbVar13 + -0x18) = *(undefined8 *)(pbVar3 + -0x18);
      case 0x10:
        *(undefined8 *)(pbVar13 + -0x10) = *(undefined8 *)(pbVar3 + -0x10);
      case 8:
        *(undefined8 *)(pbVar13 + -8) = *(undefined8 *)(pbVar3 + -8);
      case 0:
        pbVar14 = pbVar13;
        pbVar4 = pbVar3;
        if ((uVar9 & 4) != 0) {
          pbVar4 = pbVar3 + 4;
          iVar1 = *(int *)pbVar3;
          pbVar14 = pbVar13 + 4;
          *(int *)pbVar13 = iVar1;
        }
        uVar8 = (undefined2)iVar1;
        bVar17 = (bool)((byte)(uVar9 >> 1) & 1);
        bVar16 = (uVar9 & 1) != 0;
        pbVar3 = pbVar4;
        if (bVar17) {
          pbVar3 = pbVar4 + 2;
          uVar8 = *(undefined2 *)pbVar4;
        }
        bVar6 = 0;
        if (bVar16) {
          bVar6 = *pbVar3;
        }
        pbVar3 = pbVar14;
        if (bVar17) {
          pbVar3 = pbVar14 + 2;
          *(undefined2 *)pbVar14 = uVar8;
        }
        if (bVar16) {
          *pbVar3 = bVar6;
        }
        return;
      }
    }
    HintPreloadData(param_1);
    HintPreloadData(param_1 + 0x10);
    HintPreloadData(param_1 + 0x20);
    sVar5 = __size;
    if (((uint)puVar2 & 7) != 0) {
      uVar10 = (int)puVar2 * -0x20000000;
      sVar5 = __size - (uVar10 >> 0x1d);
      puVar15 = puVar2;
      puVar12 = param_1;
      if ((int)uVar10 < 0) {
        puVar12 = param_1 + 1;
        uVar9 = *param_1;
        puVar15 = puVar2 + 1;
        *puVar2 = uVar9;
      }
      bVar6 = (byte)uVar9;
      bVar17 = (bool)((byte)(uVar10 >> 0x1e) & 1);
      uVar9 = (int)puVar2 * -0x80000000;
      bVar16 = uVar9 != 0;
      puVar2 = puVar12;
      if (bVar16) {
        puVar2 = (uint *)((int)puVar12 + 1);
        bVar6 = (byte)*puVar12;
      }
      param_1 = puVar2;
      if (bVar17) {
        param_1 = (uint *)((int)puVar2 + 2);
        uVar9 = (uint)(ushort)*puVar2;
      }
      puVar12 = puVar15;
      if (bVar16) {
        puVar12 = (uint *)((int)puVar15 + 1);
        *(byte *)puVar15 = bVar6;
      }
      puVar2 = puVar12;
      if (bVar17) {
        puVar2 = (uint *)((int)puVar12 + 2);
        *(ushort *)puVar12 = (ushort)uVar9;
      }
    }
    HintPreloadData(param_1 + 0x30);
    __size = sVar5 - 0x40;
    if (-1 < (int)__size) {
      HintPreloadData(param_1 + 0x40);
      uVar18 = *(undefined8 *)param_1;
      uVar19 = *(undefined8 *)(param_1 + 2);
      uVar20 = *(undefined8 *)(param_1 + 4);
      uVar21 = *(undefined8 *)(param_1 + 6);
      uVar22 = *(undefined8 *)(param_1 + 8);
      uVar23 = *(undefined8 *)(param_1 + 10);
      uVar24 = *(undefined8 *)(param_1 + 0xc);
      uVar25 = *(undefined8 *)(param_1 + 0xe);
      puVar12 = param_1;
      for (uVar9 = sVar5 - 0x80; param_1 = puVar12 + 0x10, -1 < (int)uVar9; uVar9 = uVar9 - 0x40) {
        HintPreloadData(puVar12 + 0x50);
        *(undefined8 *)puVar2 = uVar18;
        *(undefined8 *)(puVar2 + 2) = uVar19;
        *(undefined8 *)(puVar2 + 4) = uVar20;
        *(undefined8 *)(puVar2 + 6) = uVar21;
        uVar18 = *(undefined8 *)param_1;
        uVar19 = *(undefined8 *)(puVar12 + 0x12);
        uVar20 = *(undefined8 *)(puVar12 + 0x14);
        uVar21 = *(undefined8 *)(puVar12 + 0x16);
        *(undefined8 *)(puVar2 + 8) = uVar22;
        *(undefined8 *)(puVar2 + 10) = uVar23;
        *(undefined8 *)(puVar2 + 0xc) = uVar24;
        *(undefined8 *)(puVar2 + 0xe) = uVar25;
        puVar2 = puVar2 + 0x10;
        uVar22 = *(undefined8 *)(puVar12 + 0x18);
        uVar23 = *(undefined8 *)(puVar12 + 0x1a);
        uVar24 = *(undefined8 *)(puVar12 + 0x1c);
        uVar25 = *(undefined8 *)(puVar12 + 0x1e);
        puVar12 = param_1;
      }
      *(undefined8 *)puVar2 = uVar18;
      *(undefined8 *)(puVar2 + 2) = uVar19;
      *(undefined8 *)(puVar2 + 4) = uVar20;
      *(undefined8 *)(puVar2 + 6) = uVar21;
      *(undefined8 *)(puVar2 + 8) = uVar22;
      *(undefined8 *)(puVar2 + 10) = uVar23;
      *(undefined8 *)(puVar2 + 0xc) = uVar24;
      *(undefined8 *)(puVar2 + 0xe) = uVar25;
      puVar2 = puVar2 + 0x10;
      __size = uVar9 & 0x3f;
      if (__size == 0) {
        return;
      }
    }
  }
  uVar9 = 0x34 - (__size & 0x38);
  switch(__size & 0x38) {
  case 0x38:
    uVar18 = *(undefined8 *)param_1;
    param_1 = param_1 + 2;
    *(undefined8 *)puVar2 = uVar18;
    puVar2 = puVar2 + 2;
  case 0x30:
    uVar18 = *(undefined8 *)param_1;
    param_1 = param_1 + 2;
    *(undefined8 *)puVar2 = uVar18;
    puVar2 = puVar2 + 2;
  case 0x28:
    uVar18 = *(undefined8 *)param_1;
    param_1 = param_1 + 2;
    *(undefined8 *)puVar2 = uVar18;
    puVar2 = puVar2 + 2;
  case 0x20:
    uVar18 = *(undefined8 *)param_1;
    param_1 = param_1 + 2;
    *(undefined8 *)puVar2 = uVar18;
    puVar2 = puVar2 + 2;
  case 0x18:
    uVar18 = *(undefined8 *)param_1;
    param_1 = param_1 + 2;
    *(undefined8 *)puVar2 = uVar18;
    puVar2 = puVar2 + 2;
  case 0x10:
    uVar18 = *(undefined8 *)param_1;
    param_1 = param_1 + 2;
    *(undefined8 *)puVar2 = uVar18;
    puVar2 = puVar2 + 2;
  case 8:
    uVar18 = *(undefined8 *)param_1;
    param_1 = param_1 + 2;
    *(undefined8 *)puVar2 = uVar18;
    puVar2 = puVar2 + 2;
  case 0:
    puVar15 = puVar2;
    puVar12 = param_1;
    if ((__size & 4) != 0) {
      puVar12 = param_1 + 1;
      uVar9 = *param_1;
      puVar15 = puVar2 + 1;
      *puVar2 = uVar9;
    }
    uVar7 = (ushort)uVar9;
    bVar17 = (bool)((byte)(__size >> 1) & 1);
    bVar16 = (__size & 1) != 0;
    puVar2 = puVar12;
    if (bVar17) {
      puVar2 = (uint *)((int)puVar12 + 2);
      uVar7 = (ushort)*puVar12;
    }
    if (bVar16) {
      puVar2 = (uint *)(uint)(byte)*puVar2;
    }
    puVar12 = puVar15;
    if (bVar17) {
      puVar12 = (uint *)((int)puVar15 + 2);
      *(ushort *)puVar15 = uVar7;
    }
    if (bVar16) {
      *(byte *)puVar12 = (byte)puVar2;
    }
    return;
  }
}



/* FUNCTION FUN_41012980 @ 41012980 */

int FUN_41012980(uint param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  
  HintPreloadData(param_1);
  puVar7 = (uint *)(param_1 & 0xfffffff8);
  HintPreloadData(puVar7 + 8);
  if ((param_1 & 7) != 0) {
    uVar9 = puVar7[1];
    iVar6 = -(param_1 & 7);
    HintPreloadData(puVar7 + 0x10);
    uVar10 = -1 << ((param_1 & 3) << 3);
    uVar8 = *puVar7 | ~uVar10;
    if ((param_1 & 4) == 0) goto LAB_410129b0;
    uVar9 = uVar9 | ~uVar10;
    uVar8 = 0xffffffff;
    goto LAB_410129b0;
  }
  iVar5 = -8;
  do {
    uVar8 = *puVar7;
    uVar9 = puVar7[1];
    HintPreloadData(puVar7 + 0x10);
    iVar6 = iVar5 + 8;
LAB_410129b0:
    cVar1 = -((char)uVar8 == '\0');
    cVar2 = -((char)(uVar8 >> 8) == '\0');
    cVar3 = -((char)(uVar8 >> 0x10) == '\0');
    cVar4 = -((char)(uVar8 >> 0x18) == '\0');
    uVar8 = CONCAT13(cVar4,CONCAT12(cVar3,CONCAT11(cVar2,cVar1)));
    bVar11 = (char)uVar9 != '\0';
    bVar12 = (char)(uVar9 >> 8) != '\0';
    bVar13 = (char)(uVar9 >> 0x10) != '\0';
    bVar14 = (char)(uVar9 >> 0x18) != '\0';
    uVar9 = CONCAT13(bVar14 * cVar4 - !bVar14,
                     CONCAT12(bVar13 * cVar3 - !bVar13,
                              CONCAT11(bVar12 * cVar2 - !bVar12,bVar11 * cVar1 - !bVar11)));
    iVar5 = iVar6;
    if (uVar9 != 0) break;
    uVar8 = puVar7[2];
    uVar9 = puVar7[3];
    iVar5 = iVar6 + 8;
    cVar1 = -((char)uVar8 == '\0');
    cVar2 = -((char)(uVar8 >> 8) == '\0');
    cVar3 = -((char)(uVar8 >> 0x10) == '\0');
    cVar4 = -((char)(uVar8 >> 0x18) == '\0');
    uVar8 = CONCAT13(cVar4,CONCAT12(cVar3,CONCAT11(cVar2,cVar1)));
    bVar11 = (char)uVar9 != '\0';
    bVar12 = (char)(uVar9 >> 8) != '\0';
    bVar13 = (char)(uVar9 >> 0x10) != '\0';
    bVar14 = (char)(uVar9 >> 0x18) != '\0';
    uVar9 = CONCAT13(bVar14 * cVar4 - !bVar14,
                     CONCAT12(bVar13 * cVar3 - !bVar13,
                              CONCAT11(bVar12 * cVar2 - !bVar12,bVar11 * cVar1 - !bVar11)));
    if (uVar9 != 0) break;
    uVar8 = puVar7[4];
    uVar9 = puVar7[5];
    iVar5 = iVar6 + 0x10;
    cVar1 = -((char)uVar8 == '\0');
    cVar2 = -((char)(uVar8 >> 8) == '\0');
    cVar3 = -((char)(uVar8 >> 0x10) == '\0');
    cVar4 = -((char)(uVar8 >> 0x18) == '\0');
    uVar8 = CONCAT13(cVar4,CONCAT12(cVar3,CONCAT11(cVar2,cVar1)));
    bVar11 = (char)uVar9 != '\0';
    bVar12 = (char)(uVar9 >> 8) != '\0';
    bVar13 = (char)(uVar9 >> 0x10) != '\0';
    bVar14 = (char)(uVar9 >> 0x18) != '\0';
    uVar9 = CONCAT13(bVar14 * cVar4 - !bVar14,
                     CONCAT12(bVar13 * cVar3 - !bVar13,
                              CONCAT11(bVar12 * cVar2 - !bVar12,bVar11 * cVar1 - !bVar11)));
    if (uVar9 != 0) break;
    uVar8 = puVar7[6];
    uVar9 = puVar7[7];
    puVar7 = puVar7 + 8;
    iVar5 = iVar6 + 0x18;
    cVar1 = -((char)uVar8 == '\0');
    cVar2 = -((char)(uVar8 >> 8) == '\0');
    cVar3 = -((char)(uVar8 >> 0x10) == '\0');
    cVar4 = -((char)(uVar8 >> 0x18) == '\0');
    uVar8 = CONCAT13(cVar4,CONCAT12(cVar3,CONCAT11(cVar2,cVar1)));
    bVar11 = (char)uVar9 != '\0';
    bVar12 = (char)(uVar9 >> 8) != '\0';
    bVar13 = (char)(uVar9 >> 0x10) != '\0';
    bVar14 = (char)(uVar9 >> 0x18) != '\0';
    uVar9 = CONCAT13(bVar14 * cVar4 - !bVar14,
                     CONCAT12(bVar13 * cVar3 - !bVar13,
                              CONCAT11(bVar12 * cVar2 - !bVar12,bVar11 * cVar1 - !bVar11)));
  } while (uVar9 == 0);
  if (uVar8 == 0) {
    iVar5 = iVar5 + 4;
    uVar8 = uVar9;
  }
  return iVar5 + ((uint)LZCOUNT(uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                                (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18) >> 3);
}



/* FUNCTION FUN_41012a5c @ 41012a5c */

int FUN_41012a5c(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_2 == 0) {
    return 0;
  }
  piVar2 = (int *)((int)param_1 + param_2);
  if (CARRY4((uint)param_1,param_2)) {
    piVar2 = (int *)0xffffffff;
  }
  piVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    piVar4 = param_1;
  }
  else {
    do {
      piVar4 = (int *)((int)piVar3 + 1);
      if ((char)*piVar3 == '\0') {
        if (piVar3 < piVar2) {
          iVar1 = (int)piVar3 - (int)param_1;
        }
        else {
          iVar1 = (int)piVar2 - (int)param_1;
        }
        return iVar1;
      }
      piVar3 = piVar4;
    } while (((uint)piVar4 & 3) != 0);
  }
  if (piVar4 < piVar2) {
    do {
      piVar3 = piVar4 + 1;
      if ((*piVar4 + 0xfefefeffU & 0x80808080) != 0) {
        if ((char)*piVar4 == '\0') {
LAB_41012ace:
          if (piVar4 <= piVar2) {
            piVar2 = piVar4;
          }
          return (int)piVar2 - (int)param_1;
        }
        if (*(char *)((int)piVar4 + 1) == '\0') {
          if ((int *)((int)piVar4 + 1) <= piVar2) {
            piVar2 = (int *)((int)piVar4 + 1);
          }
          break;
        }
        if (*(char *)((int)piVar4 + 2) == '\0') {
          if ((int *)((int)piVar4 + 2) <= piVar2) {
            piVar2 = (int *)((int)piVar4 + 2);
          }
          break;
        }
        if (*(char *)((int)piVar4 + 3) == '\0') {
          piVar4 = (int *)((int)piVar4 + 3);
          goto LAB_41012ace;
        }
      }
      piVar4 = piVar3;
    } while (piVar3 < piVar2);
  }
  else if (piVar4 <= piVar2) {
    piVar2 = piVar4;
  }
  return (int)piVar2 - (int)param_1;
}



/* FUNCTION FUN_41012af4 @ 41012af4 */

int FUN_41012af4(byte *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  
  if (param_3 < 4) {
    uVar5 = 0;
    uVar3 = 0;
  }
  else {
    pbVar4 = param_1 + 4;
    pbVar2 = pbVar4;
    pbVar1 = param_2;
    do {
      param_1 = pbVar2;
      param_2 = pbVar1 + 4;
      uVar3 = (uint)param_1[-4];
      uVar5 = (uint)*pbVar1;
      if (uVar3 == 0 || uVar3 != uVar5) {
LAB_41012b7c:
        return uVar3 - uVar5;
      }
      uVar3 = (uint)param_1[-3];
      uVar5 = (uint)pbVar1[1];
      if (uVar3 == 0 || uVar3 != uVar5) goto LAB_41012b7c;
      uVar3 = (uint)param_1[-2];
      uVar5 = (uint)pbVar1[2];
      if (uVar3 == 0 || uVar3 != uVar5) goto LAB_41012b7c;
      uVar3 = (uint)param_1[-1];
      uVar5 = (uint)pbVar1[3];
      if (uVar3 == 0 || uVar3 != uVar5) goto LAB_41012baa;
      pbVar2 = param_1 + 4;
      pbVar1 = param_2;
    } while (param_1 + 4 != pbVar4 + (param_3 & 0xfffffffc));
    param_3 = param_3 & 3;
  }
  if (param_3 != 0) {
    pbVar1 = param_2;
    do {
      uVar3 = (uint)*param_1;
      pbVar2 = pbVar1 + 1;
      uVar5 = (uint)*pbVar1;
      if (uVar3 == 0 || uVar3 != uVar5) break;
      param_1 = param_1 + 1;
      pbVar1 = pbVar2;
    } while (param_2 + param_3 != pbVar2);
  }
LAB_41012baa:
  return uVar3 - uVar5;
}



/* FUNCTION FUN_41012bb8 @ 41012bb8 */

int FUN_41012bb8(uint *param_1,uint *param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  byte *pbVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 local_28;
  uint local_24;
  
  if ((byte *)0xf < param_3) {
    pbVar5 = param_3;
    puVar6 = param_1;
    if (((uint)param_2 & 3) != 0) {
      puVar11 = param_1;
      puVar3 = param_2;
      do {
        puVar6 = (uint *)((int)puVar11 + 1);
        param_2 = (uint *)((int)puVar3 + 1);
        pbVar5 = (byte *)((int)param_1 + ((int)param_3 - (int)puVar6));
        iVar1 = (uint)(byte)*puVar11 - (uint)(byte)*puVar3;
        if (iVar1 != 0) {
          return iVar1;
        }
        puVar11 = puVar6;
        puVar3 = param_2;
      } while (((uint)param_2 & 3) != 0);
    }
    uVar7 = (uint)puVar6 & 3;
    if (uVar7 == 0) {
      uVar8 = ((uint)pbVar5 & 0xf) >> 2;
      uVar7 = (uint)pbVar5 >> 2;
      if (uVar8 == 1) {
        local_28 = *param_2;
        puVar11 = puVar6 + 1;
        local_24 = *puVar6;
        uVar7 = uVar7 - 1;
        puVar3 = param_2 + 1;
        goto LAB_41012d14;
      }
      if (uVar8 == 3) {
        uVar12 = *param_2;
        puVar11 = puVar6 + -1;
        uVar8 = *puVar6;
        uVar7 = uVar7 + 1;
        puVar3 = param_2 + -1;
        goto LAB_41012d72;
      }
      if (uVar8 == 0) {
        uVar14 = *param_2;
        uVar15 = *puVar6;
        puVar11 = puVar6;
        puVar3 = param_2;
        goto LAB_41012d42;
      }
      local_28 = *param_2;
      puVar11 = puVar6 + -2;
      local_24 = *puVar6;
      uVar7 = uVar7 + 2;
      puVar3 = param_2 + -2;
      do {
        if (local_24 != local_28) {
          pbVar4 = (byte *)((int)&local_28 + 3);
          pbVar10 = (byte *)&local_28;
          do {
            pbVar4 = pbVar4 + 1;
            uVar8 = (uint)*pbVar4;
            uVar7 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 == uVar7);
          goto LAB_41012c28;
        }
        uVar7 = uVar7 - 4;
        local_24 = puVar11[3];
        local_28 = puVar3[3];
        if (uVar7 == 0) {
          if (local_24 != local_28) {
            pbVar4 = (byte *)((int)&local_28 + 3);
            pbVar10 = (byte *)&local_28;
            do {
              pbVar4 = pbVar4 + 1;
              uVar8 = (uint)*pbVar4;
              uVar7 = (uint)*pbVar10;
              pbVar10 = pbVar10 + 1;
            } while (uVar8 == uVar7);
            goto LAB_41012c28;
          }
          goto LAB_41012c2e;
        }
        puVar11 = puVar11 + 4;
        puVar3 = puVar3 + 4;
LAB_41012d14:
        uVar15 = *puVar11;
        uVar14 = *puVar3;
        if (local_24 != local_28) {
          pbVar4 = (byte *)((int)&local_28 + 3);
          pbVar10 = (byte *)&local_28;
          do {
            pbVar4 = pbVar4 + 1;
            uVar8 = (uint)*pbVar4;
            uVar7 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 == uVar7);
          goto LAB_41012c28;
        }
LAB_41012d42:
        uVar8 = puVar11[1];
        uVar12 = puVar3[1];
        if (uVar15 != uVar14) {
          pbVar4 = (byte *)((int)&local_28 + 3);
          local_24 = uVar15;
          local_28 = uVar14;
          pbVar10 = (byte *)&local_28;
          do {
            pbVar4 = pbVar4 + 1;
            uVar8 = (uint)*pbVar4;
            uVar7 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 == uVar7);
          goto LAB_41012c28;
        }
LAB_41012d72:
        local_24 = puVar11[2];
        local_28 = puVar3[2];
      } while (uVar8 == uVar12);
      local_24 = uVar8;
      pbVar4 = (byte *)((int)&local_28 + 3);
      local_28 = uVar12;
      pbVar10 = (byte *)&local_28;
      do {
        pbVar4 = pbVar4 + 1;
        uVar8 = (uint)*pbVar4;
        uVar7 = (uint)*pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (uVar8 == uVar7);
    }
    else {
      uVar8 = ((uint)pbVar5 & 0xf) >> 2;
      iVar1 = uVar7 * 8;
      uVar12 = uVar7 * -8 + 0x20;
      uVar7 = (uint)pbVar5 >> 2;
      puVar11 = (uint *)((uint)puVar6 & 0xfffffffc);
      if (uVar8 == 1) {
        local_28 = *param_2;
        puVar3 = puVar11 + 2;
        uVar8 = *puVar11;
        uVar7 = uVar7 - 1;
        uVar14 = puVar11[1];
        puVar9 = param_2 + 1;
        goto LAB_41012da8;
      }
      if (uVar8 == 3) {
        uVar15 = *param_2;
        uVar7 = uVar7 + 1;
        uVar8 = *puVar11;
        puVar9 = param_2 + -1;
        uVar14 = puVar11[1];
        puVar3 = puVar11;
        goto LAB_41012e26;
      }
      if (uVar8 == 0) {
        uVar13 = *param_2;
        uVar8 = puVar11[1];
        puVar3 = puVar11 + 1;
        uVar14 = *puVar11;
        puVar9 = param_2;
        goto LAB_41012de4;
      }
      local_28 = *param_2;
      uVar7 = uVar7 + 2;
      uVar14 = *puVar11;
      puVar3 = puVar11 + -1;
      uVar8 = puVar11[1];
      puVar9 = param_2 + -2;
      do {
        local_24 = uVar14 >> iVar1 | uVar8 << (uVar12 & 0xff);
        if (local_24 != local_28) {
          pbVar4 = (byte *)((int)&local_28 + 3);
          pbVar10 = (byte *)&local_28;
          do {
            pbVar4 = pbVar4 + 1;
            uVar8 = (uint)*pbVar4;
            uVar7 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 == uVar7);
          goto LAB_41012c28;
        }
        uVar7 = uVar7 - 4;
        uVar14 = puVar3[3];
        local_28 = puVar9[3];
        if (uVar7 == 0) {
          local_24 = uVar8 >> iVar1 | uVar14 << (uVar12 & 0xff);
          if (local_28 != local_24) {
            pbVar4 = (byte *)((int)&local_28 + 3);
            pbVar10 = (byte *)&local_28;
            do {
              pbVar4 = pbVar4 + 1;
              uVar8 = (uint)*pbVar4;
              uVar7 = (uint)*pbVar10;
              pbVar10 = pbVar10 + 1;
            } while (uVar8 == uVar7);
            goto LAB_41012c28;
          }
          goto LAB_41012c2e;
        }
        puVar3 = puVar3 + 4;
        puVar9 = puVar9 + 4;
LAB_41012da8:
        local_24 = uVar8 >> iVar1 | uVar14 << (uVar12 & 0xff);
        uVar13 = *puVar9;
        uVar8 = *puVar3;
        if (local_24 != local_28) {
          pbVar4 = (byte *)((int)&local_28 + 3);
          pbVar10 = (byte *)&local_28;
          do {
            pbVar4 = pbVar4 + 1;
            uVar8 = (uint)*pbVar4;
            uVar7 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 == uVar7);
          goto LAB_41012c28;
        }
LAB_41012de4:
        local_24 = uVar14 >> iVar1 | uVar8 << (uVar12 & 0xff);
        uVar15 = puVar9[1];
        uVar14 = puVar3[1];
        if (local_24 != uVar13) {
          pbVar4 = (byte *)((int)&local_28 + 3);
          local_28 = uVar13;
          pbVar10 = (byte *)&local_28;
          do {
            pbVar4 = pbVar4 + 1;
            uVar8 = (uint)*pbVar4;
            uVar7 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 == uVar7);
          goto LAB_41012c28;
        }
LAB_41012e26:
        local_24 = uVar14 << (uVar12 & 0xff) | uVar8 >> iVar1;
        local_28 = puVar9[2];
        uVar8 = puVar3[2];
      } while (local_24 == uVar15);
      pbVar4 = (byte *)((int)&local_28 + 3);
      local_28 = uVar15;
      pbVar10 = (byte *)&local_28;
      do {
        pbVar4 = pbVar4 + 1;
        uVar8 = (uint)*pbVar4;
        uVar7 = (uint)*pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (uVar8 == uVar7);
    }
LAB_41012c28:
    if (uVar8 - uVar7 != 0) {
      return uVar8 - uVar7;
    }
LAB_41012c2e:
    param_3 = (byte *)((uint)pbVar5 & 3);
    param_1 = (uint *)((int)puVar6 + ((uint)pbVar5 & 0xfffffffc));
    param_2 = (uint *)(((uint)pbVar5 & 0xfffffffc) + (int)param_2);
  }
  if (param_3 != (byte *)0x0) {
    puVar6 = (uint *)(param_3 + (int)param_1);
    iVar1 = (int)param_2 - (int)param_1;
    do {
      uVar7 = *param_1;
      pbVar5 = (byte *)(iVar1 + (int)param_1);
      param_1 = (uint *)((int)param_1 + 1);
      iVar2 = (uint)(byte)uVar7 - (uint)*pbVar5;
      if (iVar2 != 0) {
        return iVar2;
      }
    } while (param_1 != puVar6);
  }
  return 0;
}



/* FUNCTION FUN_41012e90 @ 41012e90 */

uint * FUN_41012e90(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  ushort uVar8;
  undefined2 uVar9;
  int iVar10;
  byte bVar11;
  uint unaff_r4;
  uint uVar12;
  uint unaff_r5;
  uint uVar13;
  uint unaff_r6;
  uint uVar14;
  uint unaff_r7;
  uint uVar15;
  uint unaff_r8;
  uint uVar16;
  int iVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  byte *pbVar23;
  byte *pbVar24;
  bool bVar25;
  bool bVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  
  bVar26 = param_2 <= param_1;
  uVar20 = (int)param_1 - (int)param_2;
  bVar25 = uVar20 == 0;
  if (bVar26 && !bVar25) {
    bVar26 = uVar20 <= param_3;
    bVar25 = param_3 == uVar20;
  }
  if (!bVar26 || bVar25) {
    puVar1 = param_1;
    if (0x3f < (int)param_3) {
      uVar20 = (uint)param_1 & 7;
      if (uVar20 == ((uint)param_2 & 7)) {
        if (((uint)param_1 & 7) != 0) {
          uVar5 = (int)param_1 * -0x20000000;
          param_3 = param_3 - (uVar5 >> 0x1d);
          puVar22 = param_1;
          puVar1 = param_2;
          if ((int)uVar5 < 0) {
            puVar1 = param_2 + 1;
            uVar20 = *param_2;
            puVar22 = param_1 + 1;
            *param_1 = uVar20;
          }
          uVar8 = (ushort)uVar20;
          bVar26 = (bool)((byte)(uVar5 >> 0x1e) & 1);
          bVar25 = ((uint)param_1 & 1) != 0;
          puVar2 = puVar1;
          if (bVar26) {
            puVar2 = (uint *)((int)puVar1 + 2);
            uVar8 = (ushort)*puVar1;
          }
          bVar7 = 0;
          param_2 = puVar2;
          if (bVar25) {
            param_2 = (uint *)((int)puVar2 + 1);
            bVar7 = (byte)*puVar2;
          }
          puVar2 = puVar22;
          if (bVar26) {
            puVar2 = (uint *)((int)puVar22 + 2);
            *(ushort *)puVar22 = uVar8;
          }
          puVar1 = puVar2;
          if (bVar25) {
            puVar1 = (uint *)((int)puVar2 + 1);
            *(byte *)puVar2 = bVar7;
          }
        }
        uVar20 = param_3 - 0x40;
        if (0x3f < (int)param_3) {
          uVar5 = uVar20;
          if (0x1ff < (int)uVar20) {
            uVar30 = *(undefined8 *)param_2;
            uVar31 = *(undefined8 *)(param_2 + 0x10);
            uVar32 = *(undefined8 *)(param_2 + 0x20);
            uVar33 = *(undefined8 *)(param_2 + 0x30);
            uVar34 = *(undefined8 *)(param_2 + 0x40);
            uVar27 = *(undefined8 *)(param_2 + 2);
            uVar28 = *(undefined8 *)(param_2 + 4);
            uVar29 = *(undefined8 *)(param_2 + 6);
            param_2 = param_2 + 8;
            iVar17 = param_3 - 0x2c0;
            iVar10 = iVar17;
            if (0x27f < (int)uVar20) {
              do {
                *(undefined8 *)puVar1 = uVar30;
                uVar30 = *(undefined8 *)param_2;
                *(undefined8 *)(puVar1 + 2) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 2);
                *(undefined8 *)(puVar1 + 4) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 4);
                *(undefined8 *)(puVar1 + 6) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 6);
                *(undefined8 *)(puVar1 + 8) = uVar30;
                uVar30 = *(undefined8 *)(param_2 + 0x48);
                *(undefined8 *)(puVar1 + 10) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 10);
                *(undefined8 *)(puVar1 + 0xc) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 0xc);
                *(undefined8 *)(puVar1 + 0xe) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 0xe);
                *(undefined8 *)(puVar1 + 0x10) = uVar31;
                uVar31 = *(undefined8 *)(param_2 + 0x10);
                *(undefined8 *)(puVar1 + 0x12) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 0x12);
                *(undefined8 *)(puVar1 + 0x14) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 0x14);
                *(undefined8 *)(puVar1 + 0x16) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 0x16);
                *(undefined8 *)(puVar1 + 0x18) = uVar31;
                uVar31 = *(undefined8 *)(param_2 + 0x58);
                *(undefined8 *)(puVar1 + 0x1a) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 0x1a);
                *(undefined8 *)(puVar1 + 0x1c) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 0x1c);
                *(undefined8 *)(puVar1 + 0x1e) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 0x1e);
                *(undefined8 *)(puVar1 + 0x20) = uVar32;
                uVar32 = *(undefined8 *)(param_2 + 0x20);
                *(undefined8 *)(puVar1 + 0x22) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 0x22);
                *(undefined8 *)(puVar1 + 0x24) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 0x24);
                *(undefined8 *)(puVar1 + 0x26) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 0x26);
                *(undefined8 *)(puVar1 + 0x28) = uVar32;
                uVar32 = *(undefined8 *)(param_2 + 0x68);
                *(undefined8 *)(puVar1 + 0x2a) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 0x2a);
                *(undefined8 *)(puVar1 + 0x2c) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 0x2c);
                *(undefined8 *)(puVar1 + 0x2e) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 0x2e);
                *(undefined8 *)(puVar1 + 0x30) = uVar33;
                uVar33 = *(undefined8 *)(param_2 + 0x30);
                *(undefined8 *)(puVar1 + 0x32) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 0x32);
                *(undefined8 *)(puVar1 + 0x34) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 0x34);
                *(undefined8 *)(puVar1 + 0x36) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 0x36);
                *(undefined8 *)(puVar1 + 0x38) = uVar33;
                uVar33 = *(undefined8 *)(param_2 + 0x78);
                *(undefined8 *)(puVar1 + 0x3a) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 0x3a);
                *(undefined8 *)(puVar1 + 0x3c) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 0x3c);
                *(undefined8 *)(puVar1 + 0x3e) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 0x3e);
                *(undefined8 *)(puVar1 + 0x40) = uVar34;
                uVar34 = *(undefined8 *)(param_2 + 0x40);
                *(undefined8 *)(puVar1 + 0x42) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 0x42);
                *(undefined8 *)(puVar1 + 0x44) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 0x44);
                *(undefined8 *)(puVar1 + 0x46) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 0x46);
                *(undefined8 *)(puVar1 + 0x48) = uVar34;
                uVar34 = *(undefined8 *)(param_2 + 0x88);
                *(undefined8 *)(puVar1 + 0x4a) = uVar27;
                uVar27 = *(undefined8 *)(param_2 + 0x4a);
                *(undefined8 *)(puVar1 + 0x4c) = uVar28;
                uVar28 = *(undefined8 *)(param_2 + 0x4c);
                *(undefined8 *)(puVar1 + 0x4e) = uVar29;
                uVar29 = *(undefined8 *)(param_2 + 0x4e);
                puVar1 = puVar1 + 0x50;
                param_2 = param_2 + 0x50;
                iVar17 = iVar10 + -0x140;
                bVar25 = 0x13f < iVar10;
                iVar10 = iVar17;
              } while (bVar25);
            }
            *(undefined8 *)puVar1 = uVar30;
            uVar30 = *(undefined8 *)param_2;
            *(undefined8 *)(puVar1 + 2) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 2);
            *(undefined8 *)(puVar1 + 4) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 4);
            *(undefined8 *)(puVar1 + 6) = uVar29;
            uVar29 = *(undefined8 *)(param_2 + 6);
            *(undefined8 *)(puVar1 + 8) = uVar30;
            *(undefined8 *)(puVar1 + 10) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 10);
            *(undefined8 *)(puVar1 + 0xc) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 0xc);
            *(undefined8 *)(puVar1 + 0xe) = uVar29;
            uVar29 = *(undefined8 *)(param_2 + 0xe);
            *(undefined8 *)(puVar1 + 0x10) = uVar31;
            uVar30 = *(undefined8 *)(param_2 + 0x10);
            *(undefined8 *)(puVar1 + 0x12) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 0x12);
            *(undefined8 *)(puVar1 + 0x14) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 0x14);
            *(undefined8 *)(puVar1 + 0x16) = uVar29;
            uVar29 = *(undefined8 *)(param_2 + 0x16);
            *(undefined8 *)(puVar1 + 0x18) = uVar30;
            *(undefined8 *)(puVar1 + 0x1a) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 0x1a);
            *(undefined8 *)(puVar1 + 0x1c) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 0x1c);
            *(undefined8 *)(puVar1 + 0x1e) = uVar29;
            uVar29 = *(undefined8 *)(param_2 + 0x1e);
            *(undefined8 *)(puVar1 + 0x20) = uVar32;
            uVar30 = *(undefined8 *)(param_2 + 0x20);
            *(undefined8 *)(puVar1 + 0x22) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 0x22);
            *(undefined8 *)(puVar1 + 0x24) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 0x24);
            *(undefined8 *)(puVar1 + 0x26) = uVar29;
            uVar29 = *(undefined8 *)(param_2 + 0x26);
            *(undefined8 *)(puVar1 + 0x28) = uVar30;
            *(undefined8 *)(puVar1 + 0x2a) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 0x2a);
            *(undefined8 *)(puVar1 + 0x2c) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 0x2c);
            *(undefined8 *)(puVar1 + 0x2e) = uVar29;
            uVar29 = *(undefined8 *)(param_2 + 0x2e);
            *(undefined8 *)(puVar1 + 0x30) = uVar33;
            uVar30 = *(undefined8 *)(param_2 + 0x30);
            *(undefined8 *)(puVar1 + 0x32) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 0x32);
            *(undefined8 *)(puVar1 + 0x34) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 0x34);
            *(undefined8 *)(puVar1 + 0x36) = uVar29;
            uVar29 = *(undefined8 *)(param_2 + 0x36);
            *(undefined8 *)(puVar1 + 0x38) = uVar30;
            *(undefined8 *)(puVar1 + 0x3a) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 0x3a);
            *(undefined8 *)(puVar1 + 0x3c) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 0x3c);
            *(undefined8 *)(puVar1 + 0x3e) = uVar29;
            uVar29 = *(undefined8 *)(param_2 + 0x3e);
            *(undefined8 *)(puVar1 + 0x40) = uVar34;
            uVar30 = *(undefined8 *)(param_2 + 0x40);
            *(undefined8 *)(puVar1 + 0x42) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 0x42);
            *(undefined8 *)(puVar1 + 0x44) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 0x44);
            *(undefined8 *)(puVar1 + 0x46) = uVar29;
            uVar29 = *(undefined8 *)(param_2 + 0x46);
            *(undefined8 *)(puVar1 + 0x48) = uVar30;
            param_2 = param_2 + 0x48;
            *(undefined8 *)(puVar1 + 0x4a) = uVar27;
            *(undefined8 *)(puVar1 + 0x4c) = uVar28;
            *(undefined8 *)(puVar1 + 0x4e) = uVar29;
            puVar1 = puVar1 + 0x50;
            uVar5 = iVar17 + 0x140;
          }
          do {
            uVar20 = uVar5 - 0x40;
            uVar28 = *(undefined8 *)(param_2 + 2);
            *(undefined8 *)puVar1 = *(undefined8 *)param_2;
            uVar27 = *(undefined8 *)(param_2 + 4);
            *(undefined8 *)(puVar1 + 2) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 6);
            *(undefined8 *)(puVar1 + 4) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 8);
            *(undefined8 *)(puVar1 + 6) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 10);
            *(undefined8 *)(puVar1 + 8) = uVar27;
            uVar27 = *(undefined8 *)(param_2 + 0xc);
            *(undefined8 *)(puVar1 + 10) = uVar28;
            uVar28 = *(undefined8 *)(param_2 + 0xe);
            *(undefined8 *)(puVar1 + 0xc) = uVar27;
            param_2 = param_2 + 0x10;
            *(undefined8 *)(puVar1 + 0xe) = uVar28;
            puVar1 = puVar1 + 0x10;
            bVar25 = 0x3f < (int)uVar5;
            uVar5 = uVar20;
          } while (bVar25);
          if ((uVar20 & 0x3f) == 0) {
            return param_1;
          }
        }
        uVar5 = uVar20 & 0x38;
        pbVar23 = (byte *)((int)puVar1 + uVar5);
        pbVar3 = (byte *)((int)param_2 + uVar5);
        iVar10 = 0x34 - uVar5;
        switch(uVar5) {
        case 0x38:
          *(undefined8 *)(pbVar23 + -0x38) = *(undefined8 *)(pbVar3 + -0x38);
        case 0x30:
          *(undefined8 *)(pbVar23 + -0x30) = *(undefined8 *)(pbVar3 + -0x30);
        case 0x28:
          *(undefined8 *)(pbVar23 + -0x28) = *(undefined8 *)(pbVar3 + -0x28);
        case 0x20:
          *(undefined8 *)(pbVar23 + -0x20) = *(undefined8 *)(pbVar3 + -0x20);
        case 0x18:
          *(undefined8 *)(pbVar23 + -0x18) = *(undefined8 *)(pbVar3 + -0x18);
        case 0x10:
          *(undefined8 *)(pbVar23 + -0x10) = *(undefined8 *)(pbVar3 + -0x10);
        case 8:
          *(undefined8 *)(pbVar23 + -8) = *(undefined8 *)(pbVar3 + -8);
        case 0:
          pbVar24 = pbVar23;
          pbVar4 = pbVar3;
          if ((uVar20 & 4) != 0) {
            pbVar4 = pbVar3 + 4;
            iVar10 = *(int *)pbVar3;
            pbVar24 = pbVar23 + 4;
            *(int *)pbVar23 = iVar10;
          }
          uVar9 = (undefined2)iVar10;
          bVar26 = (bool)((byte)(uVar20 >> 1) & 1);
          bVar25 = (uVar20 & 1) != 0;
          pbVar3 = pbVar4;
          if (bVar26) {
            pbVar3 = pbVar4 + 2;
            uVar9 = *(undefined2 *)pbVar4;
          }
          bVar7 = 0;
          if (bVar25) {
            bVar7 = *pbVar3;
          }
          pbVar3 = pbVar24;
          if (bVar26) {
            pbVar3 = pbVar24 + 2;
            *(undefined2 *)pbVar24 = uVar9;
          }
          if (bVar25) {
            *pbVar3 = bVar7;
          }
          return param_1;
        }
      }
      HintPreloadData(param_2);
      HintPreloadData(param_2 + 0x10);
      HintPreloadData(param_2 + 0x20);
      uVar5 = param_3;
      if (((uint)param_1 & 7) != 0) {
        uVar6 = (int)param_1 * -0x20000000;
        uVar5 = param_3 - (uVar6 >> 0x1d);
        puVar22 = param_1;
        puVar1 = param_2;
        if ((int)uVar6 < 0) {
          puVar1 = param_2 + 1;
          uVar20 = *param_2;
          puVar22 = param_1 + 1;
          *param_1 = uVar20;
        }
        bVar7 = (byte)uVar20;
        bVar26 = (bool)((byte)(uVar6 >> 0x1e) & 1);
        uVar20 = (int)param_1 * -0x80000000;
        bVar25 = uVar20 != 0;
        puVar2 = puVar1;
        if (bVar25) {
          puVar2 = (uint *)((int)puVar1 + 1);
          bVar7 = (byte)*puVar1;
        }
        param_2 = puVar2;
        if (bVar26) {
          param_2 = (uint *)((int)puVar2 + 2);
          uVar20 = (uint)(ushort)*puVar2;
        }
        puVar2 = puVar22;
        if (bVar25) {
          puVar2 = (uint *)((int)puVar22 + 1);
          *(byte *)puVar22 = bVar7;
        }
        puVar1 = puVar2;
        if (bVar26) {
          puVar1 = (uint *)((int)puVar2 + 2);
          *(ushort *)puVar2 = (ushort)uVar20;
        }
      }
      HintPreloadData(param_2 + 0x30);
      param_3 = uVar5 - 0x40;
      if (-1 < (int)param_3) {
        HintPreloadData(param_2 + 0x40);
        uVar27 = *(undefined8 *)param_2;
        uVar28 = *(undefined8 *)(param_2 + 2);
        uVar29 = *(undefined8 *)(param_2 + 4);
        uVar30 = *(undefined8 *)(param_2 + 6);
        uVar31 = *(undefined8 *)(param_2 + 8);
        uVar32 = *(undefined8 *)(param_2 + 10);
        uVar33 = *(undefined8 *)(param_2 + 0xc);
        uVar34 = *(undefined8 *)(param_2 + 0xe);
        puVar22 = param_2;
        for (uVar5 = uVar5 - 0x80; param_2 = puVar22 + 0x10, -1 < (int)uVar5; uVar5 = uVar5 - 0x40)
        {
          HintPreloadData(puVar22 + 0x50);
          *(undefined8 *)puVar1 = uVar27;
          *(undefined8 *)(puVar1 + 2) = uVar28;
          *(undefined8 *)(puVar1 + 4) = uVar29;
          *(undefined8 *)(puVar1 + 6) = uVar30;
          uVar27 = *(undefined8 *)param_2;
          uVar28 = *(undefined8 *)(puVar22 + 0x12);
          uVar29 = *(undefined8 *)(puVar22 + 0x14);
          uVar30 = *(undefined8 *)(puVar22 + 0x16);
          *(undefined8 *)(puVar1 + 8) = uVar31;
          *(undefined8 *)(puVar1 + 10) = uVar32;
          *(undefined8 *)(puVar1 + 0xc) = uVar33;
          *(undefined8 *)(puVar1 + 0xe) = uVar34;
          puVar1 = puVar1 + 0x10;
          uVar31 = *(undefined8 *)(puVar22 + 0x18);
          uVar32 = *(undefined8 *)(puVar22 + 0x1a);
          uVar33 = *(undefined8 *)(puVar22 + 0x1c);
          uVar34 = *(undefined8 *)(puVar22 + 0x1e);
          puVar22 = param_2;
        }
        *(undefined8 *)puVar1 = uVar27;
        *(undefined8 *)(puVar1 + 2) = uVar28;
        *(undefined8 *)(puVar1 + 4) = uVar29;
        *(undefined8 *)(puVar1 + 6) = uVar30;
        *(undefined8 *)(puVar1 + 8) = uVar31;
        *(undefined8 *)(puVar1 + 10) = uVar32;
        *(undefined8 *)(puVar1 + 0xc) = uVar33;
        *(undefined8 *)(puVar1 + 0xe) = uVar34;
        puVar1 = puVar1 + 0x10;
        param_3 = uVar5 & 0x3f;
        if (param_3 == 0) {
          return param_1;
        }
      }
    }
    uVar20 = 0x34 - (param_3 & 0x38);
    switch(param_3 & 0x38) {
    case 0x38:
      uVar27 = *(undefined8 *)param_2;
      param_2 = param_2 + 2;
      *(undefined8 *)puVar1 = uVar27;
      puVar1 = puVar1 + 2;
    case 0x30:
      uVar27 = *(undefined8 *)param_2;
      param_2 = param_2 + 2;
      *(undefined8 *)puVar1 = uVar27;
      puVar1 = puVar1 + 2;
    case 0x28:
      uVar27 = *(undefined8 *)param_2;
      param_2 = param_2 + 2;
      *(undefined8 *)puVar1 = uVar27;
      puVar1 = puVar1 + 2;
    case 0x20:
      uVar27 = *(undefined8 *)param_2;
      param_2 = param_2 + 2;
      *(undefined8 *)puVar1 = uVar27;
      puVar1 = puVar1 + 2;
    case 0x18:
      uVar27 = *(undefined8 *)param_2;
      param_2 = param_2 + 2;
      *(undefined8 *)puVar1 = uVar27;
      puVar1 = puVar1 + 2;
    case 0x10:
      uVar27 = *(undefined8 *)param_2;
      param_2 = param_2 + 2;
      *(undefined8 *)puVar1 = uVar27;
      puVar1 = puVar1 + 2;
    case 8:
      uVar27 = *(undefined8 *)param_2;
      param_2 = param_2 + 2;
      *(undefined8 *)puVar1 = uVar27;
      puVar1 = puVar1 + 2;
    case 0:
      puVar2 = puVar1;
      puVar22 = param_2;
      if ((param_3 & 4) != 0) {
        puVar22 = param_2 + 1;
        uVar20 = *param_2;
        puVar2 = puVar1 + 1;
        *puVar1 = uVar20;
      }
      uVar8 = (ushort)uVar20;
      bVar26 = (bool)((byte)(param_3 >> 1) & 1);
      bVar25 = (param_3 & 1) != 0;
      puVar1 = puVar22;
      if (bVar26) {
        puVar1 = (uint *)((int)puVar22 + 2);
        uVar8 = (ushort)*puVar22;
      }
      if (bVar25) {
        puVar1 = (uint *)(uint)(byte)*puVar1;
      }
      puVar22 = puVar2;
      if (bVar26) {
        puVar22 = (uint *)((int)puVar2 + 2);
        *(ushort *)puVar2 = uVar8;
      }
      if (bVar25) {
        *(byte *)puVar22 = (byte)puVar1;
      }
      return param_1;
    }
  }
  param_2 = (uint *)((int)param_2 + param_3);
  puVar1 = (uint *)((int)param_1 + param_3);
  uVar5 = param_3 - 4;
  uVar6 = uVar5;
  if (3 < (int)param_3) {
    uVar20 = (uint)puVar1 & 3;
    HintPreloadData(param_2 + -1);
    if (uVar20 != 0) {
      if (2 < uVar20) {
        param_2 = (uint *)((int)param_2 + -1);
        param_4 = (uint)*(byte *)param_2;
      }
      if (1 < uVar20) {
        param_2 = (uint *)((int)param_2 + -1);
        unaff_r4 = (uint)*(byte *)param_2;
      }
      param_2 = (uint *)((int)param_2 + -1);
      bVar7 = *(byte *)param_2;
      if (2 < uVar20) {
        puVar1 = (uint *)((int)puVar1 + -1);
        *(byte *)puVar1 = (byte)param_4;
      }
      if (1 < uVar20) {
        puVar1 = (uint *)((int)puVar1 + -1);
        *(byte *)puVar1 = (byte)unaff_r4;
      }
      uVar6 = uVar5 - uVar20;
      puVar1 = (uint *)((int)puVar1 + -1);
      *(byte *)puVar1 = bVar7;
      bVar25 = (int)uVar5 < (int)uVar20;
      uVar5 = uVar6;
      if (bVar25) goto LAB_41012f60;
    }
    uVar20 = (uint)param_2 & 3;
    if (uVar20 == 0) {
      uVar6 = uVar5 - 0x1c;
      if (0x1b < (int)uVar5) {
        HintPreloadData(param_2 + -1);
        uVar6 = uVar5 - 0x7c;
        HintPreloadData(param_2 + -8);
        uVar20 = uVar6;
        if ((int)(uVar5 - 0x1c) < 0x60) goto LAB_41012eec;
        HintPreloadData(param_2 + -0x10);
        HintPreloadData(param_2 + -0x18);
        do {
          HintPreloadData(param_2 + -0x20);
          uVar20 = uVar6;
LAB_41012eec:
          while( true ) {
            puVar22 = param_2 + -1;
            uVar5 = param_2[-2];
            unaff_r8 = param_2[-3];
            unaff_r7 = param_2[-4];
            unaff_r6 = param_2[-5];
            unaff_r5 = param_2[-6];
            unaff_r4 = param_2[-7];
            param_4 = param_2[-8];
            param_2 = param_2 + -8;
            uVar6 = uVar20 - 0x20;
            puVar1[-1] = *puVar22;
            puVar1[-2] = uVar5;
            puVar1[-3] = unaff_r8;
            puVar1[-4] = unaff_r7;
            puVar1[-5] = unaff_r6;
            puVar1[-6] = unaff_r5;
            puVar1[-7] = unaff_r4;
            puVar1[-8] = param_4;
            puVar1 = puVar1 + -8;
            if (0x1f < (int)uVar20) break;
            uVar20 = uVar6;
            if ((int)uVar6 < -0x60) goto LAB_41012f04;
          }
        } while( true );
      }
LAB_41012f04:
      uVar5 = uVar6 & 0x1c;
      uVar20 = 0x20 - uVar5;
      switch(uVar5) {
      case 0x1c:
        param_2 = param_2 + -1;
        param_4 = *param_2;
      case 0x18:
        param_2 = param_2 + -1;
        unaff_r4 = *param_2;
      case 0x14:
        param_2 = param_2 + -1;
        unaff_r5 = *param_2;
      case 0x10:
        param_2 = param_2 + -1;
        unaff_r6 = *param_2;
      case 0xc:
        param_2 = param_2 + -1;
        unaff_r7 = *param_2;
      case 8:
        param_2 = param_2 + -1;
        unaff_r8 = *param_2;
      case 4:
        param_2 = param_2 + -1;
        uVar12 = *param_2;
        switch(uVar5) {
        case 0x1c:
          puVar1 = puVar1 + -1;
          *puVar1 = param_4;
        case 0x18:
          puVar1 = puVar1 + -1;
          *puVar1 = unaff_r4;
        case 0x14:
          puVar1 = puVar1 + -1;
          *puVar1 = unaff_r5;
        case 0x10:
          puVar1 = puVar1 + -1;
          *puVar1 = unaff_r6;
        case 0xc:
          puVar1 = puVar1 + -1;
          *puVar1 = unaff_r7;
        case 8:
          puVar1 = puVar1 + -1;
          *puVar1 = unaff_r8;
        case 4:
          puVar1 = puVar1 + -1;
          *puVar1 = uVar12;
        }
      default:
      }
    }
    else {
      param_2 = (uint *)((uint)param_2 & 0xfffffffc);
      param_4 = *param_2;
      if (uVar20 == 2) {
        uVar6 = uVar5 - 0x1c;
        if (0x1b < (int)uVar5) {
          HintPreloadData(param_2 + -1);
          uVar6 = uVar5 - 0x7c;
          HintPreloadData(param_2 + -8);
          uVar20 = uVar6;
          if ((int)(uVar5 - 0x1c) < 0x60) goto LAB_41013098;
          HintPreloadData(param_2 + -0x10);
          HintPreloadData(param_2 + -0x18);
          do {
            HintPreloadData(param_2 + -0x20);
            uVar20 = uVar6;
LAB_41013098:
            while( true ) {
              uVar21 = param_2[-1];
              uVar18 = param_2[-2];
              uVar16 = param_2[-3];
              uVar15 = param_2[-4];
              uVar5 = param_4 << 0x10;
              uVar6 = uVar20 - 0x20;
              uVar14 = param_2[-5];
              uVar13 = param_2[-6];
              uVar12 = param_2[-7];
              param_4 = param_2[-8];
              param_2 = param_2 + -8;
              unaff_r4 = uVar12 << 0x10 | param_4 >> 0x10;
              puVar1[-1] = uVar5 | uVar21 >> 0x10;
              puVar1[-2] = uVar21 << 0x10 | uVar18 >> 0x10;
              puVar1[-3] = uVar18 << 0x10 | uVar16 >> 0x10;
              puVar1[-4] = uVar16 << 0x10 | uVar15 >> 0x10;
              puVar1[-5] = uVar15 << 0x10 | uVar14 >> 0x10;
              puVar1[-6] = uVar14 << 0x10 | uVar13 >> 0x10;
              puVar1[-7] = uVar13 << 0x10 | uVar12 >> 0x10;
              puVar1[-8] = unaff_r4;
              puVar1 = puVar1 + -8;
              if (0x1f < (int)uVar20) break;
              uVar20 = uVar6;
              if ((int)uVar6 < -0x60) goto LAB_410130f8;
            }
          } while( true );
        }
LAB_410130f8:
        uVar20 = 0;
        uVar5 = uVar6 & 0x1c;
        if ((uVar6 & 0x1c) != 0) {
          do {
            uVar12 = param_4 << 0x10;
            param_2 = param_2 + -1;
            param_4 = *param_2;
            uVar20 = uVar5 - 4;
            puVar1 = puVar1 + -1;
            *puVar1 = uVar12 | param_4 >> 0x10;
            bVar25 = 3 < (int)uVar5;
            uVar5 = uVar20;
          } while (uVar20 != 0 && bVar25);
        }
        param_2 = (uint *)((int)param_2 + 2);
      }
      else if (uVar20 < 2) {
        uVar6 = uVar5 - 0x1c;
        if (0x1b < (int)uVar5) {
          HintPreloadData(param_2 + -1);
          uVar6 = uVar5 - 0x7c;
          HintPreloadData(param_2 + -8);
          uVar20 = uVar6;
          if ((int)(uVar5 - 0x1c) < 0x60) goto LAB_41013148;
          HintPreloadData(param_2 + -0x10);
          HintPreloadData(param_2 + -0x18);
          do {
            HintPreloadData(param_2 + -0x20);
            uVar20 = uVar6;
LAB_41013148:
            while( true ) {
              uVar21 = param_2[-1];
              uVar18 = param_2[-2];
              uVar16 = param_2[-3];
              uVar15 = param_2[-4];
              uVar5 = param_4 << 0x18;
              uVar6 = uVar20 - 0x20;
              uVar14 = param_2[-5];
              uVar13 = param_2[-6];
              uVar12 = param_2[-7];
              param_4 = param_2[-8];
              param_2 = param_2 + -8;
              unaff_r4 = uVar12 << 0x18 | param_4 >> 8;
              puVar1[-1] = uVar5 | uVar21 >> 8;
              puVar1[-2] = uVar21 << 0x18 | uVar18 >> 8;
              puVar1[-3] = uVar18 << 0x18 | uVar16 >> 8;
              puVar1[-4] = uVar16 << 0x18 | uVar15 >> 8;
              puVar1[-5] = uVar15 << 0x18 | uVar14 >> 8;
              puVar1[-6] = uVar14 << 0x18 | uVar13 >> 8;
              puVar1[-7] = uVar13 << 0x18 | uVar12 >> 8;
              puVar1[-8] = unaff_r4;
              puVar1 = puVar1 + -8;
              if (0x1f < (int)uVar20) break;
              uVar20 = uVar6;
              if ((int)uVar6 < -0x60) goto LAB_410131a8;
            }
          } while( true );
        }
LAB_410131a8:
        uVar20 = 0;
        uVar5 = uVar6 & 0x1c;
        if ((uVar6 & 0x1c) != 0) {
          do {
            uVar12 = param_4 << 0x18;
            param_2 = param_2 + -1;
            param_4 = *param_2;
            uVar20 = uVar5 - 4;
            puVar1 = puVar1 + -1;
            *puVar1 = uVar12 | param_4 >> 8;
            bVar25 = 3 < (int)uVar5;
            uVar5 = uVar20;
          } while (uVar20 != 0 && bVar25);
        }
        param_2 = (uint *)((int)param_2 + 1);
      }
      else {
        uVar6 = uVar5 - 0x1c;
        if (0x1b < (int)uVar5) {
          HintPreloadData(param_2 + -1);
          uVar6 = uVar5 - 0x7c;
          HintPreloadData(param_2 + -8);
          uVar20 = uVar6;
          if ((int)(uVar5 - 0x1c) < 0x60) goto LAB_41012fe8;
          HintPreloadData(param_2 + -0x10);
          HintPreloadData(param_2 + -0x18);
          do {
            HintPreloadData(param_2 + -0x20);
            uVar20 = uVar6;
LAB_41012fe8:
            while( true ) {
              uVar21 = param_2[-1];
              uVar18 = param_2[-2];
              uVar16 = param_2[-3];
              uVar15 = param_2[-4];
              uVar5 = param_4 << 8;
              uVar6 = uVar20 - 0x20;
              uVar14 = param_2[-5];
              uVar13 = param_2[-6];
              uVar12 = param_2[-7];
              param_4 = param_2[-8];
              param_2 = param_2 + -8;
              unaff_r4 = uVar12 << 8 | param_4 >> 0x18;
              puVar1[-1] = uVar5 | uVar21 >> 0x18;
              puVar1[-2] = uVar21 << 8 | uVar18 >> 0x18;
              puVar1[-3] = uVar18 << 8 | uVar16 >> 0x18;
              puVar1[-4] = uVar16 << 8 | uVar15 >> 0x18;
              puVar1[-5] = uVar15 << 8 | uVar14 >> 0x18;
              puVar1[-6] = uVar14 << 8 | uVar13 >> 0x18;
              puVar1[-7] = uVar13 << 8 | uVar12 >> 0x18;
              puVar1[-8] = unaff_r4;
              puVar1 = puVar1 + -8;
              if (0x1f < (int)uVar20) break;
              uVar20 = uVar6;
              if ((int)uVar6 < -0x60) goto LAB_41013048;
            }
          } while( true );
        }
LAB_41013048:
        uVar20 = 0;
        uVar5 = uVar6 & 0x1c;
        if ((uVar6 & 0x1c) != 0) {
          do {
            uVar12 = param_4 << 8;
            param_2 = param_2 + -1;
            param_4 = *param_2;
            uVar20 = uVar5 - 4;
            puVar1 = puVar1 + -1;
            *puVar1 = uVar12 | param_4 >> 0x18;
            bVar25 = 3 < (int)uVar5;
            uVar5 = uVar20;
          } while (uVar20 != 0 && bVar25);
        }
        param_2 = (uint *)((int)param_2 + 3);
      }
    }
  }
LAB_41012f60:
  bVar19 = (byte)uVar20;
  bVar11 = (byte)unaff_r4;
  bVar7 = (byte)param_4;
  bVar26 = (bool)((byte)(uVar6 >> 1) & 1);
  bVar25 = (uVar6 & 1) != 0;
  if (bVar25) {
    param_2 = (uint *)((int)param_2 + -1);
    bVar7 = *(byte *)param_2;
  }
  if (bVar26) {
    bVar11 = *(byte *)((int)param_2 + -1);
    bVar19 = *(byte *)((int)param_2 + -2);
  }
  if (bVar25) {
    puVar1 = (uint *)((int)puVar1 + -1);
    *(byte *)puVar1 = bVar7;
  }
  if (bVar26) {
    *(byte *)((int)puVar1 + -1) = bVar11;
    *(byte *)((int)puVar1 + -2) = bVar19;
  }
  return param_1;
}



/* FUNCTION FUN_410131d0 @ 410131d0 */

void FUN_410131d0(uint *param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  bool bVar6;
  bool bVar7;
  
  if (7 < param_3) {
    for (; ((uint)param_1 & 3) != 0; param_1 = (uint *)((int)param_1 + 1)) {
      *(char *)param_1 = (char)param_2;
      param_3 = param_3 - 1;
    }
    param_2 = param_2 & 0xff | (param_2 & 0xff) << 8;
    param_2 = param_2 | param_2 << 0x10;
    while( true ) {
      bVar6 = 7 < param_3;
      uVar2 = param_3 - 8;
      uVar3 = uVar2;
      if (bVar6) {
        *param_1 = param_2;
        param_1[1] = param_2;
        param_1 = param_1 + 2;
        uVar3 = param_3 - 0x10;
      }
      bVar7 = bVar6 && 7 < uVar2;
      if (bVar6 && 7 < uVar2) {
        *param_1 = param_2;
        param_1[1] = param_2;
        param_1 = param_1 + 2;
        bVar7 = 7 < uVar3;
        uVar3 = uVar3 - 8;
      }
      param_3 = uVar3;
      if (bVar7) {
        *param_1 = param_2;
        param_1[1] = param_2;
        param_1 = param_1 + 2;
        param_3 = uVar3 - 8;
      }
      if (!bVar7 || uVar3 < 8) break;
      *param_1 = param_2;
      param_1[1] = param_2;
      param_1 = param_1 + 2;
    }
    param_3 = param_3 & 7;
  }
  while( true ) {
    bVar6 = param_3 != 0;
    uVar2 = param_3 - 1;
    uVar1 = (undefined1)param_2;
    uVar3 = uVar2;
    puVar4 = param_1;
    if (bVar6) {
      puVar4 = (uint *)((int)param_1 + 1);
      *(undefined1 *)param_1 = uVar1;
      uVar3 = param_3 - 2;
    }
    bVar7 = bVar6 && uVar2 != 0;
    puVar5 = puVar4;
    if (bVar6 && uVar2 != 0) {
      puVar5 = (uint *)((int)puVar4 + 1);
      *(undefined1 *)puVar4 = uVar1;
      bVar7 = uVar3 != 0;
      uVar3 = uVar3 - 1;
    }
    param_3 = uVar3;
    puVar4 = puVar5;
    if (bVar7) {
      puVar4 = (uint *)((int)puVar5 + 1);
      *(undefined1 *)puVar5 = uVar1;
      param_3 = uVar3 - 1;
    }
    if (!bVar7 || uVar3 == 0) break;
    param_1 = (uint *)((int)puVar4 + 1);
    *(undefined1 *)puVar4 = uVar1;
  }
  return;
}



/* FUNCTION FUN_4101324c @ 4101324c */

int FUN_4101324c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_41013380();
  return iVar1 + param_3;
}



/* FUNCTION FUN_41013260 @ 41013260 */

char * FUN_41013260(char *param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
  iVar10 = 0xf - ((uint)param_1 & 7);
  if (*param_1 == param_2) {
    return param_1;
  }
  do {
    pcVar5 = param_1;
    param_1 = pcVar5 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0 && *param_1 != param_2);
  if (*param_1 == param_2) {
    return param_1;
  }
  uVar9 = *(uint *)(pcVar5 + 2);
  uVar11 = *(uint *)(pcVar5 + 6);
  HintPreloadData(pcVar5 + 0x4a);
  uVar8 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
  puVar6 = (uint *)(pcVar5 + 10);
  while( true ) {
    uVar9 = uVar9 ^ uVar8;
    uVar11 = uVar11 ^ uVar8;
    uVar1 = UnsignedSaturate(1 - (uVar9 & 0xff),8);
    uVar2 = UnsignedSaturate(1 - (uVar9 >> 8 & 0xff),8);
    uVar3 = UnsignedSaturate(1 - (uVar9 >> 0x10 & 0xff),8);
    uVar4 = UnsignedSaturate(1 - (uVar9 >> 0x18),8);
    uVar9 = CONCAT13((char)uVar4,CONCAT12((char)uVar3,CONCAT11((char)uVar2,(char)uVar1)));
    uVar1 = UnsignedSaturate(1 - (uVar11 & 0xff),8);
    uVar2 = UnsignedSaturate(1 - (uVar11 >> 8 & 0xff),8);
    uVar3 = UnsignedSaturate(1 - (uVar11 >> 0x10 & 0xff),8);
    uVar4 = UnsignedSaturate(1 - (uVar11 >> 0x18),8);
    HintPreloadData(puVar6 + 0x20);
    uVar11 = CONCAT13((char)uVar4,CONCAT12((char)uVar3,CONCAT11((char)uVar2,(char)uVar1))) | uVar9;
    if (uVar11 != 0) break;
    uVar9 = *puVar6;
    uVar11 = puVar6[1];
    puVar6 = puVar6 + 2;
  }
  puVar7 = puVar6 + -1;
  if (uVar9 != 0) {
    puVar7 = puVar6 + -2;
    uVar11 = uVar9;
  }
  return (char *)((int)puVar7 +
                 ((uint)LZCOUNT(uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) >> 3));
}



/* FUNCTION FUN_410132d8 @ 410132d8 */

uint * FUN_410132d8(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = param_2 & 0xff;
  if (((uint)param_1 & 3) != 0) {
    puVar1 = param_1;
    do {
      param_1 = (uint *)((int)puVar1 + 1);
      if ((byte)*puVar1 == uVar2 || (byte)*puVar1 == 0) {
        return puVar1;
      }
      puVar1 = param_1;
    } while (((uint)param_1 & 3) != 0);
  }
  uVar4 = (param_2 & 0xff) << 8 | uVar2;
  do {
    uVar3 = *param_1;
    uVar5 = (uVar4 | uVar4 << 0x10) ^ uVar3;
    if (((uVar3 + 0x7efefeff ^ uVar3) & (uVar5 + 0x7efefeff ^ uVar5) | 0x7efefeff) != 0xffffffff) {
      if ((byte)*param_1 == 0 || (byte)*param_1 == uVar2) {
        return param_1;
      }
      if (*(byte *)((int)param_1 + 1) == uVar2 || *(byte *)((int)param_1 + 1) == 0) {
        return (uint *)((int)param_1 + 1);
      }
      if (*(byte *)((int)param_1 + 2) == 0 || *(byte *)((int)param_1 + 2) == uVar2) {
        return (uint *)((int)param_1 + 2);
      }
      if (*(byte *)((int)param_1 + 3) == uVar2 || *(byte *)((int)param_1 + 3) == 0) {
        return (uint *)((int)param_1 + 3);
      }
    }
    param_1 = param_1 + 1;
  } while( true );
}



/* FUNCTION FUN_41013380 @ 41013380 */

void FUN_41013380(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  ushort uVar6;
  undefined2 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint *puVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  
  if (0x3f < (int)param_3) {
    uVar8 = (uint)param_1 & 7;
    if (uVar8 == ((uint)param_2 & 7)) {
      if (((uint)param_1 & 7) != 0) {
        uVar9 = (int)param_1 * -0x20000000;
        param_3 = param_3 - (uVar9 >> 0x1d);
        puVar15 = param_1;
        puVar12 = param_2;
        if ((int)uVar9 < 0) {
          puVar12 = param_2 + 1;
          uVar8 = *param_2;
          puVar15 = param_1 + 1;
          *param_1 = uVar8;
        }
        uVar6 = (ushort)uVar8;
        bVar17 = (bool)((byte)(uVar9 >> 0x1e) & 1);
        bVar16 = ((uint)param_1 & 1) != 0;
        puVar2 = puVar12;
        if (bVar17) {
          puVar2 = (uint *)((int)puVar12 + 2);
          uVar6 = (ushort)*puVar12;
        }
        bVar5 = 0;
        param_2 = puVar2;
        if (bVar16) {
          param_2 = (uint *)((int)puVar2 + 1);
          bVar5 = (byte)*puVar2;
        }
        puVar12 = puVar15;
        if (bVar17) {
          puVar12 = (uint *)((int)puVar15 + 2);
          *(ushort *)puVar15 = uVar6;
        }
        param_1 = puVar12;
        if (bVar16) {
          param_1 = (uint *)((int)puVar12 + 1);
          *(byte *)puVar12 = bVar5;
        }
      }
      uVar8 = param_3 - 0x40;
      if (0x3f < (int)param_3) {
        uVar9 = uVar8;
        if (0x1ff < (int)uVar8) {
          uVar21 = *(undefined8 *)param_2;
          uVar22 = *(undefined8 *)(param_2 + 0x10);
          uVar23 = *(undefined8 *)(param_2 + 0x20);
          uVar24 = *(undefined8 *)(param_2 + 0x30);
          uVar25 = *(undefined8 *)(param_2 + 0x40);
          uVar18 = *(undefined8 *)(param_2 + 2);
          uVar19 = *(undefined8 *)(param_2 + 4);
          uVar20 = *(undefined8 *)(param_2 + 6);
          param_2 = param_2 + 8;
          iVar11 = param_3 - 0x2c0;
          iVar10 = iVar11;
          if (0x27f < (int)uVar8) {
            do {
              *(undefined8 *)param_1 = uVar21;
              uVar21 = *(undefined8 *)param_2;
              *(undefined8 *)(param_1 + 2) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 2);
              *(undefined8 *)(param_1 + 4) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 4);
              *(undefined8 *)(param_1 + 6) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 6);
              *(undefined8 *)(param_1 + 8) = uVar21;
              uVar21 = *(undefined8 *)(param_2 + 0x48);
              *(undefined8 *)(param_1 + 10) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 10);
              *(undefined8 *)(param_1 + 0xc) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 0xc);
              *(undefined8 *)(param_1 + 0xe) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 0xe);
              *(undefined8 *)(param_1 + 0x10) = uVar22;
              uVar22 = *(undefined8 *)(param_2 + 0x10);
              *(undefined8 *)(param_1 + 0x12) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 0x12);
              *(undefined8 *)(param_1 + 0x14) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 0x14);
              *(undefined8 *)(param_1 + 0x16) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 0x16);
              *(undefined8 *)(param_1 + 0x18) = uVar22;
              uVar22 = *(undefined8 *)(param_2 + 0x58);
              *(undefined8 *)(param_1 + 0x1a) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 0x1a);
              *(undefined8 *)(param_1 + 0x1c) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 0x1c);
              *(undefined8 *)(param_1 + 0x1e) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 0x1e);
              *(undefined8 *)(param_1 + 0x20) = uVar23;
              uVar23 = *(undefined8 *)(param_2 + 0x20);
              *(undefined8 *)(param_1 + 0x22) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 0x22);
              *(undefined8 *)(param_1 + 0x24) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 0x24);
              *(undefined8 *)(param_1 + 0x26) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 0x26);
              *(undefined8 *)(param_1 + 0x28) = uVar23;
              uVar23 = *(undefined8 *)(param_2 + 0x68);
              *(undefined8 *)(param_1 + 0x2a) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 0x2a);
              *(undefined8 *)(param_1 + 0x2c) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 0x2c);
              *(undefined8 *)(param_1 + 0x2e) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 0x2e);
              *(undefined8 *)(param_1 + 0x30) = uVar24;
              uVar24 = *(undefined8 *)(param_2 + 0x30);
              *(undefined8 *)(param_1 + 0x32) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 0x32);
              *(undefined8 *)(param_1 + 0x34) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 0x34);
              *(undefined8 *)(param_1 + 0x36) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 0x36);
              *(undefined8 *)(param_1 + 0x38) = uVar24;
              uVar24 = *(undefined8 *)(param_2 + 0x78);
              *(undefined8 *)(param_1 + 0x3a) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 0x3a);
              *(undefined8 *)(param_1 + 0x3c) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 0x3c);
              *(undefined8 *)(param_1 + 0x3e) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 0x3e);
              *(undefined8 *)(param_1 + 0x40) = uVar25;
              uVar25 = *(undefined8 *)(param_2 + 0x40);
              *(undefined8 *)(param_1 + 0x42) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 0x42);
              *(undefined8 *)(param_1 + 0x44) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 0x44);
              *(undefined8 *)(param_1 + 0x46) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 0x46);
              *(undefined8 *)(param_1 + 0x48) = uVar25;
              uVar25 = *(undefined8 *)(param_2 + 0x88);
              *(undefined8 *)(param_1 + 0x4a) = uVar18;
              uVar18 = *(undefined8 *)(param_2 + 0x4a);
              *(undefined8 *)(param_1 + 0x4c) = uVar19;
              uVar19 = *(undefined8 *)(param_2 + 0x4c);
              *(undefined8 *)(param_1 + 0x4e) = uVar20;
              uVar20 = *(undefined8 *)(param_2 + 0x4e);
              param_1 = param_1 + 0x50;
              param_2 = param_2 + 0x50;
              iVar11 = iVar10 + -0x140;
              bVar16 = 0x13f < iVar10;
              iVar10 = iVar11;
            } while (bVar16);
          }
          *(undefined8 *)param_1 = uVar21;
          uVar21 = *(undefined8 *)param_2;
          *(undefined8 *)(param_1 + 2) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 2);
          *(undefined8 *)(param_1 + 4) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 4);
          *(undefined8 *)(param_1 + 6) = uVar20;
          uVar20 = *(undefined8 *)(param_2 + 6);
          *(undefined8 *)(param_1 + 8) = uVar21;
          *(undefined8 *)(param_1 + 10) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 10);
          *(undefined8 *)(param_1 + 0xc) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 0xc);
          *(undefined8 *)(param_1 + 0xe) = uVar20;
          uVar20 = *(undefined8 *)(param_2 + 0xe);
          *(undefined8 *)(param_1 + 0x10) = uVar22;
          uVar21 = *(undefined8 *)(param_2 + 0x10);
          *(undefined8 *)(param_1 + 0x12) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 0x12);
          *(undefined8 *)(param_1 + 0x14) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 0x14);
          *(undefined8 *)(param_1 + 0x16) = uVar20;
          uVar20 = *(undefined8 *)(param_2 + 0x16);
          *(undefined8 *)(param_1 + 0x18) = uVar21;
          *(undefined8 *)(param_1 + 0x1a) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 0x1a);
          *(undefined8 *)(param_1 + 0x1c) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 0x1c);
          *(undefined8 *)(param_1 + 0x1e) = uVar20;
          uVar20 = *(undefined8 *)(param_2 + 0x1e);
          *(undefined8 *)(param_1 + 0x20) = uVar23;
          uVar21 = *(undefined8 *)(param_2 + 0x20);
          *(undefined8 *)(param_1 + 0x22) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 0x22);
          *(undefined8 *)(param_1 + 0x24) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 0x24);
          *(undefined8 *)(param_1 + 0x26) = uVar20;
          uVar20 = *(undefined8 *)(param_2 + 0x26);
          *(undefined8 *)(param_1 + 0x28) = uVar21;
          *(undefined8 *)(param_1 + 0x2a) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 0x2a);
          *(undefined8 *)(param_1 + 0x2c) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 0x2c);
          *(undefined8 *)(param_1 + 0x2e) = uVar20;
          uVar20 = *(undefined8 *)(param_2 + 0x2e);
          *(undefined8 *)(param_1 + 0x30) = uVar24;
          uVar21 = *(undefined8 *)(param_2 + 0x30);
          *(undefined8 *)(param_1 + 0x32) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 0x32);
          *(undefined8 *)(param_1 + 0x34) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 0x34);
          *(undefined8 *)(param_1 + 0x36) = uVar20;
          uVar20 = *(undefined8 *)(param_2 + 0x36);
          *(undefined8 *)(param_1 + 0x38) = uVar21;
          *(undefined8 *)(param_1 + 0x3a) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 0x3a);
          *(undefined8 *)(param_1 + 0x3c) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 0x3c);
          *(undefined8 *)(param_1 + 0x3e) = uVar20;
          uVar20 = *(undefined8 *)(param_2 + 0x3e);
          *(undefined8 *)(param_1 + 0x40) = uVar25;
          uVar21 = *(undefined8 *)(param_2 + 0x40);
          *(undefined8 *)(param_1 + 0x42) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 0x42);
          *(undefined8 *)(param_1 + 0x44) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 0x44);
          *(undefined8 *)(param_1 + 0x46) = uVar20;
          uVar20 = *(undefined8 *)(param_2 + 0x46);
          *(undefined8 *)(param_1 + 0x48) = uVar21;
          param_2 = param_2 + 0x48;
          *(undefined8 *)(param_1 + 0x4a) = uVar18;
          *(undefined8 *)(param_1 + 0x4c) = uVar19;
          *(undefined8 *)(param_1 + 0x4e) = uVar20;
          param_1 = param_1 + 0x50;
          uVar9 = iVar11 + 0x140;
        }
        do {
          uVar8 = uVar9 - 0x40;
          uVar19 = *(undefined8 *)(param_2 + 2);
          *(undefined8 *)param_1 = *(undefined8 *)param_2;
          uVar18 = *(undefined8 *)(param_2 + 4);
          *(undefined8 *)(param_1 + 2) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 6);
          *(undefined8 *)(param_1 + 4) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 8);
          *(undefined8 *)(param_1 + 6) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 10);
          *(undefined8 *)(param_1 + 8) = uVar18;
          uVar18 = *(undefined8 *)(param_2 + 0xc);
          *(undefined8 *)(param_1 + 10) = uVar19;
          uVar19 = *(undefined8 *)(param_2 + 0xe);
          *(undefined8 *)(param_1 + 0xc) = uVar18;
          param_2 = param_2 + 0x10;
          *(undefined8 *)(param_1 + 0xe) = uVar19;
          param_1 = param_1 + 0x10;
          bVar16 = 0x3f < (int)uVar9;
          uVar9 = uVar8;
        } while (bVar16);
        if ((uVar8 & 0x3f) == 0) {
          return;
        }
      }
      uVar9 = uVar8 & 0x38;
      pbVar13 = (byte *)((int)param_1 + uVar9);
      pbVar3 = (byte *)((int)param_2 + uVar9);
      iVar10 = 0x34 - uVar9;
      switch(uVar9) {
      case 0x38:
        *(undefined8 *)(pbVar13 + -0x38) = *(undefined8 *)(pbVar3 + -0x38);
      case 0x30:
        *(undefined8 *)(pbVar13 + -0x30) = *(undefined8 *)(pbVar3 + -0x30);
      case 0x28:
        *(undefined8 *)(pbVar13 + -0x28) = *(undefined8 *)(pbVar3 + -0x28);
      case 0x20:
        *(undefined8 *)(pbVar13 + -0x20) = *(undefined8 *)(pbVar3 + -0x20);
      case 0x18:
        *(undefined8 *)(pbVar13 + -0x18) = *(undefined8 *)(pbVar3 + -0x18);
      case 0x10:
        *(undefined8 *)(pbVar13 + -0x10) = *(undefined8 *)(pbVar3 + -0x10);
      case 8:
        *(undefined8 *)(pbVar13 + -8) = *(undefined8 *)(pbVar3 + -8);
      case 0:
        pbVar14 = pbVar13;
        pbVar4 = pbVar3;
        if ((uVar8 & 4) != 0) {
          pbVar4 = pbVar3 + 4;
          iVar10 = *(int *)pbVar3;
          pbVar14 = pbVar13 + 4;
          *(int *)pbVar13 = iVar10;
        }
        uVar7 = (undefined2)iVar10;
        bVar17 = (bool)((byte)(uVar8 >> 1) & 1);
        bVar16 = (uVar8 & 1) != 0;
        pbVar3 = pbVar4;
        if (bVar17) {
          pbVar3 = pbVar4 + 2;
          uVar7 = *(undefined2 *)pbVar4;
        }
        bVar5 = 0;
        if (bVar16) {
          bVar5 = *pbVar3;
        }
        pbVar3 = pbVar14;
        if (bVar17) {
          pbVar3 = pbVar14 + 2;
          *(undefined2 *)pbVar14 = uVar7;
        }
        if (bVar16) {
          *pbVar3 = bVar5;
        }
        return;
      }
    }
    HintPreloadData(param_2);
    HintPreloadData(param_2 + 0x10);
    HintPreloadData(param_2 + 0x20);
    uVar9 = param_3;
    if (((uint)param_1 & 7) != 0) {
      uVar1 = (int)param_1 * -0x20000000;
      uVar9 = param_3 - (uVar1 >> 0x1d);
      puVar15 = param_1;
      puVar12 = param_2;
      if ((int)uVar1 < 0) {
        puVar12 = param_2 + 1;
        uVar8 = *param_2;
        puVar15 = param_1 + 1;
        *param_1 = uVar8;
      }
      bVar5 = (byte)uVar8;
      bVar17 = (bool)((byte)(uVar1 >> 0x1e) & 1);
      uVar8 = (int)param_1 * -0x80000000;
      bVar16 = uVar8 != 0;
      puVar2 = puVar12;
      if (bVar16) {
        puVar2 = (uint *)((int)puVar12 + 1);
        bVar5 = (byte)*puVar12;
      }
      param_2 = puVar2;
      if (bVar17) {
        param_2 = (uint *)((int)puVar2 + 2);
        uVar8 = (uint)(ushort)*puVar2;
      }
      puVar12 = puVar15;
      if (bVar16) {
        puVar12 = (uint *)((int)puVar15 + 1);
        *(byte *)puVar15 = bVar5;
      }
      param_1 = puVar12;
      if (bVar17) {
        param_1 = (uint *)((int)puVar12 + 2);
        *(ushort *)puVar12 = (ushort)uVar8;
      }
    }
    HintPreloadData(param_2 + 0x30);
    param_3 = uVar9 - 0x40;
    if (-1 < (int)param_3) {
      HintPreloadData(param_2 + 0x40);
      uVar18 = *(undefined8 *)param_2;
      uVar19 = *(undefined8 *)(param_2 + 2);
      uVar20 = *(undefined8 *)(param_2 + 4);
      uVar21 = *(undefined8 *)(param_2 + 6);
      uVar22 = *(undefined8 *)(param_2 + 8);
      uVar23 = *(undefined8 *)(param_2 + 10);
      uVar24 = *(undefined8 *)(param_2 + 0xc);
      uVar25 = *(undefined8 *)(param_2 + 0xe);
      puVar12 = param_2;
      for (uVar9 = uVar9 - 0x80; param_2 = puVar12 + 0x10, -1 < (int)uVar9; uVar9 = uVar9 - 0x40) {
        HintPreloadData(puVar12 + 0x50);
        *(undefined8 *)param_1 = uVar18;
        *(undefined8 *)(param_1 + 2) = uVar19;
        *(undefined8 *)(param_1 + 4) = uVar20;
        *(undefined8 *)(param_1 + 6) = uVar21;
        uVar18 = *(undefined8 *)param_2;
        uVar19 = *(undefined8 *)(puVar12 + 0x12);
        uVar20 = *(undefined8 *)(puVar12 + 0x14);
        uVar21 = *(undefined8 *)(puVar12 + 0x16);
        *(undefined8 *)(param_1 + 8) = uVar22;
        *(undefined8 *)(param_1 + 10) = uVar23;
        *(undefined8 *)(param_1 + 0xc) = uVar24;
        *(undefined8 *)(param_1 + 0xe) = uVar25;
        param_1 = param_1 + 0x10;
        uVar22 = *(undefined8 *)(puVar12 + 0x18);
        uVar23 = *(undefined8 *)(puVar12 + 0x1a);
        uVar24 = *(undefined8 *)(puVar12 + 0x1c);
        uVar25 = *(undefined8 *)(puVar12 + 0x1e);
        puVar12 = param_2;
      }
      *(undefined8 *)param_1 = uVar18;
      *(undefined8 *)(param_1 + 2) = uVar19;
      *(undefined8 *)(param_1 + 4) = uVar20;
      *(undefined8 *)(param_1 + 6) = uVar21;
      *(undefined8 *)(param_1 + 8) = uVar22;
      *(undefined8 *)(param_1 + 10) = uVar23;
      *(undefined8 *)(param_1 + 0xc) = uVar24;
      *(undefined8 *)(param_1 + 0xe) = uVar25;
      param_1 = param_1 + 0x10;
      param_3 = uVar9 & 0x3f;
      if (param_3 == 0) {
        return;
      }
    }
  }
  uVar8 = 0x34 - (param_3 & 0x38);
  switch(param_3 & 0x38) {
  case 0x38:
    uVar18 = *(undefined8 *)param_2;
    param_2 = param_2 + 2;
    *(undefined8 *)param_1 = uVar18;
    param_1 = param_1 + 2;
  case 0x30:
    uVar18 = *(undefined8 *)param_2;
    param_2 = param_2 + 2;
    *(undefined8 *)param_1 = uVar18;
    param_1 = param_1 + 2;
  case 0x28:
    uVar18 = *(undefined8 *)param_2;
    param_2 = param_2 + 2;
    *(undefined8 *)param_1 = uVar18;
    param_1 = param_1 + 2;
  case 0x20:
    uVar18 = *(undefined8 *)param_2;
    param_2 = param_2 + 2;
    *(undefined8 *)param_1 = uVar18;
    param_1 = param_1 + 2;
  case 0x18:
    uVar18 = *(undefined8 *)param_2;
    param_2 = param_2 + 2;
    *(undefined8 *)param_1 = uVar18;
    param_1 = param_1 + 2;
  case 0x10:
    uVar18 = *(undefined8 *)param_2;
    param_2 = param_2 + 2;
    *(undefined8 *)param_1 = uVar18;
    param_1 = param_1 + 2;
  case 8:
    uVar18 = *(undefined8 *)param_2;
    param_2 = param_2 + 2;
    *(undefined8 *)param_1 = uVar18;
    param_1 = param_1 + 2;
  case 0:
    puVar15 = param_1;
    puVar12 = param_2;
    if ((param_3 & 4) != 0) {
      puVar12 = param_2 + 1;
      uVar8 = *param_2;
      puVar15 = param_1 + 1;
      *param_1 = uVar8;
    }
    uVar6 = (ushort)uVar8;
    bVar17 = (bool)((byte)(param_3 >> 1) & 1);
    bVar16 = (param_3 & 1) != 0;
    puVar2 = puVar12;
    if (bVar17) {
      puVar2 = (uint *)((int)puVar12 + 2);
      uVar6 = (ushort)*puVar12;
    }
    if (bVar16) {
      puVar2 = (uint *)(uint)(byte)*puVar2;
    }
    puVar12 = puVar15;
    if (bVar17) {
      puVar12 = (uint *)((int)puVar15 + 2);
      *(ushort *)puVar15 = uVar6;
    }
    if (bVar16) {
      *(byte *)puVar12 = (byte)puVar2;
    }
    return;
  }
}



/* FUNCTION FUN_41013860 @ 41013860 */

char * FUN_41013860(char *param_1,char param_2,uint param_3)

{
  undefined1 auVar1 [16];
  byte bVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char *pcVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  bool bVar10;
  bool bVar11;
  undefined1 (*pauVar12) [16];
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  ulonglong uVar19;
  
  if (param_3 < 8) {
    do {
      pcVar7 = param_1;
      bVar10 = param_3 == 0;
      param_3 = param_3 - 1;
      if (bVar10) {
        return (char *)0x0;
      }
      param_1 = pcVar7 + 1;
    } while (*pcVar7 != param_2);
    return pcVar7;
  }
  uVar3 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
  uVar13 = CONCAT44(uVar3,uVar3);
  auVar1._8_8_ = uVar13;
  auVar1._0_8_ = uVar13;
  pauVar8 = (undefined1 (*) [16])((uint)param_1 & 0xffffffe0);
  uVar9 = (uint)param_1 & 0x1f;
  if (uVar9 == 0) {
LAB_410138e0:
    do {
      auVar15 = *pauVar8;
      pauVar12 = pauVar8 + 1;
      pauVar8 = pauVar8 + 2;
      bVar11 = 0x1f < param_3;
      param_3 = param_3 - 0x20;
      bVar10 = param_3 == 0;
      auVar15 = VectorCompareEqual(auVar15,auVar1,1);
      auVar18 = VectorCompareEqual(*pauVar12,auVar1,1);
      if (!bVar11 || bVar10) break;
      uVar19 = SUB168(auVar15 | auVar18,0) | SUB168(auVar15 | auVar18,8);
      bVar10 = false;
    } while ((int)uVar19 == 0 && (int)(uVar19 >> 0x20) == 0);
    auVar14._8_8_ = 0x8040201008040201;
    auVar14._0_8_ = 0x8040201008040201;
    auVar17._8_8_ = 0x8040201008040201;
    auVar17._0_8_ = 0x8040201008040201;
    uVar13 = VectorPairwiseAdd(SUB168(auVar15 & auVar14,0),SUB168(auVar15 & auVar14,8),1);
    uVar16 = VectorPairwiseAdd(SUB168(auVar18 & auVar17,0),SUB168(auVar18 & auVar17,8),1);
    uVar13 = VectorPairwiseAdd(uVar13,uVar16,1);
    uVar13 = VectorPairwiseAdd(uVar13,uVar13,1);
    uVar9 = (uint)uVar13;
    if (uVar9 == 0) {
      return (char *)0x0;
    }
    if (bVar11 && !bVar10) goto LAB_41013932;
  }
  else {
    auVar15 = *pauVar8;
    pauVar12 = pauVar8 + 1;
    pauVar8 = pauVar8 + 2;
    bVar10 = CARRY4(param_3,uVar9 - 0x20);
    param_3 = param_3 + (uVar9 - 0x20);
    auVar14 = VectorCompareEqual(auVar15,auVar1,1);
    auVar17 = VectorCompareEqual(*pauVar12,auVar1,1);
    auVar15._8_8_ = 0x8040201008040201;
    auVar15._0_8_ = 0x8040201008040201;
    auVar18._8_8_ = 0x8040201008040201;
    auVar18._0_8_ = 0x8040201008040201;
    uVar13 = VectorPairwiseAdd(SUB168(auVar14 & auVar15,0),SUB168(auVar14 & auVar15,8),1);
    uVar16 = VectorPairwiseAdd(SUB168(auVar17 & auVar18,0),SUB168(auVar17 & auVar18,8),1);
    uVar13 = VectorPairwiseAdd(uVar13,uVar16,1);
    uVar13 = VectorPairwiseAdd(uVar13,uVar13,1);
    uVar9 = ((uint)uVar13 >> uVar9) << uVar9;
    if (bVar10 && param_3 != 0) {
      if (uVar9 != 0) goto LAB_41013932;
      goto LAB_410138e0;
    }
  }
  uVar9 = (uVar9 << (-param_3 & 0xff)) >> (-param_3 & 0xff);
  if (uVar9 == 0) {
    pauVar8 = (undefined1 (*) [16])0x0;
  }
LAB_41013932:
  bVar4 = (byte)uVar9;
  bVar5 = (byte)(uVar9 >> 8);
  bVar6 = (byte)(uVar9 >> 0x10);
  bVar2 = (byte)(uVar9 >> 0x18);
  return pauVar8[-2] +
         LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                                 bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1
                              | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                 (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) << 1 |
                                 bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1
                              | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                 (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1) << 1 |
                                 bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1
                              | bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                 (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) << 1 |
                                 bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1
                              | bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
}



/* FUNCTION FUN_41013950 @ 41013950 */

uint FUN_41013950(uint param_1)

{
  software_interrupt(0);
  if (param_1 < 0xfffff000) {
    return param_1;
  }
  DAT_41029954 = -param_1;
  return 0xffffffff;
}



/* FUNCTION FUN_41013978 @ 41013978 */

ulonglong FUN_41013978(uint param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = FUN_41013ff0(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
  }
                    /* WARNING: Could not recover jumptable at 0x410139a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_410139b0 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_41013bd4 @ 41013bd4 */

void FUN_41013bd4(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_41013ff0(8);
    return;
  }
  FUN_41013978();
  return;
}



/* FUNCTION FUN_41013bf0 @ 41013bf0 */

ulonglong FUN_41013bf0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (param_2 == 0) {
    uVar2 = FUN_41013ff0(8);
    return (ulonglong)uVar2;
  }
  uVar3 = param_1 ^ param_2;
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = -param_2;
  }
  if (uVar2 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return CONCAT44(uVar2,param_1);
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = -param_1;
  }
  if (uVar2 < uVar1) {
    if ((uVar2 & uVar2 - 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x41013c30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&UNK_41013c38 + (0x1f - (LZCOUNT(uVar2) - LZCOUNT(uVar1))) * 0x10))(0);
      return uVar4;
    }
    uVar1 = uVar1 >> (0x1fU - LZCOUNT(uVar2) & 0xff);
    if ((int)uVar3 < 0) {
      uVar1 = -uVar1;
    }
    return CONCAT44(uVar2,uVar1);
  }
  if (uVar1 < uVar2) {
    param_1 = 0;
  }
  if (uVar1 == uVar2) {
    param_1 = (int)uVar3 >> 0x1f | 1;
  }
  return CONCAT44(uVar2,param_1);
}



/* FUNCTION FUN_41013ea0 @ 41013ea0 */

void FUN_41013ea0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    FUN_41013ff0(8);
    return;
  }
  FUN_41013edc();
  return;
}



/* FUNCTION FUN_41013edc @ 41013edc */

undefined8 FUN_41013edc(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  bVar10 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar10 = param_3 <= param_1;
  }
  if (bVar10) {
    iVar3 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar3 = LZCOUNT(param_3) + 0x20;
    }
    iVar6 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar6 = LZCOUNT(param_1) + 0x20;
    }
    uVar4 = iVar3 - iVar6;
    uVar9 = param_4 << (uVar4 & 0xff) | param_3 << (uVar4 - 0x20 & 0xff) |
            param_3 >> (0x20 - uVar4 & 0xff);
    param_3 = param_3 << (uVar4 & 0xff);
    bVar10 = uVar9 <= param_2;
    if (param_2 == uVar9) {
      bVar10 = param_3 <= param_1;
    }
    if (bVar10) {
      bVar10 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - uVar9) - (uint)bVar10;
      uVar2 = 0 << (uVar4 & 0xff) | 1 << (uVar4 - 0x20 & 0xff) | 1U >> (0x20 - uVar4 & 0xff);
      uVar1 = 1 << (uVar4 & 0xff);
    }
    else {
      uVar1 = 0;
      uVar2 = 0;
    }
    if (uVar4 != 0) {
      uVar8 = param_3 >> 1 | uVar9 << 0x1f;
      uVar9 = uVar9 >> 1;
      uVar5 = uVar4;
      do {
        while( true ) {
          bVar10 = uVar9 <= param_2;
          if (param_2 == uVar9) {
            bVar10 = uVar8 <= param_1;
          }
          if (bVar10) break;
          bVar10 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar10;
          uVar5 = uVar5 - 1;
          if (uVar5 == 0) goto LAB_41013f88;
        }
        bVar10 = param_1 < uVar8;
        uVar7 = param_1 - uVar8;
        param_1 = uVar7 * 2 + 1;
        param_2 = ((param_2 - uVar9) - (uint)bVar10) * 2 + (uint)CARRY4(uVar7,uVar7) +
                  (uint)(0xfffffffe < uVar7 * 2);
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
LAB_41013f88:
      bVar10 = CARRY4(uVar1,param_1);
      uVar9 = uVar1 + param_1;
      uVar1 = param_2 << (0x20 - uVar4 & 0xff);
      uVar5 = param_2 >> (uVar4 - 0x20 & 0xff);
      iVar3 = uVar2 + param_2;
      param_2 = param_2 >> (uVar4 & 0xff);
      param_1 = param_1 >> (uVar4 & 0xff) | uVar1 | uVar5;
      uVar2 = param_1 << (uVar4 & 0xff);
      uVar1 = uVar9 - uVar2;
      uVar2 = ((iVar3 + (uint)bVar10) -
              (param_2 << (uVar4 & 0xff) | param_1 << (uVar4 - 0x20 & 0xff) |
              param_1 >> (0x20 - uVar4 & 0xff))) - (uint)(uVar9 < uVar2);
    }
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = param_1;
    param_5[1] = param_2;
  }
  return CONCAT44(uVar2,uVar1);
}



/* FUNCTION FUN_41013ff0 @ 41013ff0 */

uint FUN_41013ff0(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 extraout_r3;
  undefined1 auStack_110 [128];
  undefined4 local_90;
  undefined4 local_8c;
  
  uVar1 = FUN_41013380(&local_90,&DAT_410149d4);
  local_90 = 0x7fffffff;
  local_8c = 0xfffffffe;
  FUN_41011190(0,uVar1,auStack_110,8);
  FUN_41011190();
  uVar1 = FUN_41011190();
  uVar2 = FUN_41011190(extraout_r3,uVar1,param_1);
  if (0xfffff000 < uVar2) {
    DAT_41029954 = -uVar2;
    uVar2 = 0xffffffff;
  }
  FUN_41011190(2,auStack_110,0,8);
  return uVar2;
}


