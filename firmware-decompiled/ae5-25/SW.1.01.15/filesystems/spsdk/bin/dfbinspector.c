/* Ghidra decompilation; not original vendor source. */
/* Program: dfbinspector | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000108a4 */

void _DT_INIT(void)

{
  FUN_00010b70();
  return;
}



/* FUNCTION mkdir @ 000108c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = mkdir(__path,__mode);
  return iVar1;
}



/* FUNCTION abort @ 000108d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 000108dc */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION fclose @ 000108e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION putchar @ 000108f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;
  
  iVar1 = putchar(__c);
  return iVar1;
}



/* FUNCTION fopen @ 00010910 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION direct_messages_error @ 0001091c */

void direct_messages_error(void)

{
  direct_messages_error();
  return;
}



/* FUNCTION direct_messages_derror @ 00010928 */

void direct_messages_derror(void)

{
  direct_messages_derror();
  return;
}



/* FUNCTION DirectFBCreate @ 00010934 */

void DirectFBCreate(void)

{
  DirectFBCreate();
  return;
}



/* FUNCTION strlen @ 00010940 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION direct_messages_perror @ 0001094c */

void direct_messages_perror(void)

{
  direct_messages_perror();
  return;
}



/* FUNCTION printf @ 00010958 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION __monstartup @ 00010964 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __monstartup(u_long __lowpc,u_long __highpc)

{
  __monstartup(__lowpc,__highpc);
  return;
}



/* FUNCTION fprintf @ 00010970 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION fputc @ 0001097c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}



/* FUNCTION puts @ 00010988 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION snprintf @ 00010994 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION DirectFBInit @ 000109a0 */

void DirectFBInit(void)

{
  DirectFBInit();
  return;
}



/* FUNCTION strcmp @ 000109ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __errno_location @ 000109b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION __gnu_mcount_nc @ 000109c4 */

void __gnu_mcount_nc(void)

{
  __gnu_mcount_nc();
  return;
}



/* FUNCTION fputs @ 000109d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION FUN_000109e0 @ 000109e0 */

int FUN_000109e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 auStack_ec [128];
  int aiStack_68 [2];
  int local_60;
  undefined4 uStack_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48 [2];
  undefined4 local_40;
  
  uVar7 = __gnu_mcount_nc();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  aiStack_68[0] = (int)uVar7;
  iVar1 = DirectFBInit(aiStack_68,auStack_ec + 0x80);
  iVar3 = aiStack_68[0];
  if (iVar1 == 0) {
    uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_58 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_60 = 0;
    local_50 = 0;
    uStack_4c = uStack_5c;
    for (iVar1 = 1; iVar1 < iVar3; iVar1 = iVar1 + 1) {
      iVar6 = iVar1 * 4;
      iVar2 = strcmp(*(char **)(iVar4 + iVar1 * 4),"-d");
      if (iVar2 == 0) {
        iVar1 = iVar1 + 1;
        if (iVar3 == iVar1) {
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error("Inspector/Init: Missing argument to option \'-d\'!\n");
          }
          return 0x192fa3b1;
        }
        local_54 = *(undefined4 *)(iVar6 + iVar4 + 4);
        local_58 = local_58 | 1;
      }
    }
    iVar1 = DirectFBCreate(&local_60);
    if (iVar1 == 0) {
      local_48[0] = 2;
      local_40 = 0x18;
      iVar3 = (**(code **)(local_60 + 0x54))
                        (local_60,
                         "/home/feng.yang/8269/8368-xu-prebuitsrc/prebuiltsrc/thirdparty/DirectFB-1.6.3/_install//usr/local/share/directfb-1.6.3/decker.ttf"
                         ,local_48,&uStack_5c);
      if (iVar3 == 0) {
        iVar3 = FUN_00010c00(&local_60);
        return iVar3;
      }
      if (*direct_config << 0x1c < 0) {
        return iVar3;
      }
      direct_messages_derror
                (iVar3,"Inspector/Init: Could not load font \'%s\'!\n",
                 "/home/feng.yang/8269/8368-xu-prebuitsrc/prebuiltsrc/thirdparty/DirectFB-1.6.3/_install//usr/local/share/directfb-1.6.3/decker.ttf"
                );
      return iVar3;
    }
    if (*direct_config << 0x1c < 0) {
      return iVar1;
    }
    pcVar5 = "Inspector/Init: DirectFBCreate() failed!\n";
  }
  else {
    if (*direct_config << 0x1c < 0) {
      return iVar1;
    }
    pcVar5 = "Inspector/Init: DirectFBInit() failed!\n";
  }
  direct_messages_derror(iVar1,pcVar5);
  return iVar1;
}



/* FUNCTION _INIT_1 @ 00010ad8 */

void _INIT_1(void)

{
  return;
}



/* FUNCTION entry @ 00010ae8 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(FUN_000109e0 + 1,in_stack_00000000,&uStack00000004,FUN_0001105c + 1,
                    &DAT_0001109d,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __gmon_start__ @ 00010b30 */

void __gmon_start__(void)

{
  if (DAT_0002208c == 0) {
    DAT_0002208c = 1;
    __monstartup((u_long)(entry + 1),(u_long)&DAT_000110c0);
    __cxa_atexit(_mcleanup,0,DAT_00022084);
    return;
  }
  return;
}



/* FUNCTION FUN_00010b70 @ 00010b70 */

/* WARNING: Removing unreachable block (ram,0x00010b84) */

void FUN_00010b70(void)

{
  if (DAT_0002208c == 0) {
    DAT_0002208c = 1;
    __monstartup((u_long)(entry + 1),(u_long)&DAT_000110c0);
    __cxa_atexit(_mcleanup,0,DAT_00022084);
    return;
  }
  return;
}



/* FUNCTION FUN_00010b94 @ 00010b94 */

/* WARNING: Removing unreachable block (ram,0x00010ba8) */
/* WARNING: Removing unreachable block (ram,0x00010bb2) */

void FUN_00010b94(void)

{
  return;
}



/* FUNCTION FUN_00010bb8 @ 00010bb8 */

/* WARNING: Removing unreachable block (ram,0x00010bd4) */
/* WARNING: Removing unreachable block (ram,0x00010bde) */

void FUN_00010bb8(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010be4 */

void _FINI_0(void)

{
  if (DAT_00022090 == '\0') {
    FUN_00010b94();
    DAT_00022090 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010bfc */

/* WARNING: Removing unreachable block (ram,0x00010bd4) */
/* WARNING: Removing unreachable block (ram,0x00010bde) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010c00 @ 00010c00 */

int FUN_00010c00(void)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  FILE *pFVar6;
  int iVar7;
  int __c;
  char *pcVar8;
  size_t param1;
  char *pcVar9;
  uint *puVar10;
  undefined4 uVar11;
  uint uVar12;
  bool bVar13;
  char acStack_25c [128];
  int *local_1d8;
  uint *local_1d4;
  int *local_1cc;
  undefined4 local_1c8 [2];
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  uint local_1b8;
  int local_188 [29];
  uint local_114;
  uint local_110;
  uint local_10c;
  char acStack_104 [48];
  char acStack_d4 [64];
  int local_94;
  int iStack_90;
  char acStack_8c [40];
  char acStack_64 [64];
  
  piVar2 = (int *)__gnu_mcount_nc();
  pcVar9 = (char *)piVar2[3];
  pcVar8 = "";
  if (pcVar9 != (char *)0x0) {
    pcVar8 = pcVar9;
  }
  sVar3 = strlen(pcVar8);
  param1 = sVar3 + 0x17;
  iVar1 = -(sVar3 + 0x1e & 0xfffffff8);
  pcVar8 = acStack_25c + iVar1 + 0x80;
  if (piVar2[2] << 0x1f < 0) {
    iVar4 = mkdir(pcVar9,0x1ed);
    if (iVar4 < 0) {
      piVar5 = __errno_location();
      iVar4 = *piVar5;
      if (iVar4 == 0x11) goto LAB_00010c70;
      if (-1 < *direct_config << 0x1c) {
        pcVar8 = (char *)piVar2[3];
        pcVar9 = "Inspector/Init: Could not create directory \'%s\'!\n";
LAB_00010c6a:
        direct_messages_perror(iVar4,pcVar9,pcVar8);
      }
    }
    else {
LAB_00010c70:
      snprintf(acStack_25c + iVar1 + 0x80,param1,"%s/blit.formats",(char *)piVar2[3]);
      pFVar6 = fopen(acStack_25c + iVar1 + 0x80,"w");
      piVar2[4] = (int)pFVar6;
      if (pFVar6 != (FILE *)0x0) goto LAB_00010c9e;
      if (-1 < *direct_config << 0x1c) {
        piVar2 = __errno_location();
        pcVar9 = "Inspector/Init: Could not open file \'%s\' for writing!\n";
        iVar4 = *piVar2;
        goto LAB_00010c6a;
      }
    }
    iVar4 = 0x192fa3aa;
  }
  else {
LAB_00010c9e:
    local_1c8[0] = 0xe;
    local_1c0 = 0x40;
    uStack_1bc = 0x40;
    iVar4 = 0;
    local_1d4 = &DAT_0001163c;
    piVar5 = local_188;
    puVar10 = &DAT_0001163c;
    do {
      uVar12 = *puVar10;
      local_1b8 = uVar12;
      iVar7 = (**(code **)(*piVar2 + 0x24))(*piVar2,local_1c8,piVar5);
      if (iVar7 != 0) {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_derror
                    (iVar7,"Inspector/Init: Could not create %s surface!\n",
                     *(undefined4 *)(&UNK_000116b4 + (uVar12 & 0x7f) * 8));
        }
        while (bVar13 = iVar4 != 0, iVar4 = iVar4 + -1, bVar13) {
          (**(code **)(local_188[iVar4] + 0x10))();
        }
        return iVar7;
      }
      (**(code **)(*piVar5 + 200))(*piVar5,piVar2[1]);
      if ((FILE *)piVar2[4] != (FILE *)0x0) {
        pcVar8 = ",";
        if (iVar4 == 0) {
          pcVar8 = "";
        }
        fprintf((FILE *)piVar2[4],"%s%s",pcVar8,*(undefined4 *)(&UNK_000116b4 + (uVar12 & 0x7f) * 8)
               );
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
      puVar10 = puVar10 + 1;
    } while (iVar4 != 0x1d);
    if ((FILE *)piVar2[4] != (FILE *)0x0) {
      fputc(10,(FILE *)piVar2[4]);
    }
    putchar(10);
    printf("source ->");
    iVar4 = 0;
    puVar10 = &DAT_0001163c;
    do {
      iVar4 = iVar4 + 1;
      printf("%9s",*(undefined4 *)(&UNK_000116b4 + (*puVar10 & 0x7f) * 8));
      puVar10 = puVar10 + 1;
    } while (iVar4 != 0x1d);
    putchar(10);
    puts("dest.");
    iVar4 = 0x1d;
    piVar5 = local_188;
    do {
      iVar7 = 0;
      uVar11 = *(undefined4 *)(&UNK_000116b4 + (*local_1d4 & 0x7f) * 8);
      printf("%9s",uVar11);
      local_1d8 = local_188;
      do {
        (**(code **)(*piVar5 + 0x2c))(*piVar5,*local_1d8,&local_114);
        if ((int)(local_114 << 7) < 0) {
          *(undefined1 *)(piVar2 + 5) = 1;
        }
        if ((local_114 & 0x10000) == 0) {
          pcVar8 = "";
        }
        else {
          pcVar8 = "X";
        }
        printf("%9s",pcVar8);
        if ((FILE *)piVar2[4] != (FILE *)0x0) {
          if ((local_114 & 0x10000) == 0) {
            __c = 0x30;
          }
          else {
            __c = 0x31;
          }
          fputc(__c,(FILE *)piVar2[4]);
        }
        iVar7 = iVar7 + 1;
        local_1d8 = local_1d8 + 1;
      } while (iVar7 != 0x1d);
      printf("  %s",uVar11);
      putchar(10);
      if ((FILE *)piVar2[4] != (FILE *)0x0) {
        fputc(10,(FILE *)piVar2[4]);
      }
      iVar4 = iVar4 + -1;
      piVar5 = piVar5 + 1;
      iVar7 = 0;
      local_1d4 = local_1d4 + 1;
      local_1cc = local_188;
    } while (iVar4 != 0);
    do {
      iVar7 = iVar7 + 1;
      (**(code **)(*local_1cc + 0x10))();
      local_1cc = local_1cc + 1;
    } while (iVar7 != 0x1d);
    iVar4 = 0;
    if ((piVar2[2] & 1U) != 0) {
      if ((FILE *)piVar2[4] != (FILE *)0x0) {
        fclose((FILE *)piVar2[4]);
      }
      (**(code **)(*piVar2 + 0x1c))(*piVar2,&local_114);
      if ((char)piVar2[5] != '\0') {
        local_114 = local_114 | 0x1000000;
      }
      snprintf(acStack_25c + iVar1 + 0x80,param1,"%s/device.info",(char *)piVar2[3]);
      pFVar6 = fopen(acStack_25c + iVar1 + 0x80,"w");
      if (pFVar6 != (FILE *)0x0) {
        fprintf(pFVar6,"name = %s\n",acStack_104);
        fprintf(pFVar6,"vendor = %s\n",acStack_d4);
        fputs("acceleration_mask = ",pFVar6);
        iVar4 = 0;
        for (puVar10 = &DAT_00011800; *puVar10 != 0; puVar10 = puVar10 + 2) {
          iVar7 = iVar4;
          if ((*puVar10 & local_114) != 0) {
            iVar7 = iVar4 + 1;
            if (iVar4 == 0) {
              pcVar8 = "";
            }
            else {
              pcVar8 = ",";
            }
            fprintf(pFVar6,"%s%s",pcVar8,puVar10[1]);
          }
          iVar4 = iVar7;
        }
        fputc(10,pFVar6);
        fputs("blitting_flags = ",pFVar6);
        iVar4 = 0;
        for (puVar10 = &DAT_00011868; *puVar10 != 0; puVar10 = puVar10 + 2) {
          iVar7 = iVar4;
          if ((*puVar10 & local_110) != 0) {
            iVar7 = iVar4 + 1;
            if (iVar4 == 0) {
              pcVar8 = "";
            }
            else {
              pcVar8 = ",";
            }
            fprintf(pFVar6,"%s%s",pcVar8,puVar10[1]);
          }
          iVar4 = iVar7;
        }
        fputc(10,pFVar6);
        fputs("drawing_flags = ",pFVar6);
        iVar4 = 0;
        for (puVar10 = &DAT_00011940; *puVar10 != 0; puVar10 = puVar10 + 2) {
          iVar7 = iVar4;
          if ((*puVar10 & local_10c) != 0) {
            iVar7 = iVar4 + 1;
            if (iVar4 == 0) {
              pcVar8 = "";
            }
            else {
              pcVar8 = ",";
            }
            fprintf(pFVar6,"%s%s",pcVar8,puVar10[1]);
          }
          iVar4 = iVar7;
        }
        fputc(10,pFVar6);
        fclose(pFVar6);
        snprintf(acStack_25c + iVar1 + 0x80,param1,"%s/driver.info",(char *)piVar2[3]);
        pFVar6 = fopen(acStack_25c + iVar1 + 0x80,"w");
        if (pFVar6 != (FILE *)0x0) {
          fprintf(pFVar6,"name = %s\n",acStack_8c);
          fprintf(pFVar6,"vendor = %s\n",acStack_64);
          fprintf(pFVar6,"version = %d.%d\n",local_94,iStack_90);
          fclose(pFVar6);
          return 0;
        }
      }
      if (-1 < *direct_config << 0x1c) {
        piVar2 = __errno_location();
        direct_messages_perror
                  (*piVar2,"Inspector/Init: Could not open file \'%s\' for writing!\n",
                   acStack_25c + iVar1 + 0x80);
      }
      iVar4 = 0x192fa3a9;
    }
  }
  return iVar4;
}



/* FUNCTION FUN_0001105c @ 0001105c */

void FUN_0001105c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



/* FUNCTION _DT_FINI @ 000110b8 */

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



/* FUNCTION mkdir @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_atexit @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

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



/* FUNCTION fopen @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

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



/* FUNCTION putchar @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_error @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_error(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_perror @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_perror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectFBInit @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBInit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gnu_mcount_nc @ 00023064 */

/* WARNING: Control flow encountered bad instruction data */

void __gnu_mcount_nc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


