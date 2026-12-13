/* Ghidra decompilation; not original vendor source. */
/* Program: procrank | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010af0 */

void _DT_INIT(void)

{
  FUN_00010d38();
  return;
}



/* FUNCTION calloc @ 00010b10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION raise @ 00010b1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION strcmp @ 00010b28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION printf @ 00010b34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION fopen @ 00010b40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION read @ 00010b4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION free @ 00010b58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION fgets @ 00010b64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}



/* FUNCTION memcpy @ 00010b70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION signal @ 00010b7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
  p_Var1 = signal(__sig,__handler);
  return p_Var1;
}



/* FUNCTION lseek @ 00010b88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
  __off_t _Var1;
  
  _Var1 = lseek(__fd,__offset,__whence);
  return _Var1;
}



/* FUNCTION strdup @ 00010b94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION realloc @ 00010ba0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION atoll @ 00010bac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong atoll(char *__nptr)

{
  undefined4 extraout_r0;
  undefined4 extraout_r1;
  
  atoll(__nptr);
  return CONCAT44(extraout_r1,extraout_r0);
}



/* FUNCTION fwrite @ 00010bb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION lseek64 @ 00010bc4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
  __off64_t _Var1;
  
  _Var1 = lseek64(__fd,__offset,__whence);
  return _Var1;
}



/* FUNCTION opendir @ 00010bd0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
  DIR *pDVar1;
  
  pDVar1 = opendir(__name);
  return pDVar1;
}



/* FUNCTION puts @ 00010bdc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION malloc @ 00010be8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION __libc_start_main @ 00010bf4 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION strerror @ 00010c00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION open @ 00010c18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION exit @ 00010c24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION strlen @ 00010c30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION fprintf @ 00010c3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION getpagesize @ 00010c48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpagesize(void)

{
  int iVar1;
  
  iVar1 = getpagesize();
  return iVar1;
}



/* FUNCTION __errno_location @ 00010c54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION snprintf @ 00010c60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION __isoc99_sscanf @ 00010c6c */

void __isoc99_sscanf(void)

{
  __isoc99_sscanf();
  return;
}



/* FUNCTION putchar @ 00010c78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;
  
  iVar1 = putchar(__c);
  return iVar1;
}



/* FUNCTION strncpy @ 00010c84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}



/* FUNCTION write @ 00010c90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION asprintf @ 00010c9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int asprintf(char **__ptr,char *__fmt,...)

{
  int iVar1;
  
  iVar1 = asprintf(__ptr,__fmt);
  return iVar1;
}



/* FUNCTION fclose @ 00010ca8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION readdir @ 00010cb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
  dirent *pdVar1;
  
  pdVar1 = readdir(__dirp);
  return pdVar1;
}



/* FUNCTION qsort @ 00010cc0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  qsort(__base,__nmemb,__size,__compar);
  return;
}



/* FUNCTION getline @ 00010ccc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__ssize_t getline(char **__lineptr,size_t *__n,FILE *__stream)

{
  __ssize_t _Var1;
  
  _Var1 = getline(__lineptr,__n,__stream);
  return _Var1;
}



/* FUNCTION strncmp @ 00010cd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION abort @ 00010ce4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION close @ 00010cf0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION closedir @ 00010cfc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = closedir(__dirp);
  return iVar1;
}



/* FUNCTION entry @ 00010d08 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x11035,in_stack_00000000,&uStack00000004,0x13431,&DAT_00013471,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010d38 @ 00010d38 */

/* WARNING: Removing unreachable block (ram,0x00010d4c) */

void FUN_00010d38(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010d5c @ 00010d5c */

/* WARNING: Removing unreachable block (ram,0x00010d70) */
/* WARNING: Removing unreachable block (ram,0x00010d7a) */

void FUN_00010d5c(void)

{
  return;
}



/* FUNCTION FUN_00010d80 @ 00010d80 */

/* WARNING: Removing unreachable block (ram,0x00010d9c) */
/* WARNING: Removing unreachable block (ram,0x00010da6) */

void FUN_00010d80(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010dac */

void _FINI_0(void)

{
  if (DAT_000240cc == '\0') {
    FUN_00010d5c();
    DAT_000240cc = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010dc4 */

/* WARNING: Removing unreachable block (ram,0x00010d9c) */
/* WARNING: Removing unreachable block (ram,0x00010da6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010dc8 @ 00010dc8 */

void FUN_00010dc8(void)

{
  int *piVar1;
  char *param1;
  int iVar2;
  longlong lVar3;
  undefined4 local_470;
  undefined4 uStack_46c;
  undefined4 local_468;
  undefined4 uStack_464;
  undefined4 local_460;
  undefined4 uStack_45c;
  undefined4 local_458;
  undefined4 uStack_454;
  undefined4 local_450;
  undefined4 uStack_44c;
  undefined4 local_448;
  undefined4 uStack_444;
  byte local_440 [1024];
  byte *local_40;
  int local_3c;
  int local_38;
  int local_34;
  byte *local_30;
  int local_2c;
  
  local_2c = 0;
  local_38 = open("/proc/meminfo",0);
  if (local_38 < 0) {
    piVar1 = __errno_location();
    param1 = strerror(*piVar1);
    printf("Unable to open /proc/meminfo: %s\n",param1);
  }
  else {
    local_3c = read(local_38,local_440,0x3ff);
    close(local_38);
    if (local_3c < 0) {
      printf("Empty /proc/meminfo");
    }
    else {
      local_440[local_3c] = 0;
      uStack_46c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_468 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_464 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_470 = 0;
      local_460 = 0;
      local_458 = 0;
      local_450 = 0;
      local_448 = 0;
      local_30 = local_440;
      uStack_45c = uStack_46c;
      uStack_454 = uStack_46c;
      uStack_44c = uStack_46c;
      uStack_444 = uStack_46c;
      while ((*local_30 != 0 && (local_2c < 6))) {
        local_34 = 0;
        while( true ) {
          if ((&PTR_s_MemTotal__00023edc)[local_34] == (undefined *)0x0) goto LAB_00010f78;
          iVar2 = strncmp((char *)local_30,(&PTR_s_MemTotal__00023edc)[local_34],
                          *(size_t *)(&DAT_000139b8 + local_34 * 4));
          if (iVar2 == 0) break;
          local_34 = local_34 + 1;
        }
        for (local_30 = local_30 + *(int *)(&DAT_000139b8 + local_34 * 4); *local_30 == 0x20;
            local_30 = local_30 + 1) {
        }
        local_40 = local_30;
        for (; (0x2f < *local_30 && (*local_30 < 0x3a)); local_30 = local_30 + 1) {
        }
        if (*local_30 != 0) {
          *local_30 = 0;
          local_30 = local_30 + 1;
        }
        lVar3 = atoll((char *)local_40);
        *(longlong *)(local_440 + local_34 * 8 + -0x30) = lVar3;
        local_2c = local_2c + 1;
LAB_00010f78:
        for (; (*local_30 != 0 && (*local_30 != 10)); local_30 = local_30 + 1) {
        }
        if (*local_30 != 0) {
          local_30 = local_30 + 1;
        }
      }
      printf("RAM: %lluK total, %lluK free, %lluK buffers, %lluK cached, %lluK shmem, %lluK slab\n",
             CONCAT44(uStack_46c,local_470),CONCAT44(uStack_464,local_468),
             CONCAT44(uStack_45c,local_460),CONCAT44(uStack_454,local_458),
             CONCAT44(uStack_44c,local_450),CONCAT44(uStack_444,local_448));
    }
  }
  return;
}



/* FUNCTION FUN_00011034 @ 00011034 */

undefined4 FUN_00011034(int param_1,undefined4 *param_2)

{
  FILE *pFVar1;
  int *piVar2;
  char *pcVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  char acStack_164 [256];
  size_t local_64;
  void *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  void *local_54;
  size_t local_50;
  uint local_4c;
  int local_48;
  int local_44;
  undefined8 local_40;
  undefined8 local_38;
  char local_2d;
  int local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_2d = '\0';
  local_38 = 0;
  local_40 = 0;
  signal(0xd,(__sighandler_t)0x1);
  DAT_000240d4 = FUN_00011cf0 + 1;
  DAT_000240d0 = -1;
  local_44 = 0;
  for (local_48 = 1; local_48 < param_1; local_48 = local_48 + 1) {
    iVar5 = strcmp((char *)param_2[local_48],"-v");
    if (iVar5 == 0) {
      DAT_000240d4 = FUN_00011c72 + 1;
    }
    else {
      iVar5 = strcmp((char *)param_2[local_48],"-r");
      if (iVar5 == 0) {
        DAT_000240d4 = FUN_00011cb0 + 1;
      }
      else {
        iVar5 = strcmp((char *)param_2[local_48],"-p");
        if (iVar5 == 0) {
          DAT_000240d4 = FUN_00011cf0 + 1;
        }
        else {
          iVar5 = strcmp((char *)param_2[local_48],"-u");
          if (iVar5 == 0) {
            DAT_000240d4 = FUN_00011d30 + 1;
          }
          else {
            iVar5 = strcmp((char *)param_2[local_48],"-s");
            if (iVar5 == 0) {
              DAT_000240d4 = FUN_00011d70 + 1;
            }
            else {
              iVar5 = strcmp((char *)param_2[local_48],"-c");
              if (iVar5 == 0) {
                local_38 = 0;
                local_40 = 0x4000;
              }
              else {
                iVar5 = strcmp((char *)param_2[local_48],"-C");
                if (iVar5 == 0) {
                  local_40 = 0x4000;
                  local_38 = 0x4000;
                }
                else {
                  iVar5 = strcmp((char *)param_2[local_48],"-k");
                  if (iVar5 == 0) {
                    local_40 = 0x200000;
                    local_38 = 0x200000;
                  }
                  else {
                    iVar5 = strcmp((char *)param_2[local_48],"-w");
                    if (iVar5 == 0) {
                      local_44 = 1;
                    }
                    else {
                      iVar5 = strcmp((char *)param_2[local_48],"-W");
                      if (iVar5 == 0) {
                        local_44 = 2;
                      }
                      else {
                        iVar5 = strcmp((char *)param_2[local_48],"-R");
                        if (iVar5 != 0) {
                          iVar5 = strcmp((char *)param_2[local_48],"-h");
                          if (iVar5 == 0) {
                            FUN_00011b44(*param_2);
                    /* WARNING: Subroutine does not return */
                            exit(0);
                          }
                          fprintf(stderr,"Invalid argument \"%s\".\n",(char *)param_2[local_48]);
                          FUN_00011b44(*param_2);
                    /* WARNING: Subroutine does not return */
                          exit(-1);
                        }
                        DAT_000240d0 = -DAT_000240d0;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  local_2c = FUN_00011db0(&local_58);
  if (local_2c != 0) {
    fwrite("Error creating kernel interface -- does this kernel have pagemap?\n",1,0x42,stderr);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  local_2c = FUN_00011e68(local_58,&local_60,&local_64);
  if (local_2c != 0) {
    fwrite("Error listing processes.\n",1,0x19,stderr);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  local_54 = calloc(local_64,4);
  pFVar1 = stderr;
  if (local_54 == (void *)0x0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(pFVar1,"calloc: %s",pcVar3);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  for (local_4c = 0; local_4c < local_64; local_4c = local_4c + 1) {
    puVar7 = (undefined4 *)((int)local_54 + local_4c * 4);
    pvVar4 = malloc(0x30);
    *puVar7 = pvVar4;
    pFVar1 = stderr;
    if (*(int *)(local_4c * 4 + (int)local_54) == 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      fprintf(pFVar1,"malloc: %s\n",pcVar3);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    **(undefined4 **)(local_4c * 4 + (int)local_54) = *(undefined4 *)((int)local_60 + local_4c * 4);
    FUN_00012cec(*(int *)(local_4c * 4 + (int)local_54) + 4);
    local_2c = FUN_0001208c(local_58,*(undefined4 *)(local_4c * 4 + (int)local_60),&local_5c);
    if (local_2c == 0) {
      if (local_44 == 2) {
        local_2c = FUN_00012442(local_5c,0,1);
      }
      else if (local_44 < 3) {
        if (local_44 == 0) {
          local_2c = FUN_0001216c(local_5c,*(int *)(local_4c * 4 + (int)local_54) + 4,
                                  (undefined4)local_40,local_40._4_4_,(undefined4)local_38,
                                  local_38._4_4_);
        }
        else if (local_44 == 1) {
          local_2c = FUN_00012442(local_5c,*(int *)(local_4c * 4 + (int)local_54) + 4,0);
        }
      }
      if (local_2c != 0) {
        fprintf(stderr,"warning: could not read usage for %d\n",
                *(int *)(local_4c * 4 + (int)local_60));
      }
      if ((local_44 != 2) && (*(int *)(*(int *)(local_4c * 4 + (int)local_54) + 0x14) != 0)) {
        local_2d = '\x01';
      }
      FUN_0001258c(local_5c);
    }
    else {
      fprintf(stderr,"warning: could not create process interface for %d\n",
              *(int *)(local_4c * 4 + (int)local_60));
    }
  }
  free(local_60);
  if (local_44 == 2) {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  local_50 = 0;
  for (local_4c = 0; local_4c < local_64; local_4c = local_4c + 1) {
    if (*(int *)(*(int *)(local_4c * 4 + (int)local_54) + 4) == 0) {
      free(*(void **)(local_4c * 4 + (int)local_54));
    }
    else {
      *(undefined4 *)(local_50 * 4 + (int)local_54) = *(undefined4 *)((int)local_54 + local_4c * 4);
      local_50 = local_50 + 1;
    }
  }
  local_64 = local_50;
  qsort(local_54,local_50,4,DAT_000240d4);
  printf("%5s  ","PID");
  if (local_44 == 0) {
    printf("%8s  %7s  %7s  %7s  ","Vss","Rss","Pss","Uss");
    if (local_2d != '\0') {
      printf("%7s  ","Swap");
    }
  }
  else {
    printf("%s  %7s  %7s  ","WRss","WPss","WUss");
    if (local_2d != '\0') {
      printf("%7s  ","WSwap");
    }
  }
  puts("cmdline");
  local_18 = 0;
  local_20 = 0;
  local_28 = 0;
  for (local_4c = 0; local_4c < local_64; local_4c = local_4c + 1) {
    iVar5 = FUN_00011b78(**(undefined4 **)(local_4c * 4 + (int)local_54),acStack_164,0x100);
    if (iVar5 < 0) {
      free(*(void **)(local_4c * 4 + (int)local_54));
    }
    else {
      uVar6 = *(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 0xc);
      local_18 = CONCAT44(local_18._4_4_ + CARRY4(uVar6,(uint)local_18),uVar6 + (uint)local_18);
      uVar6 = *(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 0x10);
      local_20 = CONCAT44(local_20._4_4_ + CARRY4(uVar6,(uint)local_20),uVar6 + (uint)local_20);
      uVar6 = *(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 0x14);
      local_28 = CONCAT44(local_28._4_4_ + (uint)CARRY4(uVar6,(uint)local_28),uVar6 + (uint)local_28
                         );
      printf("%5d  ",**(int **)(local_4c * 4 + (int)local_54));
      if (local_44 == 0) {
        printf("%7zuK  %6zuK  %6zuK  %6zuK  ",
               *(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 4) >> 10,
               *(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 8) >> 10,
               *(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 0xc) >> 10,
               *(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 0x10) >> 10);
      }
      else {
        printf("%6zuK  %6zuK  %6zuK  ",*(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 8) >> 10,
               *(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 0xc) >> 10,
               *(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 0x10) >> 10);
      }
      if (local_2d != '\0') {
        printf("%6zuK  ",*(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 0x14) >> 10);
      }
      puts(acStack_164);
      free(*(void **)(local_4c * 4 + (int)local_54));
    }
  }
  free(local_54);
  printf("%5s  ","");
  if (local_44 == 0) {
    printf("%8s  %7s  %7s  %7s  ","","","------","------");
  }
  else {
    printf("%7s  %7s  %7s  ","","------","------");
  }
  if (local_2d != '\0') {
    printf("%7s  ","------");
  }
  puts("------");
  printf("%5s  ","");
  if (local_44 == 0) {
    printf("%8s  %7s  %6lluK  %6lluK  ","","",
           CONCAT44(local_18._4_4_ >> 10,(uint)local_18 >> 10 | local_18._4_4_ << 0x16),
           CONCAT44(local_20._4_4_ >> 10,(uint)local_20 >> 10 | local_20._4_4_ << 0x16));
  }
  else {
    printf("%7s  %6lluK  %lluK  ","",
           CONCAT44(local_18._4_4_ >> 10,(uint)local_18 >> 10 | local_18._4_4_ << 0x16),
           CONCAT44(local_20._4_4_ >> 10,(uint)local_20 >> 10 | local_20._4_4_ << 0x16));
  }
  if (local_2d != '\0') {
    printf("%6lluK  ",local_28);
  }
  puts("TOTAL");
  putchar(10);
  FUN_00010dc8();
  return 0;
}



/* FUNCTION FUN_00011b44 @ 00011b44 */

void FUN_00011b44(char *param_1)

{
  fprintf(stderr,
          "Usage: %s [ -W ] [ -v | -r | -p | -u | -s | -h ]\n    -v  Sort by VSS.\n    -r  Sort by RSS.\n    -p  Sort by PSS.\n    -u  Sort by USS.\n    -s  Sort by swap.\n        (Default sort order is PSS.)\n    -R  Reverse sort order (default is descending).\n    -c  Only show cached (storage backed) pages\n    -C  Only show non-cached (ram/swap backed) pages\n    -k  Only show pages collapsed by KSM\n    -w  Display statistics for working set only.\n    -W  Reset working set of all processes.\n    -h  Display this help screen.\n"
          ,param_1);
  return;
}



/* FUNCTION FUN_00011b78 @ 00011b78 */

int FUN_00011b78(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  char *local_14;
  FILE *local_10;
  int local_c;
  
  local_c = 0;
  if ((int)param_3 < 1) {
    local_c = -1;
  }
  else {
    iVar1 = asprintf(&local_14,"/proc/%d/cmdline",param_1);
    if (iVar1 < 0) {
      local_c = 1;
    }
    else {
      local_10 = fopen(local_14,"r");
      if (local_10 == (FILE *)0x0) {
        local_c = 2;
      }
      else {
        pcVar2 = fgets(param_2,(int)param_3,local_10);
        if (pcVar2 == (char *)0x0) {
          local_c = 3;
        }
        fclose(local_10);
      }
      free(local_14);
    }
    if ((local_c != 0) &&
       (pcVar2 = strncpy(param_2,DAT_000240c8,(size_t)param_3), param_3 <= pcVar2)) {
      local_c = 4;
    }
  }
  return local_c;
}



/* FUNCTION FUN_00011c2c @ 00011c2c */

undefined4 FUN_00011c2c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  bool bVar2;
  
  bVar2 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar2 = param_3 <= param_1;
  }
  if (bVar2) {
    bVar2 = param_2 <= param_4;
    if (param_4 == param_2) {
      bVar2 = param_1 <= param_3;
    }
    if (bVar2) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* FUNCTION FUN_00011c72 @ 00011c72 */

int FUN_00011c72(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00011c2c(*(undefined4 *)(*param_1 + 4),0,*(undefined4 *)(*param_2 + 4),0);
  return DAT_000240d0 * iVar1;
}



/* FUNCTION FUN_00011cb0 @ 00011cb0 */

int FUN_00011cb0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00011c2c(*(undefined4 *)(*param_1 + 8),0,*(undefined4 *)(*param_2 + 8),0);
  return DAT_000240d0 * iVar1;
}



/* FUNCTION FUN_00011cf0 @ 00011cf0 */

int FUN_00011cf0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00011c2c(*(undefined4 *)(*param_1 + 0xc),0,*(undefined4 *)(*param_2 + 0xc),0);
  return DAT_000240d0 * iVar1;
}



/* FUNCTION FUN_00011d30 @ 00011d30 */

int FUN_00011d30(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00011c2c(*(undefined4 *)(*param_1 + 0x10),0,*(undefined4 *)(*param_2 + 0x10),0);
  return DAT_000240d0 * iVar1;
}



/* FUNCTION FUN_00011d70 @ 00011d70 */

int FUN_00011d70(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00011c2c(*(undefined4 *)(*param_1 + 0x14),0,*(undefined4 *)(*param_2 + 0x14),0);
  return DAT_000240d0 * iVar1;
}



/* FUNCTION FUN_00011db0 @ 00011db0 */

int FUN_00011db0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar3 = 1;
  }
  else {
    piVar1 = calloc(1,0xc);
    if (piVar1 == (int *)0x0) {
      piVar1 = __errno_location();
      iVar3 = *piVar1;
    }
    else {
      iVar3 = open("/proc/kpagecount",0);
      *piVar1 = iVar3;
      if (*piVar1 < 0) {
        piVar2 = __errno_location();
        iVar3 = *piVar2;
        free(piVar1);
      }
      else {
        iVar3 = open("/proc/kpageflags",0);
        piVar1[1] = iVar3;
        if (piVar1[1] < 0) {
          piVar2 = __errno_location();
          iVar3 = *piVar2;
          close(*piVar1);
          free(piVar1);
        }
        else {
          iVar3 = getpagesize();
          piVar1[2] = iVar3;
          *param_1 = piVar1;
          iVar3 = 0;
        }
      }
    }
  }
  return iVar3;
}



/* FUNCTION FUN_00011e68 @ 00011e68 */

int FUN_00011e68(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 local_28;
  int local_24;
  void *local_20;
  dirent *local_1c;
  DIR *local_18;
  uint local_14;
  uint local_10;
  void *local_c;
  
  local_18 = opendir("/proc");
  if (local_18 == (DIR *)0x0) {
    piVar1 = __errno_location();
    local_24 = *piVar1;
  }
  else {
    local_c = malloc(0x50);
    if (local_c == (void *)0x0) {
      closedir(local_18);
      piVar1 = __errno_location();
      local_24 = *piVar1;
    }
    else {
      local_10 = 0;
      local_14 = 0x14;
      while (local_1c = readdir(local_18), local_1c != (dirent *)0x0) {
        iVar2 = __isoc99_sscanf(local_1c->d_name,&DAT_00013a10,&local_28);
        if (0 < iVar2) {
          if (local_14 <= local_10) {
            local_20 = realloc(local_c,local_14 << 3);
            if (local_20 == (void *)0x0) {
              piVar1 = __errno_location();
              local_24 = *piVar1;
              free(local_c);
              closedir(local_18);
              return local_24;
            }
            local_14 = local_14 << 1;
            local_c = local_20;
          }
          *(undefined4 *)(local_10 * 4 + (int)local_c) = local_28;
          local_10 = local_10 + 1;
        }
      }
      closedir(local_18);
      local_20 = realloc(local_c,local_10 << 2);
      if (local_20 == (void *)0x0) {
        piVar1 = __errno_location();
        local_24 = *piVar1;
        free(local_c);
      }
      else {
        *param_2 = local_20;
        *param_3 = local_10;
        local_24 = 0;
      }
    }
  }
  return local_24;
}



/* FUNCTION FUN_00011f80 @ 00011f80 */

int FUN_00011f80(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,void *param_5)

{
  __off_t _Var1;
  int *piVar2;
  ssize_t sVar3;
  int iVar4;
  
  if ((param_1 == (int *)0x0) || (param_5 == (void *)0x0)) {
    iVar4 = -1;
  }
  else {
    _Var1 = lseek(*param_1,param_3 << 3,0);
    if (_Var1 == -1) {
      piVar2 = __errno_location();
      iVar4 = *piVar2;
    }
    else {
      sVar3 = read(*param_1,param_5,8);
      if (sVar3 < 8) {
        piVar2 = __errno_location();
        iVar4 = *piVar2;
      }
      else {
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}



/* FUNCTION FUN_00011fea @ 00011fea */

int FUN_00011fea(int param_1,undefined4 param_2,int param_3,undefined4 param_4,void *param_5)

{
  __off_t _Var1;
  int *piVar2;
  ssize_t sVar3;
  int iVar4;
  
  if ((param_1 == 0) || (param_5 == (void *)0x0)) {
    iVar4 = -1;
  }
  else {
    _Var1 = lseek(*(int *)(param_1 + 4),param_3 << 3,0);
    if (_Var1 == -1) {
      piVar2 = __errno_location();
      iVar4 = *piVar2;
    }
    else {
      sVar3 = read(*(int *)(param_1 + 4),param_5,8);
      if (sVar3 < 8) {
        piVar2 = __errno_location();
        iVar4 = *piVar2;
      }
      else {
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}



/* FUNCTION FUN_00012054 @ 00012054 */

undefined4 FUN_00012054(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    close(*param_1);
    close(param_1[1]);
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_0001208c @ 0001208c */

int FUN_0001208c(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  char acStack_50 [64];
  int local_10;
  int *local_c;
  
  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0)) {
    local_10 = -1;
  }
  else {
    local_c = calloc(1,0x14);
    if (local_c == (int *)0x0) {
      piVar1 = __errno_location();
      local_10 = *piVar1;
    }
    else {
      *local_c = param_1;
      local_c[1] = param_2;
      local_10 = snprintf(acStack_50,0x40,"/proc/%d/pagemap",param_2);
      if ((local_10 < 0) || (0x3f < local_10)) {
        if (local_10 < 0) {
          piVar1 = __errno_location();
          local_10 = *piVar1;
        }
        else {
          local_10 = -1;
        }
        free(local_c);
      }
      else {
        iVar2 = open(acStack_50,0);
        local_c[4] = iVar2;
        if (local_c[4] < 0) {
          piVar1 = __errno_location();
          local_10 = *piVar1;
          free(local_c);
        }
        else {
          local_10 = FUN_000125ec(local_c);
          if (local_10 == 0) {
            *param_3 = local_c;
            local_10 = 0;
          }
          else {
            free(local_c);
          }
        }
      }
    }
  }
  return local_10;
}



/* FUNCTION FUN_0001216c @ 0001216c */

int FUN_0001216c(int param_1,void *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [32];
  int local_10;
  int local_c;
  
  if ((param_1 == 0) || (param_2 == (void *)0x0)) {
    iVar1 = -1;
  }
  else {
    FUN_00012cec(auStack_30);
    FUN_00012d3c(auStack_30,*(undefined4 *)((int)param_2 + 0x14));
    FUN_00012cec(auStack_50);
    FUN_00012d3c(auStack_50,*(undefined4 *)((int)param_2 + 0x14));
    for (local_c = 0; local_c < *(int *)(param_1 + 0xc); local_c = local_c + 1) {
      local_10 = FUN_00012890(*(undefined4 *)(local_c * 4 + *(int *)(param_1 + 8)),auStack_50,
                              param_3,param_4,param_5,param_6);
      if (local_10 != 0) {
        return local_10;
      }
      FUN_00012d58(auStack_30,auStack_50);
    }
    memcpy(param_2,auStack_30,0x20);
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION FUN_0001222a @ 0001222a */

undefined4 FUN_0001222a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0001216c(param_1,param_2,0,0,0);
  return uVar1;
}



/* FUNCTION FUN_00012256 @ 00012256 */

int FUN_00012256(int *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6
                ,undefined4 *param_7,int *param_8)

{
  int iVar1;
  void *__buf;
  int *piVar2;
  ssize_t sVar3;
  bool bVar4;
  longlong lVar5;
  __off64_t _Var6;
  
  if (param_1 != (int *)0x0) {
    bVar4 = param_4 <= param_6;
    if (param_6 == param_4) {
      bVar4 = param_3 <= param_5;
    }
    if (((bVar4) && (param_7 != (undefined4 *)0x0)) && (param_8 != (int *)0x0)) {
      if (param_4 == param_6 && param_3 == param_5) {
        *param_7 = 0;
        *param_8 = 0;
        return 0;
      }
      lVar5 = FUN_000132e0(param_3,param_4,*(int *)(*param_1 + 8),*(int *)(*param_1 + 8) >> 0x1f);
      iVar1 = FUN_000132e0(param_5 - param_3,(param_6 - param_4) - (uint)(param_5 < param_3),
                           *(int *)(*param_1 + 8),*(int *)(*param_1 + 8) >> 0x1f);
      __buf = malloc(iVar1 << 3);
      if (__buf == (void *)0x0) {
        piVar2 = __errno_location();
        return *piVar2;
      }
      _Var6 = lseek64(param_1[4],lVar5 << 3,0);
      if ((int)_Var6 == -1) {
        piVar2 = __errno_location();
        iVar1 = *piVar2;
        free(__buf);
        return iVar1;
      }
      sVar3 = read(param_1[4],__buf,iVar1 << 3);
      if (sVar3 == 0) {
        *param_8 = 0;
        free(__buf);
        *param_7 = 0;
        return 0;
      }
      if ((-1 < sVar3) && ((sVar3 < 1 || (iVar1 * 8 <= sVar3)))) {
        *param_7 = __buf;
        *param_8 = iVar1;
        return 0;
      }
      if (sVar3 < 0) {
        piVar2 = __errno_location();
        iVar1 = *piVar2;
      }
      else {
        iVar1 = -1;
      }
      free(__buf);
      return iVar1;
    }
  }
  return -1;
}



/* FUNCTION FUN_000123c2 @ 000123c2 */

int FUN_000123c2(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *__dest;
  int *piVar1;
  int iVar2;
  
  if (((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || (param_3 == (undefined4 *)0x0)) {
    iVar2 = -1;
  }
  else {
    if (*(int *)(param_1 + 0xc) == 0) {
      *param_2 = 0;
    }
    else {
      __dest = malloc(*(int *)(param_1 + 0xc) << 2);
      if (__dest == (void *)0x0) {
        piVar1 = __errno_location();
        return *piVar1;
      }
      memcpy(__dest,*(void **)(param_1 + 8),*(int *)(param_1 + 0xc) << 2);
      *param_2 = __dest;
    }
    *param_3 = *(undefined4 *)(param_1 + 0xc);
    iVar2 = 0;
  }
  return iVar2;
}



/* FUNCTION FUN_00012442 @ 00012442 */

int FUN_00012442(int param_1,void *param_2,int param_3)

{
  int *piVar1;
  char acStack_94 [64];
  undefined1 auStack_54 [32];
  undefined1 auStack_34 [32];
  int local_14;
  int local_10;
  int local_c;
  
  if (param_1 == 0) {
    return -1;
  }
  if (param_2 != (void *)0x0) {
    FUN_00012cec(auStack_34);
    FUN_00012d3c(auStack_34,*(undefined4 *)((int)param_2 + 0x14));
    FUN_00012cec(auStack_54);
    FUN_00012d3c(auStack_54,*(undefined4 *)((int)param_2 + 0x14));
    for (local_c = 0; local_c < *(int *)(param_1 + 0xc); local_c = local_c + 1) {
      local_10 = FUN_00012b06(*(undefined4 *)(local_c * 4 + *(int *)(param_1 + 8)),auStack_54);
      if (local_10 != 0) {
        return local_10;
      }
      FUN_00012d58(auStack_34,auStack_54);
    }
    memcpy(param_2,auStack_34,0x20);
  }
  if (param_3 != 0) {
    local_10 = snprintf(acStack_94,0x40,"/proc/%d/clear_refs",*(int *)(param_1 + 4));
    if ((local_10 < 0) || (0x3f < local_10)) {
      if (local_10 < 0) {
        piVar1 = __errno_location();
        return *piVar1;
      }
      return -1;
    }
    local_14 = open(acStack_94,1);
    if (local_14 < 0) {
      piVar1 = __errno_location();
      return *piVar1;
    }
    write(local_14,&DAT_00013a3c,2);
    close(local_14);
  }
  return 0;
}



/* FUNCTION FUN_0001258c @ 0001258c */

undefined4 FUN_0001258c(void *param_1)

{
  undefined4 uVar1;
  int local_c;
  
  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    for (local_c = 0; local_c < *(int *)((int)param_1 + 0xc); local_c = local_c + 1) {
      FUN_00012cbc(*(undefined4 *)(local_c * 4 + *(int *)((int)param_1 + 8)));
    }
    free(*(void **)((int)param_1 + 8));
    close(*(int *)((int)param_1 + 0x10));
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_000125ec @ 000125ec */

int FUN_000125ec(int param_1)

{
  int *piVar1;
  size_t sVar2;
  char *pcVar3;
  __ssize_t _Var4;
  int local_80;
  char local_7c;
  char local_7b;
  char local_7a;
  size_t local_74;
  char *local_70;
  char acStack_6c [64];
  int *local_2c;
  void *local_28;
  FILE *local_24;
  int local_20;
  int local_1c;
  int local_18;
  void *local_14;
  
  local_70 = (char *)0x0;
  local_74 = 0;
  if (param_1 == 0) {
    local_20 = -1;
  }
  else {
    local_14 = calloc(10,4);
    if (local_14 == (void *)0x0) {
      piVar1 = __errno_location();
      local_20 = *piVar1;
    }
    else {
      local_18 = 0;
      local_1c = 10;
      local_20 = snprintf(acStack_6c,0x40,"/proc/%d/maps",*(int *)(param_1 + 4));
      if ((local_20 < 0) || (0x3f < local_20)) {
        free(local_14);
        if (local_20 < 0) {
          piVar1 = __errno_location();
          local_20 = *piVar1;
        }
        else {
          local_20 = -1;
        }
      }
      else {
        local_24 = fopen(acStack_6c,"r");
        if (local_24 == (FILE *)0x0) {
          free(local_14);
          piVar1 = __errno_location();
          local_20 = *piVar1;
        }
        else {
          while (_Var4 = getline(&local_70,&local_74,local_24), pcVar3 = local_70, _Var4 != -1) {
            sVar2 = strlen(local_70);
            pcVar3[sVar2 - 1] = '\0';
            if (local_1c <= local_18) {
              local_28 = realloc(local_14,local_1c << 3);
              if (local_28 == (void *)0x0) {
                piVar1 = __errno_location();
                local_20 = *piVar1;
                free(local_14);
                free(local_70);
                fclose(local_24);
                return local_20;
              }
              local_1c = local_1c << 1;
              local_14 = local_28;
            }
            local_2c = calloc(1,0x28);
            *(int **)(local_18 * 4 + (int)local_14) = local_2c;
            *local_2c = param_1;
            __isoc99_sscanf(local_70,"%llx-%llx %4s %llx %*s %*d %n",local_2c + 2,local_2c + 4,
                            &local_7c,local_2c + 6,&local_80);
            pcVar3 = strdup(local_70 + local_80);
            local_2c[9] = (int)pcVar3;
            if (local_2c[9] == 0) {
              piVar1 = __errno_location();
              local_20 = *piVar1;
              for (; 0 < local_18; local_18 = local_18 + -1) {
                FUN_00012cbc(*(undefined4 *)(local_18 * 4 + (int)local_14));
              }
              free(local_14);
              free(local_70);
              fclose(local_24);
              return local_20;
            }
            if (local_7c == 'r') {
              local_2c[8] = local_2c[8] | 1;
            }
            if (local_7b == 'w') {
              local_2c[8] = local_2c[8] | 2;
            }
            if (local_7a == 'x') {
              local_2c[8] = local_2c[8] | 4;
            }
            local_18 = local_18 + 1;
          }
          free(local_70);
          fclose(local_24);
          local_28 = realloc(local_14,local_18 << 2);
          if ((local_18 == 0) || (local_28 != (void *)0x0)) {
            *(void **)(param_1 + 8) = local_28;
            *(int *)(param_1 + 0xc) = local_18;
            local_20 = 0;
          }
          else {
            piVar1 = __errno_location();
            local_20 = *piVar1;
            free(local_14);
          }
        }
      }
    }
  }
  return local_20;
}



/* FUNCTION FUN_00012848 @ 00012848 */

undefined4 FUN_00012848(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_00012256(*param_1,param_1[3],param_1[2],param_1[3],param_1[4],param_1[5],param_2,
                         param_3);
  }
  return uVar1;
}



/* FUNCTION FUN_00012890 @ 00012890 */

int FUN_00012890(undefined4 *param_1,void *param_2,uint param_3,uint param_4,uint param_5,
                uint param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint local_50;
  uint uStack_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_28;
  int iStack_24;
  uint local_20;
  void *local_1c;
  int local_18;
  uint local_14;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (void *)0x0)) {
    local_18 = -1;
  }
  else {
    local_18 = FUN_00012848(param_1,&local_1c,&local_20);
    if (local_18 == 0) {
      FUN_00012cec(&local_48);
      FUN_00012d3c(&local_48,*(undefined4 *)((int)param_2 + 0x14));
      for (local_14 = 0; local_14 < local_20; local_14 = local_14 + 1) {
        local_48 = local_48 + *(int *)(*(int *)*param_1 + 8);
        if ((*(int *)((int)local_1c + local_14 * 8 + 4) < 0) ||
           ((*(uint *)((int)local_1c + local_14 * 8 + 4) >> 0x1e & 1) != 0)) {
          if ((*(uint *)((int)local_1c + local_14 * 8 + 4) >> 0x1e & 1) == 0) {
            if (param_4 != 0 || param_3 != 0) {
              puVar1 = (undefined4 *)(local_14 * 8 + (int)local_1c);
              local_18 = FUN_00011fea(*(undefined4 *)*param_1,&local_50,*puVar1,puVar1[1] & 0x7fffff
                                      ,&local_50);
              if (local_18 != 0) goto LAB_00012ac8;
              local_18 = 0;
              if (param_6 != (param_4 & uStack_4c) || param_5 != (param_3 & local_50))
              goto LAB_00012a9e;
            }
            puVar1 = (undefined4 *)(local_14 * 8 + (int)local_1c);
            local_18 = FUN_00011f80(*(undefined4 *)*param_1,&local_28,*puVar1,puVar1[1] & 0x7fffff,
                                    &local_28);
            iVar3 = local_40;
            if (local_18 != 0) goto LAB_00012ac8;
            if (iStack_24 == 0 && local_28 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = *(int *)(*(int *)*param_1 + 8);
            }
            local_44 = iVar2 + local_44;
            if (iStack_24 == 0 && local_28 == 0) {
              local_40 = 0;
            }
            else {
              local_40 = FUN_000132e0(*(int *)(*(int *)*param_1 + 8),
                                      *(int *)(*(int *)*param_1 + 8) >> 0x1f,local_28,iStack_24);
            }
            local_40 = local_40 + iVar3;
            if (iStack_24 == 0 && local_28 == 1) {
              iVar3 = *(int *)(*(int *)*param_1 + 8);
            }
            else {
              iVar3 = 0;
            }
            local_3c = iVar3 + local_3c;
          }
          else {
            local_38 = local_38 + *(int *)(*(int *)*param_1 + 8);
            puVar4 = (uint *)(local_14 * 8 + (int)local_1c);
            FUN_00012ea2(&local_48,*puVar4 >> 5 | puVar4[1] << 0x1b);
          }
        }
LAB_00012a9e:
      }
      memcpy(param_2,&local_48,0x20);
      local_18 = 0;
LAB_00012ac8:
      free(local_1c);
    }
  }
  return local_18;
}



/* FUNCTION FUN_00012ada @ 00012ada */

undefined4 FUN_00012ada(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00012890(param_1,param_2,0,0,0);
  return uVar1;
}



/* FUNCTION FUN_00012b06 @ 00012b06 */

int FUN_00012b06(undefined4 *param_1,void *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_30 [2];
  int local_28;
  int iStack_24;
  uint local_20;
  void *local_1c;
  int local_18;
  uint local_14;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (void *)0x0)) {
    local_18 = -1;
  }
  else {
    local_18 = FUN_00012848(param_1,&local_1c,&local_20);
    if (local_18 == 0) {
      FUN_00012cec(&local_50);
      for (local_14 = 0; local_14 < local_20; local_14 = local_14 + 1) {
        puVar1 = (undefined4 *)(local_14 * 8 + (int)local_1c);
        local_18 = FUN_00011fea(*(undefined4 *)*param_1,local_30,*puVar1,puVar1[1] & 0x7fffff,
                                local_30);
        if (local_18 != 0) goto LAB_00012caa;
        if ((local_30[0] & 4) == 0) {
          local_18 = 0;
        }
        else {
          puVar1 = (undefined4 *)(local_14 * 8 + (int)local_1c);
          local_18 = FUN_00011f80(*(undefined4 *)*param_1,&local_28,*puVar1,puVar1[1] & 0x7fffff,
                                  &local_28);
          iVar3 = local_48;
          if (local_18 != 0) goto LAB_00012caa;
          local_50 = local_50 + *(int *)(*(int *)*param_1 + 8);
          if ((*(uint *)((int)local_1c + local_14 * 8 + 4) >> 0x1e & 1) == 0) {
            if (iStack_24 == 0 && local_28 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = *(int *)(*(int *)*param_1 + 8);
            }
            local_4c = iVar2 + local_4c;
            if (iStack_24 == 0 && local_28 == 0) {
              local_48 = 0;
            }
            else {
              local_48 = FUN_000132e0(*(int *)(*(int *)*param_1 + 8),
                                      *(int *)(*(int *)*param_1 + 8) >> 0x1f,local_28,iStack_24);
            }
            local_48 = local_48 + iVar3;
            if (iStack_24 == 0 && local_28 == 1) {
              iVar3 = *(int *)(*(int *)*param_1 + 8);
            }
            else {
              iVar3 = 0;
            }
            local_44 = iVar3 + local_44;
          }
        }
      }
      memcpy(param_2,&local_50,0x20);
      local_18 = 0;
LAB_00012caa:
      free(local_1c);
      local_18 = 0;
    }
  }
  return local_18;
}



/* FUNCTION FUN_00012cbc @ 00012cbc */

undefined4 FUN_00012cbc(void *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    free(*(void **)((int)param_1 + 0x24));
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_00012cec @ 00012cec */

void FUN_00012cec(undefined4 *param_1)

{
  param_1[4] = 0;
  param_1[3] = param_1[4];
  param_1[2] = param_1[3];
  param_1[1] = param_1[2];
  *param_1 = param_1[1];
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = param_1 + 6;
  return;
}



/* FUNCTION FUN_00012d3c @ 00012d3c */

void FUN_00012d3c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



/* FUNCTION FUN_00012d58 @ 00012d58 */

void FUN_00012d58(int *param_1,int *param_2)

{
  *param_1 = *param_1 + *param_2;
  param_1[1] = param_1[1] + param_2[1];
  param_1[2] = param_1[2] + param_2[2];
  param_1[3] = param_1[3] + param_2[3];
  param_1[4] = param_1[4] + param_2[4];
  if (param_2[6] != 0) {
    if (param_1[6] == 0) {
      param_1[6] = param_2[6];
    }
    *(int *)param_1[7] = param_2[6];
    param_1[7] = param_2[7];
  }
  return;
}



/* FUNCTION FUN_00012dde @ 00012dde */

size_t * FUN_00012dde(undefined4 param_1)

{
  int iVar1;
  size_t sVar2;
  void *pvVar3;
  size_t *local_14;
  
  local_14 = malloc(8);
  if (local_14 == (size_t *)0x0) {
    fwrite("Error allocating proportional swap.\n",1,0x24,stderr);
  }
  else {
    iVar1 = getpagesize();
    sVar2 = FUN_00013030(param_1,iVar1);
    *local_14 = sVar2;
    pvVar3 = calloc(*local_14,2);
    local_14[1] = (size_t)pvVar3;
    if (local_14[1] == 0) {
      fwrite("Error allocating proportional swap offset array.\n",1,0x31,stderr);
      free(local_14);
      local_14 = (size_t *)0x0;
    }
  }
  return local_14;
}



/* FUNCTION FUN_00012e7c @ 00012e7c */

void FUN_00012e7c(void *param_1)

{
  if (param_1 != (void *)0x0) {
    free(*(void **)((int)param_1 + 4));
    free(param_1);
  }
  return;
}



/* FUNCTION FUN_00012ea2 @ 00012ea2 */

void FUN_00012ea2(int param_1,uint param_2)

{
  uint *puVar1;
  short *psVar2;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    if (**(uint **)(param_1 + 0x14) < param_2) {
      fprintf(stderr,"SWAP offset %d is out of swap bounds.\n",param_2);
    }
    else {
      if (*(short *)(param_2 * 2 + *(int *)(*(int *)(param_1 + 0x14) + 4)) == -1) {
        fprintf(stderr,"SWAP offset %d ref. count if overflowing ushort type.\n",param_2);
      }
      else {
        psVar2 = (short *)(param_2 * 2 + *(int *)(*(int *)(param_1 + 0x14) + 4));
        *psVar2 = *psVar2 + 1;
      }
      puVar1 = malloc(8);
      if (puVar1 != (uint *)0x0) {
        *puVar1 = param_2;
        puVar1[1] = 0;
        **(undefined4 **)(param_1 + 0x1c) = puVar1;
        *(uint **)(param_1 + 0x1c) = puVar1 + 1;
      }
    }
  }
  return;
}



/* FUNCTION FUN_00012f5c @ 00012f5c */

void FUN_00012f5c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_14;
  
  iVar1 = getpagesize();
  if (param_2 != (int *)0x0) {
    param_2[1] = 0;
    *param_2 = param_2[1];
    for (local_14 = *(int **)(param_1 + 0x18); local_14 != (int *)0x0; local_14 = (int *)local_14[1]
        ) {
      iVar3 = *param_2;
      iVar2 = FUN_00013030(iVar1,*(undefined2 *)
                                  (*local_14 * 2 + *(int *)(*(int *)(param_1 + 0x14) + 4)));
      *param_2 = iVar3 + iVar2;
      if (*(short *)(*local_14 * 2 + *(int *)(*(int *)(param_1 + 0x14) + 4)) == 1) {
        iVar2 = iVar1;
      }
      else {
        iVar2 = 0;
      }
      param_2[1] = param_2[1] + iVar2;
    }
  }
  return;
}



/* FUNCTION FUN_00013030 @ 00013030 */

ulonglong FUN_00013030(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00013070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&UNK_00013078 + (0x1f - (LZCOUNT(uVar2) - LZCOUNT(uVar1))) * 0x10))(0);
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



/* FUNCTION FUN_000132e0 @ 000132e0 */

void FUN_000132e0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_0001331c();
  return;
}



/* FUNCTION FUN_0001331c @ 0001331c */

undefined8 FUN_0001331c(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  bVar10 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar10 = param_3 <= param_1;
  }
  if (bVar10) {
    iVar3 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar3 = LZCOUNT(param_3) + 0x20;
    }
    iVar6 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar6 = LZCOUNT(param_1) + 0x20;
    }
    uVar4 = iVar3 - iVar6;
    uVar9 = param_4 << (uVar4 & 0xff) | param_3 << (uVar4 - 0x20 & 0xff) |
            param_3 >> (0x20 - uVar4 & 0xff);
    param_3 = param_3 << (uVar4 & 0xff);
    bVar10 = uVar9 <= param_2;
    if (param_2 == uVar9) {
      bVar10 = param_3 <= param_1;
    }
    if (bVar10) {
      bVar10 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - uVar9) - (uint)bVar10;
      uVar2 = 0 << (uVar4 & 0xff) | 1 << (uVar4 - 0x20 & 0xff) | 1U >> (0x20 - uVar4 & 0xff);
      uVar1 = 1 << (uVar4 & 0xff);
    }
    else {
      uVar1 = 0;
      uVar2 = 0;
    }
    if (uVar4 != 0) {
      uVar8 = param_3 >> 1 | uVar9 << 0x1f;
      uVar9 = uVar9 >> 1;
      uVar5 = uVar4;
      do {
        while( true ) {
          bVar10 = uVar9 <= param_2;
          if (param_2 == uVar9) {
            bVar10 = uVar8 <= param_1;
          }
          if (bVar10) break;
          bVar10 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar10;
          uVar5 = uVar5 - 1;
          if (uVar5 == 0) goto LAB_000133c8;
        }
        bVar10 = param_1 < uVar8;
        uVar7 = param_1 - uVar8;
        param_1 = uVar7 * 2 + 1;
        param_2 = ((param_2 - uVar9) - (uint)bVar10) * 2 + (uint)CARRY4(uVar7,uVar7) +
                  (uint)(0xfffffffe < uVar7 * 2);
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
LAB_000133c8:
      bVar10 = CARRY4(uVar1,param_1);
      uVar9 = uVar1 + param_1;
      uVar1 = param_2 << (0x20 - uVar4 & 0xff);
      uVar5 = param_2 >> (uVar4 - 0x20 & 0xff);
      iVar3 = uVar2 + param_2;
      param_2 = param_2 >> (uVar4 & 0xff);
      param_1 = param_1 >> (uVar4 & 0xff) | uVar1 | uVar5;
      uVar2 = param_1 << (uVar4 & 0xff);
      uVar1 = uVar9 - uVar2;
      uVar2 = ((iVar3 + (uint)bVar10) -
              (param_2 << (uVar4 & 0xff) | param_1 << (uVar4 - 0x20 & 0xff) |
              param_1 >> (0x20 - uVar4 & 0xff))) - (uint)(uVar9 < uVar2);
    }
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = param_1;
    param_5[1] = param_2;
  }
  return CONCAT44(uVar2,uVar1);
}



/* FUNCTION FUN_00013430 @ 00013430 */

void FUN_00013430(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x23ed0;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00013474 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00025008 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00025010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 00025014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00025018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 0002501c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION lseek64 @ 00025020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00025024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00025028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 0002502c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 00025030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00025034 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 00025038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION closedir @ 0002503c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00025040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_sscanf @ 00025044 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_sscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00025048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpagesize @ 0002504c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpagesize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00025050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00025054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putchar @ 00025058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 0002505c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00025060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION asprintf @ 00025064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int asprintf(char **__ptr,char *__fmt,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00025068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncpy @ 0002506c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION signal @ 00025070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getline @ 00025074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__ssize_t getline(char **__lineptr,size_t *__n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 00025078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 0002507c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atoll @ 00025080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong atoll(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readdir @ 00025084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION qsort @ 00025088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION opendir @ 0002508c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 00025090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 00025094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00025098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fgets @ 0002509c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION lseek @ 000250a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 000250a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 000250a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 000250ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 000250b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


