/* Ghidra decompilation; not original vendor source. */
/* Program: pthres.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010480 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION calloc @ 000104a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION __cxa_finalize @ 000104ac */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION memmove @ 000104b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION free @ 000104c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION tslib_parse_vars @ 000104d0 */

void tslib_parse_vars(void)

{
  tslib_parse_vars();
  return;
}



/* FUNCTION malloc @ 000104dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION strtoul @ 000104f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION __errno_location @ 00010500 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION entry @ 0001050c */

/* WARNING: Removing unreachable block (ram,0x00010520) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010530 @ 00010530 */

/* WARNING: Removing unreachable block (ram,0x00010540) */
/* WARNING: Removing unreachable block (ram,0x00010546) */

void FUN_00010530(void)

{
  return;
}



/* FUNCTION FUN_0001055c @ 0001055c */

/* WARNING: Removing unreachable block (ram,0x00010574) */
/* WARNING: Removing unreachable block (ram,0x0001057a) */

void FUN_0001055c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010590 */

void _FINI_0(void)

{
  if (DAT_00021048 == '\0') {
    __cxa_finalize(DAT_00021040);
    FUN_00010530();
    DAT_00021048 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000105d0 */

/* WARNING: Removing unreachable block (ram,0x00010574) */
/* WARNING: Removing unreachable block (ram,0x0001057a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION pthres_mod_init @ 000105d4 */

void * pthres_mod_init(undefined4 param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;
  
  __ptr = malloc(0x28);
  if (__ptr != (void *)0x0) {
    *(undefined4 *)((int)__ptr + 0x10) = 1;
    *(undefined ***)((int)__ptr + 0xc) = &PTR_FUN_0001079c_1_00020ed4;
    *(undefined4 *)((int)__ptr + 0x14) = 0x7fffffff;
    *(undefined4 *)((int)__ptr + 0x18) = 0;
    *(undefined4 *)((int)__ptr + 0x1c) = 0;
    *(undefined4 *)((int)__ptr + 0x20) = 0;
    *(undefined4 *)((int)__ptr + 0x24) = 0;
    iVar1 = tslib_parse_vars(__ptr,&DAT_00020ee0,2,param_2);
    if (iVar1 != 0) {
      free(__ptr);
      __ptr = (void *)0x0;
    }
  }
  return __ptr;
}



/* FUNCTION FUN_00010624 @ 00010624 */

undefined4 FUN_00010624(void *param_1)

{
  if (*(void **)((int)param_1 + 0x18) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x18));
  }
  if (*(void **)((int)param_1 + 0x1c) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x1c));
  }
  if (*(void **)((int)param_1 + 0x20) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x20));
  }
  free(param_1);
  return 0;
}



/* FUNCTION FUN_0001064c @ 0001064c */

undefined4 FUN_0001064c(int param_1,char *param_2,int param_3)

{
  int *piVar1;
  ulong uVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = __errno_location();
  iVar4 = *piVar1;
  uVar2 = strtoul(param_2,(char **)0x0,0);
  if (uVar2 == 0xffffffff) {
    if (*piVar1 == 0x22) {
      return 0xffffffff;
    }
    *piVar1 = iVar4;
  }
  else {
    *piVar1 = iVar4;
  }
  if (param_3 == 0) {
    *(ulong *)(param_1 + 0x10) = uVar2;
    return 0;
  }
  if (param_3 == 1) {
    *(ulong *)(param_1 + 0x14) = uVar2;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* FUNCTION FUN_00010690 @ 00010690 */

int FUN_00010690(int param_1,int param_2,size_t param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  size_t sVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  
  uVar9 = param_4;
  if (*(void **)(param_1 + 0x18) == (void *)0x0) {
LAB_0001077e:
    pvVar1 = calloc(param_3,4);
    *(void **)(param_1 + 0x18) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      *(size_t *)(param_1 + 0x24) = param_3;
      goto LAB_000106a8;
    }
LAB_00010794:
    iVar2 = -0xc;
  }
  else {
    if (*(int *)(param_1 + 0x24) < (int)param_3) {
      free(*(void **)(param_1 + 0x18));
      goto LAB_0001077e;
    }
LAB_000106a8:
    if (*(int *)(param_1 + 0x1c) == 0) {
      pvVar1 = calloc(param_3,4);
      *(void **)(param_1 + 0x1c) = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_00010794;
      *(size_t *)(param_1 + 0x24) = param_3;
    }
    if (*(int *)(param_1 + 0x20) == 0) {
      pvVar1 = calloc(param_3,4);
      *(void **)(param_1 + 0x20) = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_00010794;
      *(size_t *)(param_1 + 0x24) = param_3;
    }
    pcVar6 = *(code **)(*(int *)(*(int *)(param_1 + 4) + 0xc) + 4);
    if (pcVar6 == (code *)0x0) {
      iVar2 = -0x26;
    }
    else {
      iVar2 = (*pcVar6)(*(int *)(param_1 + 4),param_2,param_3,param_4,uVar9);
      if (0 < iVar2) {
        iVar7 = 0;
        do {
          if (0 < (int)param_3) {
            sVar5 = 0;
            puVar4 = *(undefined4 **)(param_2 + iVar7 * 4);
LAB_00010728:
            do {
              if (*(short *)((int)puVar4 + 0x46) == 1) {
                if (*(uint *)(param_1 + 0x10) <= (uint)puVar4[2]) {
                  if (*(uint *)(param_1 + 0x14) < (uint)puVar4[2]) {
                    *(undefined2 *)((int)puVar4 + 0x46) = 0;
                  }
                  else {
                    iVar8 = *(int *)(param_1 + 0x18);
                    iVar3 = *(int *)(param_1 + 0x1c);
                    *(undefined4 *)(*(int *)(param_1 + 0x20) + sVar5 * 4) = 1;
                    *(undefined4 *)(iVar8 + sVar5 * 4) = *puVar4;
                    *(undefined4 *)(iVar3 + sVar5 * 4) = puVar4[1];
                  }
                  sVar5 = sVar5 + 1;
                  puVar4 = puVar4 + 0x12;
                  if (param_3 == sVar5) break;
                  goto LAB_00010728;
                }
                if (*(int *)(*(int *)(param_1 + 0x20) + sVar5 * 4) == 0) {
                  *(undefined2 *)((int)puVar4 + 0x46) = 0;
                }
                else {
                  iVar3 = *(int *)(param_1 + 0x18);
                  *(undefined4 *)(*(int *)(param_1 + 0x20) + sVar5 * 4) = 0;
                  iVar8 = *(int *)(param_1 + 0x1c);
                  puVar4[2] = 0;
                  *puVar4 = *(undefined4 *)(iVar3 + sVar5 * 4);
                  puVar4[1] = *(undefined4 *)(iVar8 + sVar5 * 4);
                }
              }
              sVar5 = sVar5 + 1;
              puVar4 = puVar4 + 0x12;
            } while (param_3 != sVar5);
          }
          iVar7 = iVar7 + 1;
        } while (iVar2 != iVar7);
      }
    }
  }
  return iVar2;
}



/* FUNCTION FUN_0001079c @ 0001079c */

int FUN_0001079c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = (*(code *)**(undefined4 **)(*(int *)(param_1 + 4) + 0xc))();
  if ((iVar3 < 0) || (iVar3 == 0)) {
    return iVar3;
  }
  iVar5 = 0;
  iVar6 = 0;
  do {
    uVar2 = DAT_00021054;
    uVar1 = DAT_00021050;
    if ((uint)param_2[2] < *(uint *)(param_1 + 0x10)) {
      if (DAT_0002104c == 0) goto LAB_00010802;
      DAT_0002104c = 0;
      param_2[2] = 0;
      *param_2 = uVar1;
      param_2[1] = uVar2;
LAB_000107ee:
      iVar6 = iVar6 + 1;
      param_2 = param_2 + 5;
    }
    else {
      if ((uint)param_2[2] <= *(uint *)(param_1 + 0x14)) {
        DAT_00021050 = *param_2;
        DAT_00021054 = param_2[1];
        DAT_0002104c = 1;
        goto LAB_000107ee;
      }
LAB_00010802:
      iVar4 = (iVar3 - iVar6) + -1;
      if (iVar4 < 1) {
        return iVar6;
      }
      memmove(param_2,param_2 + 5,iVar4 * 0x14);
    }
    iVar5 = iVar5 + 1;
    if (iVar3 == iVar5) {
      return iVar6;
    }
  } while( true );
}



/* FUNCTION _DT_FINI @ 00010838 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION calloc @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00022008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tslib_parse_vars @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */

void tslib_parse_vars(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoul @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


