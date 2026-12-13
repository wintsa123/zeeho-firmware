/* Ghidra decompilation; not original vendor source. */
/* Program: libnss_dns-2.30.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010910 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION __ns_get32 @ 00010930 */

void __ns_get32(void)

{
  __ns_get32();
  return;
}



/* FUNCTION __cxa_finalize @ 0001093c */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION __ns_name_unpack @ 00010948 */

void __ns_name_unpack(void)

{
  __ns_name_unpack();
  return;
}



/* FUNCTION free @ 00010954 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION memcpy @ 00010960 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION __mempcpy @ 0001096c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * __mempcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = __mempcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION __res_context_query @ 00010978 */

void __res_context_query(void)

{
  __res_context_query();
  return;
}



/* FUNCTION memcmp @ 00010984 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION strcasecmp @ 00010990 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __res_context_hostalias @ 0001099c */

void __res_context_hostalias(void)

{
  __res_context_hostalias();
  return;
}



/* FUNCTION __ctype_tolower_loc @ 000109a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_tolower_loc(void)

{
  __int32_t **pp_Var1;
  
  pp_Var1 = __ctype_tolower_loc();
  return pp_Var1;
}



/* FUNCTION __ctype_b_loc @ 000109c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}



/* FUNCTION strlen @ 000109cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION _nss_dns_gethostbyname3_r @ 000109d8 */

void _nss_dns_gethostbyname3_r(void)

{
  _nss_dns_gethostbyname3_r();
  return;
}



/* FUNCTION strchr @ 000109e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION __resolv_context_get @ 000109f0 */

void __resolv_context_get(void)

{
  __resolv_context_get();
  return;
}



/* FUNCTION __dn_expand @ 000109fc */

void __dn_expand(void)

{
  __dn_expand();
  return;
}



/* FUNCTION __ns_get16 @ 00010a08 */

void __ns_get16(void)

{
  __ns_get16();
  return;
}



/* FUNCTION __res_dnok @ 00010a14 */

void __res_dnok(void)

{
  __res_dnok();
  return;
}



/* FUNCTION __resolv_context_put @ 00010a20 */

void __resolv_context_put(void)

{
  __resolv_context_put();
  return;
}



/* FUNCTION sprintf @ 00010a2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}



/* FUNCTION __dn_skipname @ 00010a38 */

void __dn_skipname(void)

{
  __dn_skipname();
  return;
}



/* FUNCTION __res_hnok @ 00010a44 */

void __res_hnok(void)

{
  __res_hnok();
  return;
}



/* FUNCTION __res_context_search @ 00010a50 */

void __res_context_search(void)

{
  __res_context_search();
  return;
}



/* FUNCTION abort @ 00010a5c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __ns_name_ntop @ 00010a68 */

void __ns_name_ntop(void)

{
  __ns_name_ntop();
  return;
}



/* FUNCTION entry @ 00010a74 */

/* WARNING: Removing unreachable block (ram,0x00010a88) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010a98 @ 00010a98 */

/* WARNING: Removing unreachable block (ram,0x00010aa8) */
/* WARNING: Removing unreachable block (ram,0x00010aae) */

void FUN_00010a98(void)

{
  return;
}



/* FUNCTION FUN_00010ac4 @ 00010ac4 */

/* WARNING: Removing unreachable block (ram,0x00010adc) */
/* WARNING: Removing unreachable block (ram,0x00010ae2) */

void FUN_00010ac4(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010af8 */

void _FINI_0(void)

{
  if (DAT_0002309c == '\0') {
    __cxa_finalize(DAT_00023098);
    FUN_00010a98();
    DAT_0002309c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010b38 */

/* WARNING: Removing unreachable block (ram,0x00010adc) */
/* WARNING: Removing unreachable block (ram,0x00010ae2) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010b3c @ 00010b3c */

int FUN_00010b3c(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,uint *param_5,
                int *param_6,undefined4 *param_7,int *param_8,int *param_9)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  byte bVar11;
  bool bVar12;
  size_t sVar13;
  undefined4 *puVar14;
  void *__src;
  void *pvVar15;
  undefined4 *puVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_558;
  undefined4 *local_550;
  uint local_54c;
  int local_544;
  int *local_540;
  undefined4 *local_53c;
  undefined1 auStack_52c [256];
  char acStack_42c [1032];
  
  puVar16 = (undefined4 *)*param_4;
  pvVar15 = (void *)(param_1 + param_2);
  local_540 = (int *)*param_3;
  uVar1 = *(ushort *)(param_1 + 6);
  local_558 = *param_5;
  if (*(short *)(param_1 + 4) != 0x100) goto LAB_00010b94;
  iVar2 = __ns_name_unpack(param_1,pvVar15,param_1 + 0xc,auStack_52c,0xff);
  if (iVar2 == -1) {
    piVar10 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = *piVar10;
  }
  else {
    iVar3 = __ns_name_ntop(auStack_52c,puVar16,local_558);
    if (iVar3 == -1) {
      piVar10 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar2 = *piVar10;
      if (iVar2 == 0x5a) {
LAB_00010dde:
        *param_6 = 0x22;
        *param_7 = 0xffffffff;
        return -2;
      }
    }
    else {
      if (-1 < iVar2) {
        iVar3 = __res_hnok(puVar16);
        if (iVar3 == 0) {
          puVar16 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar16 = 0x4a;
          *param_6 = 0x4a;
          *param_7 = 3;
          return -1;
        }
        local_54c = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
        if (local_54c == 0) {
LAB_00010c14:
          local_544 = 0;
          *param_7 = 1;
        }
        else {
          __src = (void *)(iVar2 + 4 + param_1 + 0xc);
          if (__src < pvVar15) {
            local_544 = 0;
            local_53c = (undefined4 *)0x0;
            local_550 = (undefined4 *)0x0;
            do {
              local_54c = local_54c - 1;
              iVar2 = __ns_name_unpack(param_1,pvVar15,__src,auStack_52c,0xff);
              if (iVar2 == -1) break;
              iVar3 = __ns_name_ntop(auStack_52c,puVar16,local_558);
              if (iVar3 == -1) {
                piVar10 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                if (*piVar10 == 0x5a) goto LAB_00010dde;
                break;
              }
              if ((iVar2 < 0) || (iVar4 = __res_hnok(puVar16), iVar4 == 0)) break;
              puVar14 = puVar16;
              if (*param_9 != 0 && local_550 == (undefined4 *)0x0) {
                local_558 = local_558 - iVar3;
                puVar14 = (undefined4 *)((int)puVar16 + iVar3);
                local_53c = puVar16;
              }
              puVar16 = puVar14;
              iVar2 = iVar2 + (int)__src;
              __src = (void *)(iVar2 + 10);
              if (pvVar15 < __src) break;
              iVar4 = __ns_get16(iVar2);
              iVar5 = __ns_get16(iVar2 + 2);
              iVar6 = __ns_get32(iVar2 + 4);
              sVar7 = __ns_get16(iVar2 + 8);
              if ((int)pvVar15 - (int)__src < (int)sVar7) break;
              if (iVar5 == 1) {
                if (iVar4 == 5) {
                  if ((param_8 != (int *)0x0) && (iVar6 < *param_8)) {
                    *param_8 = iVar6;
                  }
                  iVar2 = __dn_expand(param_1,pvVar15,__src,acStack_42c,0x401);
                  if ((iVar2 < 0) || (iVar4 = __res_hnok(acStack_42c), iVar4 == 0)) {
LAB_00010e88:
                    bVar11 = 1;
                  }
                  else {
                    __src = (void *)((int)__src + iVar2);
                    bVar11 = 0;
                    if (*param_9 != 0) {
                      puVar14 = puVar16;
                      if (puVar16 == (undefined4 *)((int)local_53c + iVar3)) {
                        local_558 = local_558 + iVar3;
                        puVar14 = local_53c;
                      }
                      sVar7 = strlen(acStack_42c);
                      sVar7 = sVar7 + 1;
                      if (local_558 < sVar7) goto LAB_00010dde;
                      puVar16 = puVar14;
                      if (0xff < sVar7) goto LAB_00010e88;
                      local_558 = local_558 - sVar7;
                      puVar16 = __mempcpy(puVar14,acStack_42c,sVar7);
                      bVar11 = 0;
                      local_550 = puVar14;
                    }
                  }
                }
                else if (iVar4 == 0x1c || iVar4 == 1) {
                  if (iVar4 == 1) {
                    sVar13 = 4;
                  }
                  else if (iVar4 == 0x1c) {
                    sVar13 = 0x10;
                  }
                  else {
                    sVar13 = 0xffffffff;
                  }
                  if (sVar7 != sVar13) break;
                  puVar14 = (undefined4 *)*local_540;
                  if (puVar14 == (undefined4 *)0x0) {
                    uVar8 = -(int)puVar16 & 3;
                    puVar14 = (undefined4 *)((int)puVar16 + uVar8);
                    if ((local_558 <= uVar8) || (local_558 - uVar8 < 0x20)) goto LAB_00010dde;
                    local_558 = (local_558 - uVar8) - 0x20;
                    puVar16 = puVar14 + 8;
                    *local_540 = (int)puVar14;
                  }
                  iVar2 = *param_9;
                  *puVar14 = 0;
                  puVar14[1] = 0;
                  if (iVar2 == 0) {
                    iVar2 = *local_540;
                  }
                  else {
                    if ((param_8 != (int *)0x0) && (iVar6 < *param_8)) {
                      *param_8 = iVar6;
                    }
                    iVar2 = *local_540;
                    puVar14 = local_550;
                    if (local_550 == (undefined4 *)0x0) {
                      puVar14 = local_53c;
                    }
                    *(undefined4 **)(iVar2 + 4) = puVar14;
                    *param_9 = 0;
                  }
                  if (iVar4 == 1) {
                    uVar9 = 2;
                  }
                  else {
                    uVar9 = 10;
                  }
                  *(undefined4 *)(iVar2 + 8) = uVar9;
                  memcpy((void *)(iVar2 + 0xc),__src,sVar7);
                  local_540 = (int *)*local_540;
                  __src = (void *)((int)__src + sVar7);
                  bVar11 = 0;
                  local_540[7] = 0;
                  local_544 = 1;
                }
                else {
                  bVar11 = 0;
                  __src = (void *)((int)__src + sVar7);
                }
              }
              else {
                __src = (void *)((int)__src + sVar7);
                bVar11 = 0;
              }
              if (local_54c == 0) break;
              bVar12 = (bool)(bVar11 ^ 1);
              if (pvVar15 <= __src) {
                bVar12 = false;
              }
            } while (bVar12);
            if (local_544 != 0) {
              *param_3 = local_540;
              *param_4 = puVar16;
              *param_5 = local_558;
              *param_7 = 0;
              return local_544;
            }
            if (local_550 != (undefined4 *)0x0) goto LAB_00010c14;
          }
          local_544 = -2;
          *param_7 = 0xffffffff;
        }
        return local_544;
      }
      piVar10 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar2 = *piVar10;
    }
  }
  *param_6 = iVar2;
LAB_00010b94:
  *param_7 = 3;
  return -1;
}



/* FUNCTION FUN_00010f04 @ 00010f04 */

undefined4
FUN_00010f04(int *param_1,int param_2,int param_3,char *param_4,int param_5,int *param_6,int param_7
            ,uint param_8,int *param_9,undefined4 *param_10,int *param_11,undefined4 *param_12)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  void *__dest;
  char *__dest_00;
  short sVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  short *psVar12;
  short *psVar13;
  size_t sVar14;
  void *__src;
  undefined4 uVar15;
  void *pvVar16;
  char *__s;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  short *psVar21;
  undefined4 *puVar22;
  bool bVar23;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_5cc;
  code *local_5c8;
  uint local_5c4;
  char *local_5bc;
  int local_5b8;
  undefined4 *local_5b4;
  undefined4 *local_5a8;
  char *local_598;
  short local_58e [49];
  undefined1 auStack_52c [256];
  char acStack_42c [1032];
  
  uVar19 = -param_7 & 3;
  if ((param_8 <= uVar19) || (param_8 = param_8 - uVar19, param_8 < 0xd0)) {
LAB_00010f6e:
    *param_9 = 0x22;
    *param_10 = 0xffffffff;
    return 0xfffffffe;
  }
  *param_6 = 0;
  if (param_5 == 0xc) {
    local_5c8 = __res_dnok;
  }
  else {
    if ((param_5 != 0x1c) && (param_5 != 1)) {
      *param_9 = 2;
      return 0xffffffff;
    }
    local_5c8 = __res_hnok;
  }
  local_5c4 = (*(ushort *)(param_2 + 6) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 6) >> 8);
  if (*(short *)(param_2 + 4) == 0x100) {
    if (param_8 <= (local_5c4 + 0x35) * 4) goto LAB_00010f6e;
    pvVar16 = (void *)(param_2 + param_3);
    local_5cc = (param_8 - 0xd0) + (local_5c4 + 1) * -4;
    iVar3 = __ns_name_unpack(param_2,pvVar16,param_2 + 0xc,auStack_52c,0xff);
    if (iVar3 == -1) {
      piVar8 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar3 = *piVar8;
    }
    else {
      puVar11 = (undefined4 *)(param_7 + uVar19);
      local_598 = (char *)(puVar11 + local_5c4 + 0x35);
      iVar4 = __ns_name_ntop(auStack_52c,local_598,local_5cc);
      if (iVar4 == -1) {
        piVar8 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar3 = *piVar8;
        if (iVar3 == 0x5a) goto LAB_00010f6e;
      }
      else {
        if (-1 < iVar3) {
          iVar4 = (*local_5c8)(local_598);
          if (iVar4 == 0) {
            puVar11 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *puVar11 = 0x4a;
            *param_9 = 0x4a;
            *param_10 = 3;
            return 0xffffffff;
          }
          __src = (void *)(iVar3 + 4 + param_2 + 0xc);
          bVar2 = param_5 == 1;
          bVar23 = param_5 == 0x1c;
          if (bVar23 || bVar2) {
            sVar5 = strlen(local_598);
            uVar6 = sVar5 + 1;
            if (0xff < uVar6) goto LAB_000115c4;
            local_5cc = local_5cc - uVar6;
            *param_6 = (int)local_598;
            if (local_5cc < 0) goto LAB_00010f6e;
            __s = local_598 + uVar6;
          }
          else {
            __s = local_598;
            local_598 = param_4;
          }
          *(undefined4 *)(param_7 + uVar19) = 0;
          puVar22 = puVar11 + 0x34;
          param_6[1] = (int)puVar11;
          puVar11[0x34] = 0;
          param_6[4] = (int)puVar22;
          if ((local_5c4 == 0) || (pvVar16 <= __src)) {
LAB_000115c4:
            *param_10 = 3;
            *param_9 = 2;
            return 0xfffffffe;
          }
          local_5b8 = 0;
          local_5bc = param_4;
          local_5b4 = puVar11;
          local_5a8 = puVar22;
          while( true ) {
            local_5c4 = local_5c4 - 1;
            iVar3 = __ns_name_unpack(param_2,pvVar16,__src,auStack_52c,0xff);
            __dest_00 = __s;
            if (iVar3 == -1) break;
            iVar4 = __ns_name_ntop(auStack_52c,__s,local_5cc);
            if (iVar4 == -1) {
              piVar8 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              iVar3 = *piVar8;
joined_r0x00010f6a:
              if (iVar3 == 0x5a) goto LAB_00010f6e;
              break;
            }
            if ((iVar3 < 0) || (iVar4 = (*local_5c8)(__s), iVar4 == 0)) break;
            iVar3 = iVar3 + (int)__src;
            __src = (void *)(iVar3 + 10);
            if (pvVar16 < __src) break;
            iVar4 = __ns_get16(iVar3);
            iVar20 = __ns_get16(iVar3 + 2);
            iVar17 = __ns_get32(iVar3 + 4);
            sVar5 = __ns_get16(iVar3 + 8);
            if ((int)pvVar16 - (int)__src < (int)sVar5) break;
            if (iVar20 == 1) {
              if (bVar23 || bVar2) {
                if (iVar4 == 5) {
                  if ((param_11 != (int *)0x0) && (iVar17 < *param_11)) {
                    *param_11 = iVar17;
                  }
                  if (local_5b4 < puVar11 + 0x2f) {
                    iVar3 = __dn_expand(param_2,pvVar16,__src,acStack_42c,0x401);
                    if ((-1 < iVar3) && (iVar4 = (*local_5c8)(acStack_42c), iVar4 != 0)) {
                      *local_5b4 = __s;
                      sVar5 = strlen(__s);
                      uVar19 = sVar5 + 1;
                      if (uVar19 < 0x100) {
                        __s = __s + uVar19;
                        local_5cc = local_5cc - uVar19;
                        sVar5 = strlen(acStack_42c);
                        sVar5 = sVar5 + 1;
                        if (local_5cc < (int)sVar5) goto LAB_00010f6e;
                        if ((int)sVar5 < 0x100) {
                          __src = (void *)(iVar3 + (int)__src);
                          *param_6 = (int)__s;
                          __dest_00 = __mempcpy(__s,acStack_42c,sVar5);
                          local_5cc = local_5cc - sVar5;
                          local_5b4 = local_5b4 + 1;
                          goto LAB_0001132a;
                        }
                      }
                      __dest_00 = __s;
                      local_5b4 = local_5b4 + 1;
                    }
                    break;
                  }
                }
                else {
LAB_00011266:
                  if (param_5 == iVar4) {
                    if (param_5 == 0xc) {
                      iVar3 = strcasecmp(local_5bc,__s);
                      if (iVar3 == 0) {
                        iVar3 = __ns_name_unpack(param_2,pvVar16,__src,auStack_52c,0xff);
                        if (iVar3 != -1) {
                          iVar4 = __ns_name_ntop(auStack_52c,__s,local_5cc);
                          if (iVar4 == -1) {
                            piVar8 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                            iVar3 = *piVar8;
                            goto joined_r0x00010f6a;
                          }
                          if ((-1 < iVar3) && (iVar3 = __res_hnok(__s), iVar3 != 0)) {
                            if ((param_11 != (int *)0x0) && (iVar17 < *param_11)) {
                              *param_11 = iVar17;
                            }
                            *param_6 = (int)__s;
                            *param_10 = 0;
                            return 1;
                          }
                        }
                        break;
                      }
                    }
                    else if (param_5 == 0x1c) {
                      iVar3 = strcasecmp((char *)*param_6,__s);
                      if (iVar3 == 0) {
                        sVar14 = 0x10;
LAB_00011294:
                        if (sVar5 != sVar14) break;
                        if (sVar5 == param_6[3]) {
                          if (local_5b8 == 0) {
                            if ((param_11 != (int *)0x0) && (iVar17 < *param_11)) {
                              *param_11 = iVar17;
                            }
                            if (param_12 != (undefined4 *)0x0) {
                              *param_12 = __s;
                            }
                            *param_6 = (int)__s;
                            sVar14 = strlen(__s);
                            __s = __s + sVar14 + 1;
                            local_5cc = local_5cc - (sVar14 + 1);
                          }
                          __dest = (void *)((uint)(__s + 3) & 0xfffffffc);
                          local_5cc = local_5cc - ((int)__dest - (int)__s);
                          if ((int)sVar5 <= local_5cc) {
                            *local_5a8 = __dest;
                            __dest_00 = __mempcpy(__dest,__src,sVar5);
                            local_5cc = local_5cc - sVar5;
                            __src = (void *)((int)__src + sVar5);
                            local_5b8 = local_5b8 + 1;
                            local_5a8 = local_5a8 + 1;
                            goto LAB_0001132a;
                          }
                          goto LAB_00010f6e;
                        }
                      }
                    }
                    else {
                      if (param_5 != 1) {
                    /* WARNING: Subroutine does not return */
                        abort();
                      }
                      iVar3 = strcasecmp((char *)*param_6,__s);
                      sVar14 = 4;
                      if (iVar3 == 0) goto LAB_00011294;
                    }
                  }
                  __src = (void *)((int)__src + sVar5);
                }
              }
              else {
                if (param_5 != 0xc || iVar4 != 5) goto LAB_00011266;
                if ((param_11 != (int *)0x0) && (iVar17 < *param_11)) {
                  *param_11 = iVar17;
                }
                iVar3 = __dn_expand(param_2,pvVar16,__src,acStack_42c,0x401);
                if ((iVar3 < 0) || (iVar4 = __res_dnok(acStack_42c), iVar4 == 0)) break;
                __src = (void *)(iVar3 + (int)__src);
                sVar5 = strlen(acStack_42c);
                sVar5 = sVar5 + 1;
                if (local_5cc < (int)sVar5) goto LAB_00010f6e;
                if (0xff < (int)sVar5) break;
                local_5cc = local_5cc - sVar5;
                __dest_00 = __mempcpy(__s,acStack_42c,sVar5);
                local_5bc = __s;
              }
            }
            else {
              __src = (void *)((int)__src + sVar5);
            }
LAB_0001132a:
            if ((local_5c4 == 0) || (__s = __dest_00, pvVar16 <= __src)) break;
          }
          if (local_5b8 == 0) {
LAB_00011474:
            *param_10 = 3;
            if (puVar11 != local_5b4 && (bVar23 || bVar2)) {
              uVar15 = 0;
            }
            else {
              uVar15 = 0xfffffffe;
            }
            *param_9 = 2;
            return uVar15;
          }
          *local_5b4 = 0;
          *local_5a8 = 0;
          if (1 < local_5b8 && bVar2) {
            iVar3 = param_1[1];
            if (iVar3 == 0) {
              uVar19 = (uint)(*(byte *)(*param_1 + 0x164) >> 4);
            }
            else {
              uVar19 = *(uint *)(iVar3 + 0x18);
            }
            if (uVar19 != 0) {
              iVar4 = 0;
              psVar21 = local_58e;
              iVar20 = 0;
              if (0x2f < local_5b8) {
                local_5b8 = 0x30;
              }
              do {
                uVar6 = 0;
                do {
                  if (iVar3 == 0) {
                    if (uVar6 < *(byte *)(*param_1 + 0x164) >> 4) {
                      iVar17 = *param_1 + uVar6 * 8;
                      uVar10 = *(uint *)(iVar17 + 0x16c);
                      uVar18 = *(uint *)(iVar17 + 0x168);
                      goto LAB_000114d8;
                    }
LAB_00011140:
                    sVar7 = (short)uVar6;
                    goto LAB_00011142;
                  }
                  if (*(uint *)(iVar3 + 0x18) <= uVar6) goto LAB_00011140;
                  uVar18 = *(uint *)(*(int *)(iVar3 + 0x14) + uVar6 * 8);
                  uVar10 = *(uint *)(*(int *)(iVar3 + 0x14) + uVar6 * 8 + 4);
LAB_000114d8:
                  if ((uVar10 & *(uint *)*puVar22) == uVar18) goto LAB_00011140;
                  uVar6 = uVar6 + 1;
                } while (uVar19 != uVar6);
                sVar7 = (short)uVar19;
LAB_00011142:
                psVar21[1] = sVar7;
                if ((iVar4 == 0 && 0 < iVar20) && (iVar4 = iVar20, (int)*psVar21 <= (int)uVar6)) {
                  iVar4 = 0;
                }
                iVar20 = iVar20 + 1;
                puVar22 = puVar22 + 1;
                psVar21 = psVar21 + 1;
              } while (local_5b8 != iVar20);
              if ((iVar4 != 0) && (iVar4 < local_5b8)) {
                psVar21 = local_58e + 1 + iVar4;
                puVar22 = puVar11 + iVar4 + 0x34;
                iVar4 = iVar4 + -1;
                do {
                  puVar9 = puVar22;
                  psVar12 = psVar21;
                  do {
                    psVar13 = psVar12 + -1;
                    sVar7 = *psVar12;
                    if (psVar12[-1] <= sVar7) break;
                    puVar1 = puVar9 + -1;
                    uVar15 = *puVar1;
                    *psVar12 = psVar12[-1];
                    *psVar13 = sVar7;
                    *puVar1 = *puVar9;
                    *puVar9 = uVar15;
                    puVar9 = puVar1;
                    psVar12 = psVar13;
                  } while (psVar13 != local_58e + 1);
                  iVar4 = iVar4 + 1;
                  psVar21 = psVar21 + 1;
                  puVar22 = puVar22 + 1;
                } while (local_5b8 + -1 != iVar4);
              }
            }
          }
          if (*param_6 == 0) {
            sVar5 = strlen(local_598);
            sVar5 = sVar5 + 1;
            if (local_5cc < (int)sVar5) goto LAB_00010f6e;
            if (0xff < (int)sVar5) goto LAB_00011474;
            *param_6 = (int)__dest_00;
            memcpy(__dest_00,local_598,sVar5);
          }
          *param_10 = 0;
          return 1;
        }
        piVar8 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar3 = *piVar8;
      }
    }
    *param_9 = iVar3;
  }
  *param_10 = 3;
  return 0xffffffff;
}



/* FUNCTION FUN_0001160c @ 0001160c */

undefined4
FUN_0001160c(undefined4 param_1,char *param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 *param_7,int *param_8,undefined4 param_9,
            undefined4 param_10)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_838 [1024];
  int local_438;
  int *local_434;
  undefined1 *local_430;
  undefined1 auStack_42c [1032];
  
  if (param_3 == 2) {
    uVar4 = 1;
    uVar1 = 4;
  }
  else {
    if (param_3 != 10) {
      *param_8 = 4;
      *param_7 = 0x61;
      return 0xffffffff;
    }
    uVar4 = 0x1c;
    uVar1 = 0x10;
  }
  local_434 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(int *)(param_4 + 8) = param_3;
  *(undefined4 *)(param_4 + 0xc) = uVar1;
  local_438 = *local_434;
  pcVar2 = strchr(param_2,0x2e);
  if ((pcVar2 == (char *)0x0) &&
     (pcVar2 = (char *)__res_context_hostalias(param_1,param_2,auStack_42c,0x401),
     pcVar2 != (char *)0x0)) {
    param_2 = pcVar2;
  }
  uVar1 = 0;
  local_430 = auStack_838;
  iVar3 = __res_context_search(param_1,param_2,1,uVar4,auStack_838,0x400,&local_430,0,0,0,0);
  if (-1 < iVar3) {
    uVar1 = FUN_00010f04(param_1,local_430,iVar3,param_2,uVar4,param_4,param_5,param_6,param_7,
                         param_8,param_9,param_10);
    if (local_430 == auStack_838) {
      return uVar1;
    }
    goto LAB_000116f0;
  }
  iVar3 = *local_434;
  if (iVar3 < 0x19) {
    if (0x16 < iVar3) {
      uVar1 = 0xffffffff;
      *local_434 = -1;
      *param_8 = -1;
      goto LAB_0001176e;
    }
    if (iVar3 != 3) goto LAB_0001175a;
    uVar1 = 0xfffffffe;
    *local_434 = 2;
    *param_8 = 2;
LAB_0001172c:
    *param_7 = 0xb;
  }
  else {
    uVar1 = 0xffffffff;
    if (1 < iVar3 - 0x6eU) {
      uVar1 = 0;
    }
LAB_0001175a:
    iVar3 = *local_434;
    *param_8 = iVar3;
    if (iVar3 == 2) goto LAB_0001172c;
LAB_0001176e:
    *local_434 = local_438;
  }
  if (local_430 == auStack_838) {
    return uVar1;
  }
LAB_000116f0:
  free(local_430);
  return uVar1;
}



/* FUNCTION _nss_dns_gethostbyname3_r @ 000117d0 */

undefined4
_nss_dns_gethostbyname3_r
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 *param_6,undefined4 *param_7,undefined4 param_8,
          undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = __resolv_context_get();
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = 0xffffffff;
    *param_6 = *puVar3;
    *param_7 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0001160c(iVar1,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9);
    __resolv_context_put(iVar1);
  }
  return uVar2;
}



/* FUNCTION _nss_dns_gethostbyname2_r @ 00011838 */

void _nss_dns_gethostbyname2_r
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  
  iVar1 = __res_hnok();
  if (iVar1 == 0) {
    *param_7 = 1;
    return;
  }
  _nss_dns_gethostbyname3_r(param_1,param_2,param_3,param_4,param_5,param_6,param_7,0,0);
  return;
}



/* FUNCTION _nss_dns_gethostbyname_r @ 0001187c */

undefined4
_nss_dns_gethostbyname_r
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = __res_hnok();
  if (iVar1 == 0) {
    *param_6 = 1;
    uVar2 = 0;
  }
  else {
    iVar1 = __resolv_context_get();
    if (iVar1 != 0) {
      uVar2 = FUN_0001160c(iVar1,param_1,2,param_2,param_3,param_4,param_5,param_6,0,0);
      __resolv_context_put(iVar1);
      return uVar2;
    }
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = 0xffffffff;
    *param_5 = *puVar3;
    *param_6 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION _nss_dns_gethostbyname4_r @ 000118f8 */

uint _nss_dns_gethostbyname4_r
               (char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
               int *param_6,undefined4 param_7)

{
  void *pvVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  int *piVar10;
  undefined1 *puVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_480 [32];
  undefined1 auStack_460 [1000];
  undefined1 auStack_78 [32];
  undefined4 local_58;
  undefined4 local_54;
  undefined1 *local_4c;
  void *local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 auStack_2c [2];
  
  local_58 = param_4;
  local_54 = param_3;
  iVar2 = __res_hnok();
  if (iVar2 == 0) {
    *param_6 = 1;
    return 0;
  }
  iVar2 = __resolv_context_get();
  if (iVar2 == 0) {
    piVar10 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *param_5 = *piVar10;
    *param_6 = -1;
    return 0xffffffff;
  }
  pcVar3 = strchr(param_1,0x2e);
  puVar11 = auStack_78;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = (char *)__res_context_hostalias(iVar2,param_1,auStack_460,0x401);
    puVar11 = auStack_480;
    if (pcVar3 != (char *)0x0) {
      param_1 = pcVar3;
      puVar11 = auStack_480;
    }
  }
  puVar9 = puVar11 + -0x7e0;
  local_48 = (void *)0x0;
  piVar10 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  iVar8 = *piVar10;
  *(void ***)(puVar11 + -0x7f4) = &local_48;
  *(int **)(puVar11 + -0x7e8) = &local_3c;
  *(undefined1 ***)(puVar11 + -0x7f8) = &local_4c;
  *(int **)(puVar11 + -0x7ec) = &local_40;
  *(undefined4 *)(puVar11 + -0x7fc) = 0x800;
  *(undefined4 **)(puVar11 + -0x7f0) = &local_44;
  *(undefined1 **)(puVar11 + -0x800) = puVar9;
  local_4c = puVar9;
  iVar4 = __res_context_search(iVar2,param_1,1,0x1a395100);
  iVar6 = local_40;
  pvVar1 = local_48;
  if (iVar4 < 0) {
    iVar6 = *piVar10;
    if (iVar6 < 0x19) {
      if (iVar6 < 0x17) {
        if (iVar6 != 3) {
          uVar7 = 0;
          goto LAB_00011a22;
        }
        uVar7 = 0xfffffffe;
        *piVar10 = 2;
        *param_6 = 2;
        goto LAB_000119d0;
      }
      uVar7 = 0xffffffff;
      *piVar10 = -1;
      *param_6 = -1;
    }
    else {
      uVar7 = 0xffffffff;
      if (1 < iVar6 - 0x6eU) {
        uVar7 = 0;
      }
LAB_00011a22:
      iVar6 = *piVar10;
      *param_6 = iVar6;
      if (iVar6 == 2) {
LAB_000119d0:
        *param_5 = 0xb;
        goto joined_r0x000119fa;
      }
    }
    *piVar10 = iVar8;
    goto joined_r0x000119fa;
  }
  local_34 = local_54;
  local_30 = local_58;
  auStack_2c[0] = 1;
  uVar7 = 0;
  local_38 = param_2;
  if (iVar4 == 0) {
LAB_000119f0:
    iVar4 = 0;
    if (pvVar1 != (void *)0x0) {
      iVar4 = iVar6;
    }
    if ((pvVar1 == (void *)0x0 || iVar6 == 0) || iVar4 < 0) goto joined_r0x000119fa;
    *(undefined4 *)(puVar11 + -0x7f4) = param_7;
    *(int **)(puVar11 + -0x7f8) = param_6;
    *(int **)(puVar11 + -0x7fc) = param_5;
    *(undefined4 **)(puVar11 + -0x7f0) = auStack_2c;
    *(undefined4 **)(puVar11 + -0x800) = &local_30;
    uVar5 = FUN_00010b3c(pvVar1,iVar6,&local_38,&local_34);
    if (uVar7 != 1 && uVar5 != 0) {
      uVar7 = uVar5;
    }
    if ((((uVar7 != 1) || (uVar5 != 0xfffffffe)) || (*param_5 != 0x22)) || (*param_6 == 3))
    goto joined_r0x000119fa;
  }
  else {
    *(undefined4 *)(puVar11 + -0x7f4) = param_7;
    *(int **)(puVar11 + -0x7f8) = param_6;
    *(int **)(puVar11 + -0x7fc) = param_5;
    *(undefined4 **)(puVar11 + -0x7f0) = auStack_2c;
    *(undefined4 **)(puVar11 + -0x800) = &local_30;
    uVar7 = FUN_00010b3c(local_4c,iVar4,&local_38,&local_34);
    if (uVar7 < 2) goto LAB_000119f0;
    if (uVar7 != 0xfffffffe) goto joined_r0x000119fa;
    if ((*param_5 != 0x22) || (*param_6 == 3)) goto LAB_000119f0;
  }
  uVar7 = 0xfffffffe;
joined_r0x000119fa:
  if (local_3c != 0) {
    free(local_48);
  }
  if (local_4c != puVar9) {
    free(local_4c);
  }
  __resolv_context_put(iVar2);
  return uVar7;
}



/* FUNCTION _nss_dns_gethostbyaddr2_r @ 00011b50 */

int _nss_dns_gethostbyaddr2_r
              (byte *param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,
              int *param_7,int *param_8,undefined4 param_9)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_848 [1024];
  undefined4 local_448;
  uint local_444;
  int local_440;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  undefined1 *local_430;
  char acStack_42c [64];
  undefined4 local_3ec;
  undefined4 uStack_3e8;
  undefined1 local_3e4;
  
  piVar9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar8 = -param_5 & 3;
  local_440 = *piVar9;
  if ((param_6 <= uVar8) || (local_444 = param_6 - uVar8, local_444 < 0x194)) {
    *param_7 = 0x22;
    *param_8 = -1;
    return -2;
  }
  local_434 = param_4;
  iVar3 = __resolv_context_get();
  if (iVar3 == 0) {
    *param_7 = *piVar9;
    *param_8 = -1;
    return -1;
  }
  if (param_3 == 10 && param_2 == 0x10) {
    iVar4 = memcmp(param_1,&DAT_00012768,0xc);
    if ((iVar4 == 0) ||
       ((iVar4 = memcmp(param_1,&DAT_00012774,0xc), iVar4 == 0 &&
        ((((param_1[0xc] != 0 || (param_1[0xd] != 0)) || (param_1[0xe] != 0)) || (param_1[0xf] != 1)
         ))))) {
      param_1 = param_1 + 0xc;
      param_2 = 4;
      goto LAB_00011d6e;
    }
    param_2 = 0x10;
  }
  else {
    if (param_3 == 2) {
      if (param_2 < 4) goto LAB_00011e26;
LAB_00011d6e:
      local_438 = auStack_848;
      local_43c = acStack_42c;
      local_448 = 2;
      local_430 = local_438;
      sprintf(local_43c,"%u.%u.%u.%u.in-addr.arpa",(uint)param_1[3],(uint)param_1[2],
              (uint)param_1[1],(uint)*param_1);
      goto LAB_00011c64;
    }
    if (param_3 != 10) {
      *param_7 = 0x61;
      *param_8 = -1;
      __resolv_context_put();
      return -1;
    }
    if (param_2 < 0x10) {
LAB_00011e26:
      *param_7 = 0x61;
      *param_8 = -1;
      __resolv_context_put(iVar3);
      return -1;
    }
  }
  local_438 = auStack_848;
  pbVar6 = param_1 + 0x10;
  pcVar7 = acStack_42c;
  do {
    pcVar7 = pcVar7 + 4;
    pbVar6 = pbVar6 + -1;
    bVar1 = *pbVar6;
    pcVar7[-3] = '.';
    pcVar7[-1] = '.';
    cVar2 = "0123456789abcdef"[bVar1 >> 4];
    pcVar7[-4] = "0123456789abcdef"[bVar1 & 0xf];
    pcVar7[-2] = cVar2;
  } while (param_1 != pbVar6);
  local_43c = acStack_42c;
  local_448 = 10;
  local_3ec = 0x2e367069;
  uStack_3e8 = 0x61707261;
  local_3e4 = 0;
  local_430 = local_438;
LAB_00011c64:
  iVar4 = __res_context_query(iVar3,local_43c,1,0xc,local_430,0x400,&local_430,0,0,0,0);
  if (iVar4 < 0) {
    *param_8 = *piVar9;
    *piVar9 = local_440;
    if (local_430 != local_438) {
      free(local_430);
    }
    iVar4 = -1;
    __resolv_context_put(iVar3);
    if (*piVar9 != 0x6f) {
      iVar4 = 0;
    }
    return iVar4;
  }
  param_5 = uVar8 + param_5;
  iVar4 = FUN_00010f04(iVar3,local_430,iVar4,local_43c,0xc,local_434,param_5,local_444,param_7,
                       param_8,param_9,0);
  if (local_430 != local_438) {
    free(local_430);
  }
  if (iVar4 == 1) {
    *(uint *)(local_434 + 0xc) = param_2;
    *(undefined4 *)(local_434 + 8) = local_448;
    pvVar5 = memcpy((void *)(param_5 + 0xc0),param_1,param_2);
    *(undefined4 *)(param_5 + 0xd4) = 0;
    *(void **)(param_5 + 0xd0) = pvVar5;
    *param_8 = 0;
    __resolv_context_put(iVar3);
    return 1;
  }
  __resolv_context_put(iVar3);
  return iVar4;
}



/* FUNCTION _nss_dns_gethostbyaddr_r @ 00011e9c */

void _nss_dns_gethostbyaddr_r(void)

{
  _nss_dns_gethostbyaddr2_r();
  return;
}



/* FUNCTION FUN_00011ebc @ 00011ebc */

undefined4
FUN_00011ebc(int param_1,int param_2,undefined4 *param_3,int param_4,uint param_5,
            undefined4 *param_6,undefined4 *param_7,int param_8)

{
  ushort uVar1;
  int iVar2;
  ushort **ppuVar3;
  __int32_t **pp_Var4;
  int iVar5;
  size_t sVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  ushort *puVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  byte *pbVar16;
  char *__s;
  uint uVar17;
  uint uVar18;
  ushort *puVar19;
  bool bVar20;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 *local_140;
  uint local_13c;
  undefined4 *local_134;
  undefined1 auStack_128 [260];
  
  uVar18 = -param_4 & 3;
  if (param_5 < uVar18 + 0xc0) {
LAB_0001218a:
    *param_6 = 0x22;
    *param_7 = 0xffffffff;
    return 0xfffffffe;
  }
  uVar13 = (*(ushort *)(param_1 + 4) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 4) >> 8);
  if (uVar13 == 0) {
    if ((int)((uint)*(byte *)(param_1 + 2) << 0x1d) < 0) {
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar7 = 1;
      uVar14 = 0;
    }
    else {
      puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar14 = 0xfffffffe;
      *puVar7 = 2;
    }
  }
  else {
    uVar1 = *(ushort *)(param_1 + 6);
    uVar15 = param_1 + param_2;
    uVar11 = param_1 + 0xc;
    do {
      uVar13 = uVar13 - 1;
      iVar2 = __dn_skipname(uVar11,uVar15);
      iVar9 = uVar11 + iVar2;
      uVar11 = uVar11 + iVar2 + 4;
      if ((iVar2 < 0) || ((int)(uVar15 - iVar9) < 4)) goto LAB_00011f16;
    } while (uVar13 != 0);
    uVar13 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    local_140 = (undefined4 *)(param_4 + uVar18);
    param_3[1] = local_140;
    *(undefined4 *)(param_4 + uVar18) = 0;
    uVar17 = uVar13 - 1;
    if (uVar13 != 0 && uVar11 < uVar15) {
      iVar2 = (param_5 - 0xc0) - uVar18;
      pcVar10 = (char *)(local_140 + 0x30);
      local_13c = 0;
      __s = pcVar10;
      while (iVar9 = __ns_name_unpack(param_1,uVar15,uVar11,auStack_128,0xff), iVar9 != -1) {
        iVar5 = __ns_name_ntop(auStack_128,__s,iVar2);
        if (iVar5 == -1) {
          piVar8 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          if (*piVar8 == 0x5a) goto LAB_0001218a;
          break;
        }
        if ((iVar9 < 0) || (iVar5 = __res_dnok(__s), iVar5 == 0)) break;
        puVar19 = (ushort *)(iVar9 + uVar11);
        if ((int)(uVar15 - (int)puVar19) < 10) {
LAB_00011f16:
          puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar7 = 3;
          return 0xffffffff;
        }
        puVar12 = puVar19 + 5;
        uVar11 = (uint)CONCAT11((char)puVar19[4],*(undefined1 *)((int)puVar19 + 9));
        if ((int)(uVar15 - (int)puVar12) < (int)uVar11) goto LAB_00011f16;
        if ((ushort)(puVar19[1] << 8 | puVar19[1] >> 8) == 1 &&
            (ushort)(*puVar19 << 8 | *puVar19 >> 8) == 0xc) {
          iVar9 = __ns_name_unpack(param_1,uVar15,puVar12,auStack_128,0xff);
          if (iVar9 == -1) {
            return 0xffffffff;
          }
          iVar5 = __ns_name_ntop(auStack_128,__s,iVar2);
          if (iVar5 == -1) {
            piVar8 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            if (*piVar8 != 0x5a) {
              return 0xffffffff;
            }
            goto LAB_0001218a;
          }
          if (iVar9 < 0) {
            return 0xffffffff;
          }
          iVar9 = __res_hnok(__s);
          if (iVar9 == 0) {
            return 0xffffffff;
          }
          if (local_140 + 2 < pcVar10) {
            *local_140 = __s;
            local_13c = local_13c + 1;
            sVar6 = strlen(__s);
            __s = __s + sVar6 + 1;
            iVar2 = iVar2 - (sVar6 + 1);
            param_3[2] = 2;
            local_140 = local_140 + 1;
          }
        }
        uVar11 = (int)puVar12 + uVar11;
        uVar17 = uVar17 - 1;
        bVar20 = 0xfffffffe < uVar17;
        if (uVar17 != 0xffffffff) {
          bVar20 = uVar15 <= uVar11;
        }
        if (bVar20) break;
      }
      if (local_13c != 0) {
        *local_140 = 0;
        if (param_8 != 1) {
          puVar7 = (undefined4 *)param_3[1];
          param_3[1] = puVar7 + 1;
          uVar14 = *puVar7;
          param_3[3] = 0;
          *param_3 = uVar14;
          return 1;
        }
        local_134 = (undefined4 *)param_3[1];
        pbVar16 = (byte *)*local_134;
        if (pbVar16 != (byte *)0x0) {
LAB_00011fc6:
          uVar18 = (uint)*pbVar16;
          local_140 = (undefined4 *)0x0;
          local_13c = 0;
LAB_00011fd0:
          uVar13 = (uint)pbVar16[1];
          if ((uVar18 == 0x30) && (uVar13 != 0x2e)) {
            if ((uVar13 & 0xdf) == 0x58) {
              uVar13 = (uint)pbVar16[2];
              pbVar16 = pbVar16 + 2;
              if (uVar13 == 0x2e) goto LAB_0001207a;
              uVar15 = 0x10;
            }
            else {
              pbVar16 = pbVar16 + 1;
              uVar15 = 8;
            }
            if (uVar13 == 0) goto LAB_0001207a;
            uVar11 = (uint)pbVar16[1];
            uVar18 = uVar13;
          }
          else {
            uVar15 = 10;
            uVar11 = uVar13;
          }
          ppuVar3 = __ctype_b_loc();
          pbVar16 = pbVar16 + 1;
          iVar2 = 0;
          puVar19 = *ppuVar3;
          do {
            uVar13 = (uint)puVar19[(short)uVar18];
            if (((int)(uVar13 << 0x14) < 0) && (uVar18 - 0x30 < uVar15)) {
              iVar2 = iVar2 * uVar15 + uVar18 + -0x30;
LAB_00011fec:
              if (uVar11 == 0 || uVar11 == 0x2e) goto LAB_00012042;
            }
            else {
              if ((uVar15 != 0x10) || (-1 < (int)(uVar13 << 0x13))) goto LAB_00011fec;
              pp_Var4 = __ctype_tolower_loc();
              iVar2 = iVar2 * 0x10 + -0x57 + (*pp_Var4)[(short)uVar18];
              if (uVar11 == 0 || uVar11 == 0x2e) goto LAB_00012042;
            }
            pbVar16 = pbVar16 + 1;
            uVar18 = uVar11;
            uVar11 = (uint)*pbVar16;
          } while( true );
        }
      }
    }
LAB_00012086:
    puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar14 = 0xfffffffe;
    *puVar7 = 2;
  }
  return uVar14;
LAB_00012042:
  if (uVar11 != 0x2e) goto LAB_0001207a;
  uVar18 = (uint)pbVar16[1];
  pbVar16 = pbVar16 + 1;
  uVar13 = (uint)local_140 & 0xff;
  local_140 = (undefined4 *)((int)local_140 + 8);
  local_13c = local_13c | iVar2 << uVar13;
  if ((-1 < (int)((uint)puVar19[uVar18] << 0x14)) &&
     (iVar2 = strcasecmp((char *)pbVar16,"in-addr.arpa"), iVar2 == 0)) {
    param_3[3] = local_13c;
    return 1;
  }
  if (local_140 == (undefined4 *)0x20) goto LAB_0001207a;
  goto LAB_00011fd0;
LAB_0001207a:
  local_134 = local_134 + 1;
  pbVar16 = (byte *)*local_134;
  if (pbVar16 == (byte *)0x0) goto LAB_00012086;
  goto LAB_00011fc6;
}



/* FUNCTION _nss_dns_getnetbyname_r @ 00012238 */

int _nss_dns_getnetbyname_r
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              uint *param_5,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_428 [1028];
  undefined1 *local_24;
  
  iVar1 = __resolv_context_get();
  if (iVar1 == 0) {
    puVar4 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = -1;
    *param_5 = *puVar4;
    *param_6 = 0xffffffff;
  }
  else {
    local_24 = auStack_428;
    iVar2 = __res_context_search(iVar1,param_1,1,0xc,auStack_428,0x400,&local_24,0,0,0,0);
    if (iVar2 < 0) {
      puVar4 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *param_5 = *puVar4;
      if (local_24 != auStack_428) {
        free(local_24);
      }
      __resolv_context_put(iVar1);
      uVar3 = *puVar4;
      iVar1 = uVar3 - 0x60;
      bVar7 = 0x6e < uVar3;
      bVar5 = uVar3 == 0x6f;
      if (!bVar5) {
        bVar7 = iVar1 != 0;
      }
      bVar6 = iVar1 == 1;
      if (!bVar7 || (bVar5 || bVar6)) {
        iVar1 = 1;
      }
      if (bVar7 && (!bVar5 && !bVar6)) {
        iVar1 = 0;
      }
      return -iVar1;
    }
    iVar2 = FUN_00011ebc(local_24,iVar2,param_2,param_3,param_4,param_5,param_6,1);
    if (local_24 != auStack_428) {
      free(local_24);
    }
    __resolv_context_put(iVar1);
  }
  return iVar2;
}



/* FUNCTION _nss_dns_getnetbyaddr_r @ 00012324 */

int _nss_dns_getnetbyaddr_r
              (uint param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
              uint *param_6,undefined4 *param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_848 [992];
  undefined1 *local_440;
  uint local_43c;
  uint local_438;
  uint local_434;
  uint local_430;
  char acStack_42c [1032];
  
  puVar8 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar6 = *puVar8;
  if (param_2 == 2) {
    iVar1 = __resolv_context_get();
    if (iVar1 == 0) {
      iVar3 = -1;
      *param_6 = *puVar8;
      *param_7 = 0xffffffff;
    }
    else {
      if (param_1 != 0) {
        puVar4 = &local_430;
        iVar3 = 4;
        uVar7 = param_1;
        do {
          iVar5 = iVar3;
          uVar2 = uVar7 & 0xff;
          uVar7 = uVar7 >> 8;
          *puVar4 = uVar2;
          puVar4 = puVar4 + -1;
          iVar3 = iVar5 + -1;
        } while (uVar7 != 0);
        switch(iVar5) {
        case 2:
          sprintf(acStack_42c,"0.%u.%u.%u.in-addr.arpa",local_430,local_434,local_438);
          break;
        case 3:
          sprintf(acStack_42c,"0.0.%u.%u.in-addr.arpa",local_430,local_434);
          break;
        case 4:
          sprintf(acStack_42c,"0.0.0.%u.in-addr.arpa",local_430);
          break;
        default:
          sprintf(acStack_42c,"%u.%u.%u.%u.in-addr.arpa",local_430,local_434,local_438,local_43c);
        }
      }
      local_440 = auStack_848;
      iVar3 = __res_context_query(iVar1,acStack_42c,1,0xc,auStack_848,0x400,&local_440,0,0,0,0);
      if (iVar3 < 0) {
        uVar7 = *puVar8;
        *puVar8 = uVar6;
        if (local_440 != auStack_848) {
          free(local_440);
        }
        iVar3 = uVar7 - 0x60;
        __resolv_context_put(iVar1);
        bVar11 = 0x6e < uVar7;
        bVar9 = uVar7 == 0x6f;
        if (!bVar9) {
          bVar11 = iVar3 != 0;
        }
        bVar10 = iVar3 == 1;
        if (!bVar11 || (bVar9 || bVar10)) {
          iVar3 = 1;
        }
        if (bVar11 && (!bVar9 && !bVar10)) {
          iVar3 = 0;
        }
        return -iVar3;
      }
      iVar3 = FUN_00011ebc(local_440,iVar3,param_3,param_4,param_5,param_6,param_7,0);
      if (local_440 != auStack_848) {
        free(local_440);
      }
      if (iVar3 == 1) {
        for (; (uVar6 = param_1, (param_1 & 0xff) == 0 && (uVar6 = 0, param_1 != 0));
            param_1 = param_1 >> 8) {
        }
        *(uint *)(param_3 + 0xc) = uVar6;
      }
      __resolv_context_put(iVar1);
    }
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}



/* FUNCTION _nss_dns_getcanonname_r @ 000124f8 */

undefined4
_nss_dns_getcanonname_r
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
          undefined4 *param_5,int *param_6)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  ushort *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 *local_40;
  undefined1 auStack_3c [24];
  
  local_40 = auStack_3c;
  iVar2 = __resolv_context_get();
  if (iVar2 == 0) {
    puVar6 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *param_5 = *puVar6;
    *param_6 = -1;
    return 0xffffffff;
  }
  iVar11 = 2;
  uVar9 = 1;
  do {
    iVar3 = __res_context_query(iVar2,param_1,1,uVar9,auStack_3c,0x14,&local_40,0,0,0,0);
    if (iVar3 < 1) {
LAB_00012564:
      if (local_40 != auStack_3c) {
        free(local_40);
        local_40 = auStack_3c;
      }
    }
    else if (*(short *)(local_40 + 4) == 0x100) {
      puVar8 = local_40 + iVar3;
      puVar5 = local_40 + 0xc;
      uVar10 = (*(ushort *)(local_40 + 6) & 0xff) << 8 | (uint)(*(ushort *)(local_40 + 6) >> 8);
      iVar3 = __dn_skipname(puVar5,puVar8);
      if (-1 < iVar3) {
        puVar5 = puVar5 + iVar3 + 4;
        if (uVar10 != 0) {
          do {
            iVar3 = __dn_skipname(puVar5,puVar8);
            puVar12 = (ushort *)(puVar5 + iVar3);
            if ((iVar3 < 0) || ((int)puVar8 - (int)puVar12 < 10)) {
LAB_00012634:
              piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              uVar7 = 0xffffffff;
              iVar11 = *piVar4;
              goto LAB_0001258a;
            }
            uVar1 = *puVar12 << 8 | *puVar12 >> 8;
            if (uVar9 == uVar1) {
              iVar11 = __dn_expand(local_40,puVar8,puVar5,param_2,param_3);
              if (iVar11 < 0) {
                piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                if (*piVar4 == 0x5a) {
                  uVar7 = 0xfffffffe;
                  *param_5 = 0x22;
                  iVar11 = -1;
                  *piVar4 = -1;
                }
                else {
                  uVar7 = 0xffffffff;
                  iVar11 = *piVar4;
                }
              }
              else {
                piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                uVar7 = 1;
                *param_4 = param_2;
                iVar11 = *piVar4;
              }
              goto LAB_0001258a;
            }
            if (uVar1 != 5) goto LAB_00012634;
            iVar3 = __ns_get16(puVar12 + 1);
            if (iVar3 != 1) {
              piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              uVar7 = 0xffffffff;
              iVar11 = *piVar4;
              goto LAB_0001258a;
            }
            uVar1 = __ns_get16(puVar12 + 4);
            puVar5 = (undefined1 *)((int)(puVar12 + 5) + (uint)uVar1);
            if ((int)puVar8 - (int)(puVar12 + 5) < (int)(uint)uVar1) {
              piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              uVar7 = 0xffffffff;
              iVar11 = *piVar4;
              goto LAB_0001258a;
            }
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        goto LAB_00012564;
      }
      piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar7 = 0xffffffff;
      iVar11 = *piVar4;
      goto LAB_0001258a;
    }
    if (iVar11 == 1) {
      piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar7 = 0xffffffff;
      iVar11 = *piVar4;
LAB_0001258a:
      *param_6 = iVar11;
      if (local_40 != auStack_3c) {
        free(local_40);
      }
      __resolv_context_put(iVar2);
      return uVar7;
    }
    uVar9 = 0x1c;
    iVar11 = 1;
  } while( true );
}



/* FUNCTION _DT_FINI @ 00012724 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __ns_get32 @ 00024000 */

/* WARNING: Control flow encountered bad instruction data */

void __ns_get32(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00024004 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00024008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ns_name_unpack @ 0002400c */

/* WARNING: Control flow encountered bad instruction data */

void __ns_name_unpack(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00024010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00024014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __mempcpy @ 00024018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * __mempcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __res_context_query @ 0002401c */

/* WARNING: Control flow encountered bad instruction data */

void __res_context_query(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 00024020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 00024024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __res_context_hostalias @ 00024028 */

/* WARNING: Control flow encountered bad instruction data */

void __res_context_hostalias(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_tolower_loc @ 0002402c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_tolower_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00024030 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 00024034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00024038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 0002403c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __resolv_context_get @ 00024040 */

/* WARNING: Control flow encountered bad instruction data */

void __resolv_context_get(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __dn_expand @ 00024044 */

/* WARNING: Control flow encountered bad instruction data */

void __dn_expand(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ns_get16 @ 00024048 */

/* WARNING: Control flow encountered bad instruction data */

void __ns_get16(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __res_dnok @ 0002404c */

/* WARNING: Control flow encountered bad instruction data */

void __res_dnok(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __resolv_context_put @ 00024050 */

/* WARNING: Control flow encountered bad instruction data */

void __resolv_context_put(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 00024054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __dn_skipname @ 00024058 */

/* WARNING: Control flow encountered bad instruction data */

void __dn_skipname(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0002405c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __res_hnok @ 00024060 */

/* WARNING: Control flow encountered bad instruction data */

void __res_hnok(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __res_context_search @ 00024064 */

/* WARNING: Control flow encountered bad instruction data */

void __res_context_search(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00024068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ns_name_ntop @ 0002406c */

/* WARNING: Control flow encountered bad instruction data */

void __ns_name_ntop(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


