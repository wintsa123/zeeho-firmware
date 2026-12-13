/* Ghidra decompilation; not original vendor source. */
/* Program: dfbinput | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000107d4 */

void _DT_INIT(void)

{
  FUN_00010bcc();
  return;
}



/* FUNCTION abort @ 000107f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 00010800 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION putchar @ 0001080c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;
  
  iVar1 = putchar(__c);
  return iVar1;
}



/* FUNCTION direct_messages_derror @ 00010828 */

void direct_messages_derror(void)

{
  direct_messages_derror();
  return;
}



/* FUNCTION DirectFBCreate @ 00010834 */

void DirectFBCreate(void)

{
  DirectFBCreate();
  return;
}



/* FUNCTION strtoul @ 00010840 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION printf @ 0001084c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION __monstartup @ 00010858 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __monstartup(u_long __lowpc,u_long __highpc)

{
  __monstartup(__lowpc,__highpc);
  return;
}



/* FUNCTION CoreInputDevice_ReloadKeymap @ 00010864 */

void CoreInputDevice_ReloadKeymap(void)

{
  CoreInputDevice_ReloadKeymap();
  return;
}



/* FUNCTION fprintf @ 00010870 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION dfb_input_device_at @ 0001088c */

void dfb_input_device_at(void)

{
  dfb_input_device_at();
  return;
}



/* FUNCTION snprintf @ 00010898 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION DirectFBInit @ 000108a4 */

void DirectFBInit(void)

{
  DirectFBInit();
  return;
}



/* FUNCTION strcmp @ 000108b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __gnu_mcount_nc @ 000108bc */

void __gnu_mcount_nc(void)

{
  __gnu_mcount_nc();
  return;
}



/* FUNCTION fputs @ 000108c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION FUN_000108d8 @ 000108d8 */

int FUN_000108d8(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *param3;
  char *param4;
  char *param5;
  char *pcVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 *local_54;
  int aiStack_50 [2];
  undefined1 auStack_48 [12];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  uVar10 = __gnu_mcount_nc();
  local_54 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  aiStack_50[0] = (int)uVar10;
  iVar2 = DirectFBInit(aiStack_50,&local_54);
  iVar3 = aiStack_50[0];
  puVar1 = local_54;
  if (iVar2 != 0) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror(iVar2,"Tools/Input: DirectFBInit() failed!\n");
    }
    goto LAB_00010904;
  }
  for (iVar8 = 1; iVar8 < iVar3; iVar8 = iVar8 + 1) {
    pcVar6 = (char *)puVar1[iVar8];
    iVar4 = strcmp(pcVar6,"-h");
    if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--help"), iVar4 == 0)) {
LAB_00010964:
      FUN_00010c5c(*puVar1);
      goto LAB_00010904;
    }
    iVar4 = strcmp(pcVar6,"-v");
    if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--version"), iVar4 == 0)) {
      fprintf(stderr,"dfbinput version %s\n","1.6.3");
      goto LAB_00010904;
    }
    puVar9 = &DAT_00012264;
    iVar4 = 0;
    while ((iVar5 = strcmp(pcVar6,(char *)*puVar9), iVar5 != 0 &&
           (iVar5 = strcmp(pcVar6,(char *)puVar9[1]), iVar5 != 0))) {
      iVar4 = iVar4 + 1;
      puVar9 = puVar9 + 9;
      if (iVar4 == 3) goto LAB_00010964;
    }
    if ((code *)(&DAT_00012280)[iVar4 * 9] != (code *)0x0) {
      iVar8 = iVar8 + 1;
      if (iVar3 == iVar8) goto LAB_00010964;
      iVar5 = (*(code *)(&DAT_00012280)[iVar4 * 9])(&DAT_00012264 + iVar4 * 9,puVar1[iVar8]);
      if (iVar5 == 0) goto LAB_00010904;
    }
    puVar7 = (uint *)(&DAT_00012278)[iVar4 * 9];
    if (puVar7 != (uint *)0x0) {
      *puVar7 = *puVar7 | (&DAT_0001227c)[iVar4 * 9];
    }
  }
  iVar3 = DirectFBCreate(&DAT_000240cc);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(DAT_000240cc + 0x40))(DAT_000240cc,DAT_000240d4,&DAT_000240d0);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(DAT_000240d0 + 0x18))(DAT_000240d0,&DAT_000240d8);
      if (iVar3 == 0) {
        if (DAT_00024140 != 0) {
          dfb_input_device_at(DAT_000240d4);
          iVar3 = CoreInputDevice_ReloadKeymap();
          if (iVar3 != 0) {
            if (-1 < *direct_config << 0x1c) {
              direct_messages_derror(iVar3,"Tools/Input: Reloading the keymap failed!\n");
            }
            iVar2 = iVar3;
            goto LAB_00010904;
          }
        }
        if (DAT_00024144 != 0) {
          putchar(10);
          for (iVar3 = DAT_000240e0; iVar3 <= DAT_000240e4; iVar3 = iVar3 + 1) {
            iVar2 = (**(code **)(DAT_000240d0 + 0x1c))(DAT_000240d0,iVar3,auStack_48);
            if (iVar2 != 0) {
              if (-1 < *direct_config << 0x1c) {
                direct_messages_derror
                          (iVar2,"Tools/Input: IDirectFBInputDevice::GetKeymapEntry( %d ) failed!\n"
                           ,iVar3);
              }
              goto LAB_00010904;
            }
            pcVar6 = (char *)FUN_00010d30(local_3c);
            param3 = (char *)FUN_00010d30(local_38);
            param4 = (char *)FUN_00010d30(local_34);
            param5 = (char *)FUN_00010d30(local_30);
            printf("%3d:  %-16s  %-16s  %-16s  %-16s\n",iVar3,pcVar6,param3,param4,param5);
          }
          iVar2 = 0;
          putchar(10);
        }
        goto LAB_00010904;
      }
      if (-1 < *direct_config << 0x1c) {
        pcVar6 = "Tools/Input: IDirectFBInputDevice::GetDescription() failed!\n";
        goto LAB_00010946;
      }
    }
    else if (iVar3 == 0x192fa3bc) {
      fputs("\nUnknown device id, check \'dfbinfo\' for valid values.\n\n",stderr);
    }
    else if (-1 < *direct_config << 0x1c) {
      pcVar6 = "Tools/Input: IDirectFB::GetInputDevice() failed!\n";
      goto LAB_00010946;
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    pcVar6 = "Tools/Input: DirectFBCreate() failed!\n";
LAB_00010946:
    direct_messages_derror(iVar3,pcVar6);
  }
  iVar2 = iVar3;
LAB_00010904:
  if (DAT_000240d0 != 0) {
    (**(code **)(DAT_000240d0 + 0x10))();
  }
  if (DAT_000240cc != 0) {
    (**(code **)(DAT_000240cc + 0x10))();
  }
  return iVar2;
}



/* FUNCTION _INIT_1 @ 00010b34 */

void _INIT_1(void)

{
  return;
}



/* FUNCTION entry @ 00010b44 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(FUN_000108d8 + 1,in_stack_00000000,&uStack00000004,FUN_00010d74 + 1,
                    &DAT_00010db5,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __gmon_start__ @ 00010b8c */

void __gmon_start__(void)

{
  if (DAT_00024084 == 0) {
    DAT_00024084 = 1;
    __monstartup((u_long)(entry + 1),(u_long)"1.6.3");
    __cxa_atexit(_mcleanup,0,DAT_00024070);
    return;
  }
  return;
}



/* FUNCTION FUN_00010bcc @ 00010bcc */

/* WARNING: Removing unreachable block (ram,0x00010be0) */

void FUN_00010bcc(void)

{
  if (DAT_00024084 == 0) {
    DAT_00024084 = 1;
    __monstartup((u_long)(entry + 1),(u_long)"1.6.3");
    __cxa_atexit(_mcleanup,0,DAT_00024070);
    return;
  }
  return;
}



/* FUNCTION FUN_00010bf0 @ 00010bf0 */

/* WARNING: Removing unreachable block (ram,0x00010c04) */
/* WARNING: Removing unreachable block (ram,0x00010c0e) */

void FUN_00010bf0(void)

{
  return;
}



/* FUNCTION FUN_00010c14 @ 00010c14 */

/* WARNING: Removing unreachable block (ram,0x00010c30) */
/* WARNING: Removing unreachable block (ram,0x00010c3a) */

void FUN_00010c14(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010c40 */

void _FINI_0(void)

{
  if (DAT_00024088 == '\0') {
    FUN_00010bf0();
    DAT_00024088 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010c58 */

/* WARNING: Removing unreachable block (ram,0x00010c30) */
/* WARNING: Removing unreachable block (ram,0x00010c3a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010c5c @ 00010c5c */

void FUN_00010c5c(void)

{
  char *param2;
  undefined4 *puVar1;
  int iVar2;
  
  param2 = (char *)__gnu_mcount_nc();
  iVar2 = 0;
  fprintf(stderr,"\nDirectFB Input Device Configuration (version %s)\n\n","1.6.3");
  fprintf(stderr,"Usage: %s [options]\n\n",param2);
  fputs("Options:\n",stderr);
  fputs("   -h   --help                             Show this help message\n",stderr);
  fputs("   -v   --version                          Print version information\n",stderr);
  puVar1 = &DAT_00012264;
  do {
    iVar2 = iVar2 + 1;
    fprintf(stderr,"   %-3s  %-16s   %-12s    %s\n",(char *)*puVar1,(char *)puVar1[1],
            (char *)puVar1[2],(char *)puVar1[3]);
    puVar1 = puVar1 + 9;
  } while (iVar2 != 3);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_00010ce8 @ 00010ce8 */

undefined4 FUN_00010ce8(char *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  ulong uVar2;
  undefined4 uVar3;
  int __base;
  undefined8 uVar4;
  char *local_10;
  undefined4 uStack_c;
  
  local_10 = param_1;
  uStack_c = param_2;
  uVar4 = __gnu_mcount_nc();
  puVar1 = (undefined4 *)uVar4;
  __base = puVar1[8];
  if (__base == 0) {
    __base = 10;
  }
  uVar2 = strtoul((char *)((ulonglong)uVar4 >> 0x20),&local_10,__base);
  if ((*local_10 == '\0') && (-1 < (int)uVar2)) {
    *(ulong *)puVar1[4] = uVar2;
    uVar3 = 1;
  }
  else {
    fprintf(stderr,"\nInvalid argument to \'%s\' or \'%s\' specified!\n\n",(char *)*puVar1,
            (char *)puVar1[1]);
    uVar3 = 0;
  }
  return uVar3;
}



/* FUNCTION FUN_00010d30 @ 00010d30 */

undefined * FUN_00010d30(void)

{
  uint param3;
  int iVar1;
  
  param3 = __gnu_mcount_nc();
  iVar1 = 0;
  do {
    if ((&DAT_000122d0)[iVar1 * 2] == param3) {
      return (undefined *)(&DAT_000122d4)[iVar1 * 2];
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x1fe);
  snprintf(&DAT_0002408c,0x40,"<0x%08x>",param3);
  return &DAT_0002408c;
}



/* FUNCTION FUN_00010d74 @ 00010d74 */

void FUN_00010d74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x23eb8;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 2);
  return;
}



/* FUNCTION _DT_FINI @ 00010dd0 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION _mcleanup @ 00025000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _mcleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_atexit @ 0002500c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00025010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_derror @ 00025014 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_derror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __monstartup @ 00025018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __monstartup(u_long __lowpc,u_long __highpc)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0002501c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectFBCreate @ 00025020 */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBCreate(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoul @ 00025024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00025028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putchar @ 0002502c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CoreInputDevice_ReloadKeymap @ 00025030 */

/* WARNING: Control flow encountered bad instruction data */

void CoreInputDevice_ReloadKeymap(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 00025034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_input_device_at @ 00025038 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_input_device_at(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0002503c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectFBInit @ 00025040 */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBInit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 00025044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00025048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 0002504c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gnu_mcount_nc @ 00025050 */

/* WARNING: Control flow encountered bad instruction data */

void __gnu_mcount_nc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


