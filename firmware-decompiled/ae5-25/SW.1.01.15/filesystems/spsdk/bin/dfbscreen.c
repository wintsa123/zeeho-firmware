/* Ghidra decompilation; not original vendor source. */
/* Program: dfbscreen | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010808 */

void _DT_INIT(void)

{
  FUN_00010ef4();
  return;
}



/* FUNCTION abort @ 00010828 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 00010834 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION strchr @ 00010840 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION putchar @ 0001084c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;
  
  iVar1 = putchar(__c);
  return iVar1;
}



/* FUNCTION strcasecmp @ 00010858 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION direct_messages_derror @ 00010874 */

void direct_messages_derror(void)

{
  direct_messages_derror();
  return;
}



/* FUNCTION DirectFBCreate @ 00010880 */

void DirectFBCreate(void)

{
  DirectFBCreate();
  return;
}



/* FUNCTION strlen @ 0001088c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION strtoul @ 00010898 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION memcpy @ 000108a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION printf @ 000108b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION __monstartup @ 000108bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __monstartup(u_long __lowpc,u_long __highpc)

{
  __monstartup(__lowpc,__highpc);
  return;
}



/* FUNCTION strncasecmp @ 000108c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncasecmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION fprintf @ 000108d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION fputc @ 000108e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}



/* FUNCTION DirectFBInit @ 000108f0 */

void DirectFBInit(void)

{
  DirectFBInit();
  return;
}



/* FUNCTION strcmp @ 000108fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __gnu_mcount_nc @ 00010908 */

void __gnu_mcount_nc(void)

{
  __gnu_mcount_nc();
  return;
}



/* FUNCTION fputs @ 00010914 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION FUN_00010920 @ 00010920 */

int FUN_00010920(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint *puVar8;
  uint param1;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 *local_74;
  int iStack_70;
  int local_6c;
  uint local_68;
  int local_64;
  uint local_60;
  uint local_5c;
  int local_50;
  int local_3c;
  int local_38;
  int local_34;
  
  uVar10 = __gnu_mcount_nc();
  local_74 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  iStack_70 = (int)uVar10;
  iVar2 = DirectFBInit(&iStack_70,&local_74);
  iVar3 = iStack_70;
  puVar1 = local_74;
  if (iVar2 != 0) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror(iVar2,"Tools/Screen: DirectFBInit() failed!\n");
    }
    goto LAB_0001094c;
  }
  for (iVar7 = 1; iVar7 < iVar3; iVar7 = iVar7 + 2) {
    pcVar6 = (char *)puVar1[iVar7];
    iVar4 = strcmp(pcVar6,"-h");
    if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--help"), iVar4 == 0)) {
LAB_000109ae:
      FUN_000110b0(*puVar1);
      goto LAB_0001094c;
    }
    iVar4 = strcmp(pcVar6,"-v");
    if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--version"), iVar4 == 0)) {
      fprintf(stderr,"dfbscreen version %s\n","1.6.3");
      goto LAB_0001094c;
    }
    puVar9 = &DAT_00011d58;
    iVar4 = 0;
    while ((iVar5 = strcmp(pcVar6,(char *)*puVar9), iVar5 != 0 &&
           (iVar5 = strcmp(pcVar6,(char *)puVar9[1]), iVar5 != 0))) {
      iVar4 = iVar4 + 1;
      puVar9 = puVar9 + 9;
      if (iVar4 == 0x10) goto LAB_000109ae;
    }
    if (iVar3 == iVar7 + 1) goto LAB_000109ae;
    iVar5 = (*(code *)(&DAT_00011d74)[iVar4 * 9])(&DAT_00011d58 + iVar4 * 9,puVar1[iVar7 + 1]);
    if (iVar5 == 0) goto LAB_0001094c;
    puVar8 = (uint *)(&DAT_00011d6c)[iVar4 * 9];
    if (puVar8 != (uint *)0x0) {
      *puVar8 = *puVar8 | (&DAT_00011d70)[iVar4 * 9];
    }
  }
  iVar3 = DirectFBCreate(&DAT_00023094);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(DAT_00023094 + 0x30))(DAT_00023094,DAT_0002309c,&DAT_00023098);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(DAT_00023098 + 0x18))(DAT_00023098,&DAT_000230a0);
      if (iVar3 == 0) {
        if ((DAT_000230d0 == 0) || ((-1 < DAT_000230e4 && (DAT_000230e4 < DAT_000230c4)))) {
          if ((DAT_000230e8 == 0) || ((-1 < DAT_00023128 && (DAT_00023128 < DAT_000230c8)))) {
            putchar(10);
            if ((DAT_000230e4 < DAT_000230c4) && (-1 < DAT_000230e4)) {
              printf("\nMixer %d\n",DAT_000230e4);
              if ((DAT_000230d0 == 0) ||
                 (iVar3 = (**(code **)(DAT_00023098 + 0x38))
                                    (DAT_00023098,DAT_000230e4,&DAT_000230d0), iVar3 == 0)) {
                iVar3 = (**(code **)(DAT_00023098 + 0x30))(DAT_00023098,DAT_000230e4,&local_6c);
                if (iVar3 == 0) {
                  putchar(10);
                  if (local_6c << 0x1f < 0) {
                    iVar3 = 0;
                    if (local_68 == 1) {
LAB_00010b90:
                      pcVar6 = *(char **)(&DAT_00011f9c + iVar3 * 8);
                    }
                    else {
                      if (local_68 == 2) {
                        iVar3 = 1;
                        goto LAB_00010b90;
                      }
                      if (local_68 == 3) {
                        iVar3 = 2;
                        goto LAB_00010b90;
                      }
                      if (local_68 == 0) {
                        iVar3 = 3;
                        goto LAB_00010b90;
                      }
                      pcVar6 = "<invalid>";
                    }
                    printf("Tree:          %s\n",pcVar6);
                  }
                  if (local_6c << 0x1e < 0) {
                    printf("Level:         %d\n",local_64);
                  }
                  if (local_6c << 0x1d < 0) {
                    param1 = 0;
                    printf("Layers:        ");
                    do {
                      if ((1 << (param1 & 0xff) & local_60) != 0) {
                        printf("(%02x) ",param1);
                      }
                      param1 = param1 + 1;
                    } while (param1 != 0x20);
                    putchar(10);
                  }
                  if (local_6c << 0x1b < 0) {
                    printf("Background:    0x%02x, 0x%02x, 0x%02x, 0x%02x (ARGB)\n",local_5c & 0xff,
                           local_5c >> 8 & 0xff,local_5c >> 0x10 & 0xff,local_5c >> 0x18);
                  }
                  putchar(10);
                  goto LAB_00010c04;
                }
                iVar2 = iVar3;
                if (*direct_config << 0x1c < 0) goto LAB_0001094c;
                pcVar6 = "Tools/Screen: IDirectFBScreen::GetMixerConfiguration(%d) failed!\n";
              }
              else {
                iVar2 = iVar3;
                if (*direct_config << 0x1c < 0) goto LAB_0001094c;
                pcVar6 = "Tools/Screen: IDirectFBScreen::SetMixerConfiguration(%d) failed!\n";
              }
              direct_messages_derror(iVar3,pcVar6,DAT_000230e4);
              iVar2 = iVar3;
              goto LAB_0001094c;
            }
LAB_00010c04:
            if ((DAT_000230c8 <= DAT_00023128) || (DAT_00023128 < 0)) goto LAB_0001094c;
            printf("\nEncoder %d\n",DAT_00023128);
            if ((DAT_000230e8 == 0) ||
               (iVar2 = (**(code **)(DAT_00023098 + 0x48))(DAT_00023098,DAT_00023128,&DAT_000230e8),
               iVar2 == 0)) {
              iVar2 = (**(code **)(DAT_00023098 + 0x40))(DAT_00023098,DAT_00023128,&local_6c);
              if (iVar2 == 0) {
                putchar(10);
                if (local_6c << 0x1f < 0) {
                  printf("TV Standard:   ");
                  puVar8 = &DAT_00011fb8;
                  iVar3 = 0;
                  do {
                    if ((local_68 & *puVar8) != 0) {
                      printf("%s ",puVar8[1]);
                    }
                    iVar3 = iVar3 + 1;
                    puVar8 = puVar8 + 2;
                  } while (iVar3 != 0xd);
                  putchar(10);
                }
                if (local_6c << 0x1e < 0) {
                  iVar3 = 0;
                  do {
                    if (local_64 == (&DAT_00012020)[iVar3 * 2]) {
                      pcVar6 = (char *)(&DAT_00012024)[iVar3 * 2];
                      goto LAB_00010ccc;
                    }
                    iVar3 = iVar3 + 1;
                  } while (iVar3 != 0xb);
                  pcVar6 = "<invalid>";
LAB_00010ccc:
                  printf("Test Picture:  %s\n",pcVar6);
                }
                if (local_6c << 0x1d < 0) {
                  printf("Mixer:         %d\n",local_60);
                }
                if (local_6c << 0x1c < 0) {
                  iVar3 = 0;
                  printf("Signals:       ");
                  puVar8 = &DAT_00012078;
                  do {
                    if ((local_5c & *puVar8) != 0) {
                      printf("%s ",puVar8[1]);
                    }
                    iVar3 = iVar3 + 1;
                    puVar8 = puVar8 + 2;
                  } while (iVar3 != 8);
                  putchar(10);
                }
                if (local_6c << 0x15 < 0) {
                  iVar3 = 0;
                  do {
                    if (local_38 == (&DAT_000120b8)[iVar3 * 2]) {
                      pcVar6 = (char *)(&DAT_000120bc)[iVar3 * 2];
                      goto LAB_00010d30;
                    }
                    iVar3 = iVar3 + 1;
                  } while (iVar3 != 0x10);
                  pcVar6 = "<invalid>";
LAB_00010d30:
                  printf("Resolution:    %s\n",pcVar6);
                }
                if (local_6c << 0x1b < 0) {
                  if (local_50 == 1) {
                    iVar3 = 0;
LAB_00010d4c:
                    pcVar6 = (char *)(&DAT_0001213c)[iVar3 * 2];
                  }
                  else {
                    if (local_50 == 2) {
                      iVar3 = 1;
                      goto LAB_00010d4c;
                    }
                    if (local_50 == 0) {
                      iVar3 = 2;
                      goto LAB_00010d4c;
                    }
                    pcVar6 = "<invalid>";
                  }
                  printf("Scan Mode:     %s\n",pcVar6);
                }
                if (local_6c << 0x18 < 0) {
                  iVar3 = 0;
                  do {
                    if (local_3c == (&DAT_00012150)[iVar3 * 2]) {
                      pcVar6 = (char *)(&DAT_00012154)[iVar3 * 2];
                      goto LAB_00010d7c;
                    }
                    iVar3 = iVar3 + 1;
                  } while (iVar3 != 10);
                  pcVar6 = "<invalid>";
LAB_00010d7c:
                  printf("Frequency:     %s\n",pcVar6);
                }
                if (local_6c << 0x14 < 0) {
                  if (local_34 == 1) {
                    iVar3 = 0;
LAB_00010da2:
                    pcVar6 = (char *)(&DAT_000121a4)[iVar3 * 2];
                  }
                  else {
                    if (local_34 == 2) {
                      iVar3 = 1;
                      goto LAB_00010da2;
                    }
                    if (local_34 == 4) {
                      iVar3 = 2;
                      goto LAB_00010da2;
                    }
                    if (local_34 == 8) {
                      iVar3 = 3;
                      goto LAB_00010da2;
                    }
                    if (local_34 == 0x10) {
                      iVar3 = 4;
                      goto LAB_00010da2;
                    }
                    if (local_34 == 0) {
                      iVar3 = 5;
                      goto LAB_00010da2;
                    }
                    pcVar6 = "<invalid>";
                  }
                  printf("Framing:       %s\n",pcVar6);
                }
                putchar(10);
                goto LAB_0001094c;
              }
              if (*direct_config << 0x1c < 0) goto LAB_0001094c;
              pcVar6 = "Tools/Screen: IDirectFBScreen::GetEncoderConfiguration(%d) failed!\n";
              iVar3 = DAT_000230e4;
            }
            else {
              if (*direct_config << 0x1c < 0) goto LAB_0001094c;
              pcVar6 = "Tools/Screen: IDirectFBScreen::SetEncoderConfiguration(%d) failed!\n";
              iVar3 = DAT_00023128;
            }
            direct_messages_derror(iVar2,pcVar6,iVar3);
            goto LAB_0001094c;
          }
          pcVar6 = "\nUnknown encoder (%d), check \'dfbinfo\' for valid values.\n\n";
        }
        else {
          pcVar6 = "\nUnknown mixer (%d), check \'dfbinfo\' for valid values.\n\n";
        }
        iVar2 = 0;
        fprintf(stderr,pcVar6);
        goto LAB_0001094c;
      }
      iVar2 = iVar3;
      if (*direct_config << 0x1c < 0) goto LAB_0001094c;
      pcVar6 = "Tools/Screen: IDirectFBScreen::GetDescription() failed!\n";
    }
    else {
      iVar2 = iVar3;
      if (iVar3 == 0x192fa3bc) {
        fputs("\nUnknown screen id, check \'dfbinfo\' for valid values.\n\n",stderr);
        goto LAB_0001094c;
      }
      if (*direct_config << 0x1c < 0) goto LAB_0001094c;
      pcVar6 = "Tools/Screen: IDirectFB::GetScreen() failed!\n";
    }
  }
  else {
    iVar2 = iVar3;
    if (*direct_config << 0x1c < 0) goto LAB_0001094c;
    pcVar6 = "Tools/Screen: DirectFBCreate() failed!\n";
  }
  direct_messages_derror(iVar3,pcVar6);
  iVar2 = iVar3;
LAB_0001094c:
  if (DAT_00023098 != 0) {
    (**(code **)(DAT_00023098 + 0x10))();
  }
  if (DAT_00023094 != 0) {
    (**(code **)(DAT_00023094 + 0x10))();
  }
  return iVar2;
}



/* FUNCTION _INIT_1 @ 00010e5c */

void _INIT_1(void)

{
  return;
}



/* FUNCTION entry @ 00010e6c */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(FUN_00010920 + 1,in_stack_00000000,&uStack00000004,FUN_00011278 + 1,
                    &DAT_000112b9,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __gmon_start__ @ 00010eb4 */

void __gmon_start__(void)

{
  if (DAT_0002308c == 0) {
    DAT_0002308c = 1;
    __monstartup((u_long)(entry + 1),
                 (u_long)"\nInvalid argument (%s) to \'%s\' or \'%s\' specified!\n\n");
    __cxa_atexit(_mcleanup,0,DAT_00023078);
    return;
  }
  return;
}



/* FUNCTION FUN_00010ef4 @ 00010ef4 */

/* WARNING: Removing unreachable block (ram,0x00010f08) */

void FUN_00010ef4(void)

{
  if (DAT_0002308c == 0) {
    DAT_0002308c = 1;
    __monstartup((u_long)(entry + 1),
                 (u_long)"\nInvalid argument (%s) to \'%s\' or \'%s\' specified!\n\n");
    __cxa_atexit(_mcleanup,0,DAT_00023078);
    return;
  }
  return;
}



/* FUNCTION FUN_00010f18 @ 00010f18 */

/* WARNING: Removing unreachable block (ram,0x00010f2c) */
/* WARNING: Removing unreachable block (ram,0x00010f36) */

void FUN_00010f18(void)

{
  return;
}



/* FUNCTION FUN_00010f3c @ 00010f3c */

/* WARNING: Removing unreachable block (ram,0x00010f58) */
/* WARNING: Removing unreachable block (ram,0x00010f62) */

void FUN_00010f3c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010f68 */

void _FINI_0(void)

{
  if (DAT_00023090 == '\0') {
    FUN_00010f18();
    DAT_00023090 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010f80 */

/* WARNING: Removing unreachable block (ram,0x00010f58) */
/* WARNING: Removing unreachable block (ram,0x00010f62) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010f84 @ 00010f84 */

bool FUN_00010f84(void)

{
  char cVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  char *local_18 [3];
  
  uVar5 = __gnu_mcount_nc();
  puVar2 = (undefined4 *)uVar5;
  puVar4 = (undefined1 *)puVar2[4];
  uVar3 = strtoul((char *)((ulonglong)uVar5 >> 0x20),local_18,0x10);
  cVar1 = *local_18[0];
  if (cVar1 == '\0') {
    puVar4[3] = (char)uVar3;
    *puVar4 = (char)(uVar3 >> 0x18);
    puVar4[1] = (char)(uVar3 >> 0x10);
    puVar4[2] = (char)(uVar3 >> 8);
  }
  else {
    fprintf(stderr,"\nInvalid argument (%s) to \'%s\' or \'%s\' specified!\n\n",local_18[0],
            (char *)*puVar2,(char *)puVar2[1]);
  }
  return cVar1 == '\0';
}



/* FUNCTION FUN_00010fd4 @ 00010fd4 */

undefined4 FUN_00010fd4(void)

{
  int iVar1;
  char *param2;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  char *pcVar7;
  char *__s;
  uint uVar8;
  undefined8 uVar9;
  undefined4 auStack_234 [128];
  char acStack_2c [8];
  char *local_24 [2];
  
  uVar9 = __gnu_mcount_nc();
  pcVar7 = (char *)((ulonglong)uVar9 >> 0x20);
  puVar2 = (undefined4 *)uVar9;
  sVar3 = strlen(pcVar7);
  iVar1 = -(sVar3 + 8 & 0xfffffff8);
  memcpy(acStack_2c + iVar1,pcVar7,sVar3 + 1);
  iVar4 = strcasecmp(pcVar7,"help");
  if (iVar4 == 0) {
    fputs("\nCheck \'dfbinfo\' for valid values.\n\n",stderr);
LAB_00011038:
    uVar5 = 0;
  }
  else {
    pcVar7 = acStack_2c + iVar1;
    do {
      __s = pcVar7;
      pcVar7 = __s + 1;
    } while (*__s == ',');
    uVar8 = 0;
    while (*__s != '\0') {
      local_24[0] = strchr(__s,0x2c);
      if (local_24[0] == (char *)0x0) {
        pcVar7 = (char *)strlen(__s);
      }
      else {
        *local_24[0] = '\0';
        pcVar7 = local_24[0] + (1 - (int)__s);
      }
      uVar6 = strtoul(__s,local_24,10);
      param2 = local_24[0];
      if ((*local_24[0] != '\0') || ((int)uVar6 < 0)) {
        *(undefined4 *)((int)auStack_234 + iVar1 + 0x200) = puVar2[1];
        fprintf(stderr,"\nInvalid argument (%s) to \'%s\' or \'%s\' specified!\n\n",param2,
                (char *)*puVar2,*(char **)((int)auStack_234 + iVar1 + 0x200));
        goto LAB_00011038;
      }
      uVar8 = uVar8 | 1 << (uVar6 & 0xff);
      pcVar7 = __s + (int)pcVar7;
      do {
        __s = pcVar7;
        pcVar7 = __s + 1;
      } while (*__s == ',');
    }
    uVar5 = 1;
    *(uint *)puVar2[4] = uVar8;
  }
  return uVar5;
}



/* FUNCTION FUN_000110b0 @ 000110b0 */

void FUN_000110b0(void)

{
  char *param2;
  undefined4 *puVar1;
  int iVar2;
  
  param2 = (char *)__gnu_mcount_nc();
  iVar2 = 0;
  fprintf(stderr,"\nDirectFB Screen Configuration (version %s)\n\n","1.6.3");
  fprintf(stderr,"Usage: %s [options]\n\n",param2);
  fputs("Options:\n",stderr);
  fputs("   -h   --help                             Show this help message\n",stderr);
  fputs("   -v   --version                          Print version information\n",stderr);
  puVar1 = &DAT_00011d58;
  do {
    iVar2 = iVar2 + 1;
    fprintf(stderr,"   %-3s  %-16s   %-12s    %s\n",(char *)*puVar1,(char *)puVar1[1],
            (char *)puVar1[2],(char *)puVar1[3]);
    puVar1 = puVar1 + 9;
  } while (iVar2 != 0x10);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_0001113c @ 0001113c */

undefined4 FUN_0001113c(char *param_1,undefined4 param_2)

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



/* FUNCTION FUN_00011184 @ 00011184 */

undefined4 FUN_00011184(void)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  uint uVar5;
  size_t __n;
  bool bVar6;
  undefined4 uVar7;
  uint *puVar8;
  char *__s;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  
  uVar12 = __gnu_mcount_nc();
  pcVar3 = (char *)((ulonglong)uVar12 >> 0x20);
  puVar1 = (undefined4 *)uVar12;
  iVar2 = strcasecmp(pcVar3,"help");
  if (iVar2 == 0) {
    piVar9 = (int *)puVar1[8];
    fprintf(stderr,"\nPossible arguments to \'%s\' or \'%s\':\n",(char *)*puVar1,(char *)puVar1[1]);
    do {
      fprintf(stderr,"    %s\n",(char *)piVar9[1]);
      iVar2 = *piVar9;
      piVar9 = piVar9 + 2;
    } while (iVar2 != 0);
    fputc(10,stderr);
    uVar7 = 0;
  }
  else {
    do {
      __s = pcVar3;
      pcVar3 = __s + 1;
    } while (*__s == ',');
    uVar10 = 0;
    while (*__s != '\0') {
      puVar8 = (uint *)puVar1[8];
      pcVar3 = strchr(__s,0x2c);
      if (pcVar3 == (char *)0x0) {
        __n = strlen(__s);
      }
      else {
        __n = (int)pcVar3 - (int)__s;
      }
      bVar6 = false;
      uVar11 = 0;
      do {
        pcVar3 = (char *)puVar8[1];
        sVar4 = strlen(pcVar3);
        iVar2 = strncasecmp(pcVar3,__s,__n);
        uVar5 = *puVar8;
        if (iVar2 == 0) {
          uVar11 = uVar5;
          if (sVar4 == __n) goto LAB_00011250;
          bVar6 = true;
        }
        puVar8 = puVar8 + 2;
      } while (uVar5 != 0);
      if (!bVar6) {
        fprintf(stderr,
                "\nInvalid argument to \'%s\' or \'%s\' specified, pass \'help\' for a list!\n\n",
                (char *)*puVar1,(char *)puVar1[1]);
        return 0;
      }
LAB_00011250:
      uVar10 = uVar10 | uVar11;
      pcVar3 = __s + __n;
      do {
        __s = pcVar3;
        pcVar3 = __s + 1;
      } while (*__s == ',');
    }
    uVar7 = 1;
    *(uint *)puVar1[4] = uVar10;
  }
  return uVar7;
}



/* FUNCTION FUN_00011278 @ 00011278 */

void FUN_00011278(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x22eb8;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 2);
  return;
}



/* FUNCTION _DT_FINI @ 000112d8 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION _mcleanup @ 00024000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _mcleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 0002400c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_atexit @ 00024010 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncasecmp @ 00024014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00024018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_derror @ 0002401c */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_derror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __monstartup @ 00024020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __monstartup(u_long __lowpc,u_long __highpc)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00024024 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectFBCreate @ 00024028 */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBCreate(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoul @ 0002402c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00024030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putchar @ 00024034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 00024038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 0002403c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00024040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00024044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectFBInit @ 00024048 */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBInit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 0002404c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00024050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 00024054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gnu_mcount_nc @ 00024058 */

/* WARNING: Control flow encountered bad instruction data */

void __gnu_mcount_nc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


