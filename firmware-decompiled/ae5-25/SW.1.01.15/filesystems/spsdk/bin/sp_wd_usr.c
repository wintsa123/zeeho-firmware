/* Ghidra decompilation; not original vendor source. */
/* Program: sp_wd_usr | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000106a0 */

void _DT_INIT(void)

{
  FUN_00010a7c();
  return;
}



/* FUNCTION sigemptyset @ 000106c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = sigemptyset(__set);
  return iVar1;
}



/* FUNCTION abort @ 000106cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 000106d8 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION ioctl @ 000106f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION getopt @ 000106fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getopt(int ___argc,char **___argv,char *__shortopts)

{
  int iVar1;
  
  iVar1 = getopt(___argc,___argv,__shortopts);
  return iVar1;
}



/* FUNCTION memcpy @ 00010708 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION printf @ 00010714 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION open64 @ 00010720 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION atoi @ 0001072c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}



/* FUNCTION close @ 00010738 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION __ctype_b_loc @ 00010744 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}



/* FUNCTION fprintf @ 00010750 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION sigaction @ 0001075c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}



/* FUNCTION sleep @ 00010768 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = sleep(__seconds);
  return uVar1;
}



/* FUNCTION puts @ 00010778 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION FUN_00010784 @ 00010784 */

undefined4 FUN_00010784(int param_1,char **param_2)

{
  bool bVar1;
  uint uVar2;
  FILE *__stream;
  int iVar3;
  ushort **ppuVar4;
  int __fd;
  char *pcVar5;
  uint __seconds;
  int iVar6;
  int local_13c;
  int local_138;
  sigset_t sStack_134;
  _union_1051 local_b4;
  undefined1 auStack_b0 [128];
  undefined4 local_30;
  
  __seconds = 0;
  local_13c = 0;
  iVar6 = 0;
  bVar1 = false;
  opterr = 0;
LAB_000107a8:
  do {
    iVar3 = getopt(param_1,param_2,"det:T:");
    __stream = stderr;
    uVar2 = optopt;
    if (iVar3 == -1) break;
    if (iVar3 != 100) {
      if (iVar3 < 0x65) {
        if (iVar3 == 0x3f) {
          if ((optopt & 0xffffffdf) == 0x54) {
            pcVar5 = "Option -%c requires an argument.\n";
          }
          else {
            ppuVar4 = __ctype_b_loc();
            if ((int)((uint)(*ppuVar4)[uVar2] << 0x11) < 0) {
              pcVar5 = "Unknown option `-%c\'.\n";
            }
            else {
              pcVar5 = "Unknown option character `\\x%x\'.\n";
            }
          }
          fprintf(__stream,pcVar5,uVar2);
          return 1;
        }
        if (iVar3 == 0x54) {
          __seconds = atoi(optarg);
          goto LAB_000107a8;
        }
      }
      else {
        if (iVar3 == 0x65) {
          bVar1 = true;
          goto LAB_000107a8;
        }
        if (iVar3 == 0x74) {
          local_13c = atoi(optarg);
          goto LAB_000107a8;
        }
      }
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar6 = 1;
  } while( true );
  if (((iVar6 == 0 && __seconds == 0) && local_13c == 0) && !bVar1) {
    FUN_00010b64(*param_2);
    return 0;
  }
  iVar3 = 0;
  while( true ) {
    __fd = open64("/dev/watchdog",1);
    DAT_0002206c = __fd;
    if (-1 < __fd) break;
    iVar3 = iVar3 + 1;
    printf("Fail to open %s (try_cnt = %d)\n","/dev/watchdog",iVar3);
    sleep(1);
    if (iVar3 == 0xb) {
      return 1;
    }
  }
  if (iVar6 != 0) {
    local_138 = iVar6;
    iVar6 = ioctl(__fd,0x80045704);
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    close(__fd);
    pcVar5 = "Watchdog disabled.";
LAB_000109ce:
    puts(pcVar5);
    return 0;
  }
  if (bVar1) {
    local_138 = 2;
    iVar6 = ioctl(__fd,0x80045704);
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    close(__fd);
    pcVar5 = "Watchdog enabled.";
    goto LAB_000109ce;
  }
  if (local_13c == 0) {
    local_13c = 0xb;
  }
  else if (local_13c < 2) {
    local_13c = 2;
  }
  if (__seconds == 0) {
    if (1 < local_13c) {
      __seconds = local_13c >> 1;
      goto LAB_000108d8;
    }
  }
  else {
LAB_000108d8:
    if ((int)__seconds < local_13c) goto LAB_000108fc;
  }
  puts("Error: timeout_val <= petting_interval");
  iVar6 = local_13c;
  puts("Force adjustment:");
  __seconds = iVar6 - 1;
  printf("timeout_val = %d, petting_interval = %d\n",local_13c,__seconds);
LAB_000108fc:
  sigemptyset(&sStack_134);
  memcpy(auStack_b0,&sStack_134,0x80);
  local_b4.sa_handler = FUN_00010b0c + 1;
  local_30 = 0x10000000;
  sigaction(10,(sigaction *)&local_b4,(sigaction *)0x0);
  do {
    while (DAT_00022068 == 0) {
      iVar6 = ioctl(DAT_0002206c,0xc0045706,&local_13c);
      if (iVar6 != 0) {
        iVar6 = 0xaa;
override_prt_10976_8d2134c3:
        printf("Error: %s, %d\n","sp_wd_usr.c",iVar6);
        return 0xffffffff;
      }
      puts("Petting watchdog");
      sleep(__seconds);
    }
    sleep(0x1e);
    local_138 = 2;
    iVar6 = ioctl(DAT_0002206c,0x80045704);
    if (iVar6 != 0) {
      iVar6 = 0xa1;
      goto override_prt_10976_8d2134c3;
    }
    puts(
        "\n\nIf this message is shown before end of fastboot\'s snapshot command, please change sleep time.\n"
        );
    DAT_00022068 = 0;
  } while( true );
}



/* FUNCTION entry @ 00010a4c */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10785,in_stack_00000000,&uStack00000004,0x10ba9,&DAT_00010be9,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010a7c @ 00010a7c */

/* WARNING: Removing unreachable block (ram,0x00010a90) */

void FUN_00010a7c(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010aa0 @ 00010aa0 */

/* WARNING: Removing unreachable block (ram,0x00010ab4) */
/* WARNING: Removing unreachable block (ram,0x00010abe) */

void FUN_00010aa0(void)

{
  return;
}



/* FUNCTION FUN_00010ac4 @ 00010ac4 */

/* WARNING: Removing unreachable block (ram,0x00010ae0) */
/* WARNING: Removing unreachable block (ram,0x00010aea) */

void FUN_00010ac4(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010af0 */

void _FINI_0(void)

{
  if (DAT_00022064 == '\0') {
    FUN_00010aa0();
    DAT_00022064 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010b08 */

/* WARNING: Removing unreachable block (ram,0x00010ae0) */
/* WARNING: Removing unreachable block (ram,0x00010aea) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010b0c @ 00010b0c */

void FUN_00010b0c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_c = param_2;
  uStack_8 = param_3;
  printf("Got signo %d\n",param_1);
  local_c = 1;
  DAT_00022068 = 1;
  iVar1 = ioctl(DAT_0002206c,0x80045704,&local_c,&DAT_0002206c,param_1);
  if (iVar1 == 0) {
    printf("\n\nWatchdog is disabled for at least %d sec, please run fastboot\'s snapshot now.\n\n",
           0x1e);
  }
  else {
    puts("Error: Can\'t disable watchdog. Chip might be reset");
  }
  return;
}



/* FUNCTION FUN_00010b64 @ 00010b64 */

void FUN_00010b64(char *param_1)

{
  printf("\nUsage:\n  %s [-d] [-e] [-t timeout] [-T petting_interval]\n",param_1);
  puts("    [-d]: disable watchdog timer, -e -t -T: ignored");
  puts("    [-e]: enable watchdog timer, -t -T: ignored");
  puts("    [-t]: timeout: 2 - 11 (seconds)");
  puts("    [-T]: petting interval: must less than timeout\n");
  return;
}



/* FUNCTION FUN_00010ba8 @ 00010ba8 */

void FUN_00010ba8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21eac;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00010bec */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigemptyset @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigaction @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sleep @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getopt(int ___argc,char **___argv,char *__shortopts)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atoi @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


