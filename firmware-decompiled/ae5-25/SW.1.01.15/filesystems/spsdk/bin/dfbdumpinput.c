/* Ghidra decompilation; not original vendor source. */
/* Program: dfbdumpinput | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000107cc */

void _DT_INIT(void)

{
  FUN_00010c1c();
  return;
}



/* FUNCTION fileno @ 000107ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fileno(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fileno(__stream);
  return iVar1;
}



/* FUNCTION abort @ 000107f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 00010804 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION write @ 00010820 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION direct_messages_derror @ 0001082c */

void direct_messages_derror(void)

{
  direct_messages_derror();
  return;
}



/* FUNCTION DirectFBCreate @ 00010838 */

void DirectFBCreate(void)

{
  DirectFBCreate();
  return;
}



/* FUNCTION memcpy @ 00010844 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION printf @ 00010850 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION raise @ 0001085c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION __monstartup @ 00010868 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __monstartup(u_long __lowpc,u_long __highpc)

{
  __monstartup(__lowpc,__highpc);
  return;
}



/* FUNCTION fprintf @ 00010874 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION DirectFBInit @ 00010890 */

void DirectFBInit(void)

{
  DirectFBInit();
  return;
}



/* FUNCTION strcmp @ 0001089c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __gnu_mcount_nc @ 000108a8 */

void __gnu_mcount_nc(void)

{
  __gnu_mcount_nc();
  return;
}



/* FUNCTION fputs @ 000108b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION FUN_000108c0 @ 000108c0 */

int FUN_000108c0(void)

{
  longlong param1;
  FILE *__stream;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  size_t __n;
  uint *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 auStack_28c [128];
  int iStack_208;
  undefined1 auStack_204 [4];
  int local_200;
  int local_1f8;
  int local_1f4;
  int local_1f0;
  undefined1 auStack_1ec [8];
  undefined1 auStack_1e4 [12];
  int local_1d8;
  undefined1 auStack_1d4 [4];
  int local_1d0;
  int local_1cc;
  int local_1c4;
  int local_1c0;
  
  uVar9 = __gnu_mcount_nc();
  puVar5 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
  iStack_208 = (int)uVar9;
  iVar1 = DirectFBInit(&iStack_208,auStack_28c + 0x80);
  iVar4 = iStack_208;
  if (iVar1 == 0) {
    for (iVar8 = 1; iVar8 < iVar4; iVar8 = iVar8 + 1) {
      pcVar6 = (char *)puVar5[iVar8];
      iVar2 = strcmp(pcVar6,"-h");
      if ((iVar2 == 0) || (iVar2 = strcmp(pcVar6,"--help"), iVar2 == 0)) {
LAB_00010936:
        FUN_00010cac(*puVar5);
        goto LAB_00010960;
      }
      iVar2 = strcmp(pcVar6,"-v");
      if ((iVar2 == 0) || (iVar2 = strcmp(pcVar6,"--version"), iVar2 == 0)) {
        fprintf(stderr,"dfbinput version %s\n","1.6.3");
        goto LAB_00010960;
      }
      iVar3 = strcmp(pcVar6,"-32");
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar3 = strcmp(pcVar6,"--convert-to-32bit");
        iVar2 = 0;
        if (iVar3 != 0) {
          iVar2 = strcmp(pcVar6,"-s");
          if ((iVar2 != 0) && (iVar2 = strcmp(pcVar6,"--spooky-output"), iVar2 != 0))
          goto LAB_00010936;
          iVar2 = 1;
        }
      }
      if (*(code **)(&DAT_000112f8 + iVar2 * 0x24) != (code *)0x0) {
        iVar8 = iVar8 + 1;
        if (iVar4 == iVar8) goto LAB_00010936;
        iVar3 = (**(code **)(&DAT_000112f8 + iVar2 * 0x24))
                          (&PTR_DAT_000112dc + iVar2 * 9,puVar5[iVar8]);
        if (iVar3 == 0) goto LAB_00010960;
      }
      puVar7 = *(uint **)(&UNK_000112f0 + iVar2 * 0x24);
      if (puVar7 != (uint *)0x0) {
        *puVar7 = *puVar7 | *(uint *)(&UNK_000112f4 + iVar2 * 0x24);
      }
    }
    iVar1 = DirectFBCreate(&DAT_00022084);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(DAT_00022084 + 0x48))(DAT_00022084,7,1,&DAT_00022088);
      if (iVar1 == 0) {
        do {
          (**(code **)(DAT_00022088 + 0x18))();
LAB_000109fe:
          while (iVar4 = (**(code **)(DAT_00022088 + 0x20))(DAT_00022088,auStack_204), iVar4 == 0) {
            if ((DAT_0002208c != 0) &&
               (param1 = ((longlong)local_1f4 * 1000 + (longlong)(local_1f0 / 1000)) -
                         ((longlong)DAT_0002208c * 1000 + (longlong)(DAT_00022090 / 1000)),
               (int)(uint)((int)param1 == 0) <= (int)((ulonglong)param1 >> 0x20))) {
              printf("p %lld\n",param1);
            }
            iVar4 = local_200;
            DAT_0002208c = local_1f4;
            DAT_00022090 = local_1f0;
            if ((local_200 == 5) && (local_1f8 << 0x1e < 0)) {
              local_1cc = FUN_00010d58((local_1cc - local_1c4) * 0xffff,local_1c0 - local_1c4);
              local_1c4 = 0;
              local_1c0 = 0xffff;
            }
            __stream = stdout;
            if (DAT_00022094 == 0) {
              if (DAT_00022098 == 0) {
                iVar4 = fileno(stdout);
                __n = 0xec;
              }
              else {
                memcpy(auStack_1d4,auStack_1ec,0xec);
                memcpy(auStack_1ec,auStack_1e4,0xec);
                iVar4 = fileno(__stream);
                __n = 0xe4;
              }
              write(iVar4,auStack_204,__n);
            }
            else {
              iVar1 = local_1d8;
              if (iVar4 == 4) {
                pcVar6 = "b-%d\n";
                goto LAB_00010a9c;
              }
              if (iVar4 == 5) goto LAB_00010ab8;
              if (iVar4 == 3) {
                pcVar6 = "b+%d\n";
                goto LAB_00010a9c;
              }
            }
          }
        } while( true );
      }
      if (*direct_config << 0x1c < 0) goto LAB_00010960;
      pcVar6 = "Tools/DumpInput: IDirectFB::CreateInputEventBuffer() failed!\n";
    }
    else {
      if (*direct_config << 0x1c < 0) goto LAB_00010960;
      pcVar6 = "Tools/DumpInput: DirectFBCreate() failed!\n";
    }
  }
  else {
    if (*direct_config << 0x1c < 0) goto LAB_00010960;
    pcVar6 = "Tools/DumpInput: DirectFBInit() failed!\n";
  }
  direct_messages_derror(iVar1,pcVar6);
LAB_00010960:
  if (DAT_00022088 != 0) {
    (**(code **)(DAT_00022088 + 0x10))();
  }
  if (DAT_00022084 != 0) {
    (**(code **)(DAT_00022084 + 0x10))();
  }
  return iVar1;
LAB_00010ab8:
  if (local_1f8 << 0x1e < 0) {
    if (local_1d0 == 0) {
      printf("mx %d\n",local_1cc);
    }
    if (local_1d0 == 1) {
      printf("my %d\n",local_1cc);
    }
    if (local_1d0 == 2) {
      pcVar6 = "mz %d\n";
      iVar1 = local_1cc;
LAB_00010a9c:
      printf(pcVar6,iVar1);
    }
  }
  goto LAB_000109fe;
}



/* FUNCTION _INIT_1 @ 00010b84 */

void _INIT_1(void)

{
  return;
}



/* FUNCTION entry @ 00010b94 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(FUN_000108c0 + 1,in_stack_00000000,&uStack00000004,FUN_00011014 + 1,
                    &DAT_00011055,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __gmon_start__ @ 00010bdc */

void __gmon_start__(void)

{
  if (DAT_0002207c == 0) {
    DAT_0002207c = 1;
    __monstartup((u_long)(entry + 1),(u_long)"1.6.3");
    __cxa_atexit(_mcleanup,0,DAT_0002206c);
    return;
  }
  return;
}



/* FUNCTION FUN_00010c1c @ 00010c1c */

/* WARNING: Removing unreachable block (ram,0x00010c30) */

void FUN_00010c1c(void)

{
  if (DAT_0002207c == 0) {
    DAT_0002207c = 1;
    __monstartup((u_long)(entry + 1),(u_long)"1.6.3");
    __cxa_atexit(_mcleanup,0,DAT_0002206c);
    return;
  }
  return;
}



/* FUNCTION FUN_00010c40 @ 00010c40 */

/* WARNING: Removing unreachable block (ram,0x00010c54) */
/* WARNING: Removing unreachable block (ram,0x00010c5e) */

void FUN_00010c40(void)

{
  return;
}



/* FUNCTION FUN_00010c64 @ 00010c64 */

/* WARNING: Removing unreachable block (ram,0x00010c80) */
/* WARNING: Removing unreachable block (ram,0x00010c8a) */

void FUN_00010c64(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010c90 */

void _FINI_0(void)

{
  if (DAT_00022080 == '\0') {
    FUN_00010c40();
    DAT_00022080 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010ca8 */

/* WARNING: Removing unreachable block (ram,0x00010c80) */
/* WARNING: Removing unreachable block (ram,0x00010c8a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010cac @ 00010cac */

void FUN_00010cac(void)

{
  char *param2;
  
  param2 = (char *)__gnu_mcount_nc();
  fprintf(stderr,"\nDirectFB Input Device Configuration (version %s)\n\n","1.6.3");
  fprintf(stderr,"Usage: %s [options]\n\n",param2);
  fputs("Options:\n",stderr);
  fputs("   -h   --help                             Show this help message\n",stderr);
  fputs("   -v   --version                          Print version information\n",stderr);
  fprintf(stderr,"   %-3s  %-16s   %-12s    %s\n","-32","--convert-to-32bit","",
          "Convert from 64bit to 32bit");
  fprintf(stderr,"   %-3s  %-16s   %-12s    %s\n","-s","--spooky-output","",
          "output in spooky format instead of raw DFBInputEvents");
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_00010d58 @ 00010d58 */

ulonglong FUN_00010d58(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (param_2 == 0) {
    uVar2 = raise(8);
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
                    /* WARNING: Could not recover jumptable at 0x00010d98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&UNK_00010da0 + (0x1f - (LZCOUNT(uVar2) - LZCOUNT(uVar1))) * 0x10))(0);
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



/* FUNCTION FUN_00011014 @ 00011014 */

void FUN_00011014(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21eb8;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 2);
  return;
}



/* FUNCTION _DT_FINI @ 00011070 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION _mcleanup @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _mcleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_atexit @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fileno @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fileno(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_derror @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_derror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __monstartup @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __monstartup(u_long __lowpc,u_long __highpc)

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



/* FUNCTION DirectFBCreate @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBCreate(void)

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



/* FUNCTION strcmp @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectFBInit @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBInit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gnu_mcount_nc @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */

void __gnu_mcount_nc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


