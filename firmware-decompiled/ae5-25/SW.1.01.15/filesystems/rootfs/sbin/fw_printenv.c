/* Ghidra decompilation; not original vendor source. */
/* Program: fw_printenv | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010a40 */

void _DT_INIT(void)

{
  FUN_00010df4();
  return;
}



/* FUNCTION calloc @ 00010a60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION strstr @ 00010a6c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}



/* FUNCTION raise @ 00010a78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION strcmp @ 00010a84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION printf @ 00010a90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION fopen @ 00010a9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION read @ 00010aa8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION free @ 00010ab4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION fgets @ 00010ac0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}



/* FUNCTION memcpy @ 00010acc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION lseek @ 00010ad8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
  __off_t _Var1;
  
  _Var1 = lseek(__fd,__offset,__whence);
  return _Var1;
}



/* FUNCTION realloc @ 00010ae4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION perror @ 00010af0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  perror(__s);
  return;
}



/* FUNCTION __xstat @ 00010afc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __xstat(__ver,__filename,__stat_buf);
  return iVar1;
}



/* FUNCTION fwrite @ 00010b0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION ioctl @ 00010b18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION puts @ 00010b24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION malloc @ 00010b30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION __libc_start_main @ 00010b3c */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION strerror @ 00010b48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION __fxstat @ 00010b54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __fxstat(__ver,__fildes,__stat_buf);
  return iVar1;
}



/* FUNCTION open @ 00010b6c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION getopt_long @ 00010b78 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION flock @ 00010b84 */

void flock(void)

{
  flock();
  return;
}



/* FUNCTION strlen @ 00010b90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION strchr @ 00010b9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION fprintf @ 00010ba8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION __errno_location @ 00010bb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION __isoc99_sscanf @ 00010bc0 */

void __isoc99_sscanf(void)

{
  __isoc99_sscanf();
  return;
}



/* FUNCTION strncpy @ 00010bcc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}



/* FUNCTION write @ 00010bd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION fclose @ 00010be4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION strrchr @ 00010bf0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}



/* FUNCTION putc @ 00010bfc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = putc(__c,__stream);
  return iVar1;
}



/* FUNCTION strpbrk @ 00010c08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strpbrk(char *__s,char *__accept)

{
  char *pcVar1;
  
  pcVar1 = strpbrk(__s,__accept);
  return pcVar1;
}



/* FUNCTION fputs @ 00010c14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION abort @ 00010c20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION close @ 00010c2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION FUN_00010c38 @ 00010c38 */

bool FUN_00010c38(undefined4 param_1,undefined4 *param_2)

{
  int __fd;
  int iVar1;
  char *pcVar2;
  char *__s;
  bool bVar3;
  int local_2c;
  
  __s = (char *)*param_2;
  __fd = open("/var/lock/fw_printenv.lock",0x241,0x1b6);
  if (__fd == -1) {
    bVar3 = true;
    fprintf(stderr,"Error opening lock file %s\n","/var/lock/fw_printenv.lock");
  }
  else {
    iVar1 = flock(__fd,2);
    if (iVar1 == -1) {
      bVar3 = true;
      fprintf(stderr,"Error locking file %s\n","/var/lock/fw_printenv.lock");
      close(__fd);
    }
    else {
      pcVar2 = strrchr(__s,0x2f);
      if (pcVar2 != (char *)0x0) {
        __s = pcVar2 + 1;
      }
      local_2c = 0;
      while( true ) {
        bVar3 = false;
        iVar1 = getopt_long(param_1,param_2,&DAT_00013324,&DAT_00024100,0);
        if (iVar1 == -1) break;
        if (iVar1 != 0x6e) {
          if (iVar1 != 0x73) {
            if (iVar1 == 0x68) {
              fwrite("fw_printenv/fw_setenv, a command line interface to U-Boot environment\n\nusage:\tfw_printenv [-n] [variable name]\n\tfw_setenv [variable name] [variable value]\n\tfw_setenv -s [ file ]\n\tfw_setenv -s - < [ file ]\n\nThe file passed as argument contains only pairs name / value\nExample:\n# Any line starting with # is treated as comment\n\n\t      netdev         eth0\n\t      kernel_addr    400000\n\t      var1\n\t      var2          The quick brown fox jumps over the lazy dog\n\nA variable without value will be dropped. It is possible\nto put any number of spaces between the fields, but any\nspace inside the value is treated as part of the value itself.\n\n"
                     ,1,0x27d,stderr);
            }
            else {
              fprintf(stderr,"Try `%s --help\' for more information.\n",__s);
              bVar3 = true;
            }
            goto LAB_00010cce;
          }
          local_2c = optarg;
        }
      }
      iVar1 = strcmp(__s,"fw_printenv");
      if (iVar1 == 0) {
        iVar1 = FUN_00011e6c(param_1,param_2);
        bVar3 = iVar1 != 0;
      }
      else {
        iVar1 = strcmp(__s,"fw_setenv");
        if (iVar1 == 0) {
          if (local_2c == 0) {
            iVar1 = FUN_00012038(param_1,param_2);
            bVar3 = iVar1 != 0;
          }
          else {
            iVar1 = FUN_0001213c(local_2c);
            bVar3 = iVar1 != 0;
          }
        }
        else {
          fprintf(stderr,
                  "Identity crisis - may be called as `fw_printenv\' or as `fw_setenv\' but not as `%s\'\n"
                  ,__s);
          bVar3 = true;
        }
      }
LAB_00010cce:
      flock(__fd,8);
      close(__fd);
    }
  }
  return bVar3;
}



/* FUNCTION entry @ 00010dc4 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10c39,in_stack_00000000,&uStack00000004,0x12b4d,&DAT_00012b8d,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010df4 @ 00010df4 */

/* WARNING: Removing unreachable block (ram,0x00010e08) */

void FUN_00010df4(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010e18 @ 00010e18 */

/* WARNING: Removing unreachable block (ram,0x00010e2c) */
/* WARNING: Removing unreachable block (ram,0x00010e36) */

void FUN_00010e18(void)

{
  return;
}



/* FUNCTION FUN_00010e3c @ 00010e3c */

/* WARNING: Removing unreachable block (ram,0x00010e58) */
/* WARNING: Removing unreachable block (ram,0x00010e62) */

void FUN_00010e3c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010e68 */

void _FINI_0(void)

{
  if (DAT_00024144 == '\0') {
    FUN_00010e18();
    DAT_00024144 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010e80 */

/* WARNING: Removing unreachable block (ram,0x00010e58) */
/* WARNING: Removing unreachable block (ram,0x00010e62) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010e84 @ 00010e84 */

char * FUN_00010e84(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar2 = (char *)strlen(param_1);
  if (pcVar2 == (char *)0x0) {
    return (char *)0x0;
  }
  pcVar4 = param_1 + (int)pcVar2;
  iVar3 = 1 - (int)param_1;
  do {
    cVar1 = *param_1;
    pcVar5 = param_1 + iVar3;
    if (param_2 == 0) {
      if (cVar1 == ' ' || cVar1 == '\t') {
        return param_1;
      }
    }
    else if (cVar1 != '\t' && cVar1 != ' ') {
      return param_1;
    }
    param_1 = param_1 + 1;
  } while (param_1 != pcVar4);
  if (pcVar2 == pcVar5) {
    param_1 = (char *)0x0;
  }
  return param_1;
}



/* FUNCTION FUN_00010ec4 @ 00010ec4 */

char * FUN_00010ec4(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)(param_1 + -1);
  do {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar3 = param_2 + 1;
    if (cVar1 != *param_2) {
      if (*param_2 == '=' && cVar1 == '\0') {
        return pcVar3;
      }
      return (char *)0x0;
    }
    param_2 = pcVar3;
  } while (cVar1 != '=');
  return pcVar3;
}



/* FUNCTION FUN_00010ee8 @ 00010ee8 */

uint FUN_00010ee8(int param_1,int param_2,int param_3,uint param_4,uint param_5,char param_6)

{
  FILE *param0;
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *param3;
  int extraout_r3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint local_50;
  int iStack_4c;
  undefined8 local_38;
  
  uVar6 = (&DAT_00024160)[param_1 * 9];
  uVar9 = FUN_00012b24(param_5,uVar6);
  uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
  bVar7 = param_6 != '\x04';
  iVar4 = extraout_r3;
  if (bVar7) {
    iVar4 = param_5 + param_4;
    param_5 = param_4;
  }
  uVar5 = uVar6 * (int)uVar9;
  if (bVar7) {
    uVar6 = 0;
  }
  local_38 = (ulonglong)uVar5;
  if (!bVar7) {
    iVar4 = FUN_000128c8(*(undefined4 *)(&DAT_00024158 + param_1 * 0x24),uVar6);
    param_5 = (uVar6 - param_5) + uVar5;
    if (param_4 <= param_5) {
      param_5 = param_4;
    }
    iVar4 = uVar6 * ((&DAT_00024164)[param_1 * 9] + iVar4);
  }
  uVar5 = 0;
  if (param_4 != 0) {
    uVar8 = VectorShiftRight(CONCAT44(iVar4,iVar4),0x20);
    uVar5 = 0;
    uVar9 = VectorShiftRight(CONCAT44(uVar6,uVar6),0x20);
    while( true ) {
      iVar4 = (int)uVar1 >> 0x1f;
      local_50 = (uint)uVar8;
      iStack_4c = (int)((ulonglong)uVar8 >> 0x20);
      if (param_6 == '\x04') break;
      iVar4 = local_38._4_4_ + iVar4 + (uint)CARRY4((uint)local_38,uVar1) +
              (uint)CARRY4((uint)local_38 + uVar1,param_5);
      bVar7 = local_50 < (uint)local_38 + uVar1 + param_5;
      if ((int)((iStack_4c - iVar4) - (uint)bVar7) < 0 !=
          (SBORROW4(iStack_4c,iVar4) != SBORROW4(iStack_4c - iVar4,(uint)bVar7))) goto LAB_0001100e;
LAB_00010fa4:
      lseek(param_2,uVar1 + (uint)local_38,0);
      uVar1 = read(param_2,(void *)(param_3 + uVar5),param_5);
      param0 = stderr;
      if (uVar1 != param_5) {
        piVar3 = __errno_location();
        param3 = strerror(*piVar3);
        fprintf(param0,"Read error on %s: %s\n",&DAT_00024148 + param_1 * 0x24,param3);
        return 0xffffffff;
      }
      uVar5 = uVar5 + param_5;
      uVar1 = 0;
      param_5 = param_4 - uVar5;
      if (uVar6 <= param_4 - uVar5) {
        param_5 = uVar6;
      }
      local_38 = VectorAdd(local_38,uVar9,8);
joined_r0x00010fda:
      if (param_4 <= uVar5) {
        return uVar5;
      }
    }
    iVar2 = ioctl(param_2,0x40084d0b,&local_38);
    if (iVar2 < 0) {
      perror("Cannot read bad block mark");
      return 0xffffffff;
    }
    if (iVar2 == 0) {
      iVar4 = local_38._4_4_ + iVar4 + (uint)CARRY4((uint)local_38,uVar1) +
              (uint)CARRY4((uint)local_38 + uVar1,param_5);
      bVar7 = local_50 < (uint)local_38 + uVar1 + param_5;
      if ((int)((iStack_4c - iVar4) - (uint)bVar7) < 0 ==
          (SBORROW4(iStack_4c,iVar4) != SBORROW4(iStack_4c - iVar4,(uint)bVar7))) goto LAB_00010fa4;
    }
    else {
      iVar4 = local_38._4_4_ + iVar4 + (uint)CARRY4((uint)local_38,uVar1) +
              (uint)CARRY4((uint)local_38 + uVar1,param_5);
      bVar7 = local_50 < (uint)local_38 + uVar1 + param_5;
      if ((int)((iStack_4c - iVar4) - (uint)bVar7) < 0 ==
          (SBORROW4(iStack_4c,iVar4) != SBORROW4(iStack_4c - iVar4,(uint)bVar7))) {
        local_38 = CONCAT44((int)((ulonglong)uVar9 >> 0x20) + local_38._4_4_ +
                            (uint)CARRY4((uint)uVar9,(uint)local_38),(uint)uVar9 + (uint)local_38);
        goto joined_r0x00010fda;
      }
    }
LAB_0001100e:
    fwrite("Too few good blocks within range\n",1,0x21,stderr);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}



/* FUNCTION FUN_000110c8 @ 000110c8 */

uint FUN_000110c8(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  int iVar6;
  __off_t _Var7;
  ssize_t sVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  void *pvVar12;
  undefined1 uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint __n;
  int iVar17;
  size_t __n_00;
  bool bVar18;
  uint uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  uint local_e0;
  int iStack_dc;
  void *local_cc;
  uint local_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  stat local_88;
  
  iVar2 = open(&DAT_00024148 + DAT_00024190 * 0x24,param_1);
  pFVar1 = stderr;
  if (iVar2 < 0) {
    iVar2 = DAT_00024190 * 0x24;
    piVar9 = __errno_location();
    pcVar10 = strerror(*piVar9);
    fprintf(pFVar1,"Can\'t open %s: %s\n",&DAT_00024148 + iVar2,pcVar10);
    return 0xffffffff;
  }
  if (param_1 != 2) {
    iVar6 = __fxstat(3,iVar2,&local_88);
    if (iVar6 < 0) {
      uVar15 = 0xffffffff;
      fprintf(stderr,"Cannot stat the file %s\n",&DAT_00024148 + DAT_00024190 * 0x24);
    }
    else {
      if ((local_88.st_mode & 0xf000) == 0x2000) {
        iVar6 = ioctl(iVar2,0x80204d01,&local_a8);
        if (iVar6 < 0) {
          uVar15 = 0xffffffff;
          fprintf(stderr,"Cannot get MTD information for %s\n",&DAT_00024148 + DAT_00024190 * 0x24);
          goto LAB_00011136;
        }
        uVar13 = (undefined1)local_a8;
      }
      else {
        uStack_94 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_a8 = (ulonglong)uStack_94 << 0x20;
        local_98 = 0;
        local_90 = 0;
        uStack_8c = uStack_94;
        uVar13 = 0;
      }
      pvVar12 = DAT_00024198;
      uVar15 = DAT_00024190;
      iVar6 = DAT_00024190 * 0x24;
      (&DAT_00024168)[iVar6] = 4;
      iVar6 = FUN_00010ee8(uVar15,iVar2,pvVar12,(&DAT_0002415c)[uVar15 * 9],
                           *(undefined4 *)(&DAT_00024158 + iVar6),uVar13);
      uVar15 = 0;
      if ((&DAT_0002415c)[DAT_00024190 * 9] != iVar6) {
        uVar15 = 0xffffffff;
      }
    }
    goto LAB_00011136;
  }
  if (DAT_00024194 == 0) {
    local_b0 = DAT_00024190;
    iVar6 = iVar2;
  }
  else {
    local_b0 = (uint)(DAT_00024190 == 0);
    iVar6 = open(&DAT_00024148 + local_b0 * 0x24,2);
    pFVar1 = stderr;
    if (iVar6 < 0) {
      uVar15 = 0xffffffff;
      piVar9 = __errno_location();
      pcVar10 = strerror(*piVar9);
      fprintf(pFVar1,"Can\'t open %s: %s\n",&DAT_00024148 + local_b0 * 0x24,pcVar10);
      goto LAB_00011136;
    }
  }
  if (DAT_000241a8 == 1) {
    *DAT_000241a0 = '\x01';
LAB_000111be:
    pvVar12 = DAT_00024198;
    local_cc = DAT_00024198;
    __n_00 = (&DAT_00024160)[local_b0 * 9];
    __n = (&DAT_0002415c)[DAT_00024190 * 9];
    uVar21 = FUN_00012b24(*(undefined4 *)(&DAT_00024158 + local_b0 * 0x24),__n_00);
    iVar11 = (int)((ulonglong)uVar21 >> 0x20);
    iVar17 = (int)uVar21 * __n_00;
    iVar16 = __n_00 * ((&DAT_00024164)[local_b0 * 9] + (int)uVar21);
    local_a8 = VectorShiftRight(CONCAT44(iVar17,iVar17),0x20);
    iVar3 = FUN_000128c8((__n - 1) + __n_00 + iVar11,__n_00);
    uVar14 = __n_00 * iVar3;
    if (__n < uVar14) {
      local_cc = malloc(iVar16 - iVar17);
      pFVar1 = stderr;
      if (local_cc == (void *)0x0) {
        uVar15 = 0xffffffff;
        piVar9 = __errno_location();
        pcVar10 = strerror(*piVar9);
        fprintf(pFVar1,"Cannot malloc %zu bytes: %s\n",iVar16 - iVar17,pcVar10);
      }
      else {
        uVar15 = FUN_00010ee8(local_b0,iVar6,local_cc,uVar14,iVar17,4);
        if (uVar14 == uVar15) {
          memcpy((void *)((int)local_cc + iVar11),pvVar12,__n);
          goto LAB_00011220;
        }
        uVar15 = 0xffffffff;
      }
    }
    else {
      local_88.st_dev._4_4_ = __n_00;
      if (uVar14 != 0) {
LAB_00011220:
        uVar20 = VectorShiftRight(CONCAT44(iVar16,iVar16),0x20);
        uVar21 = VectorShiftRight(CONCAT44(__n_00,__n_00),0x20);
        uVar15 = 0;
        local_88.st_dev._4_4_ = __n_00;
        do {
          uVar5 = ioctl(iVar6,0x40084d0b,&local_a8);
          if ((int)uVar5 < 0) {
            perror("Cannot read bad block mark");
            uVar15 = uVar5;
            goto joined_r0x0001133c;
          }
          uVar19 = (uint)uVar21;
          iVar3 = (int)((ulonglong)uVar21 >> 0x20);
          local_e0 = (uint)uVar20;
          iStack_dc = (int)((ulonglong)uVar20 >> 0x20);
          if (uVar5 == 0) {
            iVar3 = local_a8._4_4_ + iVar3 + (uint)CARRY4((uint)local_a8,uVar19);
            bVar18 = local_e0 < (uint)local_a8 + uVar19;
            if ((int)((iStack_dc - iVar3) - (uint)bVar18) < 0 !=
                (SBORROW4(iStack_dc,iVar3) != SBORROW4(iStack_dc - iVar3,(uint)bVar18)))
            goto LAB_0001137e;
            local_88.st_dev._0_4_ = (uint)local_a8;
            ioctl(iVar6,0x40084d06,&local_88);
            iVar3 = ioctl(iVar6,0x40084d02,&local_88);
            pFVar1 = stderr;
            if (iVar3 != 0) {
              piVar9 = __errno_location();
              uVar15 = 0xffffffff;
              pcVar10 = strerror(*piVar9);
              fprintf(pFVar1,"MTD erase error on %s: %s\n",&DAT_00024148 + local_b0 * 0x24,pcVar10);
              goto joined_r0x0001133c;
            }
            _Var7 = lseek(iVar6,(uint)local_a8,0);
            pFVar1 = stderr;
            pvVar12 = (void *)((int)local_cc + uVar15);
            uVar15 = uVar15 + __n_00;
            if (_Var7 == -1) {
              piVar9 = __errno_location();
              pcVar10 = strerror(*piVar9);
              fprintf(pFVar1,"Seek error on %s: %s\n",&DAT_00024148 + local_b0 * 0x24,pcVar10);
              uVar15 = 0xffffffff;
              goto joined_r0x0001133c;
            }
            sVar4 = write(iVar6,pvVar12,__n_00);
            pFVar1 = stderr;
            if (__n_00 != sVar4) {
              piVar9 = __errno_location();
              uVar15 = 0xffffffff;
              pcVar10 = strerror(*piVar9);
              fprintf(pFVar1,"Write error on %s: %s\n",&DAT_00024148 + local_b0 * 0x24,pcVar10);
              goto joined_r0x0001133c;
            }
            ioctl(iVar6,0x40084d05,&local_88);
            local_a8 = VectorAdd(local_a8,uVar21,8);
          }
          else {
            uVar5 = uVar19 + (uint)local_a8;
            iVar3 = iVar3 + local_a8._4_4_ + (uint)CARRY4(uVar19,(uint)local_a8);
            if ((int)((iStack_dc - iVar3) - (uint)(local_e0 < uVar5)) < 0 !=
                (SBORROW4(iStack_dc,iVar3) != SBORROW4(iStack_dc - iVar3,(uint)(local_e0 < uVar5))))
            {
LAB_0001137e:
              uVar15 = 0xffffffff;
              fwrite("End of range reached, aborting\n",1,0x1f,stderr);
              goto joined_r0x0001133c;
            }
            local_a8 = CONCAT44(iVar3,uVar5);
          }
        } while (uVar15 < uVar14);
        if (__n < uVar14) {
          free(local_cc);
        }
        if ((int)uVar15 < 0) goto joined_r0x0001133c;
      }
      if (DAT_000241a8 == 1) {
        iVar3 = DAT_00024190 * 0x24;
        local_88.st_dev._0_4_ = *(uint *)(&DAT_00024158 + iVar3);
        local_88.st_dev._4_4_ = (&DAT_00024160)[DAT_00024190 * 9];
        _Var7 = lseek(iVar2,(uint)local_88.st_dev + 4,0);
        if (_Var7 < 0) {
          fprintf(stderr,"Cannot seek to set the flag on %s \n",&DAT_00024148 + iVar3);
        }
        else {
          ioctl(iVar2,0x40084d06,&local_88);
          sVar8 = write(iVar2,&DAT_000241ac,1);
          ioctl(iVar2,0x40084d05,&local_88);
          if (sVar8 < 0) {
            perror("Could not set obsolete flag");
          }
        }
      }
      uVar15 = 0;
    }
  }
  else {
    if (DAT_000241a8 == 2) {
      *DAT_000241a0 = *DAT_000241a0 + '\x01';
      goto LAB_000111be;
    }
    if (DAT_000241a8 == 0) goto LAB_000111be;
    uVar15 = 0xffffffff;
    fprintf(stderr,"Unimplemented flash scheme %u \n",DAT_000241a8);
  }
joined_r0x0001133c:
  if ((DAT_00024194 != 0) && (iVar6 = close(iVar6), pFVar1 = stderr, iVar6 != 0)) {
    uVar15 = 0xffffffff;
    piVar9 = __errno_location();
    pcVar10 = strerror(*piVar9);
    fprintf(pFVar1,"I/O error on %s: %s\n",&DAT_00024148 + local_b0 * 0x24,pcVar10);
  }
LAB_00011136:
  iVar2 = close(iVar2);
  pFVar1 = stderr;
  if (iVar2 != 0) {
    uVar15 = 0xffffffff;
    iVar2 = DAT_00024190 * 0x24;
    piVar9 = __errno_location();
    pcVar10 = strerror(*piVar9);
    fprintf(pFVar1,"I/O error on %s: %s\n",&DAT_00024148 + iVar2,pcVar10);
  }
  return uVar15;
}



/* FUNCTION FUN_0001167c @ 0001167c */

int FUN_0001167c(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar3 = DAT_000241a4;
  iVar2 = DAT_00024194;
  iVar1 = DAT_00024190;
  if (*DAT_000241a4 != '\0') {
    pcVar5 = DAT_000241a4;
    do {
      iVar4 = (&DAT_0002415c)[iVar1 * 9] + -4;
      if (iVar2 != 0) {
        iVar4 = (&DAT_0002415c)[iVar1 * 9] + -5;
      }
      pcVar6 = pcVar5;
      while( true ) {
        if (pcVar3 + iVar4 <= pcVar6) {
          fwrite("## Error: environment not terminated\n",1,0x25,stderr);
          return 0;
        }
        if (pcVar6[1] == '\0') break;
        pcVar6 = pcVar6 + 1;
      }
      if ((param_1 != 0) && (iVar4 = FUN_00010ec4(param_1), iVar4 != 0)) {
        return iVar4;
      }
      pcVar5 = pcVar6 + 2;
    } while (pcVar6[2] != '\0');
  }
  return 0;
}



/* FUNCTION FUN_000116fc @ 000116fc */

int FUN_000116fc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar2 = DAT_00024194;
  iVar1 = DAT_00024190;
  if (s_bootargs_console_ttyS0_921600_000240b4[0] != '\0') {
    pcVar4 = s_bootargs_console_ttyS0_921600_000240b4;
    do {
      iVar3 = (&DAT_0002415c)[iVar1 * 9] + -4;
      if (iVar2 != 0) {
        iVar3 = (&DAT_0002415c)[iVar1 * 9] + -5;
      }
      pcVar5 = pcVar4;
      while( true ) {
        if (s_bootargs_console_ttyS0_921600_000240b4 + iVar3 <= pcVar5) {
          fwrite("## Error: default environment not terminated\n",1,0x2d,stderr);
          return 0;
        }
        if (pcVar5[1] == '\0') break;
        pcVar5 = pcVar5 + 1;
      }
      if ((param_1 != 0) && (iVar3 = FUN_00010ec4(param_1), iVar3 != 0)) {
        return iVar3;
      }
      pcVar4 = pcVar5 + 2;
    } while (pcVar5[2] != '\0');
  }
  return 0;
}



/* FUNCTION FUN_00011780 @ 00011780 */

undefined4 FUN_00011780(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = DAT_0002419c;
  if (DAT_00024194 == 0) {
    iVar3 = (&DAT_0002415c)[DAT_00024190 * 9] + -4;
  }
  else {
    iVar3 = (&DAT_0002415c)[DAT_00024190 * 9] + -5;
  }
  uVar2 = FUN_000123c8(0,DAT_000241a4,iVar3);
  *puVar1 = uVar2;
  iVar3 = FUN_000110c8(2);
  if (iVar3 == 0) {
    return 0;
  }
  fwrite("Error: can\'t write fw_env to flash\n",1,0x23,stderr);
  return 0xffffffff;
}



/* FUNCTION FUN_000117d8 @ 000117d8 */

undefined4 FUN_000117d8(char *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  char *__s1;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  size_t sVar6;
  int iVar7;
  char cVar8;
  char *pcVar9;
  char *pcVar10;
  
  pcVar4 = DAT_000241a4;
  iVar1 = DAT_00024194;
  iVar3 = DAT_00024190;
  if (*DAT_000241a4 == '\0') {
LAB_00011870:
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      iVar3 = FUN_00012860(param_1,0x10);
      if (iVar3 != 0) {
        pcVar4 = "Can\'t create \"%s\"\n";
LAB_00011892:
        printf(pcVar4,param_1);
        piVar2 = __errno_location();
        *piVar2 = 0x1e;
        return 0xffffffff;
      }
LAB_000118ea:
      pcVar4 = DAT_000241a4;
      if (*param_2 != '\0') {
        cVar8 = *DAT_000241a4;
        pcVar10 = DAT_000241a4;
        do {
          if (cVar8 == '\0') {
            cVar8 = pcVar10[1];
            if (cVar8 == '\0') {
              if (DAT_000241a4 < pcVar10) {
                pcVar10 = pcVar10 + 1;
              }
              sVar5 = strlen(param_1);
              sVar6 = strlen(param_2);
              if (DAT_00024194 == 0) {
                iVar3 = (&DAT_0002415c)[DAT_00024190 * 9] + -4;
              }
              else {
                iVar3 = (&DAT_0002415c)[DAT_00024190 * 9] + -5;
              }
              if ((int)(pcVar4 + (iVar3 - (int)pcVar10)) < (int)(sVar5 + sVar6 + 3)) {
                fprintf(stderr,"Error: environment overflow, \"%s\" deleted\n",param_1);
                return 0xffffffff;
              }
              cVar8 = *param_1;
              *pcVar10 = cVar8;
              while (cVar8 != '\0') {
                param_1 = param_1 + 1;
                pcVar10 = pcVar10 + 1;
                cVar8 = *param_1;
                *pcVar10 = cVar8;
              }
              param_2 = param_2 + -1;
              *pcVar10 = '=';
              do {
                pcVar4 = pcVar10;
                pcVar10 = pcVar4 + 1;
                param_2 = param_2 + 1;
                cVar8 = *param_2;
                *pcVar10 = cVar8;
              } while (cVar8 != '\0');
              pcVar4[2] = '\0';
              return 0;
            }
          }
          else {
            cVar8 = pcVar10[1];
          }
          pcVar10 = pcVar10 + 1;
        } while( true );
      }
    }
    return 0;
  }
  pcVar10 = DAT_000241a4;
LAB_00011806:
  iVar7 = (&DAT_0002415c)[iVar3 * 9] + -4;
  if (iVar1 != 0) {
    iVar7 = (&DAT_0002415c)[iVar3 * 9] + -5;
  }
  pcVar9 = pcVar10;
  while( true ) {
    if (pcVar4 + iVar7 <= pcVar9) {
      fwrite("## Error: environment not terminated\n",1,0x25,stderr);
      piVar2 = __errno_location();
      *piVar2 = 0x16;
      return 0xffffffff;
    }
    if (pcVar9[1] == '\0') break;
    pcVar9 = pcVar9 + 1;
  }
  if ((param_1 == (char *)0x0) ||
     (__s1 = (char *)FUN_00010ec4(param_1,pcVar10), __s1 == (char *)0x0)) goto LAB_00011866;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    iVar3 = FUN_00012860(param_1,8);
    if (iVar3 != 0) {
      pcVar4 = "Can\'t delete \"%s\"\n";
      goto LAB_00011892;
    }
  }
  else {
    iVar3 = FUN_00012860(param_1,0x20);
    if (iVar3 != 0) {
LAB_000119c8:
      pcVar4 = "Can\'t overwrite \"%s\"\n";
      goto LAB_00011892;
    }
    iVar3 = FUN_00012860(param_1,0x40);
    if (iVar3 != 0) {
      pcVar4 = (char *)FUN_000116fc(param_1);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = "";
      }
      iVar3 = strcmp(__s1,pcVar4);
      if (iVar3 != 0) goto LAB_000119c8;
    }
  }
  cVar8 = pcVar9[2];
  pcVar9 = pcVar9 + 2;
  if (cVar8 == '\0') {
    *pcVar10 = '\0';
  }
  else {
    while( true ) {
      *pcVar10 = cVar8;
      if ((cVar8 == '\0') && (pcVar9[1] == '\0')) break;
      pcVar9 = pcVar9 + 1;
      cVar8 = *pcVar9;
      pcVar10 = pcVar10 + 1;
    }
  }
  pcVar10[1] = '\0';
  if (param_2 == (char *)0x0) {
    return 0;
  }
  goto LAB_000118ea;
LAB_00011866:
  pcVar10 = pcVar9 + 2;
  if (pcVar9[2] == '\0') goto LAB_00011870;
  goto LAB_00011806;
}



/* FUNCTION FUN_000119f4 @ 000119f4 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_000119f4(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  FILE *pFVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *__ptr;
  int iVar10;
  int iVar11;
  undefined *puVar12;
  int iVar13;
  size_t __size;
  undefined *puVar14;
  stat local_a8;
  
  pFVar5 = fopen("/etc/fw_env.config","r");
  if (pFVar5 == (FILE *)0x0) {
    piVar8 = __errno_location();
    iVar13 = *piVar8;
LAB_00011b88:
    pFVar5 = stderr;
    pcVar6 = strerror(iVar13);
    fprintf(pFVar5,"Cannot parse config file: %s\n",pcVar6);
    return 0xffffffff;
  }
  puVar12 = &DAT_00024148;
  puVar14 = &DAT_00024158;
  iVar13 = 0;
  while (iVar13 < 2) {
    while( true ) {
      pcVar6 = fgets((char *)&local_a8,0x80,pFVar5);
      if (pcVar6 == (char *)0x0) {
        fclose(pFVar5);
        DAT_00024194 = (byte *)(iVar13 + -1);
        if (iVar13 != 0) goto LAB_00011a9e;
        piVar8 = __errno_location();
        *piVar8 = 0x16;
        iVar13 = 0x16;
        goto LAB_00011b88;
      }
      if (((char)local_a8.st_dev == '#') ||
         (iVar7 = __isoc99_sscanf(&local_a8,"%s %lx %lx %lx %lx",puVar12,puVar14,puVar12 + 0x14,
                                  puVar12 + 0x18,puVar12 + 0x1c), iVar7 < 3)) break;
      if (iVar7 == 3) {
        iVar7 = (&DAT_0002415c)[iVar13 * 9];
        (&DAT_00024160)[iVar13 * 9] = iVar7;
LAB_00011b52:
        uVar9 = FUN_000128c8((&DAT_0002415c)[iVar13 * 9] + -1 + iVar7);
        (&DAT_00024164)[iVar13 * 9] = uVar9;
      }
      else if (iVar7 == 4) {
        iVar7 = (&DAT_00024160)[iVar13 * 9];
        goto LAB_00011b52;
      }
      iVar13 = iVar13 + 1;
      puVar14 = puVar12 + 0x34;
      puVar12 = puVar12 + 0x24;
      if (1 < iVar13) goto LAB_00011a94;
    }
  }
LAB_00011a94:
  fclose(pFVar5);
  DAT_00024194 = (byte *)0x1;
LAB_00011a9e:
  iVar13 = __xstat(3,&DAT_00024148,&local_a8);
  pbVar4 = DAT_00024194;
  pFVar5 = stderr;
  if (iVar13 != 0) {
    piVar8 = __errno_location();
    pcVar6 = strerror(*piVar8);
    fprintf(pFVar5,"Cannot access MTD device %s: %s\n",&DAT_00024148,pcVar6);
    return 0xffffffff;
  }
  if (DAT_00024194 == (byte *)0x0) {
    __size = (&DAT_0002415c)[DAT_00024190 * 9];
    piVar8 = calloc(1,__size);
    if (piVar8 == (int *)0x0) goto LAB_00011dae;
    DAT_000241a4 = piVar8 + 1;
    DAT_000241a0 = pbVar4;
    DAT_0002419c = piVar8;
  }
  else {
    iVar13 = __xstat(3,&DAT_0002416c,&local_a8);
    pFVar5 = stderr;
    if (iVar13 != 0) {
      piVar8 = __errno_location();
      pcVar6 = strerror(*piVar8);
      fprintf(pFVar5,"Cannot access MTD device %s: %s\n",&DAT_0002416c,pcVar6);
      return 0xffffffff;
    }
    __size = (&DAT_0002415c)[DAT_00024190 * 9];
    piVar8 = calloc(1,__size);
    if (piVar8 == (int *)0x0) goto LAB_00011dae;
    DAT_000241a0 = (byte *)(piVar8 + 1);
    DAT_000241a4 = (int *)((int)piVar8 + 5);
    DAT_0002419c = piVar8;
  }
  piVar8 = DAT_0002419c;
  DAT_00024190 = 0;
  DAT_00024198 = DAT_0002419c;
  iVar13 = FUN_000110c8();
  if (iVar13 != 0) {
    return 0xffffffff;
  }
  if (DAT_00024194 == (byte *)0x0) {
    iVar13 = (&DAT_0002415c)[DAT_00024190 * 9] + -4;
  }
  else {
    iVar13 = (&DAT_0002415c)[DAT_00024190 * 9] + -5;
  }
  iVar13 = FUN_000123c8(0,DAT_000241a4,iVar13);
  __size = DAT_00024180;
  iVar7 = *DAT_0002419c;
  if (DAT_00024194 == (byte *)0x0) {
    if (iVar13 == iVar7) {
      return 0;
    }
    fwrite("Warning: Bad CRC, using default environment\n",1,0x2c,stderr);
    memcpy(DAT_000241a4,s_bootargs_console_ttyS0_921600_000240b4,0x4b);
    return 0;
  }
  DAT_00024190 = 1;
  bVar1 = *DAT_000241a0;
  __ptr = calloc(1,DAT_00024180);
  if (__ptr == (int *)0x0) {
LAB_00011dae:
    fprintf(stderr,"Not enough memory for environment (%ld bytes)\n",__size);
    return 0xffffffff;
  }
  DAT_00024198 = __ptr;
  iVar10 = FUN_000110c8(0);
  if (iVar10 != 0) {
    return 0xffffffff;
  }
  iVar10 = 0x24;
  cVar2 = (&DAT_00024168)[DAT_00024190 * 0x24];
  if (cVar2 == '\x03') {
    if (DAT_00024190 != 0) {
      iVar10 = 0;
    }
    if ((&DAT_00024168)[iVar10] != '\x03') goto LAB_00011cda;
LAB_00011d84:
    DAT_000241a8 = 1;
  }
  else {
    if (cVar2 == '\x04') {
      if (DAT_00024190 != 0) {
        iVar10 = 0;
      }
      if ((&DAT_00024168)[iVar10] != '\x04') goto LAB_00011cda;
    }
    else {
      if (cVar2 == '\x06') {
        if (DAT_00024190 != 0) {
          iVar10 = 0;
        }
        if ((&DAT_00024168)[iVar10] != '\x06') goto LAB_00011cda;
        goto LAB_00011d84;
      }
      if (cVar2 == '\a') {
        if (DAT_00024190 != 0) {
          iVar10 = 0;
        }
        if ((&DAT_00024168)[iVar10] != '\a') goto LAB_00011cda;
      }
      else {
        if (cVar2 != '\0') {
LAB_00011cda:
          fwrite("Incompatible flash types!\n",1,0x1a,stderr);
          return 0xffffffff;
        }
        if (DAT_00024190 != 0) {
          iVar10 = 0;
        }
        if ((&DAT_00024168)[iVar10] != '\0') goto LAB_00011cda;
      }
    }
    DAT_000241a8 = 2;
  }
  if (DAT_00024194 == (byte *)0x0) {
    iVar10 = (&DAT_0002415c)[DAT_00024190 * 9] + -4;
  }
  else {
    iVar10 = (&DAT_0002415c)[DAT_00024190 * 9] + -5;
  }
  iVar10 = FUN_000123c8(0,(int)__ptr + 5,iVar10);
  iVar11 = *__ptr;
  if (iVar10 == iVar11 || iVar13 != iVar7) {
    if (iVar13 != iVar7 && iVar10 == iVar11) goto LAB_00011d54;
    if (iVar13 == iVar7 || iVar10 == iVar11) {
      bVar3 = *(byte *)(__ptr + 1);
      if (DAT_000241a8 == 1) {
        if (((bVar1 != 1) || (DAT_000241ac != bVar3)) &&
           ((DAT_000241ac == bVar1 && bVar3 == 1 ||
            (((bVar1 != bVar3 && (bVar1 != 0xff)) && (bVar3 == 0xff)))))) goto LAB_00011d54;
      }
      else {
        if (DAT_000241a8 != 2) {
          fprintf(stderr,"Unknown flag scheme %u \n",DAT_000241a8);
          return 0xffffffff;
        }
        if ((bVar1 == 0xff && bVar3 == 0) || (bVar1 < bVar3 && (bVar3 != 0xff || bVar1 != 0))) {
LAB_00011d54:
          DAT_000241a0 = (byte *)(__ptr + 1);
          DAT_00024190 = 1;
          DAT_00024198 = __ptr;
          DAT_0002419c = __ptr;
          DAT_000241a4 = (int *)((int)__ptr + 5);
          free(piVar8);
          return 0;
        }
      }
    }
    else {
      fwrite("Warning: Bad CRC, using default environment\n",1,0x2c,stderr);
      memcpy(DAT_000241a4,s_bootargs_console_ttyS0_921600_000240b4,0x4b);
    }
  }
  DAT_00024190 = 0;
  DAT_00024198 = piVar8;
  free(__ptr);
  return 0;
}



/* FUNCTION FUN_00011e6c @ 00011e6c */

undefined4 FUN_00011e6c(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  int local_48;
  int local_44;
  undefined4 local_40;
  
  iVar4 = FUN_000119f4();
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  local_40 = 0;
  if (param_1 != 1) {
    pcVar9 = *(char **)(param_2 + 4);
    if (((*pcVar9 == '-') && (pcVar9[1] == 'n')) && (pcVar9[2] == '\0')) {
      local_48 = param_2 + 4;
      if (param_1 != 3) {
        fwrite("## Error: `-n\' option requires exactly one argument\n",1,0x34,stderr);
        return 0xffffffff;
      }
      pcVar9 = *(char **)(param_2 + 8);
      param_1 = 2;
      bVar2 = true;
    }
    else {
      if (param_1 < 2) {
        return 0;
      }
      bVar2 = false;
      local_48 = param_2;
    }
    local_44 = 1;
    do {
      pcVar8 = DAT_000241a4;
      iVar3 = DAT_00024194;
      iVar4 = DAT_00024190;
      if (*DAT_000241a4 != '\0') {
        pcVar5 = DAT_000241a4;
        do {
          iVar6 = (&DAT_0002415c)[iVar4 * 9] + -4;
          if (iVar3 != 0) {
            iVar6 = (&DAT_0002415c)[iVar4 * 9] + -5;
          }
          pcVar7 = pcVar5;
          while( true ) {
            if (pcVar8 + iVar6 <= pcVar7) goto LAB_00011f12;
            if (pcVar7[1] == '\0') break;
            pcVar7 = pcVar7 + 1;
          }
          if ((pcVar9 != (char *)0x0) &&
             (pcVar5 = (char *)FUN_00010ec4(pcVar9), pcVar5 != (char *)0x0)) {
            if (!bVar2) {
              fputs(pcVar9,stdout);
              putc(0x3d,stdout);
            }
            puts(pcVar5);
            goto LAB_00011f88;
          }
          pcVar5 = pcVar7 + 2;
        } while (pcVar7[2] != '\0');
      }
      local_40 = 0xffffffff;
      fprintf(stderr,"## Error: \"%s\" not defined\n",pcVar9);
LAB_00011f88:
      local_44 = local_44 + 1;
      if (param_1 <= local_44) {
        return local_40;
      }
      pcVar9 = *(char **)(local_48 + local_44 * 4);
    } while( true );
  }
  cVar1 = *DAT_000241a4;
  pcVar9 = DAT_000241a4;
joined_r0x00011fa8:
  if (cVar1 == '\0') {
    return 0;
  }
  iVar4 = (&DAT_0002415c)[DAT_00024190 * 9] + -5;
  if (DAT_00024194 == 0) {
    iVar4 = (&DAT_0002415c)[DAT_00024190 * 9] + -4;
  }
  pcVar8 = pcVar9;
  do {
    if (DAT_000241a4 + iVar4 <= pcVar8) {
LAB_00011f12:
      fwrite("## Error: environment not terminated\n",1,0x25,stderr);
      return 0xffffffff;
    }
    if (pcVar8[1] == '\0') break;
    pcVar8 = pcVar8 + 1;
  } while( true );
  puts(pcVar9);
  cVar1 = pcVar8[2];
  pcVar9 = pcVar8 + 2;
  goto joined_r0x00011fa8;
}



/* FUNCTION FUN_00012038 @ 00012038 */

undefined4 FUN_00012038(int param_1,int param_2)

{
  FILE *param0;
  int iVar1;
  size_t __n;
  void *__ptr;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  size_t param2;
  undefined4 *puVar5;
  char *pcVar6;
  
  if (param_1 < 2) {
    piVar2 = __errno_location();
    uVar3 = 0xffffffff;
    *piVar2 = 0x16;
  }
  else {
    iVar1 = FUN_000119f4();
    if (iVar1 == 0) {
      uVar3 = *(undefined4 *)(param_2 + 4);
      iVar1 = FUN_00012880(param_1,param_2);
      if (iVar1 < 0) {
        uVar3 = 1;
      }
      else {
        if (param_1 == 2) {
          __ptr = (void *)0x0;
LAB_000120be:
          FUN_000117d8(uVar3,__ptr);
          free(__ptr);
          uVar3 = FUN_00011780();
          return uVar3;
        }
        puVar5 = (undefined4 *)(param_2 + 8);
        pcVar6 = (char *)*puVar5;
        iVar1 = 2;
        __n = strlen(pcVar6);
        __ptr = (void *)0x0;
        param2 = 0;
        while( true ) {
          iVar4 = __n + param2;
          iVar1 = iVar1 + 1;
          __ptr = realloc(__ptr,iVar4 + 1U);
          param0 = stderr;
          if (__ptr == (void *)0x0) break;
          memcpy((void *)((int)__ptr + param2),pcVar6,__n);
          *(undefined1 *)((int)__ptr + iVar4) = 0;
          if (param_1 == iVar1) goto LAB_000120be;
          puVar5 = puVar5 + 1;
          pcVar6 = (char *)*puVar5;
          __n = strlen(pcVar6);
          *(undefined1 *)((int)__ptr + iVar4) = 0x20;
          param2 = iVar4 + 1U;
        }
        piVar2 = __errno_location();
        pcVar6 = strerror(*piVar2);
        fprintf(param0,"Cannot malloc %zu bytes: %s\n",param2,pcVar6);
        uVar3 = 0xffffffff;
      }
    }
    else {
      fwrite("Error: environment not initialized\n",1,0x23,stderr);
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}



/* FUNCTION FUN_0001213c @ 0001213c */

uint FUN_0001213c(char *param_1)

{
  char cVar1;
  FILE *param0;
  char *pcVar2;
  size_t sVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  FILE *__stream;
  int param2;
  undefined4 local_42c;
  char local_428 [1028];
  
  local_42c = FUN_000119f4();
  if (local_42c == 0) {
    if ((*param_1 == '-') && (param_1[1] == '\0')) {
      __stream = stdin;
    }
    else {
      __stream = fopen(param_1,"r");
      if (__stream == (FILE *)0x0) {
        fprintf(stderr,"I cannot open %s for reading\n",param_1);
        return 0xffffffff;
      }
    }
    param2 = 0;
LAB_00012176:
    do {
      do {
        do {
          pcVar2 = fgets(local_428,0x400,__stream);
          if (pcVar2 == (char *)0x0) goto LAB_00012244;
          param2 = param2 + 1;
          sVar3 = strlen(local_428);
          if (local_428[sVar3 - 1] != '\n') {
            fprintf(stderr,"Line %d not corrected terminated or too long\n",param2);
            local_42c = 0xffffffff;
            goto LAB_00012244;
          }
        } while (sVar3 == 0);
        pcVar2 = local_428 + (sVar3 - 1);
        do {
          *pcVar2 = '\0';
          if (pcVar2 == local_428) goto LAB_00012176;
          pcVar2 = pcVar2 + -1;
        } while (*pcVar2 == '\r' || *pcVar2 == '\n');
      } while ((local_428[0] == '#') ||
              (pcVar2 = (char *)FUN_00010e84(local_428,1), pcVar2 == (char *)0x0));
      puVar4 = (undefined1 *)FUN_00010e84(pcVar2,0);
      if (puVar4 == (undefined1 *)0x0) {
LAB_00012298:
        uVar5 = 0;
        iVar6 = FUN_00012858(pcVar2,0);
      }
      else {
        sVar3 = strlen(pcVar2);
        *puVar4 = 0;
        if ((int)sVar3 <= (int)(puVar4 + 1) - (int)pcVar2) goto LAB_00012298;
        uVar5 = FUN_00010e84(puVar4 + 1,1);
        iVar6 = FUN_00012858(pcVar2,uVar5);
      }
      if (iVar6 < 0) {
        local_42c = 0xffffffff;
        cVar1 = *param_1;
        goto joined_r0x000122b4;
      }
      iVar6 = FUN_000117d8(pcVar2,uVar5);
      param0 = stderr;
    } while (iVar6 == 0);
    local_42c = 0xffffffff;
    piVar7 = __errno_location();
    pcVar2 = strerror(*piVar7);
    fprintf(param0,"fw_env_write returns with error : %s\n",pcVar2);
LAB_00012244:
    cVar1 = *param_1;
joined_r0x000122b4:
    if ((cVar1 != '-') || (param_1[1] != '\0')) {
      fclose(__stream);
    }
    uVar8 = FUN_00011780();
    local_42c = local_42c | uVar8;
  }
  else {
    fwrite("Error: environment not initialized\n",1,0x23,stderr);
    local_42c = 0xffffffff;
  }
  return local_42c;
}



/* FUNCTION FUN_0001231c @ 0001231c */

void FUN_0001231c(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 & 3) != 0) {
    if (param_3 == 0) {
      return;
    }
    do {
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
      if (param_3 == 0) {
        return;
      }
    } while ((param_2 & 3) != 0);
  }
  iVar2 = param_2 - 4;
  if (param_3 >> 2 != 0) {
    do {
      iVar2 = iVar2 + 4;
    } while (iVar2 != param_2 + ((param_3 >> 2) + 0x3fffffff) * 4);
  }
  if ((param_3 & 3) == 0) {
    return;
  }
  iVar1 = iVar2 + 3;
  do {
    iVar1 = iVar1 + 1;
  } while (iVar1 != iVar2 + (param_3 & 3) + 3);
  return;
}



/* FUNCTION FUN_000123c8 @ 000123c8 */

uint FUN_000123c8(uint param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0001231c(~param_1);
  return ~uVar1;
}



/* FUNCTION FUN_000123d4 @ 000123d4 */

uint FUN_000123d4(uint param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0001231c(~param_1);
  return ~uVar1;
}



/* FUNCTION FUN_00012418 @ 00012418 */

byte * FUN_00012418(byte *param_1)

{
  byte bVar1;
  size_t sVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  bVar1 = (&DAT_000137a8)[*param_1];
  while ((int)((uint)bVar1 << 0x1a) < 0) {
    param_1 = param_1 + 1;
    bVar1 = (&DAT_000137a8)[*param_1];
  }
  sVar2 = strlen((char *)param_1);
  if (sVar2 != 0) {
    pbVar3 = param_1 + (sVar2 - 1);
    if (!CARRY4((uint)param_1,sVar2 - 1)) {
      do {
        pbVar4 = pbVar3 + -1;
        if (-1 < (int)((uint)(byte)(&DAT_000137a8)[*pbVar3] << 0x1a)) break;
        pbVar3 = pbVar4;
      } while (param_1 <= pbVar4);
    }
    pbVar3[1] = 0;
  }
  return param_1;
}



/* FUNCTION FUN_00012464 @ 00012464 */

int FUN_00012464(char *param_1,code *param_2)

{
  char *pcVar1;
  char *__dest;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  
  if (param_1 == (char *)0x0) {
    return 1;
  }
  do {
    pcVar1 = strchr(param_1,0x2c);
    if (pcVar1 == (char *)0x0) goto LAB_000124e6;
    while (sVar5 = (int)pcVar1 - (int)param_1, sVar5 != 0) {
      __dest = malloc(sVar5 + 1);
      if (__dest == (char *)0x0) {
        return -0xc;
      }
      strncpy(__dest,param_1,sVar5);
      __dest[sVar5] = '\0';
      while( true ) {
        pcVar2 = strchr(__dest,0x3a);
        uVar3 = 0;
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
          uVar3 = FUN_00012418(pcVar2 + 1);
        }
        pcVar2 = (char *)FUN_00012418(__dest);
        if ((*pcVar2 != '\0') && (iVar4 = (*param_2)(pcVar2,uVar3), iVar4 != 0)) {
          free(__dest);
          return iVar4;
        }
        param_1 = pcVar1 + 1;
        free(__dest);
        if (pcVar1 == (char *)0x0) {
          return 0;
        }
        pcVar1 = strchr(param_1,0x2c);
        if (pcVar1 != (char *)0x0) break;
LAB_000124e6:
        sVar5 = strlen(param_1);
        if (sVar5 == 0) {
          return 0;
        }
        __dest = malloc(sVar5 + 1);
        if (__dest == (char *)0x0) {
          return -0xc;
        }
        memcpy(__dest,param_1,sVar5 + 1);
      }
    }
    param_1 = pcVar1 + 1;
  } while( true );
}



/* FUNCTION FUN_00012520 @ 00012520 */

undefined4 FUN_00012520(char *param_1,char *param_2,undefined1 *param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  char cVar8;
  char *pcVar9;
  undefined1 *puVar10;
  
  if (param_3 == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == (char *)0x0) {
    return 1;
  }
  cVar1 = *param_2;
  if (cVar1 == '\0') goto LAB_000125d6;
  pcVar9 = param_1;
  pcVar6 = (char *)0x0;
  while (pcVar3 = strstr(pcVar9,param_2), pcVar3 != (char *)0x0) {
    pcVar9 = pcVar3 + 1;
    pcVar6 = pcVar3;
  }
  do {
    if (pcVar6 == (char *)0x0) {
      return 2;
    }
    while( true ) {
      pcVar9 = pcVar6 + -1;
      sVar4 = strlen(param_2);
      pcVar3 = pcVar6 + sVar4;
      cVar2 = pcVar6[-1];
      while (cVar2 == ' ') {
        pcVar9 = pcVar9 + -1;
        cVar2 = *pcVar9;
      }
      cVar8 = *pcVar3;
      if (cVar8 == ' ') {
        pcVar9 = pcVar3;
        do {
          pcVar9 = pcVar9 + 1;
          cVar7 = *pcVar9;
        } while (*pcVar9 == ' ');
      }
      else {
        cVar7 = cVar8;
      }
      if ((pcVar6 == param_1 || cVar2 == ',') && (cVar7 == '\0' || (cVar7 == ',' || cVar7 == ':')))
      {
        while (cVar8 == ' ') {
          pcVar3 = pcVar3 + 1;
          cVar8 = *pcVar3;
        }
        puVar10 = param_3;
        if (cVar8 == ':') {
          pcVar9 = pcVar3 + 1;
          cVar1 = pcVar3[1];
          while (cVar1 == ' ') {
            pcVar9 = pcVar9 + 1;
            cVar1 = *pcVar9;
          }
          pcVar6 = strpbrk(pcVar9,", ");
          if (pcVar6 == (char *)0x0) {
            sVar4 = strlen(pcVar9);
          }
          else {
            sVar4 = (int)pcVar6 - (int)pcVar9;
          }
          puVar10 = param_3 + sVar4;
          memcpy(param_3,pcVar9,sVar4);
        }
        *puVar10 = 0;
        return 0;
      }
      if (cVar1 == '\0') break;
      pcVar9 = param_1;
      pcVar3 = (char *)0x0;
      while( true ) {
        pcVar5 = strstr(pcVar9,param_2);
        if ((pcVar5 == (char *)0x0) || (pcVar9 = pcVar5 + 1, pcVar6 < pcVar5 + sVar4)) break;
        pcVar3 = pcVar5;
      }
      pcVar6 = pcVar3;
      if (pcVar3 == (char *)0x0) {
        return 2;
      }
    }
LAB_000125d6:
    pcVar6 = param_1;
  } while( true );
}



/* FUNCTION FUN_00012634 @ 00012634 */

char * FUN_00012634(byte *param_1)

{
  byte param1;
  char *pcVar1;
  char *pcVar2;
  
  param1 = *param_1;
  pcVar2 = (char *)0x0;
  if (param1 != 0) {
    pcVar1 = strchr("sdxb",(uint)param1);
    pcVar2 = pcVar1 + -0x139a4;
    if (pcVar1 == (char *)0x0) {
      printf("## Warning: Unknown environment variable type \'%c\'\n",param1);
      return (char *)0x0;
    }
  }
  return pcVar2;
}



/* FUNCTION FUN_00012668 @ 00012668 */

char * FUN_00012668(char *param_1)

{
  byte param1;
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  
  sVar1 = strlen(param_1);
  if (sVar1 < 2) {
    pcVar2 = (char *)0x0;
  }
  else {
    param1 = param_1[1];
    pcVar3 = strchr("aroc",(uint)param1);
    pcVar2 = pcVar3 + -0x139ac;
    if (pcVar3 == (char *)0x0) {
      printf("## Warning: Unknown environment variable access method \'%c\'\n",param1);
      return (char *)0x0;
    }
  }
  return pcVar2;
}



/* FUNCTION FUN_000126bc @ 000126bc */

undefined4 FUN_000126bc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_14 [8];
  
  iVar1 = FUN_0001167c(".flags");
  if ((((iVar1 == 0) || (iVar1 = FUN_00012520(iVar1,param_1,local_14), iVar1 != 0)) &&
      (iVar1 = FUN_00012520("serial#:so,",param_1,local_14), iVar1 != 0)) || (local_14[0] == '\0'))
  {
    return 0;
  }
  uVar2 = FUN_00012634(local_14);
  return uVar2;
}



/* FUNCTION FUN_00012708 @ 00012708 */

undefined4 FUN_00012708(char *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  
  iVar1 = FUN_000126bc();
  switch(iVar1) {
  case 1:
    uVar2 = (uint)*param_2;
    if ((int)((uint)(byte)(&DAT_000137a8)[uVar2] << 0x1d) < 0) {
      pbVar3 = param_2;
      do {
        pbVar3 = pbVar3 + 1;
        uVar2 = (uint)*pbVar3;
      } while ((int)((uint)(byte)(&DAT_000137a8)[uVar2] << 0x1d) < 0);
    }
    break;
  case 2:
    uVar4 = (uint)*param_2;
    uVar2 = uVar4;
    pbVar3 = param_2;
    if (uVar4 == 0x30) {
      uVar2 = (uint)param_2[1];
      if ((uVar2 & 0xdf) == 0x58) {
        uVar2 = (uint)param_2[2];
        pbVar3 = param_2 + 2;
        goto LAB_00012768;
      }
LAB_0001277a:
      pbVar3 = pbVar3 + 1;
      while (((&DAT_000137a8)[uVar2] & 0x44) != 0) {
        pbVar3 = pbVar3 + 1;
        uVar2 = (uint)*pbVar3;
      }
    }
    else {
LAB_00012768:
      if (((&DAT_000137a8)[uVar2] & 0x44) != 0) {
        uVar2 = (uint)pbVar3[1];
        goto LAB_0001277a;
      }
    }
    if (uVar2 == 0) {
      if (pbVar3 != param_2 + 2 || uVar4 != 0x30) {
        return 0;
      }
      if ((param_2[1] & 0xdf) != 0x58) {
        return 0;
      }
    }
    goto switchD_00012718_caseD_4;
  case 3:
    uVar2 = (uint)*param_2;
    if ((uVar2 & 0xd7) != 0x46 &&
        (1 < uVar2 - 0x30 && ((uVar2 & 0xdf) != 0x54 && (uVar2 & 0xdf) != 0x59)))
    goto switchD_00012718_caseD_4;
    uVar2 = (uint)param_2[1];
    break;
  case 4:
    goto switchD_00012718_caseD_4;
  default:
    goto switchD_00012718_default;
  }
  if (uVar2 == 0) {
switchD_00012718_default:
    return 0;
  }
switchD_00012718_caseD_4:
  printf("## Error: flags type check failure for \"%s\" <= \"%s\" (type: %c)\n",param_1,
         (char *)param_2,(&DAT_000139a4)[iVar1]);
  return 0xffffffff;
}



/* FUNCTION FUN_0001280c @ 0001280c */

undefined4 FUN_0001280c(undefined4 param_1)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  char acStack_14 [8];
  
  iVar1 = FUN_0001167c(".flags");
  if ((((iVar1 == 0) || (iVar1 = FUN_00012520(iVar1,param_1,acStack_14), iVar1 != 0)) &&
      (iVar1 = FUN_00012520("serial#:so,",param_1,acStack_14), iVar1 != 0)) ||
     (sVar2 = strlen(acStack_14), sVar2 != 2)) {
    return 0;
  }
  uVar3 = FUN_00012668(acStack_14);
  return uVar3;
}



/* FUNCTION FUN_00012858 @ 00012858 */

undefined4 FUN_00012858(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = FUN_00012708();
  return uVar1;
}



/* FUNCTION FUN_00012860 @ 00012860 */

bool FUN_00012860(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_0001280c();
  return (param_2 & *(uint *)(&DAT_000139b4 + iVar1 * 4)) != 0;
}



/* FUNCTION FUN_00012880 @ 00012880 */

undefined4 FUN_00012880(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  bool bVar3;
  
  if (param_1 < 3) {
    return 0;
  }
  if (*(int *)(param_2 + 8) != 0) {
    iVar1 = FUN_000126bc(*(undefined4 *)(param_2 + 4));
    bVar3 = iVar1 != 0;
    iVar1 = 0;
    if (bVar3) {
      iVar1 = param_1 + -3;
    }
    if ((bVar3 && param_1 != 3) && iVar1 < 0 == (bVar3 && SBORROW4(param_1,3))) {
      printf("## Error: too many parameters for setting \"%s\"\n",*(undefined4 *)(param_2 + 4));
      return 0xffffffff;
    }
    if (*(int *)(param_2 + 8) != 0) {
      uVar2 = FUN_00012708(*(undefined4 *)(param_2 + 4),*(int *)(param_2 + 8),extraout_r2,param_4);
      return uVar2;
    }
  }
  return 0;
}



/* FUNCTION FUN_00012888 @ 00012888 */

undefined4 FUN_00012888(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  bool bVar3;
  
  if (*(int *)(param_2 + 8) != 0) {
    iVar1 = FUN_000126bc(*(undefined4 *)(param_2 + 4));
    bVar3 = iVar1 != 0;
    iVar1 = 0;
    if (bVar3) {
      iVar1 = param_1 + -3;
    }
    if ((bVar3 && param_1 != 3) && iVar1 < 0 == (bVar3 && SBORROW4(param_1,3))) {
      printf("## Error: too many parameters for setting \"%s\"\n",*(char **)(param_2 + 4));
      return 0xffffffff;
    }
    if (*(int *)(param_2 + 8) != 0) {
      uVar2 = FUN_00012708(*(undefined4 *)(param_2 + 4),*(int *)(param_2 + 8),extraout_r2,param_4);
      return uVar2;
    }
  }
  return 0;
}



/* FUNCTION FUN_000128c8 @ 000128c8 */

ulonglong FUN_000128c8(uint param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
  }
                    /* WARNING: Could not recover jumptable at 0x000128f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_00012900 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_00012b24 @ 00012b24 */

void FUN_00012b24(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000128c8();
  return;
}



/* FUNCTION FUN_00012b4c @ 00012b4c */

void FUN_00012b4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x23f04;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00012b90 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00025000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00025004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __fxstat @ 00025008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 0002500c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION flock @ 00025010 */

/* WARNING: Control flow encountered bad instruction data */

void flock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strpbrk @ 00025014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strpbrk(char *__s,char *__accept)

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



/* FUNCTION fputs @ 0002501c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 00025020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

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



/* FUNCTION perror @ 00025038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 0002503c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strrchr @ 00025040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00025044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_sscanf @ 00025048 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_sscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 0002504c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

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



/* FUNCTION getopt_long @ 00025058 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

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



/* FUNCTION __xstat @ 00025060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putc @ 00025064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putc(int __c,FILE *__stream)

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



/* FUNCTION raise @ 00025070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 00025074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 00025078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 0002507c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00025080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fgets @ 00025084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION lseek @ 00025088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strstr @ 0002508c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 00025090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00025094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 00025098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


