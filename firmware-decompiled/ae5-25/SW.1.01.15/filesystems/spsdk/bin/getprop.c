/* Ghidra decompilation; not original vendor source. */
/* Program: getprop | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010568 */

void _DT_INIT(void)

{
  FUN_000106ec();
  return;
}



/* FUNCTION property_list @ 00010598 */

void property_list(void)

{
  property_list();
  return;
}



/* FUNCTION free @ 000105a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION memcpy @ 000105b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION realloc @ 000105bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION puts @ 000105c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION malloc @ 000105d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION __system_properties_init @ 000105e0 */

void __system_properties_init(void)

{
  __system_properties_init();
  return;
}



/* FUNCTION __libc_start_main @ 000105ec */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION strlen @ 00010604 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION snprintf @ 00010610 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION property_get @ 0001062c */

void property_get(void)

{
  property_get();
  return;
}



/* FUNCTION abort @ 00010638 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010644 @ 00010644 */

undefined4 FUN_00010644(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int local_98;
  int iStack_94;
  int local_90;
  
  local_98 = __system_properties_init();
  if (local_98 == 0) {
    uVar2 = 0;
    if (param_1 == 1) {
      iStack_94 = local_98;
      local_90 = local_98;
      property_list(0x1087d,&local_98);
      FUN_00010864(&local_98);
      for (iVar3 = 0; iVar3 < local_98; iVar3 = iVar3 + 1) {
        puts(*(char **)(local_90 + iVar3 * 4));
      }
      FUN_0001083e(&local_98);
    }
    else {
      if (param_1 < 3) {
        puVar1 = &DAT_000108fe;
      }
      else {
        puVar1 = *(undefined **)(param_2 + 8);
      }
      property_get(*(undefined4 *)(param_2 + 4),&local_98,puVar1);
      puts((char *)&local_98);
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION entry @ 000106bc */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10645,in_stack_00000000,&uStack00000004,0x108a5,&DAT_000108e5,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000106ec @ 000106ec */

/* WARNING: Removing unreachable block (ram,0x00010700) */

void FUN_000106ec(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010710 @ 00010710 */

/* WARNING: Removing unreachable block (ram,0x00010724) */
/* WARNING: Removing unreachable block (ram,0x0001072e) */

void FUN_00010710(void)

{
  return;
}



/* FUNCTION FUN_00010734 @ 00010734 */

/* WARNING: Removing unreachable block (ram,0x00010750) */
/* WARNING: Removing unreachable block (ram,0x0001075a) */

void FUN_00010734(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010760 */

void _FINI_0(void)

{
  if (DAT_00021054 == '\0') {
    FUN_00010710();
    DAT_00021054 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010778 */

/* WARNING: Removing unreachable block (ram,0x00010750) */
/* WARNING: Removing unreachable block (ram,0x0001075a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_0001078e @ 0001078e */

void FUN_0001078e(int *param_1,undefined4 param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *param_1;
  if (iVar2 < param_1[1]) {
LAB_000107d0:
    iVar2 = *param_1;
    *param_1 = iVar2 + 1;
    *(undefined4 *)(param_1[2] + iVar2 * 4) = param_2;
    return;
  }
  iVar4 = param_1[1];
  if (0 < 0x1fffffff - iVar2) {
    do {
      iVar3 = iVar4 + (iVar4 >> 2) + 4;
      if (iVar3 < iVar4) {
        iVar3 = 0x1fffffff;
      }
      else if (0x1ffffffe < iVar3) {
        iVar3 = 0x1fffffff;
      }
      iVar4 = iVar3;
    } while (iVar3 <= iVar2);
    pvVar1 = realloc((void *)param_1[2],iVar3 << 2);
    if (pvVar1 != (void *)0x0) {
      param_1[1] = iVar3;
      param_1[2] = (int)pvVar1;
      goto LAB_000107d0;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010824 @ 00010824 */

void FUN_00010824(undefined4 param_1,char *param_2)

{
  void *__dest;
  size_t __n;
  
  __n = strlen(param_2);
  __dest = malloc(__n + 1);
  memcpy(__dest,param_2,__n);
  *(undefined1 *)((int)__dest + __n) = 0;
  FUN_0001078e(param_1,__dest);
  return;
}



/* FUNCTION FUN_0001083e @ 0001083e */

void FUN_0001083e(int *param_1)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < *param_1; iVar1 = iVar1 + 1) {
    free(*(void **)(param_1[2] + iVar1 * 4));
  }
  free((void *)param_1[2]);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  return;
}



/* FUNCTION FUN_00010864 @ 00010864 */

void FUN_00010864(size_t *param_1)

{
  if ((int)*param_1 < 1) {
    return;
  }
  qsort((void *)param_1[2],*param_1,4,(__compar_fn_t)&UNK_0001077d);
  return;
}



/* FUNCTION FUN_0001087c @ 0001087c */

void FUN_0001087c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char acStack_e0 [212];
  
  snprintf(acStack_e0,0xd0,"[%s]: [%s]",param_1,param_2);
  FUN_00010824(param_3,acStack_e0);
  return;
}



/* FUNCTION FUN_000108a4 @ 000108a4 */

void FUN_000108a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x20ef4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 000108e8 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION property_list @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */

void property_list(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __system_properties_init @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */

void __system_properties_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION qsort @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00022030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00022034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00022038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0002203c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION property_get @ 00022040 */

/* WARNING: Control flow encountered bad instruction data */

void property_get(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


