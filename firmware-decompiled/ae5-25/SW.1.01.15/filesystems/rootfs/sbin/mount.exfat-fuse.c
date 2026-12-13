/* Ghidra decompilation; not original vendor source. */
/* Program: mount.exfat-fuse | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010f70 */

void _DT_INIT(void)

{
  FUN_000114b0();
  return;
}



/* FUNCTION calloc @ 00010f90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION strstr @ 00010f9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}



/* FUNCTION raise @ 00010fa8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION fsync @ 00010fb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
  int iVar1;
  
  iVar1 = fsync(__fd);
  return iVar1;
}



/* FUNCTION getpwuid @ 00010fd0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

passwd * getpwuid(__uid_t __uid)

{
  passwd *ppVar1;
  
  ppVar1 = getpwuid(__uid);
  return ppVar1;
}



/* FUNCTION printf @ 00010fdc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION mktime @ 00010fe8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
  time_t tVar1;
  
  tVar1 = mktime(__tp);
  return tVar1;
}



/* FUNCTION fflush @ 00010ff4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fflush(__stream);
  return iVar1;
}



/* FUNCTION getuid @ 00011000 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t getuid(void)

{
  __uid_t _Var1;
  
  _Var1 = getuid();
  return _Var1;
}



/* FUNCTION free @ 0001100c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION vsyslog @ 00011018 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void vsyslog(int __pri,char *__fmt,__gnuc_va_list __ap)

{
  vsyslog(__pri,__fmt,__ap);
  return;
}



/* FUNCTION fgets @ 00011024 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}



/* FUNCTION memcpy @ 00011030 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION time @ 0001103c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = time(__timer);
  return tVar1;
}



/* FUNCTION memcmp @ 00011048 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION strdup @ 00011054 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION sysconf @ 00011060 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
  long lVar1;
  
  lVar1 = sysconf(__name);
  return lVar1;
}



/* FUNCTION realloc @ 0001106c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION strcasecmp @ 00011078 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION geteuid @ 00011084 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t geteuid(void)

{
  __uid_t _Var1;
  
  _Var1 = geteuid();
  return _Var1;
}



/* FUNCTION tzset @ 00011090 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void tzset(void)

{
  tzset();
  return;
}



/* FUNCTION getegid @ 000110ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__gid_t getegid(void)

{
  __gid_t _Var1;
  
  _Var1 = getegid();
  return _Var1;
}



/* FUNCTION strcat @ 000110b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcat(__dest,__src);
  return pcVar1;
}



/* FUNCTION ioctl @ 000110c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION open64 @ 000110f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION puts @ 000110fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION malloc @ 00011108 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION __libc_start_main @ 00011114 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION strerror @ 00011120 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION exit @ 00011138 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION strlen @ 00011148 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION strchr @ 00011154 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION getopt @ 00011160 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getopt(int ___argc,char **___argv,char *__shortopts)

{
  int iVar1;
  
  iVar1 = getopt(___argc,___argv,__shortopts);
  return iVar1;
}



/* FUNCTION fprintf @ 0001116c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION __errno_location @ 00011178 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION snprintf @ 00011184 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION memset @ 00011190 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION gmtime @ 000111ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = gmtime(__timer);
  return ptVar1;
}



/* FUNCTION fcntl64 @ 000111b8 */

void fcntl64(void)

{
  fcntl64();
  return;
}



/* FUNCTION vfprintf @ 000111c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vfprintf(__s,__format,__arg);
  return iVar1;
}



/* FUNCTION fuse_main_real @ 000111d0 */

void fuse_main_real(void)

{
  fuse_main_real();
  return;
}



/* FUNCTION isatty @ 000111dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isatty(int __fd)

{
  int iVar1;
  
  iVar1 = isatty(__fd);
  return iVar1;
}



/* FUNCTION fputs @ 000111e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION abort @ 000111f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION close @ 00011200 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION strspn @ 0001120c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strspn(char *__s,char *__accept)

{
  size_t sVar1;
  
  sVar1 = strspn(__s,__accept);
  return sVar1;
}



/* FUNCTION FUN_00011218 @ 00011218 */

/* WARNING: Removing unreachable block (ram,0x000113f2) */

undefined4 FUN_00011218(int param_1,char **param_2)

{
  char cVar1;
  char *__ptr;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  __uid_t _Var6;
  passwd *ppVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  char *local_38;
  undefined *local_34;
  undefined *local_30;
  void *pvStack_2c;
  char *local_28;
  undefined4 local_24;
  
  printf("FUSE exfat %s\n","1.3.0");
  __ptr = strdup("allow_other,big_writes,blkdev,default_permissions");
  pcVar2 = strdup("ro_fallback");
  if ((__ptr == (char *)0x0) || (pcVar2 == (char *)0x0)) {
    FUN_000126dc("failed to allocate options string");
    return 1;
  }
LAB_0001124a:
  iVar3 = getopt(param_1,param_2,"dno:Vv");
  if (iVar3 == -1) {
    param_1 = param_1 - optind;
    if (param_1 == 2) {
      pcVar13 = param_2[optind];
      pcVar12 = param_2[optind + 1];
      iVar3 = FUN_00012b34(&DAT_000271bc,pcVar13,pcVar2);
      if (iVar3 == 0) {
        free(pcVar2);
        sVar4 = strlen(pcVar13);
        iVar3 = DAT_00027224;
        pcVar2 = malloc(sVar4 * 2 + 1);
        if (pcVar2 == (char *)0x0) {
          free(__ptr);
          FUN_000126dc("failed to allocate escaped string for %s",pcVar13);
        }
        else {
          pcVar13 = pcVar13 + -1;
          pcVar10 = pcVar2;
          do {
            pcVar13 = pcVar13 + 1;
            if ((*pcVar13 == ',') || (pcVar9 = pcVar10, *pcVar13 == '\\')) {
              pcVar9 = pcVar10 + 1;
              *pcVar10 = '\\';
            }
            cVar1 = *pcVar13;
            pcVar10 = pcVar9 + 1;
            *pcVar9 = cVar1;
          } while (cVar1 != '\0');
          pvVar5 = (void *)FUN_0001158c(__ptr,"fsname",pcVar2);
          free(pcVar2);
          if ((pvVar5 == (void *)0x0) ||
             ((iVar3 != 0 && (pvVar5 = (void *)FUN_0001158c(pvVar5,"ro",0), pvVar5 == (void *)0x0)))
             ) goto LAB_00011330;
          _Var6 = getuid();
          if (_Var6 != 0) {
            _Var6 = getuid();
            ppVar7 = getpwuid(_Var6);
            if ((ppVar7 == (passwd *)0x0) || (ppVar7->pw_name == (char *)0x0)) {
              free(pvVar5);
              FUN_000126dc("failed to determine username");
              goto LAB_00011330;
            }
            pvVar5 = (void *)FUN_0001158c(pvVar5,&DAT_00015470);
            if (pvVar5 == (void *)0x0) goto LAB_00011330;
          }
          iVar11 = (1 << *(sbyte *)(DAT_000271c0 + 0x6c)) << *(sbyte *)(DAT_000271c0 + 0x6d);
          iVar3 = sysconf(0x1e);
          if (iVar3 < 1) {
            iVar3 = 0x1000;
          }
          if (iVar11 <= iVar3) {
            iVar3 = iVar11;
          }
          snprintf((char *)&local_38,0x14,"%ld",iVar3);
          pvVar5 = (void *)FUN_0001158c(pvVar5,"blksize",&local_38);
          if (pvVar5 != (void *)0x0) {
            local_38 = "exfat";
            local_34 = &DAT_00015487;
            local_30 = &DAT_0001548a;
            local_24 = 0;
            pvStack_2c = pvVar5;
            local_28 = pcVar12;
            uVar8 = fuse_main_real(5,&local_38,&DAT_000270e0,0xb4,0);
            free(pvVar5);
            return uVar8;
          }
        }
LAB_00011330:
        FUN_00012fec(&DAT_000271bc);
        return 1;
      }
      free(pcVar2);
LAB_000112e6:
      pcVar2 = __ptr;
LAB_000112ce:
      free(pcVar2);
      return 1;
    }
  }
  else {
    if (iVar3 == 0x6e) goto LAB_0001124a;
    if (0x6e < iVar3) goto LAB_000112b2;
    if (iVar3 == 0x56) {
      free(pcVar2);
      free(__ptr);
      puts("Copyright (C) 2010-2018  Andrew Nayenko");
      return 0;
    }
    if (iVar3 == 100) {
      __ptr = (char *)FUN_0001158c(__ptr,"debug",0);
      if (__ptr == (char *)0x0) goto LAB_000112ce;
      goto LAB_0001124a;
    }
  }
  do {
    free(pcVar2);
    free(__ptr);
    iVar3 = FUN_000115fc(*param_2);
LAB_000112b2:
    if (iVar3 == 0x6f) {
      pcVar2 = (char *)FUN_0001158c(pcVar2,optarg,0);
      if (pcVar2 == (char *)0x0) goto LAB_000112e6;
      break;
    }
  } while (iVar3 != 0x76);
  goto LAB_0001124a;
}



/* FUNCTION entry @ 00011480 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x11219,in_stack_00000000,&uStack00000004,0x15289,&DAT_000152c9,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000114b0 @ 000114b0 */

/* WARNING: Removing unreachable block (ram,0x000114c4) */

void FUN_000114b0(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000114d4 @ 000114d4 */

/* WARNING: Removing unreachable block (ram,0x000114e8) */
/* WARNING: Removing unreachable block (ram,0x000114f2) */

void FUN_000114d4(void)

{
  return;
}



/* FUNCTION FUN_000114f8 @ 000114f8 */

/* WARNING: Removing unreachable block (ram,0x00011514) */
/* WARNING: Removing unreachable block (ram,0x0001151e) */

void FUN_000114f8(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011524 */

void _FINI_0(void)

{
  if (DAT_000271b4 == '\0') {
    FUN_000114d4();
    DAT_000271b4 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001153c */

/* WARNING: Removing unreachable block (ram,0x00011514) */
/* WARNING: Removing unreachable block (ram,0x0001151e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_0001158c @ 0001158c */

char * FUN_0001158c(char *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  char *__dest;
  
  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  if (param_3 == (char *)0x0) {
    sVar3 = sVar1 + sVar2 + 2;
  }
  else {
    sVar3 = strlen(param_3);
    sVar3 = sVar1 + sVar2 + 3 + sVar3;
  }
  __dest = realloc(param_1,sVar3);
  if (__dest == (char *)0x0) {
    free(param_1);
    FUN_000126dc("failed to reallocate options string");
  }
  else {
    strcat(__dest,",");
    strcat(__dest,param_2);
    if (param_3 != (char *)0x0) {
      strcat(__dest,"=");
      strcat(__dest,param_3);
    }
  }
  return __dest;
}



/* FUNCTION FUN_000115fc @ 000115fc */

void FUN_000115fc(char *param_1)

{
  fprintf(stderr,"Usage: %s [-d] [-o options] [-V] <device> <dir>\n",param_1);
                    /* WARNING: Subroutine does not return */
  exit(1);
}



/* FUNCTION FUN_000119a4 @ 000119a4 */

int FUN_000119a4(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = param_2 >> 5;
  do {
    do {
      if (param_3 + 0x1f >> 5 <= uVar3) {
        return -1;
      }
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
    } while (*(int *)(param_1 + iVar1) == -1);
    uVar4 = uVar3 * 0x20;
    uVar2 = uVar4 - 0x20;
    if (uVar4 - 0x20 < param_2) {
      uVar2 = param_2;
    }
    if (param_3 <= uVar4) {
      uVar4 = param_3;
    }
    for (; uVar2 < uVar4; uVar2 = uVar2 + 1) {
      uVar6 = 1 << (uVar2 & 0x1f);
      uVar5 = *(uint *)(param_1 + (uVar2 >> 5) * 4);
      if ((uVar5 & uVar6) == 0) {
        *(uint *)(param_1 + (uVar2 >> 5) * 4) = uVar5 | uVar6;
        return uVar2 + 2;
      }
    }
  } while( true );
}



/* FUNCTION FUN_00011a06 @ 00011a06 */

void FUN_00011a06(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 4);
  while( true ) {
    if (iVar2 == 0) {
      FUN_00013b28(param_1,param_2);
      return;
    }
    iVar1 = FUN_00011a06(param_1,iVar2);
    if (iVar1 != 0) break;
    iVar2 = *(int *)(iVar2 + 8);
  }
  return;
}



/* FUNCTION FUN_00011a2c @ 00011a2c */

int FUN_00011a2c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = param_2 - 2;
  if (*(uint *)(param_1 + 0x1c) <= uVar2) {
    uVar2 = 0;
  }
  uVar3 = FUN_000119a4(*(undefined4 *)(param_1 + 0x18),uVar2,*(uint *)(param_1 + 0x1c),param_4,
                       param_4);
  iVar1 = (int)uVar3;
  if ((iVar1 == -1) &&
     (iVar1 = FUN_000119a4(*(undefined4 *)(param_1 + 0x18),0,(int)((ulonglong)uVar3 >> 0x20)),
     iVar1 == -1)) {
    FUN_000126dc("no free space left");
    return -1;
  }
  *(undefined1 *)(param_1 + 0x20) = 1;
  return iVar1;
}



/* FUNCTION FUN_00011a6c @ 00011a6c */

undefined8 FUN_00011a6c(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 < 2) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("invalid cluster number %u");
  }
  param_2 = param_2 - 2;
  uVar1 = (uint)*(byte *)(*param_1 + 0x6d);
  uVar2 = *(uint *)(*param_1 + 0x58);
  return CONCAT44((0 << uVar1 | param_2 << (uVar1 - 0x20 & 0xff) | param_2 >> (0x20 - uVar1 & 0xff))
                  + (uint)CARRY4(param_2 << uVar1,uVar2),(param_2 << uVar1) + uVar2);
}



/* FUNCTION FUN_00011ab0 @ 00011ab0 */

bool FUN_00011ab0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_1c [2];
  
  uVar4 = *(uint *)(param_1[1] + 0x50);
  uVar2 = (uint)*(byte *)(param_1[1] + 0x6c);
  uVar3 = param_2 * 4;
  local_1c[0] = param_3;
  iVar1 = FUN_0001235a(*param_1,local_1c,4,uVar3,(uVar4 << uVar2) + uVar3,
                       (0 << uVar2 | uVar4 << (uVar2 - 0x20 & 0xff) | uVar4 >> (0x20 - uVar2 & 0xff)
                       ) + (uint)CARRY4(uVar4 << uVar2,uVar3));
  if (-1 >= iVar1) {
    FUN_000126dc("failed to write the next cluster %#x after %#x",param_3,param_2);
  }
  return -1 < iVar1;
}



/* FUNCTION FUN_00011b10 @ 00011b10 */

undefined8 FUN_00011b10(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_00011a6c(param_1 + 4);
  uVar1 = (uint)uVar3;
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 4) + 0x6c);
  return CONCAT44((int)((ulonglong)uVar3 >> 0x20) << uVar2 | uVar1 << (uVar2 - 0x20 & 0xff) |
                  uVar1 >> (0x20 - uVar2 & 0xff),uVar1 << uVar2);
}



/* FUNCTION FUN_00011b3c @ 00011b3c */

int FUN_00011b3c(undefined4 *param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  
  local_c = param_4;
  if (param_3 < 2) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("bad cluster 0x%x");
  }
  if ((int)((uint)*(byte *)(param_2 + 0x2f) << 0x1f) < 0) {
    local_c = param_3 + 1;
  }
  else {
    uVar1 = *(uint *)(param_1[1] + 0x50);
    uVar3 = (uint)*(byte *)(param_1[1] + 0x6c);
    iVar2 = (0 << uVar3 | uVar1 << (uVar3 - 0x20 & 0xff) | uVar1 >> (0x20 - uVar3 & 0xff)) +
            (uint)CARRY4(uVar1 << uVar3,param_3 * 4);
    iVar2 = FUN_00012354(*param_1,&local_c,4,iVar2,(uVar1 << uVar3) + param_3 * 4,iVar2,param_3);
    if (iVar2 < 0) {
      local_c = -9;
    }
  }
  return local_c;
}



/* FUNCTION FUN_00011ba8 @ 00011ba8 */

undefined4 FUN_00011ba8(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_2 + 0x14);
  uVar2 = uVar1;
  if (param_3 < uVar1) {
    *(undefined4 *)(param_2 + 0x14) = 0;
    uVar2 = *(uint *)(param_2 + 0x28);
  }
  uVar3 = *(uint *)(param_2 + 0x14);
  if (param_3 < uVar1) {
    *(uint *)(param_2 + 0x18) = uVar2;
  }
  for (; uVar3 < param_3; uVar3 = uVar3 + 1) {
    uVar2 = FUN_00011b3c(param_1,param_2,*(undefined4 *)(param_2 + 0x18),uVar2,param_4);
    *(uint *)(param_2 + 0x18) = uVar2;
    if ((uVar2 < 2) || (uVar2 = uVar2 - 2, *(uint *)(*(int *)(param_1 + 4) + 0x5c) <= uVar2)) break;
  }
  *(uint *)(param_2 + 0x14) = param_3;
  return *(undefined4 *)(param_2 + 0x18);
}



/* FUNCTION FUN_00011bec @ 00011bec */

undefined4 FUN_00011bec(int param_1,int param_2,uint param_3,uint param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("zero difference passed");
  }
  uVar5 = *(uint *)(param_2 + 0x28);
  if (uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("unable to shrink empty file (%u clusters)",param_3);
  }
  if (param_3 < param_4) {
    pcVar1 = "file underflow (%u < %u)";
LAB_00011c16:
                    /* WARNING: Subroutine does not return */
    FUN_00012684(pcVar1,param_3,param_4);
  }
  if (param_4 < param_3) {
    param_3 = FUN_00011ba8(param_1,param_2,(param_3 - 1) - param_4);
    if ((param_3 < 2) || (*(uint *)(*(int *)(param_1 + 4) + 0x5c) <= param_3 - 2)) {
      pcVar1 = "invalid cluster 0x%x while shrinking";
      goto LAB_00011c38;
    }
    uVar5 = FUN_00011b3c(param_1,param_2,param_3);
    if ((-1 < (int)((uint)*(byte *)(param_2 + 0x2f) << 0x1f)) &&
       (iVar2 = FUN_00011ab0(param_1,param_3,0xffffffff), iVar2 == 0)) {
      return 0xfffffffb;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(byte *)(param_2 + 0x2f) = *(byte *)(param_2 + 0x2f) | 4;
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0x28);
  uVar4 = param_4;
  param_3 = uVar5;
  while ((1 < param_3 && (uVar5 = param_3 - 2, uVar5 < *(uint *)(*(int *)(param_1 + 4) + 0x5c)))) {
    uVar3 = FUN_00011b3c(param_1,param_2,param_3);
    if (((*(byte *)(param_2 + 0x2f) & 1) == 0) &&
       (iVar2 = FUN_00011ab0(param_1,param_3), iVar2 == 0)) {
      return 0xfffffffb;
    }
    param_4 = *(uint *)(param_1 + 0x14);
    uVar4 = uVar4 - 1;
    if (param_4 <= uVar5) {
      pcVar1 = "caller must check cluster validity (%#x, %#x)";
      goto LAB_00011c16;
    }
    *(uint *)(*(int *)(param_1 + 0x18) + (uVar5 >> 5) * 4) =
         *(uint *)(*(int *)(param_1 + 0x18) + (uVar5 >> 5) * 4) & ~(1 << (uVar5 & 0x1f));
    *(undefined1 *)(param_1 + 0x20) = 1;
    if (uVar4 == 0) {
      return 0;
    }
    param_3 = uVar3;
  }
  pcVar1 = "invalid cluster 0x%x while freeing after shrink";
LAB_00011c38:
  FUN_000126dc(pcVar1,param_3);
  return 0xfffffffb;
}



/* FUNCTION FUN_00011d10 @ 00011d10 */

void FUN_00011d10(int param_1)

{
  FUN_00011a06(param_1,*(undefined4 *)(param_1 + 0xc));
  return;
}



/* FUNCTION FUN_00011d18 @ 00011d18 */

undefined4 FUN_00011d18(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (*(char *)(param_1 + 8) == '\0') {
    uVar2 = 0;
  }
  else {
    uVar3 = FUN_00011b10(param_1,param_1[4],param_3,*(char *)(param_1 + 8),param_1,param_2);
    iVar1 = FUN_0001235a(*param_1,param_1[6],param_1[7] + 0x1f >> 3 & 0x1ffffffc,0x1ffffffc,uVar3);
    if (iVar1 < 0) {
      FUN_000126dc("failed to write clusters bitmap");
      uVar2 = 0xfffffffb;
    }
    else {
      uVar2 = 0;
      *(undefined1 *)(param_1 + 8) = 0;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_00011d64 @ 00011d64 */

int FUN_00011d64(undefined4 *param_1,int *param_2,uint param_3,uint param_4,char param_5)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  longlong lVar11;
  longlong lVar12;
  uint local_38;
  uint uStack_34;
  
  uVar5 = param_2[0xc];
  uVar6 = param_2[0xd];
  uVar9 = (1 << *(sbyte *)(param_1[1] + 0x6c)) << *(sbyte *)(param_1[1] + 0x6d);
  iVar7 = (int)uVar9 >> 0x1f;
  uVar1 = FUN_00015138((uVar5 - 1) + uVar9,
                       (uVar6 - 1) + (uint)(uVar5 != 0) + iVar7 + (uint)CARRY4(uVar5 - 1,uVar9),
                       uVar9,iVar7);
  uVar9 = FUN_00015138((param_3 - 1) + uVar9,
                       (param_4 - 1) + (uint)(param_3 != 0) +
                       iVar7 + (uint)CARRY4(param_3 - 1,uVar9),uVar9,iVar7);
  if ((param_2[4] == 0) && (*param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("no references, node changes can be lost");
  }
  if (uVar6 == param_4 && uVar5 == param_3) {
    return 0;
  }
  if (uVar1 < uVar9) {
    if (param_2[10] == 0) {
      uVar5 = param_2[5];
      if (uVar5 != 0) {
        pcVar2 = "non-zero pointer index (%u)";
LAB_00011e20:
                    /* WARNING: Subroutine does not return */
        FUN_00012684(pcVar2,uVar5);
      }
      uVar5 = FUN_00011a2c(param_1);
      if ((uVar5 < 2) || (*(uint *)(param_1[1] + 0x5c) <= uVar5 - 2)) {
        return -0x1c;
      }
      iVar7 = 1;
      param_2[10] = uVar5;
      param_2[6] = uVar5;
      *(byte *)((int)param_2 + 0x2f) = *(byte *)((int)param_2 + 0x2f) | 1;
    }
    else {
      uVar5 = FUN_00011ba8(param_1,param_2,uVar1 - 1);
      if ((uVar5 < 2) || (*(uint *)(param_1[1] + 0x5c) <= uVar5 - 2)) {
        pcVar2 = "invalid cluster 0x%x while growing";
        goto LAB_00011e14;
      }
      iVar7 = 0;
    }
    for (; uVar9 - uVar1 != iVar7; iVar7 = iVar7 + 1) {
      uVar6 = FUN_00011a2c(param_1,uVar5 + 1);
      if ((uVar6 < 2) || (*(uint *)(param_1[1] + 0x5c) <= uVar6 - 2)) {
        if (iVar7 == 0) {
          return -0x1c;
        }
        FUN_00011bec(param_1,param_2,uVar1 + iVar7,iVar7);
        return -0x1c;
      }
      if (uVar6 == uVar5 - 1) {
        if (-1 < (int)((uint)*(byte *)((int)param_2 + 0x2f) << 0x1f)) goto LAB_00011ee0;
      }
      else {
        if ((int)((uint)*(byte *)((int)param_2 + 0x2f) << 0x1f) < 0) {
          uVar4 = param_2[10];
          while (uVar4 < uVar5) {
            uVar4 = uVar4 + 1;
            iVar8 = FUN_00011ab0(param_1);
            if (iVar8 == 0) {
              return -5;
            }
          }
          *(byte *)((int)param_2 + 0x2f) = *(byte *)((int)param_2 + 0x2f) & 0xfa | 4;
        }
LAB_00011ee0:
        iVar8 = FUN_00011ab0(param_1,uVar5,uVar6);
        if (iVar8 == 0) {
          return -5;
        }
      }
      uVar5 = uVar6;
    }
    if ((-1 < (int)((uint)*(byte *)((int)param_2 + 0x2f) << 0x1f)) &&
       (iVar7 = FUN_00011ab0(param_1,uVar5,0xffffffff), iVar7 == 0)) {
      return -5;
    }
  }
  else if ((uVar9 < uVar1) &&
          (iVar7 = FUN_00011bec(param_1,param_2,uVar1,uVar1 - uVar9), iVar7 != 0)) {
    return iVar7;
  }
  if (param_5 != '\0') {
    uVar1 = param_2[0xc];
    uVar9 = param_2[0xd];
    bVar10 = param_4 <= uVar9;
    if (uVar9 == param_4) {
      bVar10 = param_3 <= uVar1;
    }
    if (!bVar10) {
      iVar7 = (1 << *(sbyte *)(param_1[1] + 0x6c)) << *(sbyte *)(param_1[1] + 0x6d);
      uVar5 = uVar1 | iVar7 - 1U;
      local_38 = uVar5 + 1;
      uStack_34 = (uVar9 | (int)(iVar7 - 1U) >> 0x1f) + (uint)(0xfffffffe < uVar5);
      uVar3 = FUN_00015138(uVar1,uVar9,iVar7,iVar7 >> 0x1f);
      uVar5 = FUN_00011ba8(param_1,param_2,uVar3);
      if ((1 < uVar5) && (iVar7 = param_1[1], uVar5 - 2 < *(uint *)(iVar7 + 0x5c))) {
        bVar10 = param_4 <= uStack_34;
        if (uStack_34 == param_4) {
          bVar10 = param_3 <= local_38;
        }
        uVar6 = param_3;
        if (!bVar10) {
          uVar6 = local_38;
        }
        lVar11 = FUN_00011b10(param_1,uVar5);
        iVar8 = uVar6 - uVar1;
        iVar7 = (1 << *(sbyte *)(iVar7 + 0x6c)) << *(sbyte *)(iVar7 + 0x6d);
        FUN_00015138(uVar1,uVar9,iVar7,iVar7 >> 0x1f);
        lVar11 = lVar11 + CONCAT44(extraout_r3,extraout_r2);
        lVar12 = lVar11;
        iVar7 = FUN_0001235a(*param_1,param_1[0x15],iVar8);
        if (-1 < iVar7) {
          while( true ) {
            bVar10 = param_4 <= uStack_34;
            if (uStack_34 == param_4) {
              bVar10 = param_3 <= local_38;
            }
            if (bVar10) goto LAB_00011e6a;
            uVar5 = FUN_00011b3c(param_1,param_2,uVar5,uStack_34,lVar12);
            if ((uVar5 < 2) || (iVar7 = param_1[1], *(uint *)(iVar7 + 0x5c) <= uVar5 - 2)) {
              pcVar2 = "invalid cluster 0x%x after allocation";
              goto LAB_00011e20;
            }
            iVar8 = (1 << *(sbyte *)(iVar7 + 0x6c)) << (uint)*(byte *)(iVar7 + 0x6d);
            lVar11 = FUN_00011b10(param_1,uVar5);
            lVar12 = lVar11;
            iVar7 = FUN_0001235a(*param_1,param_1[0x15],iVar8);
            if (iVar7 < 0) break;
            uVar1 = (1 << *(sbyte *)(param_1[1] + 0x6c)) << *(sbyte *)(param_1[1] + 0x6d);
            bVar10 = CARRY4(local_38,uVar1);
            local_38 = local_38 + uVar1;
            uStack_34 = uStack_34 + ((int)uVar1 >> 0x1f) + (uint)bVar10;
          }
        }
        FUN_000126dc("failed to erase %zu bytes at %lld",iVar8,(int)lVar11,
                     (int)((ulonglong)lVar11 >> 0x20));
        return -5;
      }
      pcVar2 = "invalid cluster 0x%x while erasing";
LAB_00011e14:
      FUN_000126dc(pcVar2,uVar5);
      return -5;
    }
  }
LAB_00011e6a:
  FUN_00013cec(param_2);
  param_2[0xc] = param_3;
  param_2[0xd] = param_4;
  *(byte *)((int)param_2 + 0x2f) = *(byte *)((int)param_2 + 0x2f) | 4;
  return 0;
}



/* FUNCTION FUN_000120ac @ 000120ac */

int FUN_000120ac(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  iVar1 = 0;
  while (*(uint *)(param_1 + 0x14) != uVar3) {
    uVar4 = uVar3 >> 5;
    uVar2 = uVar3 & 0x1f;
    uVar3 = uVar3 + 1;
    if ((1 << uVar2 & *(uint *)(*(int *)(param_1 + 0x18) + uVar4 * 4)) == 0) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_000120d8 @ 000120d8 */

int FUN_000120d8(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_c;
  
  local_c = param_2;
  __fd = open64(param_1,2,param_3,param_4,param_1);
  local_c = 0;
  iVar3 = __fd;
  if (((__fd != -1) && (iVar1 = ioctl(__fd,0x125e,&local_c), iVar1 == 0)) && (local_c != 0)) {
    iVar3 = -1;
    close(__fd);
    piVar2 = __errno_location();
    *piVar2 = 0x1e;
  }
  return iVar3;
}



/* FUNCTION FUN_00012114 @ 00012114 */

undefined4 FUN_00012114(int *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  iVar1 = close(*param_1);
  uVar4 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    uVar4 = 0xfffffffb;
    pcVar3 = strerror(*piVar2);
    FUN_000126dc("failed to close device: %s",pcVar3);
  }
  free(param_1);
  return uVar4;
}



/* FUNCTION FUN_00012170 @ 00012170 */

undefined4 FUN_00012170(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* FUNCTION FUN_00012174 @ 00012174 */

undefined8 FUN_00012174(int param_1)

{
  return *(undefined8 *)(param_1 + 8);
}



/* FUNCTION FUN_0001217a @ 0001217a */

void FUN_0001217a(undefined4 *param_1)

{
  (*(code *)&LAB_000110d4)(*param_1);
  return;
}



/* FUNCTION FUN_00012180 @ 00012180 */

int * FUN_00012180(char *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 auStack_78 [16];
  uint local_68;
  
  while (((iVar1 = fcntl64(0,1), iVar1 == -1 || (iVar1 = fcntl64(1), iVar1 == -1)) ||
         (iVar1 = fcntl64(2,1), iVar1 == -1))) {
    iVar1 = open64("/dev/null",2);
    if (iVar1 == -1) {
      FUN_000126dc("failed to open /dev/null");
      return (int *)0x0;
    }
  }
  piVar2 = malloc(0x10);
  if (piVar2 == (int *)0x0) {
    FUN_000126dc("failed to allocate memory for device structure");
    return (int *)0x0;
  }
  if (param_2 == 1) {
    iVar1 = FUN_000120d8(param_1);
    *piVar2 = iVar1;
    if (iVar1 == -1) {
      free(piVar2);
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar4 = "failed to open \'%s\' in read-write mode: %s";
LAB_00012208:
      FUN_000126dc(pcVar4,param_1,pcVar3);
      return (int *)0x0;
    }
LAB_00012232:
    piVar2[1] = param_2;
  }
  else if (param_2 == 2) {
    iVar1 = FUN_000120d8(param_1);
    *piVar2 = iVar1;
    if (iVar1 == -1) {
      iVar1 = open64(param_1,0);
      *piVar2 = iVar1;
      if (iVar1 == -1) {
        free(piVar2);
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        pcVar4 = "failed to open \'%s\': %s";
        goto LAB_00012208;
      }
      piVar2[1] = 0;
      FUN_00012748("\'%s\' is write-protected, mounting read-only",param_1);
    }
    else {
      piVar2[1] = 1;
    }
  }
  else if (param_2 == 0) {
    iVar1 = open64(param_1,0);
    *piVar2 = iVar1;
    if (iVar1 == -1) {
      free(piVar2);
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar4 = "failed to open \'%s\' in read-only mode: %s";
      goto LAB_00012208;
    }
    goto LAB_00012232;
  }
  uVar5 = FUN_000152cc(*piVar2,auStack_78);
  if ((int)uVar5 != 0) {
    close(*piVar2);
    free(piVar2);
    pcVar3 = "failed to fstat \'%s\'";
LAB_00012250:
    FUN_000126dc(pcVar3,param_1);
    return (int *)0x0;
  }
  if (((local_68 & 0xb000) == 0x2000) || ((local_68 & 0xf000) == 0x8000)) {
    uVar5 = FUN_0001217a(piVar2,(int)((ulonglong)uVar5 >> 0x20),0,0,2);
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    *(undefined8 *)(piVar2 + 2) = uVar5;
    if (iVar1 < (int)(uint)((int)uVar5 == 0)) {
      close(*piVar2);
      free(piVar2);
      pcVar3 = "failed to get size of \'%s\'";
      goto LAB_00012250;
    }
    lVar6 = FUN_0001217a(piVar2,iVar1,0,0,0);
    if (lVar6 != -1) {
      return piVar2;
    }
    close(*piVar2);
    free(piVar2);
    pcVar3 = "failed to seek to the beginning of \'%s\'";
  }
  else {
    close(*piVar2);
    free(piVar2);
    pcVar3 = "\'%s\' is neither a device, nor a regular file";
  }
  FUN_000126dc(pcVar3,param_1);
  return (int *)0x0;
}



/* FUNCTION FUN_00012354 @ 00012354 */

void FUN_00012354(undefined4 *param_1)

{
  (*(code *)&LAB_000110e4)(*param_1);
  return;
}



/* FUNCTION FUN_0001235a @ 0001235a */

void FUN_0001235a(undefined4 *param_1)

{
  (*(code *)&LAB_000111a0)(*param_1);
  return;
}



/* FUNCTION FUN_00012360 @ 00012360 */

int FUN_00012360(undefined4 *param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  uint extraout_r2;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int extraout_r3;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint uVar11;
  undefined8 uVar12;
  longlong lVar13;
  uint local_40;
  int iStack_3c;
  
  bVar10 = *(uint *)(param_2 + 0x34) <= param_6;
  if (param_6 == *(uint *)(param_2 + 0x34)) {
    bVar10 = *(uint *)(param_2 + 0x30) <= param_5;
  }
  if (bVar10) {
    iVar6 = 0;
  }
  else if (param_4 == 0) {
    iVar6 = 0;
  }
  else {
    uVar1 = FUN_00015098();
    uVar2 = FUN_00011ba8(param_1,param_2,uVar1);
    if ((uVar2 < 2) || (iVar6 = param_1[1], *(uint *)(iVar6 + 0x5c) <= uVar2 - 2)) {
LAB_000123b8:
      pcVar3 = "invalid cluster 0x%x while reading";
LAB_000123bc:
      FUN_000126dc(pcVar3,uVar2);
      iVar6 = -5;
    }
    else {
      iVar6 = (1 << *(sbyte *)(iVar6 + 0x6c)) << *(sbyte *)(iVar6 + 0x6d);
      FUN_00015098(param_5,param_6,iVar6,iVar6 >> 0x1f);
      uVar12 = VectorShiftRight(CONCAT44(param_4,param_4),0x20);
      uVar4 = *(uint *)(param_2 + 0x30) - param_5;
      uVar7 = (*(int *)(param_2 + 0x34) - param_6) - (uint)(*(uint *)(param_2 + 0x30) < param_5);
      uVar8 = (uint)((ulonglong)uVar12 >> 0x20);
      uVar11 = (uint)uVar12;
      bVar10 = uVar7 <= uVar8;
      if (uVar8 == uVar7) {
        bVar10 = uVar4 <= uVar11;
      }
      local_40 = extraout_r2;
      iStack_3c = extraout_r3;
      if (!bVar10) {
        uVar4 = uVar11;
        uVar7 = uVar8;
      }
      for (; (int)(uint)(uVar4 == 0) <= (int)uVar7; uVar4 = uVar4 - uVar5) {
        if ((uVar2 < 2) || (iVar6 = param_1[1], *(uint *)(iVar6 + 0x5c) <= uVar2 - 2))
        goto LAB_000123b8;
        uVar9 = (1 << *(sbyte *)(iVar6 + 0x6c)) << *(sbyte *)(iVar6 + 0x6d);
        uVar5 = uVar9 - local_40;
        uVar9 = (((int)uVar9 >> 0x1f) - iStack_3c) - (uint)(uVar9 < local_40);
        uVar1 = *param_1;
        if ((int)((uVar7 - uVar9) - (uint)(uVar4 < uVar5)) < 0 !=
            (SBORROW4(uVar7,uVar9) != SBORROW4(uVar7 - uVar9,(uint)(uVar4 < uVar5)))) {
          uVar5 = uVar4;
          uVar9 = uVar7;
        }
        lVar13 = FUN_00011b10(param_1,uVar2);
        iVar6 = FUN_00012354(uVar1,param_3,uVar5,uVar1,lVar13 + CONCAT44(iStack_3c,local_40));
        if (iVar6 < 0) {
          pcVar3 = "failed to read cluster %#x";
          goto LAB_000123bc;
        }
        param_3 = param_3 + uVar5;
        uVar2 = FUN_00011b3c(param_1,param_2,uVar2);
        uVar7 = (uVar7 - uVar9) - (uint)(uVar4 < uVar5);
        local_40 = 0;
        iStack_3c = 0;
      }
      if (((-1 < (int)((uint)*(ushort *)(param_2 + 0x2c) << 0x1b)) && (param_1[0x1a] == 0)) &&
         (*(char *)(param_1 + 0x1b) == '\0')) {
        FUN_00013cd2(param_2);
      }
      uVar2 = *(uint *)(param_2 + 0x30) - param_5;
      uVar7 = (*(int *)(param_2 + 0x34) - param_6) - (uint)(*(uint *)(param_2 + 0x30) < param_5);
      bVar10 = uVar7 <= uVar8;
      if (uVar8 == uVar7) {
        bVar10 = uVar2 <= uVar11;
      }
      if (!bVar10) {
        uVar2 = uVar11;
      }
      iVar6 = uVar2 - uVar4;
    }
  }
  return iVar6;
}



/* FUNCTION FUN_000124fc @ 000124fc */

int FUN_000124fc(undefined4 *param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint extraout_r2;
  uint uVar7;
  uint uVar8;
  int extraout_r3;
  bool bVar9;
  longlong lVar10;
  undefined8 local_40;
  
  bVar9 = param_6 <= *(uint *)(param_2 + 0x34);
  if (*(uint *)(param_2 + 0x34) == param_6) {
    bVar9 = param_5 <= *(uint *)(param_2 + 0x30);
  }
  if ((bVar9) || (iVar1 = FUN_00011d64(param_1,param_2,param_5,param_6,1), iVar1 == 0)) {
    uVar8 = param_6 + CARRY4(param_5,param_4);
    bVar9 = uVar8 <= *(uint *)(param_2 + 0x34);
    local_40 = VectorShiftRight(CONCAT44(param_4,param_4),0x20);
    if (*(uint *)(param_2 + 0x34) == uVar8) {
      bVar9 = param_5 + param_4 <= *(uint *)(param_2 + 0x30);
    }
    if ((bVar9) || (iVar1 = FUN_00011d64(param_1,param_2,param_5 + param_4,uVar8,0), iVar1 == 0)) {
      if (param_4 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (1 << *(sbyte *)(param_1[1] + 0x6c)) << *(sbyte *)(param_1[1] + 0x6d);
        uVar2 = FUN_00015098(param_5,param_6,iVar1,iVar1 >> 0x1f);
        uVar8 = FUN_00011ba8(param_1,param_2,uVar2);
        if ((1 < uVar8) && (iVar1 = param_1[1], uVar8 - 2 < *(uint *)(iVar1 + 0x5c))) {
          iVar1 = (1 << *(sbyte *)(iVar1 + 0x6c)) << *(sbyte *)(iVar1 + 0x6d);
          FUN_00015098(param_5,param_6,iVar1,iVar1 >> 0x1f);
          uVar7 = extraout_r2;
          iVar1 = extraout_r3;
          do {
            iVar6 = param_1[1];
            if (*(uint *)(iVar6 + 0x5c) <= uVar8 - 2) break;
            uVar2 = *param_1;
            uVar4 = (1 << *(sbyte *)(iVar6 + 0x6c)) << *(sbyte *)(iVar6 + 0x6d);
            uVar5 = uVar4 - uVar7;
            iVar6 = (((int)uVar4 >> 0x1f) - iVar1) - (uint)(uVar4 < uVar7);
            if ((int)((local_40._4_4_ - iVar6) - (uint)((uint)local_40 < uVar5)) < 0 !=
                (SBORROW4(local_40._4_4_,iVar6) !=
                SBORROW4(local_40._4_4_ - iVar6,(uint)((uint)local_40 < uVar5)))) {
              uVar5 = (uint)local_40;
              iVar6 = local_40._4_4_;
            }
            lVar10 = FUN_00011b10(param_1,uVar8);
            iVar1 = FUN_0001235a(uVar2,param_3,uVar5,iVar1,lVar10 + CONCAT44(iVar1,uVar7));
            if (iVar1 < 0) {
              pcVar3 = "failed to write cluster %#x";
              goto LAB_0001258a;
            }
            param_3 = param_3 + uVar5;
            iVar1 = (uint)local_40 - uVar5;
            iVar6 = (local_40._4_4_ - iVar6) - (uint)((uint)local_40 < uVar5);
            local_40 = CONCAT44(iVar6,iVar1);
            uVar8 = FUN_00011b3c(param_1,param_2,uVar8);
            if (iVar6 < (int)(uint)(iVar1 == 0)) {
              if (-1 < (int)((uint)*(ushort *)(param_2 + 0x2c) << 0x1b)) {
                FUN_00013cec(param_2);
              }
              return param_4 - iVar1;
            }
            uVar7 = 0;
            iVar1 = 0;
          } while (1 < uVar8);
        }
        pcVar3 = "invalid cluster 0x%x while writing";
LAB_0001258a:
        FUN_000126dc(pcVar3,uVar8);
        iVar1 = -5;
      }
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00012684 @ 00012684 */

void FUN_00012684(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  fflush(stdout);
  fputs("BUG: ",stderr);
  vfprintf(stderr,param_1,&uStack_c);
  fputs(".\n",stderr);
  iVar1 = isatty(2);
  if (iVar1 == 0) {
    vsyslog(2,param_1,&uStack_c);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000126dc @ 000126dc */

void FUN_000126dc(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  DAT_00027230 = DAT_00027230 + 1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  fflush(stdout);
  fputs("ERROR: ",stderr);
  vfprintf(stderr,param_1,&uStack_c);
  fputs(".\n",stderr);
  iVar1 = isatty(2);
  if (iVar1 == 0) {
    vsyslog(3,param_1,&uStack_c);
  }
  return;
}



/* FUNCTION FUN_00012748 @ 00012748 */

void FUN_00012748(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  fflush(stdout);
  fputs("WARN: ",stderr);
  vfprintf(stderr,param_1,&uStack_c);
  fputs(".\n",stderr);
  iVar1 = isatty(2);
  if (iVar1 == 0) {
    vsyslog(4,param_1,&uStack_c);
  }
  return;
}



/* FUNCTION FUN_000127a8 @ 000127a8 */

size_t FUN_000127a8(char *param_1,undefined4 *param_2)

{
  size_t sVar1;
  char *pcVar2;
  
  sVar1 = strspn(param_1,"/");
  param_1 = param_1 + sVar1;
  *param_2 = param_1;
  pcVar2 = strchr(param_1,0x2f);
  if (pcVar2 == (char *)0x0) {
    sVar1 = strlen(param_1);
    return sVar1;
  }
  return (int)pcVar2 - (int)param_1;
}



/* FUNCTION FUN_000127d4 @ 000127d4 */

int FUN_000127d4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  FUN_000135ec(param_2);
  *param_3 = param_2;
  param_3[1] = 0;
  iVar1 = FUN_000136fc(param_1,param_2);
  if (iVar1 != 0) {
    FUN_000135f4(param_1,param_2);
  }
  return iVar1;
}



/* FUNCTION FUN_00012800 @ 00012800 */

void FUN_00012800(undefined4 param_1,undefined4 *param_2)

{
  FUN_000135f4(param_1,*param_2);
  *param_2 = 0;
  param_2[1] = 0;
  return;
}



/* FUNCTION FUN_00012812 @ 00012812 */

void FUN_00012812(int *param_1)

{
  int iVar1;
  
  if (param_1[1] == 0) {
    iVar1 = *(int *)(*param_1 + 4);
  }
  else {
    iVar1 = *(int *)(param_1[1] + 8);
  }
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    return;
  }
  FUN_000135ec();
  return;
}



/* FUNCTION FUN_0001282a @ 0001282a */

int FUN_0001282a(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined1 auStack_220 [8];
  ushort auStack_218 [256];
  
  *param_3 = 0;
  iVar2 = FUN_00014820(auStack_218,param_4,0x100,param_5);
  if ((iVar2 == 0) && (iVar2 = FUN_000127d4(param_1,param_2,auStack_220), iVar2 == 0)) {
    while( true ) {
      iVar2 = FUN_00012812(auStack_220);
      *param_3 = iVar2;
      if (iVar2 == 0) break;
      iVar4 = *(int *)(param_1 + 8);
      puVar5 = (ushort *)(iVar2 + 0x40);
      puVar6 = auStack_218;
      do {
        uVar3 = (uint)*puVar6;
        sVar1 = *(short *)(iVar4 + (uint)*puVar5 * 2);
        if ((uVar3 == 0) || (*puVar5 == 0)) {
          if (*(short *)(iVar4 + uVar3 * 2) == sVar1) {
            FUN_00012800(param_1,auStack_220);
            return 0;
          }
          break;
        }
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (*(short *)(iVar4 + uVar3 * 2) == sVar1);
      FUN_000135f4(param_1);
    }
    FUN_00012800(param_1,auStack_220);
    iVar2 = -2;
  }
  return iVar2;
}



/* FUNCTION FUN_000128bc @ 000128bc */

int FUN_000128bc(int param_1,undefined4 *param_2,char *param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *local_1c;
  
  puVar4 = param_2;
  pcVar5 = param_3;
  local_1c = param_4;
  uVar1 = FUN_000135ec(*(undefined4 *)(param_1 + 0xc));
  *param_2 = uVar1;
  local_1c = param_3;
  do {
    iVar2 = FUN_000127a8(local_1c,&local_1c);
    if (iVar2 == 0) {
      return 0;
    }
    if ((iVar2 != 1) || (*local_1c != '.')) {
      iVar3 = FUN_0001282a(param_1,uVar1,param_2,local_1c,iVar2,puVar4,pcVar5);
      if (iVar3 != 0) {
        FUN_000135f4(param_1,uVar1);
        return iVar3;
      }
      FUN_000135f4(param_1,uVar1);
      uVar1 = *param_2;
    }
    local_1c = local_1c + iVar2;
  } while( true );
}



/* FUNCTION FUN_00012920 @ 00012920 */

int FUN_00012920(int param_1,undefined4 *param_2,undefined4 *param_3,void *param_4,char *param_5)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  char *local_28;
  char *local_24 [2];
  
  memset(param_4,0,0x200);
  uVar1 = FUN_000135ec(*(undefined4 *)(param_1 + 0xc));
  local_28 = param_5;
  *param_3 = uVar1;
  *param_2 = uVar1;
  do {
    pbVar2 = (byte *)FUN_000127a8(local_28,&local_28);
    if (pbVar2 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00012684("impossible");
    }
    if ((pbVar2 != (byte *)0x1) || (*local_28 != '.')) {
      local_24[0] = local_28 + (int)pbVar2;
      iVar3 = FUN_000127a8(local_24[0],local_24);
      if (iVar3 == 0) {
        pbVar5 = (byte *)(local_28 + -1);
        break;
      }
      iVar3 = FUN_0001282a(param_1,*param_2,param_3,local_28,pbVar2);
      uVar1 = *param_2;
      if (iVar3 != 0) goto LAB_000129b0;
      FUN_000135f4(param_1,uVar1);
      *param_2 = *param_3;
    }
    local_28 = local_28 + (int)pbVar2;
  } while( true );
LAB_00012980:
  uVar7 = (uint)pbVar5[1];
  if (uVar7 < 0x3d) {
    if (uVar7 < 0x22) {
      bVar9 = 0x1d < uVar7 - 1;
      bVar8 = uVar7 - 1 == 0x1e;
LAB_00012992:
      if (!bVar9 || bVar8) {
LAB_000129c4:
        FUN_000135f4(param_1,*param_2);
        return -2;
      }
    }
    else if ((1 << (uVar7 - 0x22 & 0xff) & 0x5002101U) != 0) goto LAB_000129c4;
  }
  else {
    if (uVar7 == 0x5c) goto LAB_000129c4;
    if (uVar7 < 0x5d) {
      bVar9 = uVar7 != 0x3e;
      bVar8 = uVar7 == 0x3f;
      goto LAB_00012992;
    }
    if (uVar7 == 0x7c) goto LAB_000129c4;
  }
  pbVar6 = pbVar5 + (2 - (int)local_28);
  pbVar5 = pbVar5 + 1;
  if (pbVar2 <= pbVar6) {
    iVar3 = FUN_00014820(param_4,local_28,0x100,pbVar2);
    if (iVar3 == 0) {
      iVar4 = FUN_0001282a(param_1,*param_2,param_3,local_28,pbVar2);
      if ((iVar4 != 0) && (iVar4 != -2)) {
        FUN_000135f4(param_1,*param_2);
        iVar3 = iVar4;
      }
    }
    else {
      uVar1 = *param_2;
LAB_000129b0:
      FUN_000135f4(param_1,uVar1);
    }
    return iVar3;
  }
  goto LAB_00012980;
}



/* FUNCTION FUN_00012a40 @ 00012a40 */

long FUN_00012a40(char *param_1,char *param_2,int param_3,long param_4)

{
  long lVar1;
  size_t sVar2;
  char *pcVar3;
  
  sVar2 = strlen(param_2);
  pcVar3 = param_1;
  while( true ) {
    pcVar3 = strstr(pcVar3,param_2);
    if (pcVar3 == (char *)0x0) {
      return param_4;
    }
    if (((param_1 == pcVar3) || (pcVar3[-1] == ',')) && (pcVar3[sVar2] == '=')) break;
    pcVar3 = pcVar3 + 1;
  }
  lVar1 = strtol(pcVar3 + sVar2 + 1,(char **)0x0,param_3);
  return lVar1;
}



/* FUNCTION FUN_00012a8c @ 00012a8c */

undefined4 FUN_00012a8c(char *param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;
  
  sVar1 = strlen(param_2);
  pcVar2 = param_1;
  while( true ) {
    pcVar2 = strstr(pcVar2,param_2);
    if (pcVar2 == (char *)0x0) {
      return 0;
    }
    if (((pcVar2 == param_1) || (pcVar2[-1] == ',')) &&
       ((pcVar2[sVar1] == ',' || (pcVar2[sVar1] == '\0')))) break;
    pcVar2 = pcVar2 + 1;
  }
  return 1;
}



/* FUNCTION FUN_00012ac4 @ 00012ac4 */

undefined4
FUN_00012ac4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = FUN_0001235a(*param_1,param_1[1],0x200,param_4,0);
  if (iVar4 < 0) {
    FUN_000126dc("failed to write super block");
    return 1;
  }
  iVar4 = fsync(*(int *)*param_1);
  uVar3 = 0;
  if (iVar4 != 0) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    FUN_000126dc("fsync failed: %s",pcVar2);
    uVar3 = 0xfffffffb;
  }
  return uVar3;
}



/* FUNCTION FUN_00012afc @ 00012afc */

void FUN_00012afc(undefined4 *param_1)

{
  FUN_00012114(*param_1);
  *param_1 = 0;
  free((void *)param_1[3]);
  param_1[3] = 0;
  free((void *)param_1[0x15]);
  param_1[0x15] = 0;
  free((void *)param_1[6]);
  param_1[6] = 0;
  free((void *)param_1[2]);
  param_1[2] = 0;
  free((void *)param_1[1]);
  param_1[1] = 0;
  return;
}



/* FUNCTION FUN_00012b34 @ 00012b34 */

undefined4 FUN_00012b34(int *param_1,undefined4 param_2,undefined4 param_3)

{
  sbyte sVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  __uid_t _Var6;
  __gid_t _Var7;
  int iVar8;
  void *pvVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 extraout_r2;
  int extraout_r3;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  longlong lVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  longlong lVar23;
  
  FUN_000146d0();
  memset(param_1,0,0x74);
  uVar4 = FUN_00012a40(param_3,"umask",8,0);
  iVar5 = FUN_00012a40(param_3,"dmask",8,uVar4);
  param_1[0x16] = iVar5;
  iVar5 = FUN_00012a40(param_3,"fmask",8,uVar4);
  param_1[0x17] = iVar5;
  _Var6 = geteuid();
  iVar5 = FUN_00012a40(param_3,&DAT_0001592b,10,_Var6);
  param_1[0x18] = iVar5;
  _Var7 = getegid();
  iVar5 = FUN_00012a40(param_3,&DAT_0001592f,10,_Var7);
  param_1[0x19] = iVar5;
  uVar3 = FUN_00012a8c(param_3,"noatime");
  *(undefined1 *)(param_1 + 0x1b) = uVar3;
  iVar5 = FUN_00012a40(param_3,"repair",10,0);
  if ((iVar5 == 1) || (iVar5 == 2)) {
    param_1[0x1c] = iVar5;
  }
  else {
    param_1[0x1c] = 0;
  }
  iVar5 = FUN_00012a8c(param_3,"ro");
  if (iVar5 == 0) {
    iVar5 = FUN_00012a8c(param_3,"ro_fallback");
    if (iVar5 == 0) {
      iVar5 = 1;
    }
    else {
      iVar5 = 2;
    }
  }
  else {
    iVar5 = 0;
  }
  iVar8 = FUN_00012180(param_2,iVar5);
  *param_1 = iVar8;
  if (iVar8 == 0) {
    return 0xfffffffb;
  }
  iVar8 = FUN_00012170();
  if (iVar8 == 0) {
    if (iVar5 == 2) {
      iVar5 = -1;
    }
    else {
      iVar5 = 1;
    }
    param_1[0x1a] = iVar5;
  }
  pvVar9 = malloc(0x200);
  param_1[1] = (int)pvVar9;
  if (pvVar9 == (void *)0x0) {
    pcVar10 = "failed to allocate memory for the super block";
LAB_00012c12:
    FUN_000126dc(pcVar10);
    FUN_00012afc(param_1);
    return 0xfffffff4;
  }
  memset(pvVar9,0,0x200);
  lVar23 = 0;
  iVar5 = FUN_00012354(*param_1,pvVar9,0x200);
  if (iVar5 < 0) {
LAB_00012c52:
    pcVar10 = "failed to read boot sector";
  }
  else {
    iVar8 = param_1[1];
    iVar5 = memcmp((void *)(iVar8 + 3),"EXFAT   ",8);
    if (iVar5 == 0) {
      uVar12 = (uint)*(byte *)(iVar8 + 0x6c);
      if (uVar12 < 9) {
        pcVar10 = "too small sector size: 2^%hhd";
        uVar4 = extraout_r2;
        iVar5 = extraout_r3;
LAB_00012c80:
        FUN_000126dc(pcVar10,uVar12,uVar4,iVar5,lVar23);
        goto LAB_00012c6a;
      }
      if (0x19 < *(byte *)(iVar8 + 0x6d) + uVar12) {
        pcVar10 = "too big cluster size: 2^(%hhd+%hhd)";
LAB_00012c92:
        FUN_000126dc(pcVar10);
        goto LAB_00012c6a;
      }
      iVar5 = 1 << uVar12;
      pvVar9 = malloc(iVar5 << (uint)*(byte *)(iVar8 + 0x6d));
      param_1[0x15] = (int)pvVar9;
      if (pvVar9 == (void *)0x0) {
        pcVar10 = "failed to allocate zero sector";
        goto LAB_00012c12;
      }
      iVar8 = FUN_00012354(*param_1,pvVar9,iVar5);
      if (iVar8 < 0) goto LAB_00012c52;
      iVar8 = FUN_00014af6(pvVar9,iVar5);
      iVar15 = 10;
      lVar19 = VectorShiftRight(CONCAT44(iVar5,iVar5),0x20);
      lVar23 = lVar19;
      do {
        iVar11 = FUN_00012354(*param_1,pvVar9,iVar5);
        if (iVar11 < 0) {
          pcVar10 = "failed to read VBR sector";
          goto LAB_00012c66;
        }
        lVar23 = VectorAdd(lVar23,lVar19,8);
        iVar8 = FUN_00014b1a(pvVar9,iVar5,iVar8);
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
      lVar23 = (longlong)iVar5 * 0xb;
      iVar5 = FUN_00012354(*param_1,pvVar9,iVar5);
      if (iVar5 < 0) {
        pcVar10 = "failed to read VBR checksum sector";
        goto LAB_00012c66;
      }
      iVar5 = (int)((ulonglong)lVar19 >> 0x20);
      uVar12 = (uint)lVar19;
      if (lVar19 < 0) {
        bVar18 = 0xfffffffc < uVar12;
        uVar12 = uVar12 + 3;
        iVar5 = iVar5 + (uint)bVar18;
      }
      uVar17 = 0;
      iVar15 = iVar5 >> 2;
      for (iVar11 = 0; bVar18 = uVar17 < (uVar12 >> 2 | iVar5 << 0x1e),
          iVar14 = (iVar11 - iVar15) - (uint)bVar18,
          iVar14 < 0 != (SBORROW4(iVar11,iVar15) != SBORROW4(iVar11 - iVar15,(uint)bVar18));
          iVar11 = iVar11 + (uint)bVar18) {
        iVar13 = *(int *)((int)pvVar9 + uVar17 * 4);
        if (iVar8 != iVar13) {
          FUN_000126dc("invalid VBR checksum 0x%x (expected 0x%x)",iVar13,iVar8,iVar14,lVar23);
          iVar14 = FUN_00014344(param_1);
          if ((iVar14 == 0) || (iVar14 = FUN_000143c8(param_1,pvVar9,iVar8), iVar14 == 0))
          goto LAB_00012c6a;
        }
        bVar18 = 0xfffffffe < uVar17;
        uVar17 = uVar17 + 1;
      }
      memset((void *)param_1[0x15],0,
             (1 << *(sbyte *)(param_1[1] + 0x6c)) << *(sbyte *)(param_1[1] + 0x6d));
      iVar5 = param_1[1];
      if ((*(char *)(iVar5 + 0x69) != '\x01') || (*(char *)(iVar5 + 0x68) != '\0')) {
        pcVar10 = "unsupported exFAT version: %hhu.%hhu";
        goto LAB_00012c92;
      }
      uVar12 = (uint)*(byte *)(iVar5 + 0x6e);
      if (uVar12 != 1) {
        pcVar10 = "unsupported FAT count: %hhu";
        uVar4 = 0;
        goto LAB_00012c80;
      }
      uVar20 = *(ulonglong *)(iVar5 + 0x48);
      uVar12 = 1 << *(sbyte *)(iVar5 + 0x6c);
      lVar19 = (ulonglong)uVar12 * (uVar20 & 0xffffffff);
      uVar17 = (int)((ulonglong)lVar19 >> 0x20) +
               (int)uVar20 * ((int)uVar12 >> 0x1f) + uVar12 * (int)(uVar20 >> 0x20);
      uVar21 = FUN_00012174(*param_1);
      uVar12 = (uint)((ulonglong)uVar21 >> 0x20);
      uVar4 = (undefined4)((ulonglong)lVar23 >> 0x20);
      bVar18 = uVar17 <= uVar12;
      if (uVar12 == uVar17) {
        bVar18 = (uint)lVar19 <= (uint)uVar21;
      }
      if (!bVar18) {
        sVar1 = *(sbyte *)(param_1[1] + 0x6c);
        uVar21 = *(undefined8 *)(param_1[1] + 0x48);
        uVar22 = FUN_00012174(*param_1);
        FUN_00012748("file system in sectors is larger than device: %llu * %d > %llu",
                     (int)((ulonglong)uVar22 >> 0x20),(int)uVar21,(int)((ulonglong)uVar21 >> 0x20),
                     1 << sVar1,uVar4,uVar22);
      }
      iVar5 = param_1[1];
      uVar12 = (1 << *(sbyte *)(iVar5 + 0x6c)) << *(sbyte *)(iVar5 + 0x6d);
      lVar23 = (ulonglong)uVar12 * (ulonglong)*(uint *)(iVar5 + 0x5c);
      iVar8 = *(uint *)(iVar5 + 0x5c) * ((int)uVar12 >> 0x1f) + (int)((ulonglong)lVar23 >> 0x20);
      uVar21 = FUN_00012174(*param_1);
      iVar5 = (int)((ulonglong)uVar21 >> 0x20);
      bVar18 = (uint)uVar21 < (uint)lVar23;
      if ((int)((iVar5 - iVar8) - (uint)bVar18) < 0 !=
          (SBORROW4(iVar5,iVar8) != SBORROW4(iVar5 - iVar8,(uint)bVar18))) {
        iVar5 = param_1[1];
        sVar1 = *(sbyte *)(iVar5 + 0x6c);
        bVar2 = *(byte *)(iVar5 + 0x6d);
        uVar4 = *(undefined4 *)(iVar5 + 0x5c);
        FUN_00012174(*param_1);
        FUN_000126dc("file system in clusters is larger than device: %u * %d > %llu",uVar4,
                     (1 << sVar1) << (uint)bVar2);
        goto LAB_00012c6a;
      }
      pvVar9 = malloc(0x240);
      param_1[3] = (int)pvVar9;
      if (pvVar9 == (void *)0x0) {
        pcVar10 = "failed to allocate root node";
        goto LAB_00012c12;
      }
      memset(pvVar9,0,0x240);
      *(undefined2 *)((int)pvVar9 + 0x2c) = 0x10;
      uVar17 = *(uint *)(param_1[1] + 0x60);
      uVar16 = *(uint *)(param_1[1] + 0x5c);
      *(undefined2 *)((int)pvVar9 + 0x40) = 0;
      *(uint *)((int)pvVar9 + 0x28) = uVar17;
      *(uint *)((int)pvVar9 + 0x18) = uVar17;
      uVar12 = 0;
      do {
        if (uVar16 == uVar12) {
          pcVar10 = "root directory cannot occupy all %d clusters";
          uVar17 = uVar16;
LAB_00012f08:
          FUN_000126dc(pcVar10,uVar17);
          uVar4 = 0;
          iVar5 = 0;
          goto LAB_00012f10;
        }
        if ((uVar17 < 2) || (*(uint *)(param_1[1] + 0x5c) <= uVar17 - 2)) {
          pcVar10 = "bad cluster %#x while reading root directory";
          goto LAB_00012f08;
        }
        uVar17 = FUN_00011b3c(param_1,param_1[3]);
        uVar12 = uVar12 + 1;
      } while (uVar17 != 0xffffffff);
      uVar17 = (1 << *(sbyte *)(param_1[1] + 0x6c)) << *(sbyte *)(param_1[1] + 0x6d);
      lVar23 = (ulonglong)uVar17 * (ulonglong)uVar12;
      uVar4 = (undefined4)lVar23;
      iVar5 = uVar12 * ((int)uVar17 >> 0x1f) + (int)((ulonglong)lVar23 >> 0x20);
LAB_00012f10:
      iVar8 = param_1[3];
      *(undefined4 *)((int)pvVar9 + 0x30) = uVar4;
      *(int *)((int)pvVar9 + 0x34) = iVar5;
      if (*(int *)(iVar8 + 0x34) == 0 && *(int *)(iVar8 + 0x30) == 0) goto LAB_00012c6a;
      *(undefined4 *)(iVar8 + 0x38) = 0;
      *(undefined4 *)(iVar8 + 0x3c) = 0;
      FUN_000135ec();
      iVar5 = FUN_000136fc(param_1,param_1[3]);
      if (iVar5 == 0) {
        if (param_1[2] == 0) {
          pcVar10 = "upcase table is not found";
        }
        else {
          if (param_1[6] != 0) {
            if ((int)((uint)*(ushort *)(param_1[1] + 0x6a) << 0x1e) < 0) {
              FUN_00012748("volume was not unmounted cleanly");
            }
            if (param_1[0x1a] != 0) {
              return 0;
            }
            *(ushort *)(param_1[1] + 0x6a) = *(ushort *)(param_1[1] + 0x6a) | 2;
            iVar5 = FUN_00012ac4(param_1);
            if (iVar5 == 0) {
              return 0;
            }
            goto LAB_00012f40;
          }
          pcVar10 = "clusters bitmap is not found";
        }
        FUN_000126dc(pcVar10);
      }
LAB_00012f40:
      FUN_000135f4(param_1,param_1[3]);
      FUN_00013b20(param_1);
      goto LAB_00012c6a;
    }
    pcVar10 = "exFAT file system is not found";
  }
LAB_00012c66:
  FUN_000126dc(pcVar10);
LAB_00012c6a:
  FUN_00012afc(param_1);
  return 0xfffffffb;
}



/* FUNCTION FUN_00012fec @ 00012fec */

void FUN_00012fec(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  FUN_00011d10();
  FUN_00011d18(param_1);
  FUN_000135f4(param_1,*(undefined4 *)(param_1 + 0xc));
  FUN_00013b20(param_1);
  if (*(int *)(param_1 + 0x68) == 0) {
    iVar3 = *(int *)(param_1 + 4);
    *(ushort *)(iVar3 + 0x6a) = *(ushort *)(iVar3 + 0x6a) & 0xfffd;
    if (*(char *)(iVar3 + 0x70) != -1) {
      iVar3 = FUN_000120ac(param_1);
      iVar4 = *(int *)(param_1 + 4);
      uVar2 = *(uint *)(iVar4 + 0x5c);
      uVar1 = FUN_00014b70((uVar2 - iVar3) * 100 + (uVar2 >> 1));
      *(undefined1 *)(iVar4 + 0x70) = uVar1;
    }
    FUN_00012ac4(param_1);
  }
  FUN_00012afc(param_1);
  return;
}



/* FUNCTION FUN_0001304e @ 0001304e */

void FUN_0001304e(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[3];
  if (iVar1 == 0) {
    *(int *)(*param_1 + 4) = param_1[2];
  }
  else {
    *(int *)(iVar1 + 8) = param_1[2];
  }
  if (param_1[2] != 0) {
    *(int *)(param_1[2] + 0xc) = iVar1;
  }
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



/* FUNCTION FUN_0001306c @ 0001306c */

bool FUN_0001306c(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = 0;
  uVar2 = 0xffffffff;
  do {
    if (iVar3 < param_2) {
      uVar1 = (uint)*(byte *)(param_1 + iVar3 * 0x20);
      if (uVar2 == 0xc0) goto LAB_000130cc;
      if ((int)uVar2 < 0xc1) {
        if (uVar2 == 0xffffffff) goto LAB_000130b6;
        if (uVar2 != 0x85) goto LAB_00013090;
LAB_000130c4:
        bVar4 = uVar1 == 0xc0;
      }
      else {
        if (uVar2 == 0xc1) {
          if (uVar1 != 0xc1) {
            if (uVar1 < 0xe0) {
              bVar4 = false;
            }
            else {
              bVar4 = true;
            }
            goto LAB_000130dc;
          }
        }
        else {
          if (0x1f < uVar2 - 0xe0) goto LAB_00013090;
          if (uVar1 < 0xe0) goto LAB_000130ae;
        }
LAB_000130ee:
        bVar4 = true;
      }
    }
    else {
      if (uVar2 != 0xc0) {
        if ((int)uVar2 < 0xc1) {
          if (uVar2 == 0xffffffff) {
            uVar1 = uVar2;
LAB_000130b6:
            bVar4 = uVar1 == 0x85;
            goto LAB_000130dc;
          }
          if (uVar2 == 0x85) {
            uVar1 = 0xffffffff;
            goto LAB_000130c4;
          }
        }
        else {
          if (uVar2 == 0xc1) {
            uVar1 = 0xffffffff;
            goto LAB_000130ee;
          }
          if (uVar2 - 0xe0 < 0x20) {
            uVar1 = 0xffffffff;
LAB_000130ae:
            bVar4 = uVar1 == 0xffffffff;
            goto LAB_000130dc;
          }
        }
        uVar1 = 0xffffffff;
        goto LAB_00013090;
      }
      uVar1 = 0xffffffff;
LAB_000130cc:
      bVar4 = uVar1 == 0xc1;
    }
LAB_000130dc:
    if (bVar4 == false) {
LAB_00013090:
      FUN_000126dc("unexpected entry type %#x after %#x at %d/%d",uVar1,uVar2,iVar3,param_2,param_2,
                   param_3);
      return false;
    }
    iVar3 = iVar3 + 1;
    if (param_2 < iVar3) {
      return bVar4;
    }
    uVar2 = uVar1;
  } while( true );
}



/* FUNCTION FUN_0001311c @ 0001311c */

undefined4 FUN_0001311c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (-1 < (int)((uint)*(ushort *)(param_2 + 0x2c) << 0x1b)) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("attempted to read entries from a file");
  }
  iVar1 = FUN_00012360();
  if (param_4 * 0x20 == iVar1) {
    uVar2 = 0;
  }
  else if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    if (-1 < iVar1) {
      FUN_000126dc("read %zd bytes instead of %zu bytes",iVar1,param_4 * 0x20);
    }
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}



/* FUNCTION FUN_00013168 @ 00013168 */

int FUN_00013168(int param_1,int param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  void *__ptr;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  longlong lVar10;
  uint local_40 [2];
  uint *local_38;
  int local_34;
  uint *local_30;
  uint local_2c;
  
  local_30 = param_3;
  local_2c = param_4;
  if (-1 < (int)((uint)*(byte *)(param_2 + 0x2f) << 0x1e)) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("directory is not cached");
  }
  uVar4 = *(uint *)(param_2 + 0x30) >> 5 | *(uint *)(param_2 + 0x34) << 0x1b;
  __ptr = calloc(uVar4 + 0x1f >> 3 & 0xfffffffc |
                 ((*(uint *)(param_2 + 0x34) >> 5) + (uint)(0xffffffe0 < uVar4)) * 0x20000000,4);
  if (__ptr == (void *)0x0) {
    FUN_000126dc("failed to allocate directory bitmap (%llu)");
    return -0xc;
  }
  for (iVar3 = *(int *)(param_2 + 4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
    uVar4 = *(uint *)(iVar3 + 0x20);
    iVar7 = *(int *)(iVar3 + 0x24);
    if (iVar7 < 0) {
      bVar9 = 0xffffffe0 < uVar4;
      uVar4 = uVar4 + 0x1f;
      iVar7 = iVar7 + (uint)bVar9;
    }
    bVar1 = *(byte *)(iVar3 + 0x2e);
    uVar2 = uVar4 >> 5 | iVar7 << 0x1b;
    iVar7 = iVar7 >> 5;
    uVar4 = uVar2;
    do {
      uVar5 = uVar4;
      iVar8 = iVar7;
      if (iVar7 < 0) {
        uVar5 = uVar4 + 0x1f;
        iVar8 = iVar7 + (uint)(0xffffffe0 < uVar4);
      }
      iVar8 = (uVar5 >> 5 | iVar8 << 0x1b) * 4;
      uVar5 = uVar4 & 0x1f;
      if (iVar7 < 0) {
        uVar5 = (uVar5 - 1 | 0xffffffe0) + 1;
      }
      bVar9 = 0xfffffffe < uVar4;
      uVar4 = uVar4 + 1;
      iVar7 = iVar7 + (uint)bVar9;
      *(uint *)((int)__ptr + iVar8) = *(uint *)((int)__ptr + iVar8) | 1 << (uVar5 & 0xff);
    } while (uVar4 - uVar2 < bVar1 + 1);
  }
  local_34 = (local_2c & 0x7ffffff) << 2;
  uVar4 = 0;
  uVar2 = 0;
  do {
    iVar3 = local_34;
    uVar5 = *(uint *)(param_2 + 0x30);
    uVar6 = *(uint *)(param_2 + 0x34);
    bVar9 = uVar6 >> 5 == 0;
    if (uVar6 >> 5 == 0) {
      bVar9 = (uVar5 >> 5 | uVar6 << 0x1b) <= uVar2;
    }
    if (bVar9) {
      free(__ptr);
      if (uVar4 == 0) {
        *local_30 = uVar5;
        local_30[1] = uVar6;
      }
      uVar2 = *(int *)(param_2 + 0x30) - 1;
      uVar6 = (1 << *(sbyte *)(*(int *)(param_1 + 4) + 0x6c)) <<
              *(sbyte *)(*(int *)(param_1 + 4) + 0x6d);
      uVar5 = uVar2 + uVar6;
      uVar4 = (local_2c - uVar4) * 0x20;
      lVar10 = FUN_00015138(uVar5 + uVar4,
                            *(int *)(param_2 + 0x34) + -1 + (uint)(*(int *)(param_2 + 0x30) != 0) +
                            ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar2,uVar6) +
                            (uint)CARRY4(uVar5,uVar4),uVar6,(int)uVar6 >> 0x1f);
      local_40[0] = 1;
      iVar3 = FUN_00011d64(param_1,param_2,(int)(lVar10 * (int)uVar6),
                           (int)((ulonglong)(lVar10 * (int)uVar6) >> 0x20));
      return iVar3;
    }
    if ((1 << (uVar2 & 0x1f) & *(uint *)((int)__ptr + (uVar2 >> 5) * 4)) == 0) {
      uVar5 = uVar4 + 1;
      if (uVar4 == 0) {
        *local_30 = uVar2 << 5;
        local_30[1] = uVar2 >> 0x1b;
      }
      uVar4 = uVar5;
      if (local_2c == uVar5) {
        uVar5 = local_30[1];
        iVar7 = local_34 * -2;
        if (param_2 != *(int *)(param_1 + 0xc)) {
LAB_00013340:
          free(__ptr);
          return 0;
        }
        local_40[local_34 * -2] = *local_30;
        local_40[iVar3 * -2 + 1] = uVar5;
        local_38 = local_40 + iVar7 + 2;
        iVar3 = FUN_0001311c(param_1,param_2,local_40 + iVar7 + 2,local_2c);
        uVar5 = 0;
        if (iVar3 == 0) {
          do {
            if ((char)local_38[uVar5 * 8] < '\0') {
              iVar3 = -0x16;
              break;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < local_2c);
        }
        if (iVar3 == -5) {
          local_2c = iVar3;
          free(__ptr);
          return local_2c;
        }
        if (iVar3 == 0) goto LAB_00013340;
        if (iVar3 == -0x16) {
          uVar2 = (uVar2 + 1) - local_2c;
          goto LAB_0001338c;
        }
      }
    }
    else {
LAB_0001338c:
      uVar4 = 0;
    }
    uVar2 = uVar2 + 1;
  } while( true );
}



/* FUNCTION FUN_000133b4 @ 000133b4 */

void * FUN_000133b4(void)

{
  void *__s;
  
  __s = malloc(0x240);
  if (__s == (void *)0x0) {
    FUN_000126dc("failed to allocate node");
  }
  else {
    memset(__s,0,0x240);
  }
  return __s;
}



/* FUNCTION FUN_000133dc @ 000133dc */

void FUN_000133dc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(param_2 + 4);
  uVar1 = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)(param_1 + 0x2e) = uVar1;
  uVar2 = FUN_000144c0((int)*(short *)(param_2 + 0xe),(int)*(short *)(param_2 + 0xc),
                       *(undefined1 *)(param_2 + 0x15),uVar1,param_4);
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  uVar2 = FUN_000144c0((int)*(short *)(param_2 + 0x12),(int)*(short *)(param_2 + 0x10),0);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  return;
}



/* FUNCTION FUN_00013410 @ 00013410 */

undefined4 FUN_00013410(int param_1,int param_2,short param_3,int param_4,int param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  int extraout_r3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  int iStack_32c;
  undefined1 auStack_328 [772];
  
  iVar3 = *(int *)(param_1 + 4);
  uVar2 = 1;
  uVar7 = (1 << *(sbyte *)(iVar3 + 0x6c)) << *(sbyte *)(iVar3 + 0x6d);
  lVar1 = (ulonglong)*(uint *)(iVar3 + 0x5c) * (ulonglong)uVar7;
  uVar4 = (uint)lVar1;
  uVar9 = VectorShiftRight(CONCAT44(uVar7,uVar7),0x20);
  iStack_32c = (int)((ulonglong)uVar9 >> 0x20);
  uVar5 = *(uint *)(iVar3 + 0x5c) * iStack_32c + (int)((ulonglong)lVar1 >> 0x20);
  if (*(short *)(param_4 + 2) != param_3) {
    FUN_00014a74(param_2,auStack_328);
    FUN_000126dc("\'%s\' has invalid checksum (%#hx != %#hx)",auStack_328,param_3,
                 *(undefined2 *)(param_4 + 2));
    iVar3 = FUN_00014344(param_1);
    uVar2 = 0;
    if (iVar3 != 0) {
      uVar2 = FUN_00014448(param_1,param_2);
    }
  }
  uVar9 = *(undefined8 *)(param_5 + 8);
  uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
  bVar8 = uVar6 <= *(uint *)(param_2 + 0x34);
  if (*(uint *)(param_2 + 0x34) == uVar6) {
    bVar8 = (uint)uVar9 <= *(uint *)(param_2 + 0x30);
  }
  if (!bVar8) {
    FUN_00014a74(param_2,auStack_328);
    uVar2 = 0;
    uVar9 = *(undefined8 *)(param_5 + 8);
    FUN_000126dc("\'%s\' has valid size (%llu) greater than size (%llu)",auStack_328,(int)uVar9,
                 (int)((ulonglong)uVar9 >> 0x20),*(undefined4 *)(param_2 + 0x30),
                 *(undefined4 *)(param_2 + 0x34));
  }
  if ((*(int *)(param_2 + 0x34) == 0 && *(int *)(param_2 + 0x30) == 0) &&
     (*(int *)(param_2 + 0x28) != 0)) {
    FUN_00014a74(param_2,auStack_328);
    FUN_000126dc("\'%s\' is empty but start cluster is %#x",auStack_328,
                 *(undefined4 *)(param_2 + 0x28));
    uVar2 = 0;
  }
  if ((*(int *)(param_2 + 0x34) != 0 || *(int *)(param_2 + 0x30) != 0) &&
     ((*(uint *)(param_2 + 0x28) < 2 ||
      (*(uint *)(*(int *)(param_1 + 4) + 0x5c) <= *(uint *)(param_2 + 0x28) - 2)))) {
    FUN_00014a74(param_2,auStack_328);
    FUN_000126dc("\'%s\' points to invalid cluster %#x",auStack_328,*(undefined4 *)(param_2 + 0x28))
    ;
    uVar2 = 0;
  }
  bVar8 = *(uint *)(param_2 + 0x34) <= uVar5;
  if (uVar5 == *(uint *)(param_2 + 0x34)) {
    bVar8 = *(uint *)(param_2 + 0x30) <= uVar4;
  }
  if (!bVar8) {
    FUN_00014a74(param_2,auStack_328);
    uVar2 = 0;
    FUN_000126dc("\'%s\' is larger than clusters heap: %llu > %llu",auStack_328,
                 *(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),uVar4,uVar5);
  }
  if ((*(int *)(param_2 + 0x34) == 0 && *(int *)(param_2 + 0x30) == 0) &&
     ((int)((uint)*(byte *)(param_2 + 0x2f) << 0x1f) < 0)) {
    FUN_00014a74(param_2,auStack_328);
    FUN_000126dc("\'%s\' is empty but marked as contiguous (%#hx)",auStack_328,
                 *(undefined2 *)(param_2 + 0x2c));
    uVar2 = 0;
  }
  if (((int)((uint)*(ushort *)(param_2 + 0x2c) << 0x1b) < 0) &&
     (FUN_00015138(*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),uVar7,
                   (int)uVar7 >> 0x1f), extraout_r3 != 0 || extraout_r2 != 0)) {
    FUN_00014a74(param_2,auStack_328);
    uVar2 = 0;
    FUN_000126dc("\'%s\' directory size %llu is not divisible by %d",auStack_328,
                 *(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),uVar7);
  }
  return uVar2;
}



/* FUNCTION FUN_000135a8 @ 000135a8 */

undefined4 FUN_000135a8(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (-1 < (int)((uint)*(ushort *)(param_2 + 0x2c) << 0x1b)) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("attempted to write entries into a file");
  }
  iVar1 = FUN_000124fc();
  if (param_4 * 0x20 == iVar1) {
    uVar2 = 0;
  }
  else {
    if (-1 < iVar1) {
      FUN_000126dc("wrote %zd bytes instead of %zu bytes",iVar1,param_4 * 0x20);
    }
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}



/* FUNCTION FUN_000135ec @ 000135ec */

void FUN_000135ec(int param_1)

{
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}



/* FUNCTION FUN_000135f4 @ 000135f4 */

void FUN_000135f4(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_308 [772];
  
  iVar1 = *(int *)(param_2 + 0x10) + -1;
  *(int *)(param_2 + 0x10) = iVar1;
  if (iVar1 < 0) {
    FUN_00014a74(param_2,auStack_308);
                    /* WARNING: Subroutine does not return */
    FUN_00012684("reference counter of \'%s\' is below zero",auStack_308);
  }
  if (((iVar1 == 0) && (*(int *)(param_1 + 0xc) != param_2)) &&
     ((int)((uint)*(byte *)(param_2 + 0x2f) << 0x1d) < 0)) {
    FUN_00014a74(param_2,auStack_308);
    FUN_00012748("dirty node \'%s\' with zero references",auStack_308);
  }
  return;
}



/* FUNCTION FUN_00013644 @ 00013644 */

void FUN_00013644(int param_1,int param_2)

{
  void *__ptr;
  int iVar1;
  undefined1 auStack_310 [768];
  
  while (iVar1 = *(int *)(param_2 + 4), iVar1 != 0) {
    FUN_00013644(param_1,iVar1);
    __ptr = (void *)FUN_0001304e(iVar1);
    free(__ptr);
  }
  *(byte *)(param_2 + 0x2f) = *(byte *)(param_2 + 0x2f) & 0xfd;
  if (*(int *)(param_2 + 0x10) != 0) {
    FUN_00014a74(param_2,auStack_310);
    FUN_00012748("non-zero reference counter (%d) for \'%s\'",*(undefined4 *)(param_2 + 0x10),
                 auStack_310);
  }
  if ((*(int *)(param_1 + 0xc) != param_2) && ((int)((uint)*(byte *)(param_2 + 0x2f) << 0x1d) < 0))
  {
    FUN_00014a74(param_2,auStack_310);
                    /* WARNING: Subroutine does not return */
    FUN_00012684("node \'%s\' is dirty",auStack_310);
  }
  while (*(int *)(param_2 + 0x10) != 0) {
    FUN_000135f4(param_1,param_2);
  }
  return;
}



/* FUNCTION FUN_000136c4 @ 000136c4 */

undefined4 FUN_000136c4(undefined4 param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(int *)((int)param_2 + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("unable to cleanup a node with %d references",*(int *)((int)param_2 + 0x10),param_3
                 ,param_4,param_1);
  }
  uVar1 = 0;
  if ((int)((uint)*(byte *)((int)param_2 + 0x2f) << 0x1c) < 0) {
    uVar1 = FUN_00011d64(param_1,param_2,0,0,1,param_2,param_3);
    free(param_2);
  }
  return uVar1;
}



/* FUNCTION FUN_000136fc @ 000136fc */

int FUN_000136fc(undefined4 *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined1 *puVar12;
  undefined1 *extraout_r1;
  int *piVar14;
  int *piVar13;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  undefined1 *puVar19;
  void *pvVar20;
  int *unaff_r6;
  uint *puVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined1 local_70 [8];
  uint local_68;
  uint *local_64;
  undefined1 *local_60;
  int iStack_5c;
  uint local_58;
  int *local_54;
  uint local_50;
  uint uStack_4c;
  byte local_48;
  byte local_47;
  undefined1 auStack_46 [18];
  undefined1 *local_34;
  undefined1 *local_30;
  int iStack_2c;
  
  local_54 = (int *)(*(byte *)(param_2 + 0x2f) & 2);
  if ((*(byte *)(param_2 + 0x2f) & 2) == 0) {
    local_50 = 0;
    uStack_4c = 0;
    puVar17 = (uint *)local_70;
LAB_0001371e:
    uVar16 = uStack_4c;
    *puVar17 = local_50;
    puVar17[1] = uVar16;
    iVar2 = FUN_0001311c(param_1,param_2,&local_48,1);
    iVar9 = iStack_2c;
    puVar19 = local_30;
    puVar12 = local_34;
    uVar16 = uStack_4c;
    if (iVar2 == 0) {
      switch(local_48) {
      case 0x81:
        param_1[4] = local_34;
        if (((undefined1 *)0x1 < local_34) &&
           (puVar19 = *(undefined1 **)(param_1[1] + 0x5c), local_34 + -2 < puVar19)) {
          param_1[5] = puVar19;
          if (iStack_2c == 0 && local_30 < (undefined1 *)((uint)(puVar19 + 7) >> 3)) {
            pcVar4 = "invalid clusters bitmap size: %llu (expected at least %u)";
            *puVar17 = (uint)(puVar19 + 7) >> 3;
          }
          else {
            local_60 = local_30;
            iStack_5c = iStack_2c;
            param_1[7] = puVar19;
            uVar16 = (uint)(puVar19 + 0x1f) >> 3 & 0x1ffffffc;
            pvVar8 = malloc(uVar16);
            param_1[6] = pvVar8;
            if (pvVar8 == (void *)0x0) {
              pcVar4 = "failed to allocate clusters bitmap chunk (%llu bytes)";
              puVar12 = extraout_r1;
              puVar19 = local_60;
              iVar9 = iStack_5c;
LAB_00013924:
              FUN_000126dc(pcVar4,puVar12,puVar19,iVar9);
LAB_00013978:
              iVar2 = -0xc;
              goto LAB_0001397c;
            }
            uVar5 = *param_1;
            uVar23 = FUN_00011b10(param_1,puVar12,local_60,iStack_5c);
            *(undefined8 *)puVar17 = uVar23;
            iVar9 = FUN_00012354(uVar5,pvVar8,uVar16);
            if (-1 < iVar9) goto LAB_000139c2;
            pcVar4 = "failed to read clusters bitmap (%llu bytes starting at cluster %#x)";
            *puVar17 = param_1[4];
          }
LAB_00013958:
          FUN_000126dc(pcVar4);
          break;
        }
        pcVar4 = "invalid cluster 0x%x in clusters bitmap";
LAB_000138da:
        FUN_000126dc(pcVar4,local_34);
        break;
      case 0x82:
        if (param_1[2] == 0) {
          if ((local_34 < (undefined1 *)0x2) ||
             (*(undefined1 **)(param_1[1] + 0x5c) <= local_34 + -2)) {
            pcVar4 = "invalid cluster 0x%x in upcase table";
            goto LAB_000138da;
          }
          if ((iStack_2c + -1 + (uint)(local_30 != (undefined1 *)0x0) != 0 ||
               (undefined1 *)0x1ffff < local_30 + -1) || (((uint)local_30 & 1) != 0)) {
            FUN_000126dc("bad upcase table size (%llu bytes)",local_34,local_30,iStack_2c);
            break;
          }
          local_60 = local_34;
          pvVar8 = malloc((size_t)local_30);
          puVar12 = local_60;
          if (pvVar8 == (void *)0x0) {
            pcVar4 = "failed to allocate upcase table (%llu bytes)";
            goto LAB_00013924;
          }
          local_60 = (undefined1 *)*param_1;
          uVar23 = FUN_00011b10(param_1,puVar12);
          *(undefined8 *)puVar17 = uVar23;
          iVar2 = FUN_00012354(local_60,pvVar8,puVar19);
          if (iVar2 < 0) {
            free(pvVar8);
            pcVar4 = "failed to read upper case table (%llu bytes starting at cluster %#x)";
            *puVar17 = (uint)local_34;
            goto LAB_00013958;
          }
          pvVar20 = calloc(0x10000,2);
          param_1[2] = pvVar20;
          if (pvVar20 == (void *)0x0) {
            free(pvVar8);
            FUN_000126dc("failed to allocate decompressed upcase table");
            goto LAB_00013978;
          }
          uVar16 = (uint)puVar19 >> 1 | iVar9 << 0x1f;
          iVar9 = 0;
          do {
            *(short *)((int)pvVar20 + iVar9 * 2) = (short)iVar9;
            iVar9 = iVar9 + 1;
          } while (iVar9 != 0x10000);
          uVar18 = 0;
          uVar10 = 0;
          while ((uVar10 < uVar16 && (uVar18 < 0x10000))) {
            sVar1 = *(short *)((int)pvVar8 + uVar10 * 2);
            if ((sVar1 == -1) && (uVar10 + 1 < uVar16)) {
              uVar18 = uVar18 + *(ushort *)((int)pvVar8 + uVar10 * 2 + 2);
              uVar10 = uVar10 + 1;
            }
            else {
              *(short *)((int)pvVar20 + uVar18 * 2) = sVar1;
              uVar18 = uVar18 + 1;
            }
            uVar10 = uVar10 + 1;
          }
          free(pvVar8);
        }
        goto LAB_000139c2;
      case 0x83:
        if ((undefined1 *)0xf < (undefined1 *)(uint)local_47) {
          pcVar4 = "too long label (%hhu chars)";
          local_34 = (undefined1 *)(uint)local_47;
          goto LAB_000138da;
        }
        iVar9 = FUN_00014700(param_1 + 9,auStack_46,0x2e,0xf);
        if (iVar9 != 0) break;
LAB_000139c2:
        bVar22 = 0xffffffdf < local_50;
        local_50 = local_50 + 0x20;
        uStack_4c = uStack_4c + bVar22;
        goto LAB_0001371e;
      default:
        if (-1 < (int)((uint)local_48 << 0x18)) goto LAB_000139c2;
        FUN_000126dc("unknown entry type %#hhx");
        iVar9 = FUN_00014344(param_1);
        uVar16 = uStack_4c;
        if (iVar9 != 0) {
          *puVar17 = local_50;
          puVar17[1] = uVar16;
          iVar9 = FUN_00014464(param_1,param_2,&local_48);
          if (iVar9 != 0) goto LAB_000139c2;
        }
        break;
      case 0x85:
        iVar9 = local_47 + 1;
        local_58 = iVar9 * 0x20;
        puVar15 = puVar17 + iVar9 * -8;
        puVar21 = puVar15 + 2;
        local_60 = (undefined1 *)puVar17;
        *puVar15 = local_50;
        puVar15[1] = uVar16;
        iVar2 = FUN_0001311c(param_1,param_2,puVar21,iVar9);
        if (iVar2 == 0) {
          unaff_r6 = (int *)FUN_000133b4();
          if (unaff_r6 == (int *)0x0) {
            iVar2 = -0xc;
          }
          else {
            unaff_r6[8] = local_50;
            unaff_r6[9] = uStack_4c;
            iVar3 = FUN_0001306c(puVar21,iVar9);
            if (iVar3 != 0) {
              uVar16 = (uint)*(byte *)((int)puVar15 + 9);
              if (uVar16 < 2) {
                pcVar4 = "too few continuations (%hhu)";
                uVar10 = uVar16;
              }
              else {
                uVar10 = (uint)*(byte *)((int)puVar15 + 0x29);
                local_64 = puVar15 + 10;
                if ((*(byte *)((int)puVar15 + 0x29) & 0xfc) == 0) {
                  local_68 = uVar16;
                  iVar3 = FUN_00014de8(*(byte *)((int)puVar15 + 0x2b) + 0xe,0xf);
                  if (iVar3 < (int)local_68) {
                    FUN_000133dc(unaff_r6,puVar21);
                    piVar11 = unaff_r6 + 0x10;
                    uVar16 = puVar15[0xf];
                    *(undefined8 *)(unaff_r6 + 0xc) = *(undefined8 *)(puVar15 + 0x10);
                    unaff_r6[10] = uVar16;
                    unaff_r6[6] = uVar16;
                    *(byte *)((int)unaff_r6 + 0x2f) =
                         *(byte *)((int)unaff_r6 + 0x2f) & 0xfe |
                         (byte)((*(byte *)((int)puVar15 + 0x29) & 3) >> 1);
                    for (puVar17 = puVar21; puVar17 != puVar21 + iVar3 * 8; puVar17 = puVar17 + 8) {
                      piVar6 = piVar11;
                      piVar13 = (int *)((int)puVar17 + 0x42);
                      do {
                        piVar14 = piVar13 + 1;
                        piVar7 = piVar6 + 1;
                        *piVar6 = *piVar13;
                        piVar6 = piVar7;
                        piVar13 = piVar14;
                      } while (piVar14 != (int *)((int)puVar17 + 0x5e));
                      piVar11 = (int *)((int)piVar11 + 0x1e);
                      *(short *)piVar7 = (short)*piVar14;
                    }
                    uVar5 = FUN_00014ad6(puVar21,iVar9);
                    *puVar15 = (uint)local_64;
                    iVar9 = FUN_00013410(param_1,unaff_r6,uVar5,puVar21);
                    if (iVar9 != 0) {
                      bVar22 = CARRY4(local_50,local_58);
                      local_50 = local_50 + local_58;
                      uStack_4c = uStack_4c + bVar22;
                      goto LAB_0001387a;
                    }
                  }
                  else {
                    FUN_000126dc("too few continuations (%hhu < %d)",local_68,iVar3 + 1);
                  }
                  goto LAB_000137d2;
                }
                pcVar4 = "unknown flags in meta2 (%#hhx)";
              }
              FUN_000126dc(pcVar4,uVar10);
            }
LAB_000137d2:
            iVar2 = -5;
            free(unaff_r6);
          }
        }
LAB_0001387a:
        if (iVar2 == 0) goto LAB_00013758;
        goto LAB_00013884;
      }
      iVar2 = -5;
      goto LAB_0001397c;
    }
LAB_00013884:
    if (iVar2 != -2) {
LAB_0001397c:
      pvVar8 = *(void **)(param_2 + 4);
      while (pvVar8 != (void *)0x0) {
        pvVar20 = *(void **)((int)pvVar8 + 8);
        free(pvVar8);
        pvVar8 = pvVar20;
      }
      *(undefined4 *)(param_2 + 4) = 0;
      return iVar2;
    }
    *(byte *)(param_2 + 0x2f) = *(byte *)(param_2 + 0x2f) | 2;
  }
  return 0;
LAB_00013758:
  *unaff_r6 = param_2;
  if (local_54 == (int *)0x0) {
    *(int **)(param_2 + 4) = unaff_r6;
  }
  else {
    local_54[2] = (int)unaff_r6;
    unaff_r6[3] = (int)local_54;
  }
  puVar17 = (uint *)local_60;
  local_54 = unaff_r6;
  goto LAB_0001371e;
}



/* FUNCTION FUN_00013b20 @ 00013b20 */

void FUN_00013b20(int param_1)

{
  FUN_00013644(param_1,*(undefined4 *)(param_1 + 0xc));
  return;
}



/* FUNCTION FUN_00013b28 @ 00013b28 */

uint FUN_00013b28(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 uStack00000001;
  undefined1 uStack00000008;
  undefined1 uStack0000000c;
  undefined1 uStack00000014;
  undefined1 uStack00000018;
  undefined1 uStack0000001c;
  int aiStack_28 [2];
  
  iVar6 = *(byte *)((int)param_2 + 0x2e) + 1;
  iVar5 = iVar6 * -0x20;
  piVar1 = aiStack_28 + iVar6 * -8 + 2;
  uVar7 = (*(byte *)((int)param_2 + 0x2f) & 7) >> 2;
  if ((int)((uint)*(byte *)((int)param_2 + 0x2f) << 0x1d) < 0) {
    if (*(int *)(param_1 + 0x68) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00012684("unable to flush node to read-only FS");
    }
    iVar4 = *param_2;
    uVar7 = 0;
    if (iVar4 != 0) {
      iVar8 = param_2[9];
      aiStack_28[iVar6 * -8] = param_2[8];
      aiStack_28[iVar6 * -8 + 1] = iVar8;
      uVar7 = FUN_0001311c(param_1,iVar4,piVar1);
      if (uVar7 == 0) {
        iVar4 = FUN_0001306c(piVar1,*(byte *)((int)param_2 + 0x2e) + 1);
        if (iVar4 == 0) {
          uVar7 = 0xfffffffb;
        }
        else {
          iVar4 = param_2[0xe];
          *(short *)(aiStack_28 + iVar6 * -8 + 3) = (short)param_2[0xb];
          FUN_000145a0(iVar4,(int)aiStack_28 + iVar5 + 0x16,aiStack_28 + iVar6 * -8 + 5,
                       (int)aiStack_28 + iVar5 + 0x1d);
          FUN_000145a0(param_2[0xf],(int)aiStack_28 + iVar5 + 0x1a,aiStack_28 + iVar6 * -8 + 6,0);
          uVar9 = *(undefined8 *)(param_2 + 0xc);
          *(undefined8 *)(&uStack00000008 + iVar5) = uVar9;
          *(undefined4 *)(&uStack0000001c + iVar5) = *(undefined4 *)(&uStack0000000c + iVar5);
          iVar4 = param_2[10];
          *(undefined4 *)(&uStack00000018 + iVar5) = *(undefined4 *)(&uStack00000008 + iVar5);
          *(int *)(&uStack00000014 + iVar5) = iVar4;
          (&uStack00000001)[iVar5] = 1;
          if (((int)uVar9 != 0 || (int)((ulonglong)uVar9 >> 0x20) != 0) &&
             ((int)((uint)*(byte *)((int)param_2 + 0x2f) << 0x1f) < 0)) {
            (&uStack00000001)[iVar5] = 3;
          }
          uVar3 = FUN_00014ad6(piVar1,*(byte *)((int)param_2 + 0x2e) + 1);
          bVar2 = *(byte *)((int)param_2 + 0x2e);
          *(undefined2 *)((int)aiStack_28 + iVar5 + 10) = uVar3;
          iVar5 = param_2[9];
          aiStack_28[iVar6 * -8] = param_2[8];
          aiStack_28[iVar6 * -8 + 1] = iVar5;
          uVar7 = FUN_000135a8(param_1,*param_2,piVar1,bVar2 + 1);
          if (uVar7 == 0) {
            *(byte *)((int)param_2 + 0x2f) = *(byte *)((int)param_2 + 0x2f) & 0xfb;
            uVar7 = FUN_00011d18(param_1);
          }
        }
      }
    }
  }
  return uVar7;
}



/* FUNCTION FUN_00013c28 @ 00013c28 */

int FUN_00013c28(undefined4 param_1,int *param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  undefined8 uVar9;
  byte abStack_40 [8];
  byte abStack_38 [4];
  int local_34;
  
  iVar8 = *param_2;
  uVar9 = *(undefined8 *)(param_2 + 8);
  *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + 1;
  bVar2 = *(byte *)((int)param_2 + 0x2e);
  iVar5 = bVar2 + 1;
  iVar4 = iVar5 * -0x20;
  *(undefined8 *)(abStack_38 + iVar4 + -8) = uVar9;
  pbVar7 = abStack_38 + iVar4;
  local_34 = iVar5;
  iVar3 = FUN_0001311c(param_1,iVar8,pbVar7);
  iVar5 = local_34;
  iVar6 = 0;
  if (iVar3 == 0) {
    do {
      pbVar7[iVar6 * 0x20] = pbVar7[iVar6 * 0x20] & 0x7f;
      bVar1 = iVar6 < (int)(uint)bVar2;
      iVar6 = iVar6 + 1;
    } while (bVar1);
    *(undefined8 *)(abStack_38 + iVar4 + -8) = uVar9;
    iVar3 = FUN_000135a8(param_1,iVar8,pbVar7,iVar5);
  }
  iVar4 = *param_2;
  if (iVar3 == 0) {
    iVar3 = FUN_00013b28(param_1,iVar4);
    iVar4 = *param_2;
  }
  FUN_000135f4(param_1,iVar4);
  return iVar3;
}



/* FUNCTION FUN_00013cd2 @ 00013cd2 */

void FUN_00013cd2(int param_1)

{
  time_t tVar1;
  
  tVar1 = time((time_t *)0x0);
  *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 4;
  *(time_t *)(param_1 + 0x3c) = tVar1;
  return;
}



/* FUNCTION FUN_00013cec @ 00013cec */

void FUN_00013cec(int param_1)

{
  time_t tVar1;
  
  tVar1 = time((time_t *)0x0);
  *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 4;
  *(time_t *)(param_1 + 0x38) = tVar1;
  return;
}



/* FUNCTION FUN_00013d08 @ 00013d08 */

int FUN_00013d08(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  longlong lVar14;
  int iVar15;
  int *piVar16;
  
  iVar7 = *param_2;
  uVar8 = param_2[8];
  iVar11 = param_2[9];
  *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
  iVar15 = param_1;
  piVar16 = param_2;
  iVar1 = FUN_00013c28();
  if (iVar1 != 0) {
LAB_00013d24:
    FUN_000135f4(param_1,iVar7);
    return iVar1;
  }
  FUN_0001304e(param_2);
  if ((int)((uint)*(ushort *)(iVar7 + 0x2c) << 0x1b) < 0) {
    if ((int)((uint)*(byte *)(iVar7 + 0x2f) << 0x1e) < 0) {
      iVar3 = *(int *)(iVar7 + 4);
      for (iVar4 = iVar3; iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
        uVar5 = *(uint *)(iVar4 + 0x20);
        iVar12 = *(int *)(iVar4 + 0x24);
        if ((int)((iVar11 - iVar12) - (uint)(uVar8 < uVar5)) < 0 !=
            (SBORROW4(iVar11,iVar12) != SBORROW4(iVar11 - iVar12,(uint)(uVar8 < uVar5))))
        goto LAB_00013e3e;
        iVar6 = *(int *)(iVar3 + 0x24);
        bVar13 = *(uint *)(iVar3 + 0x20) < uVar5;
        if ((int)((iVar6 - iVar12) - (uint)bVar13) < 0 !=
            (SBORROW4(iVar6,iVar12) != SBORROW4(iVar6 - iVar12,(uint)bVar13))) {
          iVar3 = iVar4;
        }
      }
      if (iVar3 == 0) {
        uVar8 = 0;
        iVar1 = 0;
      }
      else {
        uVar8 = *(uint *)(iVar3 + 0x20);
        iVar1 = *(int *)(iVar3 + 0x24);
        if (iVar1 < 0) {
          bVar13 = 0xffffffe0 < uVar8;
          uVar8 = uVar8 + 0x1f;
          iVar1 = iVar1 + (uint)bVar13;
        }
        uVar9 = uVar8 >> 5 | iVar1 << 0x1b;
        uVar10 = uVar9 + 2;
        iVar11 = FUN_000149c0(iVar3 + 0x40);
        uVar5 = (iVar11 + 0xeU) / 0xf;
        uVar8 = uVar10 + uVar5;
        iVar1 = (iVar1 >> 5) + (uint)(0xfffffffd < uVar9) + (uint)CARRY4(uVar10,uVar5);
      }
      iVar11 = (1 << *(sbyte *)(*(int *)(param_1 + 4) + 0x6c)) <<
               *(sbyte *)(*(int *)(param_1 + 4) + 0x6d);
      lVar14 = FUN_00015138((iVar11 - 1U) + uVar8 * 0x20,
                            (iVar11 >> 0x1f) + -1 + (uint)(iVar11 != 0) +
                            (iVar1 << 5 | uVar8 >> 0x1b) + (uint)CARRY4(iVar11 - 1U,uVar8 * 0x20),
                            iVar11,iVar11 >> 0x1f,iVar15,piVar16,param_3);
      lVar14 = lVar14 * iVar11;
      if (lVar14 == 0) {
        lVar14 = (longlong)iVar11;
      }
      if (lVar14 == *(longlong *)(iVar7 + 0x30)) {
        *(byte *)((int)param_2 + 0x2f) = *(byte *)((int)param_2 + 0x2f) | 8;
      }
      else {
        iVar1 = FUN_00011d64(param_1,iVar7,(int)lVar14,(int)((ulonglong)lVar14 >> 0x20),1);
LAB_00013e3e:
        *(byte *)((int)param_2 + 0x2f) = *(byte *)((int)param_2 + 0x2f) | 8;
        if (iVar1 != 0) {
          FUN_00013b28(param_1,iVar7);
          goto LAB_00013d24;
        }
      }
      FUN_00013cec(iVar7);
      iVar1 = FUN_00013b28(param_1,iVar7);
      goto LAB_00013d24;
    }
    pcVar2 = "attempted to shrink uncached directory";
  }
  else {
    pcVar2 = "attempted to shrink a file";
  }
                    /* WARNING: Subroutine does not return */
  FUN_00012684(pcVar2);
}



/* FUNCTION FUN_00013e68 @ 00013e68 */

undefined4 FUN_00013e68(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((int)((uint)*(ushort *)(param_2 + 0x2c) << 0x1b) < 0) {
    return 0xffffffeb;
  }
  uVar1 = FUN_00013d08();
  return uVar1;
}



/* FUNCTION FUN_00013e78 @ 00013e78 */

int FUN_00013e78(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  
  if ((int)((uint)*(ushort *)(param_2 + 0x2c) << 0x1b) < 0) {
    iVar1 = FUN_000136fc();
    if (iVar1 == 0) {
      if (*(int *)(param_2 + 4) == 0) {
        iVar1 = FUN_00013d08(param_1,param_2,extraout_r2,param_4);
        return iVar1;
      }
      iVar1 = -0x27;
    }
  }
  else {
    iVar1 = -0x14;
  }
  return iVar1;
}



/* FUNCTION FUN_000140e0 @ 000140e0 */

int FUN_000140e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 *__s;
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  time_t tVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar13;
  undefined4 *puVar12;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined8 local_250;
  undefined4 local_248;
  uint local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined8 local_238;
  undefined4 auStack_230 [2];
  byte abStack_228 [4];
  int aiStack_224 [7];
  undefined4 auStack_206 [118];
  
  local_238 = 0xff;
  local_250._0_4_ = param_2;
  local_248 = param_3;
  iVar6 = FUN_00012920(param_1,&local_240,&local_23c,auStack_230);
  iVar3 = local_240;
  if (iVar6 == 0) {
    if (local_23c == 0) {
      iVar6 = FUN_000149c0(auStack_230);
      iVar6 = FUN_00013168(param_1,iVar3,&local_238,(iVar6 + 0xeU) / 0xf + 2);
      uVar4 = local_238;
      iVar3 = local_240;
      if (iVar6 == 0) {
        iVar7 = FUN_000149c0(auStack_230);
        local_244 = (iVar7 + 0xeU) / 0xf;
        iVar16 = local_244 + 2;
        iVar2 = iVar16 * -0x20;
        __s = &local_250 + iVar16 * -4 + 1;
        memset(__s,0,0x40);
        *(undefined1 *)(&local_250 + iVar16 * -4 + 1) = 0x85;
        *(char *)((int)auStack_230 + iVar2 + -0x17) = (char)local_244 + '\x01';
        *(short *)((int)&local_250 + (iVar16 * -8 + 3) * 4) = (short)local_248;
        tVar8 = time((time_t *)0x0);
        FUN_000145a0(tVar8,(int)auStack_230 + iVar2 + -0xe,&local_250 + iVar16 * -4 + 2,
                     auStack_230 + iVar16 * -8 + -1);
        uVar5 = *(undefined2 *)((int)auStack_230 + iVar2 + -0xe);
        abStack_228[iVar2 + 3] = (byte)iVar7;
        *(undefined2 *)((int)auStack_230 + iVar2 + -10) = uVar5;
        *(undefined2 *)((int)auStack_230 + iVar2 + -6) =
             *(undefined2 *)((int)auStack_230 + iVar2 + -10);
        *(undefined2 *)(auStack_230 + iVar16 * -8 + -3) =
             *(undefined2 *)(&local_250 + iVar16 * -4 + 2);
        *(undefined2 *)(auStack_230 + iVar16 * -8 + -2) =
             *(undefined2 *)(auStack_230 + iVar16 * -8 + -3);
        *(undefined1 *)((int)auStack_230 + iVar2 + -3) =
             *(undefined1 *)(auStack_230 + iVar16 * -8 + -1);
        abStack_228[iVar2] = 0xc0;
        abStack_228[iVar2 + 1] = 1;
        uVar5 = FUN_00014b30(param_1,auStack_230,iVar7);
        puVar14 = auStack_206 + iVar16 * -8;
        puVar15 = auStack_230;
        aiStack_224[iVar16 * -8 + 4] = 0;
        *(undefined2 *)(aiStack_224 + iVar16 * -8) = uVar5;
        for (iVar6 = 0; iVar6 < (int)local_244; iVar6 = iVar6 + 1) {
          *(undefined1 *)((int)puVar14 + -2) = 0xc1;
          *(undefined1 *)((int)puVar14 + -1) = 0;
          puVar10 = puVar14;
          puVar12 = puVar15;
          do {
            puVar13 = puVar12 + 1;
            puVar11 = puVar10 + 1;
            *puVar10 = *puVar12;
            puVar10 = puVar11;
            puVar12 = puVar13;
          } while (puVar13 != puVar15 + 7);
          puVar14 = puVar14 + 8;
          puVar15 = (undefined4 *)((int)puVar15 + 0x1e);
          *(undefined2 *)puVar11 = *(undefined2 *)puVar13;
        }
        uVar5 = FUN_00014ad6(__s,iVar16);
        *(undefined2 *)((int)auStack_230 + iVar2 + -0x16) = uVar5;
        (&local_250)[iVar16 * -4] = uVar4;
        iVar6 = FUN_000135a8(param_1,iVar3,__s,iVar16);
        if (iVar6 == 0) {
          piVar9 = (int *)FUN_000133b4();
          if (piVar9 == (int *)0x0) {
            iVar6 = -0xc;
          }
          else {
            *(undefined8 *)(piVar9 + 8) = uVar4;
            memcpy(piVar9 + 0x10,auStack_230,iVar7 << 1);
            FUN_000133dc(piVar9,__s);
            iVar6 = aiStack_224[iVar16 * -8 + 4];
            *(undefined8 *)(piVar9 + 0xc) = *(undefined8 *)(aiStack_224 + iVar16 * -8 + 5);
            piVar9[10] = iVar6;
            piVar9[6] = iVar6;
            bVar1 = abStack_228[iVar2 + 1];
            *piVar9 = iVar3;
            *(byte *)((int)piVar9 + 0x2f) =
                 *(byte *)((int)piVar9 + 0x2f) & 0xfe | (byte)((bVar1 & 3) >> 1);
            iVar6 = *(int *)(iVar3 + 4);
            if (iVar6 != 0) {
              *(int **)(iVar6 + 0xc) = piVar9;
              piVar9[2] = iVar6;
            }
            *(int **)(iVar3 + 4) = piVar9;
            FUN_00013cec(local_240);
            iVar6 = FUN_00013b28(param_1,local_240);
          }
        }
      }
      FUN_000135f4(param_1,local_240);
    }
    else {
      iVar6 = -0x11;
      FUN_000135f4(param_1);
      FUN_000135f4(param_1,local_240);
    }
  }
  return iVar6;
}



/* FUNCTION FUN_00014344 @ 00014344 */

undefined4 FUN_00014344(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar4 = *(int *)(param_1 + 0x70);
  iStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  if (iVar4 == 1) {
    do {
      printf("%s ","Fix (Y/N)?");
      fflush(stdout);
      pcVar1 = fgets((char *)&iStack_20,8,stdin);
      if (pcVar1 == (char *)0x0) {
        return 0;
      }
      iVar4 = strcasecmp((char *)&iStack_20,"Y\n");
      iVar2 = strcasecmp((char *)&iStack_20,"N\n");
      if (iVar4 == 0) goto LAB_0001439e;
      uVar3 = 0;
    } while (iVar2 != 0);
  }
  else if (iVar4 == 2) {
    printf("%s %s","Fix (Y/N)?","Y\n");
LAB_0001439e:
    uVar3 = 1;
  }
  else {
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00012684("invalid repair option value: %d");
    }
    uVar3 = 0;
  }
  return uVar3;
}



/* FUNCTION FUN_000143c8 @ 000143c8 */

bool FUN_000143c8(undefined4 *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  uVar1 = 1 << *(sbyte *)(param_1[1] + 0x6c);
  iVar3 = (int)uVar1 >> 0x1f;
  if ((int)uVar1 < 0) {
    bVar7 = 0xfffffffc < uVar1;
    uVar1 = uVar1 + 3;
    iVar3 = iVar3 + (uint)bVar7;
  }
  uVar5 = 0;
  iVar4 = iVar3 >> 2;
  for (iVar6 = 0; bVar7 = uVar5 < (uVar1 >> 2 | iVar3 << 0x1e),
      (int)((iVar6 - iVar4) - (uint)bVar7) < 0 !=
      (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)bVar7)); iVar6 = iVar6 + (uint)bVar7) {
    iVar2 = uVar5 * 4;
    bVar7 = 0xfffffffe < uVar5;
    uVar5 = uVar5 + 1;
    *(undefined4 *)(param_2 + iVar2) = param_3;
  }
  iVar3 = FUN_0001235a(*param_1);
  if (-1 < iVar3) {
    DAT_00027234 = DAT_00027234 + 1;
  }
  else {
    FUN_000126dc("failed to write correct VBR checksum");
  }
  return -1 < iVar3;
}



/* FUNCTION FUN_00014448 @ 00014448 */

undefined4 FUN_00014448(undefined4 param_1,int param_2)

{
  *(byte *)(param_2 + 0x2f) = *(byte *)(param_2 + 0x2f) | 4;
  DAT_00027234 = DAT_00027234 + 1;
  return 1;
}



/* FUNCTION FUN_00014464 @ 00014464 */

bool FUN_00014464(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  byte local_38 [4];
  undefined4 auStack_34 [8];
  
  puVar3 = param_3;
  pbVar5 = local_38;
  do {
    puVar4 = puVar3 + 2;
    uVar2 = puVar3[1];
    *(undefined4 *)pbVar5 = *puVar3;
    *(undefined4 *)(pbVar5 + 4) = uVar2;
    pbVar5 = pbVar5 + 8;
    puVar3 = puVar4;
  } while (puVar4 != param_3 + 8);
  local_38[0] = local_38[0] & 0x7f;
  iVar1 = FUN_000124fc(param_1,param_2,local_38,0x20,param_5,param_6);
  if (iVar1 == 0x20) {
    DAT_00027234 = DAT_00027234 + 1;
  }
  return iVar1 == 0x20;
}



/* FUNCTION FUN_000144c0 @ 000144c0 */

int FUN_000144c0(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar5 = param_1 & 0x1f;
  uVar8 = (param_1 & 0xffff) >> 9;
  uVar4 = (param_1 & 0x1ff) >> 5;
  if ((uVar5 == 0) || (0xb < uVar4 - 1)) {
    pcVar1 = "bad date %u-%02hu-%02hu";
    uVar3 = uVar8 + 0x7bc;
    uVar2 = uVar4;
  }
  else {
    uVar3 = (param_2 & 0xffff) >> 0xb;
    uVar7 = param_2 & 0x1f;
    uVar2 = (param_2 & 0x7ff) >> 5;
    if (((uVar3 < 0x18) && (uVar2 < 0x3c)) && (uVar7 < 0x1e)) {
      if (199 < param_3) {
        FUN_000126dc("bad centiseconds count %hhu",param_3,uVar4,uVar5,param_4);
        return 0;
      }
      iVar6 = (((int)(uVar8 + 0x7bb) >> 2) + -0x1ee + *(int *)(&DAT_00016278 + uVar4 * 4)) * 0x15180
              + uVar8 * 0x1e13380 + 0x12cea600;
      if (((uVar8 & 3) == 0) && (2 < uVar4)) {
        iVar6 = iVar6 + 0x15180;
      }
      return DAT_000271b8 +
             iVar6 + (uVar5 - 1) * 0x15180 + uVar3 * 0xe10 + uVar2 * 0x3c + uVar7 * 2 +
             (((uint)((ulonglong)param_3 * 0x51eb851f >> 0x20) & 0x1fff) >> 5);
    }
    uVar5 = uVar7 << 1;
    pcVar1 = "bad time %hu:%02hu:%02u";
  }
  FUN_000126dc(pcVar1,uVar3,uVar2,uVar5,param_4);
  return 0;
}



/* FUNCTION FUN_000145a0 @ 000145a0 */

void FUN_000145a0(int param_1,ushort *param_2,ushort *param_3,char *param_4)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  byte bVar6;
  uint uVar7;
  int iVar8;
  
  if (DAT_000271b8 + 0x12cea600 < param_1) {
    param_1 = param_1 - (DAT_000271b8 + 0x12cea600);
  }
  else {
    param_1 = 0;
  }
  iVar4 = FUN_00014de8(param_1,0x15180,param_3,DAT_000271b8,param_4);
  uVar1 = (iVar4 << 2) / 0x5b5;
  iVar4 = iVar4 - ((uVar1 & 0xffff) * 0x16d + ((int)((uVar1 & 0xffff) + 0x7bb) >> 2) + -0x1ee);
  iVar5 = 1;
  while( true ) {
    if ((uVar1 & 3) == 0) {
      uVar7 = (uint)(iVar5 == 2);
      if (iVar5 < 3) {
        iVar8 = 0;
      }
      else {
        iVar8 = 1;
      }
    }
    else {
      uVar7 = 0;
      iVar8 = 0;
    }
    if ((iVar5 == 0xc) || (iVar4 - iVar8 < (int)(uVar7 + *(int *)(&DAT_00016278 + (iVar5 + 1) * 4)))
       ) break;
    iVar5 = iVar5 + 1;
  }
  *param_2 = ((short)iVar4 - ((short)*(undefined4 *)(&DAT_00016278 + iVar5 * 4) + (short)iVar8)) +
             1U | (short)uVar1 * 0x200 | (ushort)(iVar5 << 5);
  FUN_0001507c(param_1,0xe10);
  sVar2 = FUN_00014de8(extraout_r1,0x3c);
  FUN_0001507c(param_1,0x15180);
  sVar3 = FUN_00014de8(extraout_r1_00,0xe10);
  FUN_0001507c(param_1,0x3c);
  *param_3 = sVar2 << 5 | sVar3 << 0xb | (ushort)(extraout_r1_01 / 2);
  if (param_4 != (char *)0x0) {
    bVar6 = (byte)param_1 & 1;
    if (param_1 < 0) {
      bVar6 = -bVar6;
    }
    *param_4 = bVar6 * 'd';
  }
  return;
}



/* FUNCTION FUN_000146d0 @ 000146d0 */

void FUN_000146d0(undefined4 param_1,time_t param_2,undefined4 param_3)

{
  tm *__tp;
  time_t tVar1;
  time_t local_c;
  undefined4 uStack_8;
  
  local_c = param_2;
  uStack_8 = param_3;
  tzset();
  local_c = time((time_t *)0x0);
  __tp = gmtime(&local_c);
  __tp->tm_isdst = -1;
  tVar1 = mktime(__tp);
  DAT_000271b8 = tVar1 - local_c;
  return;
}



/* FUNCTION FUN_00014700 @ 00014700 */

undefined4 FUN_00014700(byte *param_1,ushort *param_2,uint param_3,uint param_4)

{
  ushort *puVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  ushort *puVar8;
  
  pbVar7 = param_1;
  puVar8 = param_2;
  while (uVar5 = (int)puVar8 - (int)param_2 >> 1, uVar5 < param_4) {
    uVar4 = (uint)*puVar8;
    if ((uVar4 & 0xfffffc00) == 0xd800) {
      if ((param_4 - uVar5 == 1) || (puVar1 = puVar8 + 1, (*puVar1 & 0xfffffc00) != 0xdc00)) {
        FUN_000126dc("illegal UTF-16 sequence");
        return 0xffffffac;
      }
      puVar8 = puVar8 + 2;
      uVar4 = (*puVar1 & 0x3ff | (uVar4 & 0x3ff) << 10) + 0x10000;
    }
    else {
      puVar8 = puVar8 + 1;
    }
    uVar5 = param_3 - ((int)pbVar7 - (int)param_1);
    bVar2 = (byte)uVar4;
    if (uVar4 < 0x80) {
      if (param_3 == (int)pbVar7 - (int)param_1) goto LAB_00014802;
      pbVar6 = pbVar7 + 1;
      *pbVar7 = bVar2;
      if (uVar4 == 0) {
        return 0;
      }
    }
    else if (uVar4 < 0x800) {
      if (uVar5 < 2) goto LAB_00014802;
      pbVar6 = pbVar7 + 2;
      *pbVar7 = (byte)(uVar4 >> 6) | 0xc0;
      pbVar7[1] = bVar2 & 0x3f | 0x80;
    }
    else if (uVar4 < 0x10000) {
      if (uVar5 < 3) goto LAB_00014802;
      *pbVar7 = (byte)(uVar4 >> 0xc) | 0xe0;
      pbVar7[1] = (byte)((uVar4 & 0xfff) >> 6) | 0x80;
      pbVar6 = pbVar7 + 3;
      pbVar7[2] = bVar2 & 0x3f | 0x80;
    }
    else {
      if (uVar5 < 4) goto LAB_00014802;
      *pbVar7 = (byte)(uVar4 >> 0x12) | 0xf0;
      pbVar7[1] = (byte)((uVar4 & 0x3ffff) >> 0xc) | 0x80;
      pbVar7[2] = (byte)((uVar4 & 0xfff) >> 6) | 0x80;
      pbVar6 = pbVar7 + 4;
      pbVar7[3] = bVar2 & 0x3f | 0x80;
    }
    pbVar7 = pbVar6;
  }
  if ((uint)((int)pbVar7 - (int)param_1) < param_3) {
    uVar3 = 0;
    *pbVar7 = 0;
  }
  else {
LAB_00014802:
    FUN_000126dc("name is too long");
    uVar3 = 0xffffffdc;
  }
  return uVar3;
}



/* FUNCTION FUN_00014820 @ 00014820 */

undefined4 FUN_00014820(ushort *param_1,byte *param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  
  pbVar3 = param_2;
  puVar5 = param_1;
LAB_00014826:
  do {
    puVar6 = puVar5;
    if (param_4 <= (uint)((int)pbVar3 - (int)param_2)) goto LAB_0001499c;
    uVar7 = param_4 - ((int)pbVar3 - (int)param_2);
    uVar2 = (uint)*pbVar3;
    if ((char)*pbVar3 < '\0') {
      if ((uVar2 & 0xe0) == 0xc0) {
        if (uVar7 == 1) {
LAB_000148f4:
          if ((uVar2 & 0xfc) == 0xf8) {
            if (uVar7 < 5) goto LAB_00014984;
            pbVar4 = pbVar3 + 5;
            uVar2 = (pbVar3[3] & 0x3f) << 6 |
                    (pbVar3[2] & 0x3f) << 0xc |
                    (uVar2 & 3) << 0x18 | (pbVar3[1] & 0x3f) << 0x12 | pbVar3[4] & 0x3f;
          }
          else {
LAB_00014938:
            if (((uVar2 & 0xfe) != 0xfc) || (uVar7 < 6)) {
LAB_00014984:
              FUN_000126dc("illegal UTF-8 sequence");
              return 0xffffffac;
            }
            pbVar4 = pbVar3 + 6;
            uVar2 = (pbVar3[4] & 0x3f) << 6 |
                    (pbVar3[3] & 0x3f) << 0xc |
                    pbVar3[5] & 0x3f | uVar2 << 0x1e | (pbVar3[1] & 0x3f) << 0x18 |
                    (pbVar3[2] & 0x3f) << 0x12;
          }
        }
        else {
          pbVar4 = pbVar3 + 2;
          uVar2 = (uVar2 & 0x1f) << 6 | pbVar3[1] & 0x3f;
        }
      }
      else if ((uVar2 & 0xf0) == 0xe0) {
        if (uVar7 < 3) goto LAB_00014938;
        pbVar4 = pbVar3 + 3;
        uVar2 = pbVar3[2] & 0x3f | (pbVar3[1] & 0x3f) << 6 | (uVar2 & 0xf) << 0xc;
      }
      else {
        if ((uVar2 & 0xf8) != 0xf0) goto LAB_000148f4;
        if (uVar7 < 4) goto LAB_00014984;
        pbVar4 = pbVar3 + 4;
        uVar2 = (pbVar3[2] & 0x3f) << 6 |
                pbVar3[3] & 0x3f | (uVar2 & 7) << 0x12 | (pbVar3[1] & 0x3f) << 0xc;
      }
    }
    else {
      pbVar4 = pbVar3 + 1;
    }
    uVar7 = (int)puVar5 - (int)param_1 >> 1;
    pbVar3 = pbVar4;
    if (0xffff < uVar2) {
      if (param_3 - uVar7 < 2) goto LAB_000149aa;
      *puVar5 = (ushort)((uVar2 - 0x10000 & 0xfffff) >> 10) | 0xd800;
      puVar5[1] = (ushort)uVar2 & 0x3ff | 0xdc00;
      puVar5 = puVar5 + 2;
      goto LAB_00014826;
    }
    if (param_3 == uVar7) goto LAB_000149aa;
    puVar6 = puVar5 + 1;
    *puVar5 = (ushort)uVar2;
    puVar5 = puVar6;
    if (uVar2 == 0) {
LAB_0001499c:
      if ((uint)((int)puVar6 - (int)param_1 >> 1) < param_3) {
        uVar1 = 0;
        *puVar6 = 0;
      }
      else {
LAB_000149aa:
        FUN_000126dc("name is too long");
        uVar1 = 0xffffffdc;
      }
      return uVar1;
    }
  } while( true );
}



/* FUNCTION FUN_000149c0 @ 000149c0 */

void FUN_000149c0(int param_1)

{
  int iVar1;
  
  for (iVar1 = 0; *(short *)(param_1 + iVar1 * 2) != 0; iVar1 = iVar1 + 1) {
  }
  return;
}



/* FUNCTION FUN_000149d0 @ 000149d0 */

void FUN_000149d0(int param_1,int param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;
  
  memset(param_3,0,0x68);
  iVar1 = *(int *)(param_1 + 4);
  bVar7 = (int)((uint)*(ushort *)(param_2 + 0x2c) << 0x1b) < 0;
  if (bVar7) {
    uVar3 = *(uint *)(param_1 + 0x58);
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x5c);
  }
  *(undefined4 *)((int)param_3 + 0x14) = 1;
  if (bVar7) {
    uVar3 = ~uVar3 & 0x1ff | 0x4000;
  }
  else {
    uVar3 = ~uVar3 & 0x1ff | 0x8000;
  }
  *(uint *)((int)param_3 + 0x10) = uVar3;
  *(undefined4 *)((int)param_3 + 0x18) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)param_3 + 0x1c) = *(undefined4 *)(param_1 + 100);
  iVar2 = *(int *)(param_2 + 0x30);
  iVar4 = *(int *)(param_2 + 0x34);
  *(int *)((int)param_3 + 0x30) = iVar2;
  *(int *)((int)param_3 + 0x34) = iVar4;
  uVar6 = (1 << *(sbyte *)(iVar1 + 0x6c)) << *(sbyte *)(iVar1 + 0x6d);
  lVar8 = FUN_00015138((iVar2 - 1U) + uVar6,
                       iVar4 + -1 + (uint)(iVar2 != 0) +
                       ((int)uVar6 >> 0x1f) + (uint)CARRY4(iVar2 - 1U,uVar6),uVar6,
                       (int)uVar6 >> 0x1f);
  uVar3 = (uint)((ulonglong)(lVar8 * (int)uVar6) >> 0x20);
  uVar5 = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)((int)param_3 + 0x48) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)((int)param_3 + 0x50) = uVar5;
  *(undefined4 *)((int)param_3 + 0x58) = uVar5;
  *(uint *)((int)param_3 + 0x40) = (uint)(lVar8 * (int)uVar6) >> 9 | uVar3 * 0x800000;
  *(uint *)((int)param_3 + 0x44) = uVar3 >> 9;
  return;
}



/* FUNCTION FUN_00014a74 @ 00014a74 */

void FUN_00014a74(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00014700(param_2,param_1 + 0x40,0x2fe,0xff);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("failed to convert name to UTF-8");
  }
  return;
}



/* FUNCTION FUN_00014a98 @ 00014a98 */

uint FUN_00014a98(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 0;
  do {
    if (1 < iVar2 - 2U) {
      uVar1 = (uint)*(byte *)(param_1 + iVar2) + (uVar1 >> 1 | uVar1 << 0xf) & 0xffff;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x20);
  return uVar1;
}



/* FUNCTION FUN_00014ab8 @ 00014ab8 */

void FUN_00014ab8(int param_1)

{
  int iVar1;
  
  for (iVar1 = param_1 + -1; iVar1 != param_1 + 0x1f; iVar1 = iVar1 + 1) {
  }
  return;
}



/* FUNCTION FUN_00014ad6 @ 00014ad6 */

void FUN_00014ad6(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00014a98();
  for (iVar2 = 1; iVar2 < param_2; iVar2 = iVar2 + 1) {
    uVar1 = FUN_00014ab8(param_1 + iVar2 * 0x20,uVar1);
  }
  return;
}



/* FUNCTION FUN_00014af6 @ 00014af6 */

uint FUN_00014af6(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  for (iVar2 = 0; iVar2 != param_2; iVar2 = iVar2 + 1) {
    if ((1 < iVar2 - 0x6aU) && (iVar2 != 0x70)) {
      uVar1 = (uint)*(byte *)(param_1 + iVar2) + (uVar1 >> 1 | uVar1 << 0x1f);
    }
  }
  return uVar1;
}



/* FUNCTION FUN_00014b1a @ 00014b1a */

uint FUN_00014b1a(byte *param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  
  pbVar1 = param_1 + param_2;
  for (; param_1 != pbVar1; param_1 = param_1 + 1) {
    param_3 = (uint)*param_1 + (param_3 >> 1 | param_3 << 0x1f);
  }
  return param_3;
}



/* FUNCTION FUN_00014b30 @ 00014b30 */

uint FUN_00014b30(int param_1,ushort *param_2,int param_3)

{
  uint uVar1;
  ushort *puVar2;
  
  puVar2 = param_2 + param_3;
  uVar1 = 0;
  for (; param_2 != puVar2; param_2 = param_2 + 1) {
    uVar1 = (uint)*(byte *)(*(int *)(param_1 + 8) + (uint)*param_2 * 2) +
            (uVar1 >> 1 | (uVar1 & 1) << 0xf);
    uVar1 = (uint)(*(ushort *)(*(int *)(param_1 + 8) + (uint)*param_2 * 2) >> 8) +
            ((uVar1 & 0xffff) >> 1 | (uVar1 & 1) << 0xf) & 0xffff;
  }
  return uVar1;
}



/* FUNCTION FUN_00014b70 @ 00014b70 */

ulonglong FUN_00014b70(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00014ba0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_00014ba8 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_00014de8 @ 00014de8 */

ulonglong FUN_00014de8(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00014e28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&UNK_00014e30 + (0x1f - (LZCOUNT(uVar2) - LZCOUNT(uVar1))) * 0x10))(0);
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



/* FUNCTION FUN_00014dee @ 00014dee */

uint FUN_00014dee(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char in_NG;
  
  uVar3 = param_1 ^ param_2;
  uVar1 = param_2;
  if (in_NG != '\0') {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar2 = param_1;
  if ((int)param_1 < 0) {
    uVar2 = -param_1;
  }
  if (uVar2 <= uVar1) {
    if (uVar2 < uVar1) {
      param_1 = 0;
    }
    if (uVar2 == uVar1) {
      param_1 = (int)uVar3 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00014e28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&UNK_00014e30 + (0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar2))) * 0x10))(0);
    return uVar1;
  }
  uVar2 = uVar2 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
  if ((int)uVar3 < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}



/* FUNCTION FUN_0001507c @ 0001507c */

void FUN_0001507c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00014dee();
  return;
}



/* FUNCTION FUN_00015098 @ 00015098 */

undefined8 FUN_00015098(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  int local_8;
  
  if ((param_4 == 0) && (param_3 == 0)) {
    if (param_2 < 0) {
      param_2 = -0x80000000;
    }
    else if (param_2 != 0 || param_1 != 0) {
      param_2 = 0x7fffffff;
    }
    local_8 = param_2;
    iVar1 = raise(8);
    return CONCAT44(local_8,iVar1);
  }
  if (param_2 < 0) {
    iVar1 = -param_2 - (uint)(param_1 != 0);
    if (param_4 < 0) {
      uVar2 = FUN_00015174(-param_1,iVar1,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
      return uVar2;
    }
    uVar2 = FUN_00015174(-param_1,iVar1,param_3,param_4,&local_8);
    return CONCAT44(-(int)((ulonglong)uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  if (param_4 < 0) {
    uVar2 = FUN_00015174(param_1,param_2,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
    return CONCAT44(-(int)((ulonglong)uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  uVar2 = FUN_00015174();
  return uVar2;
}



/* FUNCTION FUN_00015138 @ 00015138 */

void FUN_00015138(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_00015174();
  return;
}



/* FUNCTION FUN_00015174 @ 00015174 */

undefined8 FUN_00015174(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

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
          if (uVar5 == 0) goto LAB_00015220;
        }
        bVar10 = param_1 < uVar8;
        uVar7 = param_1 - uVar8;
        param_1 = uVar7 * 2 + 1;
        param_2 = ((param_2 - uVar9) - (uint)bVar10) * 2 + (uint)CARRY4(uVar7,uVar7) +
                  (uint)(0xfffffffe < uVar7 * 2);
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
LAB_00015220:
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



/* FUNCTION FUN_00015288 @ 00015288 */

void FUN_00015288(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x26efc;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION FUN_000152cc @ 000152cc */

void FUN_000152cc(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_000110a0)(3,param_1,param_2);
  return;
}



/* FUNCTION _DT_FINI @ 000152d8 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00028004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 0002800c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00028010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION geteuid @ 00028014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t geteuid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt @ 00028018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getopt(int ___argc,char **___argv,char *__shortopts)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pwrite64 @ 0002801c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t pwrite64(int __fd,void *__buf,size_t __n,__off64_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 00028020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00028024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00028028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 0002802c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fcntl64 @ 00028030 */

/* WARNING: Control flow encountered bad instruction data */

void fcntl64(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strspn @ 00028034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strspn(char *__s,char *__accept)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 00028038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gmtime @ 0002803c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 00028040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00028044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 00028048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION time @ 0002804c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00028050 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpwuid @ 00028054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

passwd * getpwuid(__uid_t __uid)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00028058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 0002805c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fuse_main_real @ 00028060 */

/* WARNING: Control flow encountered bad instruction data */

void fuse_main_real(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mktime @ 00028064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fgets @ 00028068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vfprintf @ 0002806c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strstr @ 00028070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pread64 @ 00028074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t pread64(int __fd,void *__buf,size_t __nbytes,__off64_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00028078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 0002807c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fflush @ 00028080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sysconf @ 00028084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 00028088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcat @ 0002808c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tzset @ 00028090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void tzset(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00028094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 00028098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 0002809c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __fxstat64 @ 000280a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat64(int __ver,int __fildes,stat64 *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 000280a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 000280a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION isatty @ 000280ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isatty(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 000280b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 000280b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION lseek64 @ 000280b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getegid @ 000280bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__gid_t getegid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 000280c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fsync @ 000280c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 000280c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 000280cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getuid @ 000280d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t getuid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vsyslog @ 000280d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void vsyslog(int __pri,char *__fmt,__gnuc_va_list __ap)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


