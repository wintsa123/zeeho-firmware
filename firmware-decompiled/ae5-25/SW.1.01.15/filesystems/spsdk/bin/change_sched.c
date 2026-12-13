/* Ghidra decompilation; not original vendor source. */
/* Program: change_sched | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010500 */

void _DT_INIT(void)

{
  FUN_000107ac();
  return;
}



/* FUNCTION sched_get_priority_min @ 00010520 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_get_priority_min(int __algorithm)

{
  int iVar1;
  
  iVar1 = sched_get_priority_min(__algorithm);
  return iVar1;
}



/* FUNCTION strcasecmp @ 0001052c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION sched_get_priority_max @ 00010538 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_get_priority_max(int __algorithm)

{
  int iVar1;
  
  iVar1 = sched_get_priority_max(__algorithm);
  return iVar1;
}



/* FUNCTION __libc_start_main @ 00010544 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION strerror @ 00010550 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION getopt_long @ 00010568 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION sched_getparam @ 00010574 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_getparam(__pid_t __pid,sched_param *__param)

{
  int iVar1;
  
  iVar1 = sched_getparam(__pid,__param);
  return iVar1;
}



/* FUNCTION fprintf @ 00010580 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION __errno_location @ 0001058c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION atoi @ 00010598 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}



/* FUNCTION fputs @ 000105a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION abort @ 000105b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION sched_setscheduler @ 000105bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_setscheduler(__pid_t __pid,int __policy,sched_param *__param)

{
  int iVar1;
  
  iVar1 = sched_setscheduler(__pid,__policy,__param);
  return iVar1;
}



/* FUNCTION FUN_000105c8 @ 000105c8 */

undefined4 FUN_000105c8(undefined4 param_1,undefined4 param_2)

{
  FILE *param0;
  uint param2;
  uint __algorithm;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  sched_param sVar4;
  int __pid;
  sched_param local_2c [2];
  
  sVar4.__sched_priority = -1;
  __pid = -1;
  __algorithm = 0xffffffff;
  while( true ) {
    local_2c[0].__sched_priority = 0;
    param2 = getopt_long(param_1,param_2,"",&DAT_00021058,local_2c);
    pcVar3 = optarg;
    if (param2 == 0xffffffff) break;
    switch(param2) {
    case 1:
      __pid = atoi(optarg);
      break;
    case 2:
      __algorithm = strcasecmp(optarg,"NORMAL");
      if ((__algorithm != 0) && (__algorithm = strcasecmp(pcVar3,"OTHER"), __algorithm != 0)) {
        iVar1 = strcasecmp(pcVar3,"BATCH");
        if (iVar1 == 0) {
          __algorithm = 3;
        }
        else {
          iVar1 = strcasecmp(pcVar3,"IDEL");
          if (iVar1 == 0) {
            __algorithm = 5;
          }
          else {
            iVar1 = strcasecmp(pcVar3,"FIFO");
            if (iVar1 == 0) {
              __algorithm = 1;
            }
            else {
              iVar1 = strcasecmp(pcVar3,"RR");
              __algorithm = param2;
              if (iVar1 != 0) {
                __algorithm = 0xffffffff;
              }
            }
          }
        }
      }
      break;
    case 3:
      sVar4.__sched_priority = atoi(optarg);
      break;
    case 4:
      goto switchD_00010616_caseD_4;
    default:
      fprintf(stderr,"Invalid opt: %d\n",param2);
      return 0;
    }
  }
  if (((__pid < 1) ||
      (((3 < __algorithm && (__algorithm != 5)) ||
       (iVar1 = sched_get_priority_min(__algorithm), sVar4.__sched_priority < iVar1)))) ||
     (iVar1 = sched_get_priority_max(__algorithm), iVar1 < sVar4.__sched_priority)) {
    fprintf(stderr,"Invalid param: pid=%d, policy=%d, priority=%d\n",__pid,__algorithm,
            sVar4.__sched_priority);
switchD_00010616_caseD_4:
    fputs("Usage: change_sched --pid [pid] --policy [policy] --priority [priority]\n\n",stderr);
  }
  else {
    sched_getparam(__pid,local_2c);
    local_2c[0].__sched_priority = sVar4.__sched_priority;
    sched_setscheduler(__pid,__algorithm,local_2c);
    piVar2 = __errno_location();
    sVar4.__sched_priority = local_2c[0].__sched_priority;
    param0 = stderr;
    pcVar3 = strerror(*piVar2);
    fprintf(param0,"Set process(%d): policy(%d), priority(%d) %s\n",__pid,__algorithm,
            sVar4.__sched_priority,pcVar3);
  }
  return 0;
}



/* FUNCTION entry @ 0001077c */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x105c9,in_stack_00000000,&uStack00000004,0x1083d,&DAT_0001087d,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000107ac @ 000107ac */

/* WARNING: Removing unreachable block (ram,0x000107c0) */

void FUN_000107ac(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000107d0 @ 000107d0 */

/* WARNING: Removing unreachable block (ram,0x000107e4) */
/* WARNING: Removing unreachable block (ram,0x000107ee) */

void FUN_000107d0(void)

{
  return;
}



/* FUNCTION FUN_000107f4 @ 000107f4 */

/* WARNING: Removing unreachable block (ram,0x00010810) */
/* WARNING: Removing unreachable block (ram,0x0001081a) */

void FUN_000107f4(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010820 */

void _FINI_0(void)

{
  if (DAT_000210a8 == '\0') {
    FUN_000107d0();
    DAT_000210a8 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010838 */

/* WARNING: Removing unreachable block (ram,0x00010810) */
/* WARNING: Removing unreachable block (ram,0x0001081a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_0001083c @ 0001083c */

void FUN_0001083c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x20f04;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00010880 */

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



/* FUNCTION fputs @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sched_setscheduler @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_setscheduler(__pid_t __pid,int __policy,sched_param *__param)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sched_get_priority_min @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_get_priority_min(int __algorithm)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sched_get_priority_max @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_get_priority_max(int __algorithm)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00022030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sched_getparam @ 00022034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_getparam(__pid_t __pid,sched_param *__param)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00022038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atoi @ 0002203c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


