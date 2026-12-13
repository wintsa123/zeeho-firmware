/* Ghidra decompilation; not original vendor source. */
/* Program: libSegFault.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000105d0 */

void _DT_INIT(void)

{
  FUN_00010a84();
  return;
}



/* FUNCTION raise @ 000105f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 000105fc */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION read @ 00010608 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION sigaction @ 00010614 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}



/* FUNCTION __strcasestr @ 00010620 */

void __strcasestr(void)

{
  __strcasestr();
  return;
}



/* FUNCTION getenv @ 0001062c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION malloc @ 00010638 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION backtrace @ 00010644 */

void backtrace(void)

{
  backtrace();
  return;
}



/* FUNCTION open @ 0001065c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION __ctype_b_loc @ 00010668 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}



/* FUNCTION strlen @ 00010674 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION __strcasecmp @ 00010680 */

void __strcasecmp(void)

{
  __strcasecmp();
  return;
}



/* FUNCTION __errno_location @ 0001068c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION __strdup @ 00010698 */

void __strdup(void)

{
  __strdup();
  return;
}



/* FUNCTION write @ 000106a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION access @ 000106b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = access(__name,__type);
  return iVar1;
}



/* FUNCTION writev @ 000106bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t writev(int __fd,iovec *__iovec,int __count)

{
  ssize_t sVar1;
  
  sVar1 = writev(__fd,__iovec,__count);
  return sVar1;
}



/* FUNCTION sigemptyset @ 000106c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = sigemptyset(__set);
  return iVar1;
}



/* FUNCTION __backtrace_symbols_fd @ 000106d4 */

void __backtrace_symbols_fd(void)

{
  __backtrace_symbols_fd();
  return;
}



/* FUNCTION close @ 000106e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION sigaltstack @ 000106ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaltstack(sigaltstack *__ss,sigaltstack *__oss)

{
  int iVar1;
  
  iVar1 = sigaltstack(__ss,__oss);
  return iVar1;
}



/* FUNCTION entry @ 000106f8 */

/* WARNING: Type propagation algorithm not settling */

void processEntry entry(void)

{
  char *pcVar1;
  char *pcVar2;
  void *pvVar3;
  int iVar4;
  ushort **ppuVar5;
  int *piVar6;
  sigaltstack local_a8;
  _union_1051 local_9c;
  sigset_t sStack_98;
  uint local_18;
  
  pcVar1 = getenv("SEGFAULT_SIGNALS");
  local_9c.sa_handler = (__sighandler_t)&LAB_00010b4c_1;
  sigemptyset(&sStack_98);
  local_18 = 0x10000000;
  pcVar2 = getenv("SEGFAULT_USE_ALTSTACK");
  if ((pcVar2 != (char *)0x0) && (pvVar3 = malloc(0x4000), pvVar3 != (void *)0x0)) {
    local_a8.ss_flags = 0;
    local_a8.ss_size = 0x4000;
    local_a8.ss_sp = pvVar3;
    iVar4 = sigaltstack(&local_a8,(sigaltstack *)0x0);
    if (iVar4 == 0) {
      local_18 = local_18 | 0x8000000;
    }
  }
  if (pcVar1 == (char *)0x0) {
    local_18 = local_18 | 4;
    sigaction(0xb,(sigaction *)&local_9c,(sigaction *)0x0);
    goto LAB_00010990;
  }
  if (*pcVar1 == '\0') {
    return;
  }
  iVar4 = __strcasecmp(pcVar1,&DAT_00011490);
  if (iVar4 == 0) {
    local_18 = local_18 | 4;
    sigaction(0xb,(sigaction *)&local_9c,(sigaction *)0x0);
    local_18 = local_18 | 4;
    sigaction(4,(sigaction *)&local_9c,(sigaction *)0x0);
    local_18 = local_18 | 4;
    sigaction(7,(sigaction *)&local_9c,(sigaction *)0x0);
    local_18 = local_18 | 4;
    sigaction(0x10,(sigaction *)&local_9c,(sigaction *)0x0);
    local_18 = local_18 | 4;
    sigaction(6,(sigaction *)&local_9c,(sigaction *)0x0);
  }
  else {
    pcVar2 = (char *)__strcasestr(pcVar1,&DAT_00011494);
    if ((pcVar2 == (char *)0x0) ||
       ((pcVar1 != pcVar2 &&
        (ppuVar5 = __ctype_b_loc(), (int)((uint)(*ppuVar5)[(byte)pcVar2[-1]] << 0x1c) < 0)))) {
LAB_000109e8:
      pcVar2 = (char *)__strcasestr(pcVar1,&DAT_000114cc);
      if (pcVar2 == (char *)0x0) goto LAB_000109fa;
LAB_000107c6:
      if ((pcVar1 != pcVar2) &&
         (ppuVar5 = __ctype_b_loc(), (int)((uint)(*ppuVar5)[(byte)pcVar2[-1]] << 0x1c) < 0))
      goto LAB_000109fa;
      ppuVar5 = __ctype_b_loc();
      if (((*ppuVar5)[(byte)pcVar2[3]] & 8) != 0) goto LAB_000109fa;
      local_18 = local_18 | 4;
      sigaction(4,(sigaction *)&local_9c,(sigaction *)((*ppuVar5)[(byte)pcVar2[3]] & 8));
      pcVar2 = (char *)__strcasestr(pcVar1,&DAT_0001149c);
      if (pcVar2 != (char *)0x0) goto LAB_00010812;
LAB_00010a0c:
      pcVar2 = (char *)__strcasestr(pcVar1,"stkflt");
      if (pcVar2 == (char *)0x0) goto LAB_00010a1e;
LAB_00010860:
      if ((pcVar1 != pcVar2) &&
         (ppuVar5 = __ctype_b_loc(), (int)((uint)(*ppuVar5)[(byte)pcVar2[-1]] << 0x1c) < 0))
      goto LAB_00010a1e;
      ppuVar5 = __ctype_b_loc();
      if (((*ppuVar5)[(byte)pcVar2[6]] & 8) != 0) goto LAB_00010a1e;
      local_18 = local_18 | 4;
      sigaction(0x10,(sigaction *)&local_9c,(sigaction *)((*ppuVar5)[(byte)pcVar2[6]] & 8));
      pcVar2 = (char *)__strcasestr(pcVar1,&DAT_000114a8);
      if (pcVar2 != (char *)0x0) goto LAB_000108ae;
LAB_00010a30:
      pcVar2 = (char *)__strcasestr(pcVar1,&DAT_000114b0);
    }
    else {
      ppuVar5 = __ctype_b_loc();
      if (((*ppuVar5)[(byte)pcVar2[4]] & 8) != 0) goto LAB_000109e8;
      local_18 = local_18 | 4;
      sigaction(0xb,(sigaction *)&local_9c,(sigaction *)((*ppuVar5)[(byte)pcVar2[4]] & 8));
      pcVar2 = (char *)__strcasestr(pcVar1,&DAT_000114cc);
      if (pcVar2 != (char *)0x0) goto LAB_000107c6;
LAB_000109fa:
      pcVar2 = (char *)__strcasestr(pcVar1,&DAT_0001149c);
      if (pcVar2 == (char *)0x0) goto LAB_00010a0c;
LAB_00010812:
      if ((pcVar1 != pcVar2) &&
         (ppuVar5 = __ctype_b_loc(), (int)((uint)(*ppuVar5)[(byte)pcVar2[-1]] << 0x1c) < 0))
      goto LAB_00010a0c;
      ppuVar5 = __ctype_b_loc();
      if (((*ppuVar5)[(byte)pcVar2[3]] & 8) != 0) goto LAB_00010a0c;
      local_18 = local_18 | 4;
      sigaction(7,(sigaction *)&local_9c,(sigaction *)((*ppuVar5)[(byte)pcVar2[3]] & 8));
      pcVar2 = (char *)__strcasestr(pcVar1,"stkflt");
      if (pcVar2 != (char *)0x0) goto LAB_00010860;
LAB_00010a1e:
      pcVar2 = (char *)__strcasestr(pcVar1,&DAT_000114a8);
      if (pcVar2 == (char *)0x0) goto LAB_00010a30;
LAB_000108ae:
      if ((pcVar1 != pcVar2) &&
         (ppuVar5 = __ctype_b_loc(), (int)((uint)(*ppuVar5)[(byte)pcVar2[-1]] << 0x1c) < 0))
      goto LAB_00010a30;
      ppuVar5 = __ctype_b_loc();
      if (((*ppuVar5)[(byte)pcVar2[4]] & 8) != 0) goto LAB_00010a30;
      local_18 = local_18 | 4;
      sigaction(6,(sigaction *)&local_9c,(sigaction *)((*ppuVar5)[(byte)pcVar2[4]] & 8));
      pcVar2 = (char *)__strcasestr(pcVar1,&DAT_000114b0);
    }
    if ((pcVar2 == (char *)0x0) ||
       (((pcVar1 != pcVar2 &&
         (ppuVar5 = __ctype_b_loc(), (int)((uint)(*ppuVar5)[(byte)pcVar2[-1]] << 0x1c) < 0)) ||
        (ppuVar5 = __ctype_b_loc(), (int)((uint)(*ppuVar5)[(byte)pcVar2[3]] << 0x1c) < 0))))
    goto LAB_00010990;
  }
  local_18 = local_18 | 4;
  sigaction(8,(sigaction *)&local_9c,(sigaction *)0x0);
LAB_00010990:
  pcVar1 = getenv("SEGFAULT_OUTPUT_NAME");
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) &&
     ((iVar4 = access(pcVar1,6), iVar4 == 0 ||
      ((iVar4 == -1 && (piVar6 = __errno_location(), *piVar6 == 2)))))) {
    DAT_00022084 = __strdup(pcVar1);
  }
  return;
}



/* FUNCTION FUN_00010a84 @ 00010a84 */

/* WARNING: Removing unreachable block (ram,0x00010a98) */

void FUN_00010a84(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010aa8 @ 00010aa8 */

/* WARNING: Removing unreachable block (ram,0x00010ab8) */
/* WARNING: Removing unreachable block (ram,0x00010abe) */

void FUN_00010aa8(void)

{
  return;
}



/* FUNCTION FUN_00010ad4 @ 00010ad4 */

/* WARNING: Removing unreachable block (ram,0x00010aec) */
/* WARNING: Removing unreachable block (ram,0x00010af2) */

void FUN_00010ad4(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010b08 */

void _FINI_0(void)

{
  if (DAT_00022080 == '\0') {
    __cxa_finalize(DAT_0002207c);
    FUN_00010aa8();
    DAT_00022080 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010b48 */

/* WARNING: Removing unreachable block (ram,0x00010aec) */
/* WARNING: Removing unreachable block (ram,0x00010af2) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION _DT_FINI @ 00011348 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION raise @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00023008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigaction @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __strcasestr @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void __strcasestr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION backtrace @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */

void backtrace(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __strcasecmp @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */

void __strcasecmp(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __strdup @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */

void __strdup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION access @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION writev @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t writev(int __fd,iovec *__iovec,int __count)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigemptyset @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __backtrace_symbols_fd @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */

void __backtrace_symbols_fd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigaltstack @ 00023064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaltstack(sigaltstack *__ss,sigaltstack *__oss)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


