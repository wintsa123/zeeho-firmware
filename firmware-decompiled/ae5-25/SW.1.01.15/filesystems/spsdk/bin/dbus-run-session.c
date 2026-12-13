/* Ghidra decompilation; not original vendor source. */
/* Program: dbus-run-session | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010724 */

void _DT_INIT(void)

{
  FUN_00010eb0();
  return;
}



/* FUNCTION strcmp @ 00010744 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION printf @ 00010750 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION read @ 0001075c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION execvp @ 00010768 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execvp(char *__file,char **__argv)

{
  int iVar1;
  
  iVar1 = execvp(__file,__argv);
  return iVar1;
}



/* FUNCTION execlp @ 00010774 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execlp(char *__file,char *__arg,...)

{
  int iVar1;
  
  iVar1 = execlp(__file,__arg);
  return iVar1;
}



/* FUNCTION waitpid @ 00010780 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
  __pid_t _Var1;
  
  _Var1 = waitpid(__pid,__stat_loc,__options);
  return _Var1;
}



/* FUNCTION __libc_start_main @ 0001078c */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION strerror @ 00010798 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION kill @ 000107b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int kill(__pid_t __pid,int __sig)

{
  int iVar1;
  
  iVar1 = kill(__pid,__sig);
  return iVar1;
}



/* FUNCTION exit @ 000107bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION strchr @ 000107c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION fprintf @ 000107d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION __errno_location @ 000107e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION memset @ 000107ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION dbus_setenv @ 000107f8 */

void dbus_setenv(void)

{
  dbus_setenv();
  return;
}



/* FUNCTION pipe @ 00010804 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pipe(int *__pipedes)

{
  int iVar1;
  
  iVar1 = pipe(__pipedes);
  return iVar1;
}



/* FUNCTION fork @ 00010810 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
  __pid_t _Var1;
  
  _Var1 = fork();
  return _Var1;
}



/* FUNCTION sprintf @ 0001081c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}



/* FUNCTION strncmp @ 00010828 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION abort @ 00010834 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION close @ 00010840 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION __assert_fail @ 0001084c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION FUN_00010858 @ 00010858 */

uint FUN_00010858(int param_1,undefined4 *param_2)

{
  char **ppcVar1;
  bool bVar2;
  FILE *pFVar3;
  int iVar4;
  ssize_t sVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  __pid_t _Var9;
  __pid_t param3;
  uint uVar10;
  size_t __nbytes;
  char *pcVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  char *pcVar15;
  char *local_278;
  char *local_274;
  int local_270;
  int local_26c;
  uint local_268 [15];
  char cStack_229;
  undefined4 local_228;
  undefined1 auStack_224 [506];
  char local_2a;
  
  local_270 = 0;
  local_26c = 0;
  local_278 = (char *)0x0;
  local_274 = (char *)0x0;
  local_228 = 0;
  memset(auStack_224,0,0x1fc);
  if (1 < param_1) {
    bVar2 = false;
    iVar13 = 1;
    puVar14 = param_2;
    pcVar7 = (char *)0x0;
    do {
      puVar14 = puVar14 + 1;
      pcVar15 = (char *)*puVar14;
      if (bVar2) {
        if (pcVar7 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("prev_arg != NULL","dbus-run-session.c",0xe2,"main");
        }
        iVar4 = strcmp(pcVar7,"--config-file");
        if (iVar4 == 0) {
          ppcVar1 = &local_278;
          pcVar11 = local_278;
        }
        else {
          iVar4 = strcmp(pcVar7,"--dbus-daemon");
          if (iVar4 != 0) {
            fprintf(stderr,"%s: internal error: %s not fully implemented\n","dbus-run-session",
                    pcVar7);
            return 0x7f;
          }
          ppcVar1 = &local_274;
          pcVar11 = local_274;
        }
        if (pcVar11 != (char *)0x0) {
          fprintf(stderr,"%s: %s given twice\n","dbus-run-session",pcVar7);
          return 0x7f;
        }
        *ppcVar1 = pcVar15;
        bVar2 = false;
      }
      else {
        iVar4 = strcmp(pcVar15,"--help");
        if ((iVar4 == 0) ||
           ((*pcVar15 == '-' &&
            (((pcVar15[1] == 'h' && (pcVar15[2] == '\0')) ||
             ((pcVar15[1] == '?' && (pcVar15[2] == '\0')))))))) {
          fprintf(stderr,
                  "%s [OPTIONS] [--] PROGRAM [ARGUMENTS]\n%s --version\n%s --help\n\nOptions:\n--dbus-daemon=BINARY       run BINARY instead of dbus-daemon\n--config-file=FILENAME     pass to dbus-daemon instead of --session\n\n"
                  ,"dbus-run-session","dbus-run-session","dbus-run-session");
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        iVar4 = strcmp(pcVar15,"--version");
        if (iVar4 == 0) {
          printf(&DAT_00011110,"dbus-run-session","1.8.18");
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        iVar4 = strncmp(pcVar15,"--config-file=",0xe);
        if (iVar4 == 0) {
          if (local_278 != (char *)0x0) {
            fprintf(stderr,"%s: --config-file given twice\n","dbus-run-session");
            return 0x7f;
          }
          local_278 = strchr(pcVar15,0x3d);
          local_278 = local_278 + 1;
          bVar2 = false;
        }
        else {
          iVar4 = strncmp(pcVar15,"--dbus-daemon=",0xe);
          if (iVar4 == 0) {
            if (local_274 != (char *)0x0) {
              fprintf(stderr,"%s: --dbus-daemon given twice\n","dbus-run-session");
              return 0x7f;
            }
            local_274 = strchr(pcVar15,0x3d);
            local_274 = local_274 + 1;
            bVar2 = false;
          }
          else {
            iVar4 = strcmp(pcVar15,"--config-file");
            if ((iVar4 != 0) && (iVar4 = strcmp(pcVar15,"--dbus-daemon"), iVar4 != 0)) {
              if (*pcVar15 == '-') {
                iVar4 = strcmp(pcVar15,"--");
                if (iVar4 != 0) {
                  fprintf(stderr,"%s: option \'%s\' is unknown\n","dbus-run-session",pcVar15);
                  return 0x7f;
                }
                iVar13 = iVar13 + 1;
              }
              if (iVar13 < param_1) {
                if (local_274 == (char *)0x0) {
                  local_274 = "dbus-daemon";
                }
                iVar4 = pipe(&local_270);
                pFVar3 = stderr;
                if (iVar4 < 0) {
                  piVar6 = __errno_location();
                  pcVar7 = strerror(*piVar6);
                  fprintf(pFVar3,"%s: failed to create pipe: %s\n","dbus-run-session",pcVar7);
                  return 0x7f;
                }
                iVar4 = fork();
                pcVar15 = local_274;
                pcVar7 = local_278;
                if (iVar4 < 0) goto LAB_00010cda;
                if (iVar4 == 0) {
                  close(local_270);
                  sprintf((char *)local_268,"%d",local_26c);
                  pcVar11 = "--config-file";
                  if (pcVar7 == (char *)0x0) {
                    pcVar11 = "--session";
                  }
                  execlp(pcVar15,pcVar15,"--nofork","--print-address",local_268,pcVar11,pcVar7,0);
                  pFVar3 = stderr;
                  piVar6 = __errno_location();
                  pcVar7 = strerror(*piVar6);
                  fprintf(pFVar3,"%s: failed to execute message bus daemon \'%s\': %s\n",
                          "dbus-run-session",pcVar15,pcVar7);
                  return 0x7f;
                }
                iVar12 = 0;
                close(local_26c);
                iVar8 = local_270;
                memset(&local_228,0,0x200);
                __nbytes = 0x1ff;
                goto LAB_00010a80;
              }
              break;
            }
            bVar2 = true;
          }
        }
      }
      iVar13 = iVar13 + 1;
      pcVar7 = pcVar15;
    } while (iVar13 < param_1);
  }
  fprintf(stderr,"%s: a non-option argument is required\n","dbus-run-session");
  return 0x7f;
LAB_00010a80:
  do {
    sVar5 = read(iVar8,auStack_224 + iVar12 + -4,__nbytes);
    if (sVar5 < 0) {
      piVar6 = __errno_location();
      pFVar3 = stderr;
      if (*piVar6 != 4) {
        piVar6 = __errno_location();
        pcVar7 = strerror(*piVar6);
        fprintf(pFVar3,"%s: error reading address from bus daemon: %s\n","dbus-run-session",pcVar7);
        return 0x7f;
      }
    }
    else {
      if (sVar5 == 0) {
        if (iVar12 == 0) {
          fprintf(stderr,"%s: EOF reading address from bus daemon\n","dbus-run-session");
          return 0x7f;
        }
        if (*(char *)((int)local_268 + iVar12 + 0x3f) == '\n') {
          *(undefined1 *)((int)local_268 + iVar12 + 0x3f) = 0;
        }
        goto LAB_00010ae2;
      }
      iVar12 = iVar12 + sVar5;
    }
    __nbytes = 0x1ff - iVar12;
  } while (__nbytes != 0);
  if (local_2a == '\n') {
    local_2a = '\0';
  }
LAB_00010ae2:
  close(local_270);
  iVar8 = dbus_setenv("DBUS_SESSION_BUS_ADDRESS",&local_228);
  if ((((iVar8 == 0) || (iVar8 = dbus_setenv("DBUS_SESSION_BUS_PID",0), iVar8 == 0)) ||
      (iVar8 = dbus_setenv("DBUS_SESSION_BUS_WINDOWID",0), iVar8 == 0)) ||
     ((iVar8 = dbus_setenv("DBUS_STARTER_ADDRESS",0), iVar8 == 0 ||
      (iVar8 = dbus_setenv("DBUS_STARTER_BUS_TYPE",0), iVar8 == 0)))) {
    fprintf(stderr,"%s: out of memory\n","dbus-run-session");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  _Var9 = fork();
  if (_Var9 < 0) {
LAB_00010cda:
    pFVar3 = stderr;
    piVar6 = __errno_location();
    pcVar7 = strerror(*piVar6);
    fprintf(pFVar3,"%s: failed to fork: %s\n","dbus-run-session",pcVar7);
  }
  else {
    if (_Var9 == 0) {
      execvp((char *)param_2[iVar13],(char **)(param_2 + iVar13));
      pFVar3 = stderr;
      pcVar15 = (char *)param_2[iVar13];
      piVar6 = __errno_location();
      pcVar7 = strerror(*piVar6);
      fprintf(pFVar3,"%s: failed to exec \'%s\': %s\n","dbus-run-session",pcVar15,pcVar7);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    do {
      while (param3 = waitpid(-1,(int *)local_268,0), param3 != -1) {
        if (iVar4 == param3) {
          uVar10 = local_268[0] & 0x7f;
          if (uVar10 == 0) {
            fprintf(stderr,"%s: dbus-daemon exited with code %d\n","dbus-run-session",
                    (local_268[0] & 0xffff) >> 8);
            iVar4 = 0;
          }
          else if ((int)((uVar10 + 1) * 0x1000000) >> 0x19 < 1) {
            fprintf(stderr,"%s: dbus-daemon died or something\n","dbus-run-session");
            iVar4 = 0;
          }
          else {
            iVar4 = 0;
            fprintf(stderr,"%s: dbus-daemon terminated by signal %d\n","dbus-run-session",uVar10);
          }
        }
        else {
          if (_Var9 == param3) {
            if (iVar4 != 0) {
              kill(iVar4,0xf);
            }
            uVar10 = local_268[0] & 0x7f;
            if (uVar10 == 0) {
              return (local_268[0] & 0xffff) >> 8;
            }
            if ((int)((uVar10 + 1) * 0x1000000) >> 0x19 < 1) {
              fprintf(stderr,"%s: child process died or something\n","dbus-run-session");
              return 0x7f;
            }
            return uVar10 + 0x80;
          }
          fprintf(stderr,"%s: ignoring unknown child process %ld\n","dbus-run-session",param3);
        }
      }
      piVar6 = __errno_location();
      pFVar3 = stderr;
    } while (*piVar6 == 4);
    pcVar7 = strerror(*piVar6);
    fprintf(pFVar3,"%s: waitpid() failed: %s\n","dbus-run-session",pcVar7);
  }
  return 0x7f;
}



/* FUNCTION entry @ 00010e80 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10859,in_stack_00000000,&uStack00000004,0x10f41,&DAT_00010f81,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010eb0 @ 00010eb0 */

/* WARNING: Removing unreachable block (ram,0x00010ec4) */

void FUN_00010eb0(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010ed4 @ 00010ed4 */

/* WARNING: Removing unreachable block (ram,0x00010ee8) */
/* WARNING: Removing unreachable block (ram,0x00010ef2) */

void FUN_00010ed4(void)

{
  return;
}



/* FUNCTION FUN_00010ef8 @ 00010ef8 */

/* WARNING: Removing unreachable block (ram,0x00010f14) */
/* WARNING: Removing unreachable block (ram,0x00010f1e) */

void FUN_00010ef8(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010f24 */

void _FINI_0(void)

{
  if (DAT_0002207c == '\0') {
    FUN_00010ed4();
    DAT_0002207c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010f3c */

/* WARNING: Removing unreachable block (ram,0x00010f14) */
/* WARNING: Removing unreachable block (ram,0x00010f1e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010f40 @ 00010f40 */

void FUN_00010f40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21ef4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00010f84 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION execvp @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execvp(char *__file,char **__argv)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kill @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int kill(__pid_t __pid,int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dbus_setenv @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */

void dbus_setenv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION waitpid @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pipe @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pipe(int *__pipedes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION execlp @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execlp(char *__file,char *__arg,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fork @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


