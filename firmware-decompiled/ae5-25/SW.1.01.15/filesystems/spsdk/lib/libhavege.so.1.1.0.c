/* Ghidra decompilation; not original vendor source. */
/* Program: libhavege.so.1.1.0 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010dc4 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION calloc @ 00010de4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION raise @ 00010df0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION havege_ndcreate @ 00010dfc */

void havege_ndcreate(void)

{
  havege_ndcreate();
  return;
}



/* FUNCTION strcmp @ 00010e08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 00010e14 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION strtol @ 00010e24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION setsockopt @ 00010e30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  
  iVar1 = setsockopt(__fd,__level,__optname,__optval,__optlen);
  return iVar1;
}



/* FUNCTION fopen @ 00010e3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION safein @ 00010e48 */

void safein(void)

{
  safein();
  return;
}



/* FUNCTION free @ 00010e58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION fgets @ 00010e64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}



/* FUNCTION clock_gettime @ 00010e70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}



/* FUNCTION memcpy @ 00010e7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION havege_test @ 00010e88 */

void havege_test(void)

{
  havege_test();
  return;
}



/* FUNCTION memcmp @ 00010e98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION safeout @ 00010ea4 */

void safeout(void)

{
  safeout();
  return;
}



/* FUNCTION havege_ndread @ 00010eb0 */

void havege_ndread(void)

{
  havege_ndread();
  return;
}



/* FUNCTION chdir @ 00010ebc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
  int iVar1;
  
  iVar1 = chdir(__path);
  return iVar1;
}



/* FUNCTION havege_ndsetup @ 00010ec8 */

void havege_ndsetup(void)

{
  havege_ndsetup();
  return;
}



/* FUNCTION getsockopt @ 00010ed4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
  int iVar1;
  
  iVar1 = getsockopt(__fd,__level,__optname,__optval,__optlen);
  return iVar1;
}



/* FUNCTION ioctl @ 00010ee0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION chroot @ 00010eec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chroot(char *__path)

{
  int iVar1;
  
  iVar1 = chroot(__path);
  return iVar1;
}



/* FUNCTION havege_tune @ 00010ef8 */

void havege_tune(void)

{
  havege_tune();
  return;
}



/* FUNCTION error_exit @ 00010f04 */

void error_exit(void)

{
  error_exit();
  return;
}



/* FUNCTION opendir @ 00010f10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
  DIR *pDVar1;
  
  pDVar1 = opendir(__name);
  return pDVar1;
}



/* FUNCTION malloc @ 00010f1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION strlen @ 00010f34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION strchr @ 00010f40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION fprintf @ 00010f4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION execv @ 00010f58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execv(char *__path,char **__argv)

{
  int iVar1;
  
  iVar1 = execv(__path,__argv);
  return iVar1;
}



/* FUNCTION __errno_location @ 00010f64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION havege_nddestroy @ 00010f70 */

void havege_nddestroy(void)

{
  havege_nddestroy();
  return;
}



/* FUNCTION snprintf @ 00010f7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION __isoc99_sscanf @ 00010f88 */

void __isoc99_sscanf(void)

{
  __isoc99_sscanf();
  return;
}



/* FUNCTION bind @ 00010f94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = bind(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION memset @ 00010fa0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION fclose @ 00010fac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION strtok @ 00010fb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strtok(char *__s,char *__delim)

{
  char *pcVar1;
  
  pcVar1 = strtok(__s,__delim);
  return pcVar1;
}



/* FUNCTION readdir @ 00010fc4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
  dirent *pdVar1;
  
  pdVar1 = readdir(__dirp);
  return pdVar1;
}



/* FUNCTION listen @ 00010fd0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
  int iVar1;
  
  iVar1 = listen(__fd,__n);
  return iVar1;
}



/* FUNCTION havege_status @ 00010fdc */

void havege_status(void)

{
  havege_status();
  return;
}



/* FUNCTION qsort @ 00010fe8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  qsort(__base,__nmemb,__size,__compar);
  return;
}



/* FUNCTION socket @ 00010ff4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}



/* FUNCTION strncmp @ 00011000 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION recv @ 0001100c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = recv(__fd,__buf,__n,__flags);
  return sVar1;
}



/* FUNCTION close @ 00011018 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION send @ 00011024 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = send(__fd,__buf,__n,__flags);
  return sVar1;
}



/* FUNCTION connect @ 00011030 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = connect(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION closedir @ 0001103c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = closedir(__dirp);
  return iVar1;
}



/* FUNCTION entry @ 00011048 */

/* WARNING: Removing unreachable block (ram,0x0001105c) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_0001106c @ 0001106c */

/* WARNING: Removing unreachable block (ram,0x0001107c) */
/* WARNING: Removing unreachable block (ram,0x00011082) */

void FUN_0001106c(void)

{
  return;
}



/* FUNCTION FUN_00011098 @ 00011098 */

/* WARNING: Removing unreachable block (ram,0x000110b0) */
/* WARNING: Removing unreachable block (ram,0x000110b6) */

void FUN_00011098(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000110cc */

void _FINI_0(void)

{
  if (DAT_00036140 == '\0') {
    __cxa_finalize(DAT_000360f0);
    FUN_0001106c();
    DAT_00036140 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001110c */

/* WARNING: Removing unreachable block (ram,0x000110b0) */
/* WARNING: Removing unreachable block (ram,0x000110b6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION havege_create @ 0001143c */

undefined4 * havege_create(size_t *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  byte bVar10;
  size_t sVar11;
  size_t sVar12;
  size_t sVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  size_t __size;
  byte *pbVar17;
  byte *__nptr;
  uint uVar18;
  int iVar19;
  char cVar20;
  uint uVar21;
  size_t sVar22;
  bool bVar23;
  
  sVar11 = param_1[5];
  __size = *param_1;
  if (sVar11 == 0) {
    sVar11 = 1;
  }
  if (__size == 0) {
    __size = 0x1000;
  }
  puVar2 = calloc(0x6d0,1);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar7 = (undefined1 *)param_1[7];
  if (puVar7 == (undefined1 *)0x0) {
    puVar7 = &LAB_00011110_1;
  }
  sVar12 = param_1[6];
  puVar15 = puVar2 + 0x17;
  puVar2[5] = puVar7;
  puVar2[6] = sVar12;
  havege_tune(puVar15,param_1);
  sVar22 = param_1[1];
  puVar2[0xb] = puVar15;
  sVar12 = param_1[4];
  pbVar17 = (byte *)param_1[0xb];
  puVar2[3] = puVar15 + puVar2[0x74] * 0xd + 0xf1;
  sVar13 = param_1[8];
  if (sVar22 == 0) {
    sVar22 = 0x20000;
  }
  puVar2[4] = puVar15 + puVar2[0x75] * 0xd + 0xf1;
  puVar2[0x15] = sVar11;
  puVar2[0x13] = __size;
  puVar2[2] = puVar15 + puVar2[0x73] * 0x12 + 0x61;
  puVar2[0x12] = sVar22;
  puVar2[1] = "generic";
  puVar2[7] = sVar13;
  puVar2[0xc] = 0;
  puVar2[0xd] = sVar12;
  if (pbVar17 == (byte *)0x0) {
    bVar10 = 0x74;
    pbVar17 = &UNK_00024af8;
    __nptr = &UNK_00024af9;
  }
  else {
    __nptr = pbVar17 + 1;
    bVar10 = *pbVar17;
    if (bVar10 == 0) goto LAB_00011606;
  }
  uVar18 = 0;
  uVar21 = 0;
  iVar19 = 0;
  do {
    switch(bVar10) {
    case 0x41:
    case 0x61:
      if (iVar19 == 0) goto switchD_00011502_caseD_44;
      uVar4 = strtol((char *)__nptr,(char **)0x0,10);
      uVar16 = uVar4 - 1;
      if (uVar16 < 8) {
        __nptr = pbVar17 + 2;
        uVar4 = 1 << (uVar4 & 0xff);
      }
      bVar10 = *__nptr;
      if (uVar16 < 8) {
        uVar9 = uVar4 | 0x400;
      }
      else {
        uVar9 = 0x400;
      }
      if (7 < uVar16) {
        uVar4 = 0;
      }
      if ((bVar10 & 0xdf) == 0x57) {
        uVar9 = uVar4 | 0x600;
        bVar10 = __nptr[1];
        __nptr = __nptr + 1;
      }
      if (iVar19 == 0x74) {
        uVar21 = uVar21 | uVar9;
      }
      else {
LAB_000116dc:
        uVar18 = uVar18 | uVar9;
      }
      break;
    case 0x42:
    case 0x62:
      if (iVar19 == 0) goto switchD_00011502_caseD_44;
      if ((pbVar17[1] & 0xdf) == 0x57) {
        __nptr = pbVar17 + 2;
        uVar9 = 0x3000;
      }
      else {
        uVar9 = 0x2000;
      }
      if (iVar19 != 0x74) {
        bVar10 = *__nptr;
        goto LAB_000116dc;
      }
      uVar21 = uVar21 | uVar9;
      bVar10 = *__nptr;
      break;
    case 0x43:
    case 99:
      bVar10 = *__nptr;
      uVar18 = 0;
      iVar19 = 99;
      break;
    default:
switchD_00011502_caseD_44:
      puVar2[0xc] = 6;
      return puVar2;
    case 0x54:
    case 0x74:
      bVar10 = *__nptr;
      uVar21 = 0;
      iVar19 = 0x74;
    }
    pbVar17 = __nptr;
    __nptr = __nptr + 1;
  } while (bVar10 != 0);
  bVar23 = (uVar21 & 0x2000) != 0;
  if (bVar23) {
    puVar2[400] = uVar21;
    puVar2[0x18e] = puVar2[0x18e] | 0x2000;
    puVar2[399] = 0x2000;
  }
  if ((uVar21 & 0x400) != 0) {
    puVar2[0x18e] = puVar2[0x18e] | 0x400;
    puVar2[(uint)bVar23 * 2 + 400] = uVar21;
    puVar2[(uint)bVar23 * 2 + 399] = 0x400;
  }
  bVar23 = (uVar18 & 0x2000) != 0;
  if (bVar23) {
    puVar2[0x194] = uVar18;
    puVar2[0x18e] = puVar2[0x18e] | 0x2000;
    puVar2[0x193] = 0x2000;
  }
  if ((uVar18 & 0x400) != 0) {
    puVar2[0x18e] = puVar2[0x18e] | 0x400;
    puVar2[(uint)bVar23 * 2 + 0x194] = uVar18;
    puVar2[(uint)bVar23 * 2 + 0x193] = 0x400;
  }
LAB_00011606:
  puVar15 = puVar2 + 0x1a4;
  puVar8 = puVar2 + 0x191;
  puVar3 = puVar2 + 0x195;
  iVar19 = 2;
  *(undefined1 *)(puVar2 + 0x1a4) = 0;
LAB_00011634:
  iVar6 = puVar8[-2];
  if (iVar6 == 0x400) goto LAB_0001167e;
  do {
    if (iVar6 == 0x2000) {
      *(undefined1 *)puVar15 = 0x42;
      if ((int)(puVar8[-1] << 0x13) < 0) {
        *(undefined1 *)((int)puVar15 + 1) = 0x77;
        puVar15 = (undefined4 *)((int)puVar15 + 2);
      }
      else {
        puVar15 = (undefined4 *)((int)puVar15 + 1);
      }
    }
    while( true ) {
      puVar8 = puVar8 + 2;
      *(undefined1 *)puVar15 = 0;
      if (puVar3 != puVar8) goto LAB_00011634;
      if (iVar19 == 1) {
        puVar2[10] = puVar2 + 0x18a;
        puVar2[0x18c] = &LAB_00011118_1;
        iVar19 = havege_test(puVar2 + 0x18a,param_1);
        if (iVar19 != 0) {
          puVar2[0xc] = 8;
          return puVar2;
        }
        pvVar5 = malloc(__size);
        puVar2[9] = 0;
        *puVar2 = pvVar5;
        if (pvVar5 == (void *)0x0) {
          puVar2[0xc] = 2;
          return puVar2;
        }
        havege_ndsetup(puVar2);
        return puVar2;
      }
      iVar19 = 1;
      puVar8 = puVar2 + 0x195;
      puVar3 = puVar2 + 0x199;
      iVar6 = puVar2[0x193];
      puVar15 = puVar2 + 0x1a6;
      if (iVar6 != 0x400) break;
LAB_0001167e:
      *(undefined1 *)puVar15 = 0x41;
      uVar18 = puVar8[-1];
      if ((uVar18 & 0x1ff) == 0) {
        puVar14 = (undefined4 *)((int)puVar15 + 1);
      }
      else {
        uVar18 = (uVar18 & 0x1ff) >> 1;
        if (uVar18 == 0) {
          cVar20 = '0';
        }
        else {
          cVar1 = '\0';
          do {
            cVar20 = cVar1;
            uVar18 = uVar18 >> 1;
            cVar1 = cVar20 + '\x01';
          } while (uVar18 != 0);
          cVar20 = cVar20 + '1';
        }
        *(char *)((int)puVar15 + 1) = cVar20;
        puVar14 = (undefined4 *)((int)puVar15 + 2);
        uVar18 = puVar8[-1];
      }
      puVar15 = puVar14;
      if ((uVar18 & 0x200) != 0) {
        puVar15 = (undefined4 *)((int)puVar14 + 1);
        *(undefined1 *)puVar14 = 0x77;
      }
    }
  } while( true );
}



/* FUNCTION havege_destroy @ 000117dc */

void havege_destroy(undefined4 *param_1)

{
  void *pvVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    *param_1 = 0;
    free(pvVar1);
  }
  if (param_1[10] != 0) {
    pvVar1 = *(void **)(param_1[10] + 0xa0);
    param_1[10] = 0;
    if (pvVar1 != (void *)0x0) {
      free(pvVar1);
    }
  }
  if (param_1[8] != 0) {
    param_1[8] = 0;
    havege_nddestroy();
  }
  free(param_1);
  return;
}



/* FUNCTION havege_rng @ 00011818 */

int havege_rng(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_3 != 0) {
    puVar3 = param_2;
    do {
      uVar1 = havege_ndread(*(undefined4 *)(param_1 + 0x20));
      puVar4 = puVar3 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar4;
    } while (puVar4 != param_2 + param_3);
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 0x44);
  *(int *)(param_1 + 0x30) = iVar2;
  if (iVar2 != 0) {
    param_3 = -1;
  }
  return param_3;
}



/* FUNCTION havege_run @ 00011848 */

bool havege_run(int param_1)

{
  int iVar1;
  
  iVar1 = havege_ndcreate(param_1,0);
  *(int *)(param_1 + 0x20) = iVar1;
  return iVar1 == 0;
}



/* FUNCTION havege_status @ 00011860 */

void havege_status(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x28);
  uVar6 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x30);
  iVar3 = *(int *)(param_1 + 0x2c);
  iVar1 = *(int *)(param_1 + 8);
  param_2[9] = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x30);
  param_2[1] = iVar3 + 8;
  param_2[2] = iVar1 + 0x38;
  param_2[8] = uVar6;
  param_2[3] = iVar3 + 0x28;
  param_2[4] = iVar3 + 0x68;
  param_2[5] = iVar3 + 0x88;
  *param_2 = "1.9.3";
  if (iVar4 == 0) {
    param_2[6] = "";
    param_2[7] = "";
    return;
  }
  param_2[6] = iVar4 + 0x68;
  param_2[7] = iVar4 + 0x70;
  uVar5 = *(undefined4 *)(iVar4 + 0x7c);
  uVar6 = *(undefined4 *)(iVar4 + 0x80);
  uVar2 = *(undefined4 *)(iVar4 + 0x84);
  param_2[10] = *(undefined4 *)(iVar4 + 0x78);
  param_2[0xb] = uVar5;
  param_2[0xc] = uVar6;
  param_2[0xd] = uVar2;
  uVar5 = *(undefined4 *)(iVar4 + 0x8c);
  uVar6 = *(undefined4 *)(iVar4 + 0x90);
  uVar2 = *(undefined4 *)(iVar4 + 0x94);
  param_2[0xe] = *(undefined4 *)(iVar4 + 0x88);
  param_2[0xf] = uVar5;
  param_2[0x10] = uVar6;
  param_2[0x11] = uVar2;
  uVar6 = *(undefined4 *)(iVar4 + 0x9c);
  param_2[0x12] = *(undefined4 *)(iVar4 + 0x98);
  param_2[0x13] = uVar6;
  return;
}



/* FUNCTION havege_status_dump @ 000118ec */

int havege_status_dump(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char *param0;
  size_t param1;
  uchar param5;
  uchar *puVar3;
  size_t param1_00;
  uint in_fpscr;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined4 local_78;
  undefined1 local_74;
  char *local_70;
  char *local_6c;
  char *pcStack_68;
  char *local_64;
  char *local_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  if (param_3 == (char *)0x0) {
LAB_00011926:
    return 0;
  }
  *param_3 = '\0';
  param1_00 = param_4 - 1;
  havege_status(param_1,&local_70);
  switch(param_2) {
  case 0:
    iVar1 = snprintf(param_3,param1_00,"ver: %s; arch: %s; vend: %s; build: (%s); collect: %dK",
                     local_70,*(char **)(param_1 + 4),pcStack_68,local_6c,
                     *(uint *)(param_1 + 0x48) >> 10);
    return iVar1;
  case 1:
    iVar1 = snprintf(param_3,param1_00,
                     "cpu: (%s); data: %dK (%s); inst: %dK (%s); idx: %d/%d; sz: %d/%d",local_64,
                     local_4c,local_5c,local_50,local_60,
                     *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x40),*(int *)(param_1 + 0x38),
                     *(int *)(param_1 + 0x44),*(int *)(param_1 + 0x3c));
    return iVar1;
  case 2:
    break;
  case 3:
    param5 = 'T';
    dVar4 = 1099511627776.0;
    local_78 = 0x4b4d4754;
    dVar5 = (double)VectorUnsignedToFloat
                              (*(undefined4 *)(param_1 + 0x48),(byte)(in_fpscr >> 0x16) & 3);
    local_74 = 0;
    dVar6 = (double)VectorUnsignedToFloat(*(int *)(param_1 + 0x58),(byte)(in_fpscr >> 0x16) & 3);
    dVar5 = dVar5 * dVar6 * 4.0;
    puVar3 = (uchar *)((int)&local_78 + 1);
    do {
      if (dVar4 <= dVar5) break;
      param5 = *puVar3;
      dVar4 = dVar4 * 0.0009765625;
      puVar3 = puVar3 + 1;
    } while (param5 != '\0');
    iVar1 = snprintf(param_3,param1_00,"fills: %d, generated: %.4g %c bytes",
                     *(int *)(param_1 + 0x58),dVar5 / dVar4,param5);
    return iVar1;
  default:
    goto LAB_00011926;
  }
  if (*local_58 == '\0') {
    if (*local_54 == '\0') {
      return 0;
    }
    iVar1 = 0;
    param0 = param_3;
    param1 = param1_00;
  }
  else {
    iVar1 = snprintf(param_3,param1_00,"tot tests(%s): ",local_58);
    if (local_44 + local_48 != 0) {
      iVar2 = snprintf(param_3 + iVar1,param1_00 - iVar1,"A:%d/%d ",local_44,local_44 + local_48);
      iVar1 = iVar1 + iVar2;
    }
    if (iStack_3c + local_40 != 0) {
      iVar2 = snprintf(param_3 + iVar1,param1_00,"B:%d/%d ",iStack_3c,iStack_3c + local_40);
      iVar1 = iVar1 + iVar2;
    }
    param0 = param_3 + iVar1;
    param1 = param1_00 - iVar1;
    if (*local_54 == '\0') goto LAB_00011a22;
  }
  iVar2 = snprintf(param0,param1,"continuous tests(%s): ",local_54);
  iVar1 = iVar1 + iVar2;
  if (local_34 + local_38 != 0) {
    iVar2 = snprintf(param_3 + iVar1,param1_00 - iVar1,"A:%d/%d ",local_34,local_34 + local_38);
    iVar1 = iVar1 + iVar2;
  }
  if (iStack_2c + local_30 != 0) {
    iVar2 = snprintf(param_3 + iVar1,param1_00,"B:%d/%d ",iStack_2c,iStack_2c + local_30);
    iVar1 = iVar1 + iVar2;
  }
LAB_00011a22:
  if (iVar1 < 1) {
    return iVar1;
  }
  iVar2 = snprintf(param_3 + iVar1,param1_00 - iVar1," last entropy estimate %g",
                   (double)CONCAT44(uStack_24,local_28));
  return iVar1 + iVar2;
}



/* FUNCTION havege_version @ 00011af4 */

char * havege_version(int param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 auStack_14 [8];
  
  if (param_1 == 0) {
    return "1.9.3";
  }
  local_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  __isoc99_sscanf("1:1:0","%d:%d:%d",&local_28,&uStack_24,&local_20);
  iVar1 = __isoc99_sscanf(param_1,"%d.%d.%d",&local_1c,&local_18,auStack_14);
  if (((iVar1 == 3) && (local_1c == 1)) && (local_18 == 9)) {
    return "1.9.3";
  }
  return (char *)0x0;
}



/* FUNCTION FUN_00011b74 @ 00011b74 */

undefined4 FUN_00011b74(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_60;
  int local_5c;
  short local_58;
  char acStack_40 [36];
  
  pcVar1 = strchr(param_2,0x3a);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    iVar2 = __isoc99_sscanf(param_2,&DAT_00024c34,&local_60);
    if (iVar2 == 1) {
      iVar2 = __isoc99_sscanf(pcVar1 + 1,&DAT_00024c34,acStack_40);
      if ((((iVar2 == 1) && (local_60 == 0x636f7270)) && (local_5c == 0x6f737365)) &&
         (local_58 == 0x72)) {
        uVar3 = strtol(acStack_40,(char **)0x0,10);
        uVar4 = uVar3 >> 5;
        if (uVar3 < 0x100) {
          if (*(int *)(param_1 + 0x118) < (int)uVar4) {
            *(uint *)(param_1 + 0x118) = uVar4;
          }
          param_1 = param_1 + uVar4 * 4;
          *(uint *)(param_1 + 0xf8) = *(uint *)(param_1 + 0xf8) | 1 << (uVar3 & 0x1f);
        }
      }
    }
  }
  return 0;
}



/* FUNCTION FUN_00011d14 @ 00011d14 */

void FUN_00011d14(uint *param_1,char *param_2)

{
  uint *puVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  
  *param_1 = 0;
  param_1[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[6] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[7] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pbVar3 = (byte *)strtok(param_2,",");
  do {
    if (pbVar3 == (byte *)0x0) {
      return;
    }
    uVar5 = (uint)*pbVar3;
    iVar4 = 0;
    if (uVar5 != 0) {
      iVar4 = 0;
      pbVar3 = pbVar3 + 1;
      do {
        while( true ) {
          if (uVar5 < 0x47) break;
          uVar6 = uVar5 - 0x61;
          uVar5 = (uint)*pbVar3;
          if ((uVar6 & 0xff) < 6) {
            iVar4 = uVar6 + iVar4 * 0x10 + 10;
          }
          pbVar3 = pbVar3 + 1;
          if (uVar5 == 0) goto LAB_00011d78;
        }
        if (uVar5 < 0x41) {
          if ((uVar5 - 0x30 & 0xff) < 10) {
            iVar4 = (uVar5 - 0x30) + iVar4 * 0x10;
          }
        }
        else {
          iVar4 = uVar5 + iVar4 * 0x10 + -0x37;
        }
        uVar5 = (uint)*pbVar3;
        pbVar3 = pbVar3 + 1;
      } while (uVar5 != 0);
    }
LAB_00011d78:
    uVar5 = param_1[8] + 1;
    if (-1 < (int)param_1[8]) {
      puVar7 = param_1 + uVar5;
      do {
        puVar1 = puVar7 + -1;
        *puVar7 = *puVar1;
        puVar7 = puVar1;
      } while (param_1 != puVar1);
    }
    if (param_1[uVar5] != 0) {
      param_1[8] = uVar5;
    }
    uVar5 = 0;
    *param_1 = 0;
    do {
      uVar6 = uVar5 & 0xff;
      uVar2 = uVar5 & 0xff;
      uVar5 = uVar5 + 1;
      if ((iVar4 >> uVar6 & 1U) != 0) {
        if ((int)param_1[8] < 0) {
          param_1[8] = 0;
        }
        *param_1 = *param_1 | 1 << uVar2;
      }
    } while (uVar5 != 0x20);
    pbVar3 = (byte *)strtok((char *)0x0,",");
  } while( true );
}



/* FUNCTION FUN_00011de0 @ 00011de0 */

undefined4 FUN_00011de0(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int local_118;
  int local_114;
  int local_110;
  char local_10c;
  undefined1 auStack_f8 [228];
  
  pcVar1 = strchr(param_2,0x3a);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    iVar2 = __isoc99_sscanf(param_2,&DAT_00024c34,&local_118);
    if (iVar2 == 1) {
      iVar2 = __isoc99_sscanf(pcVar1 + 1,"%223s",auStack_f8);
      if (iVar2 == 1) {
        if ((((local_118 == 0x73757043) && (local_114 == 0x6c6c615f)) && (local_110 == 0x6465776f))
           && (local_10c == '\0')) {
          FUN_00011d14(param_1 + 0xa8,auStack_f8);
        }
        else if (((local_118 == 0x736d654d) && (local_114 == 0x6c6c615f)) &&
                ((local_110 == 0x6465776f && (local_10c == '\0')))) {
          FUN_00011d14(param_1 + 0x148,auStack_f8);
        }
      }
    }
  }
  return 0;
}



/* FUNCTION FUN_00011ea8 @ 00011ea8 */

int FUN_00011ea8(undefined4 param_1,char *param_2,code *param_3)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  char acStack_118 [256];
  
  iVar2 = -1;
  __stream = fopen(param_2,"rb");
  if (__stream != (FILE *)0x0) {
    iVar2 = -1;
    do {
      pcVar1 = fgets(acStack_118,0x100,__stream);
      if (pcVar1 == (char *)0x0) break;
      iVar2 = (*param_3)(param_1,acStack_118);
    } while (iVar2 == 0);
    fclose(__stream);
  }
  return iVar2;
}



/* FUNCTION FUN_00011efc @ 00011efc */

int FUN_00011efc(undefined4 param_1,char *param_2,code *param_3,undefined4 param_4)

{
  DIR *__dirp;
  dirent *pdVar1;
  int iVar2;
  
  __dirp = opendir(param_2);
  iVar2 = -1;
  if (__dirp != (DIR *)0x0) {
    iVar2 = -1;
    do {
      pdVar1 = readdir(__dirp);
      if (pdVar1 == (dirent *)0x0) break;
      iVar2 = (*param_3)(param_1,pdVar1->d_name,param_4);
    } while (iVar2 == 0);
    closedir(__dirp);
  }
  return iVar2;
}



/* FUNCTION FUN_00011f40 @ 00011f40 */

void FUN_00011f40(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar5;
  uint *puVar4;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar6 = *(int *)(param_1 + 0x180);
  if (iVar6 < 1) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    iVar7 = param_1;
    do {
      if (((*(int *)(iVar7 + 0x3f0) == param_4) && (*(int *)(iVar7 + 0x3ec) == param_5)) &&
         (*(int *)(iVar7 + 0x3f4) == param_6)) break;
      iVar2 = iVar2 + 1;
      iVar7 = iVar7 + 0x34;
    } while (iVar2 != iVar6);
    if (7 < iVar2) {
      return;
    }
  }
  if (param_3 == 0xffffffff) {
    iVar7 = 0;
    iVar8 = iVar2 * 0x34 + param_1;
    puVar1 = (uint *)(iVar2 * 0x34 + 0x3c0 + param_1);
    puVar4 = (uint *)(param_1 + 0x120);
    do {
      puVar5 = puVar4 + 1;
      uVar3 = *puVar4;
      puVar1 = puVar1 + 1;
      uVar9 = *puVar1;
      *puVar1 = uVar3 | uVar9;
      if (((uVar3 | uVar9) != 0) && (*(int *)(iVar8 + 0x3e4) < iVar7)) {
        *(int *)(iVar8 + 0x3e4) = iVar7;
      }
      iVar7 = iVar7 + 1;
      puVar4 = puVar5;
    } while ((uint *)(param_1 + 0x140) != puVar5);
  }
  else {
    uVar3 = param_3 >> 5;
    if (param_3 < 0x100) {
      iVar7 = iVar2 * 0x34 + param_1;
      if (*(int *)(iVar7 + 0x3e4) < (int)uVar3) {
        *(uint *)(iVar7 + 0x3e4) = uVar3;
      }
      iVar7 = param_1 + (iVar2 * 0xd + uVar3) * 4;
      *(uint *)(iVar7 + 0x3c4) = *(uint *)(iVar7 + 0x3c4) | 1 << (param_3 & 0x1f);
    }
  }
  iVar7 = iVar2 * 0x34 + param_1;
  *(uint *)(iVar7 + 1000) = *(uint *)(iVar7 + 1000) | param_2;
  if (iVar6 <= iVar2) {
    *(int *)(iVar7 + 0x3f0) = param_4;
    *(int *)(iVar7 + 0x3ec) = param_5;
    *(int *)(iVar7 + 0x3f4) = param_6;
    *(int *)(param_1 + 0x180) = iVar6 + 1;
  }
  return;
}



/* FUNCTION FUN_0001202c @ 0001202c */

undefined4 FUN_0001202c(int param_1,char *param_2)

{
  size_t sVar1;
  uint param3;
  int iVar2;
  uint uVar3;
  char acStack_38 [36];
  
  sVar1 = strlen(param_2);
  if (3 < sVar1) {
    param3 = strtol(param_2 + 3,(char **)0x0,10);
    snprintf(acStack_38,0x20,"cpu%d",param3);
    iVar2 = strcmp(acStack_38,param_2);
    if ((iVar2 == 0) && (uVar3 = param3 >> 5, param3 < 0x100)) {
      if (*(int *)(param_1 + 0x140) < (int)uVar3) {
        *(uint *)(param_1 + 0x140) = uVar3;
      }
      param_1 = param_1 + uVar3 * 4;
      *(uint *)(param_1 + 0x120) = *(uint *)(param_1 + 0x120) | 1 << (param3 & 0x1f);
    }
  }
  return 0;
}



/* FUNCTION FUN_000120a0 @ 000120a0 */

void FUN_000120a0(int param_1,char *param_2,int param_3)

{
  long param3;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char acStackY_10b0 [128];
  char acStack_1028 [4100];
  
  param3 = strtol(param_2 + 5,(char **)0x0,10);
  snprintf(acStack_1028,0x20,"index%d",param3);
  iVar1 = strcmp(acStack_1028,param_2);
  if (iVar1 == 0) {
    iVar1 = snprintf(acStack_1028,0x1000,"%s/devices/system/cpu/cpu%d/cache/index%d/level",
                     *(char **)(param_1 + 4),*(int *)(param_3 + 4),param3);
    uVar2 = FUN_00011ea8(param_1,acStack_1028,&LAB_00011b68_1);
    builtin_strncpy(acStack_1028 + iVar1 + -5,"type",5);
    uVar3 = FUN_00011ea8(param_1,acStack_1028,&LAB_00011b64_1);
    builtin_strncpy(acStack_1028 + iVar1 + -5,"size",5);
    iVar1 = FUN_00011ea8(param_1,acStack_1028,&LAB_00011b68_1);
    if (uVar2 < 4 && iVar1 != 0) {
      FUN_00011f40(param_1,0x40,*(undefined4 *)(param_3 + 4),uVar2,uVar3);
      return;
    }
  }
  return;
}



/* FUNCTION FUN_00012190 @ 00012190 */

undefined4 FUN_00012190(undefined4 param_1,char *param_2,undefined4 param_3)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  if (sVar1 < 6) {
    return 0;
  }
  FUN_000120a0(param_1,param_2,param_3);
  return 0;
}



/* FUNCTION FUN_000121b4 @ 000121b4 */

void FUN_000121b4(undefined4 *param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar8;
  uint *puVar7;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  uint uStack_1078;
  int local_1074;
  uint auStack_1070 [8];
  uint local_1050 [10];
  char acStack_1028 [4100];
  
  local_1074 = 0;
  uStack_1078 = 0;
  snprintf(acStack_1028,0x1000,"%s/self/status",(char *)*param_1);
  iVar1 = FUN_00011ea8(param_1,acStack_1028,0x11de1);
  if (iVar1 != -1) {
    uStack_1078 = uStack_1078 | 0x4000;
  }
  snprintf(acStack_1028,0x1000,"%s/devices/system/cpu/online",(char *)param_1[1]);
  iVar1 = FUN_00011ea8(param_1,acStack_1028,&LAB_00011c1c_1);
  if (iVar1 != -1) {
    uStack_1078 = uStack_1078 | 0x8000;
  }
  snprintf(acStack_1028,0x1000,"%s/cpuinfo",(char *)*param_1);
  iVar1 = FUN_00011ea8(param_1,acStack_1028,0x11b75);
  if (iVar1 != -1) {
    uStack_1078 = uStack_1078 | 0x10000;
  }
  snprintf(acStack_1028,0x1000,"%s/devices/system/cpu",(char *)param_1[1]);
  iVar1 = FUN_00011efc(param_1,acStack_1028,0x1202d,&uStack_1078);
  if (iVar1 != -1) {
    bVar9 = false;
    memset(auStack_1070,0,0x48);
    iVar1 = param_1[0x46];
    uVar4 = 0;
    uVar6 = 0xffffffff;
    uStack_1078 = uStack_1078 | 0x20000;
    if (6 < iVar1) {
      iVar1 = 7;
    }
LAB_00012332:
    uVar6 = uVar6 + 1;
    uVar10 = uVar6 & 0x1f;
    uVar11 = uVar6 >> 5;
    if (iVar1 < (int)(uVar6 >> 5)) {
      if (bVar9) {
        local_1050[0] = uVar4;
      }
      uVar4 = local_1050[0];
      if (6 < (int)local_1050[0]) {
        uVar4 = 7;
      }
    }
    else {
      puVar2 = param_1 + uVar11 + 0x3e;
      do {
        do {
          if ((1 << (uVar10 & 0xff) & *puVar2) != 0) {
            uVar6 = uVar10 + uVar11 * 0x20;
            uVar10 = uVar6 >> 5;
            if (uVar4 < uVar6 >> 5) {
              bVar9 = true;
              uVar4 = uVar10;
            }
            auStack_1070[uVar10] = 1 << (uVar6 & 0x1f) | auStack_1070[uVar10];
            goto LAB_00012332;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 != 0x20);
        uVar11 = uVar11 + 1;
        uVar10 = 0;
        puVar2 = puVar2 + 1;
      } while ((int)uVar11 <= iVar1);
      if (bVar9) {
        local_1050[0] = uVar4;
        if (6 < uVar4) {
          uVar4 = 7;
        }
      }
      else {
        uVar4 = 0;
      }
    }
    iVar3 = 0;
    iVar1 = -1;
LAB_000123c8:
    uVar10 = iVar1 + 1;
    uVar6 = uVar10 & 0x1f;
    uVar11 = uVar10 >> 5;
    if ((int)(uVar10 >> 5) <= (int)uVar4) {
      puVar2 = auStack_1070 + uVar11;
      do {
        do {
          if ((1 << (uVar6 & 0xff) & *puVar2) != 0) {
            iVar1 = uVar6 + uVar11 * 0x20;
            iVar3 = iVar3 + 1;
            goto LAB_000123c8;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 != 0x20);
        uVar11 = uVar11 + 1;
        uVar6 = 0;
        puVar2 = puVar2 + 1;
      } while ((int)uVar11 <= (int)uVar4);
    }
    if (iVar3 != 0) {
      iVar1 = param_1[0x5f];
      if (iVar1 < 1) {
        iVar3 = 0x184;
        iVar1 = 0;
      }
      else {
        puVar2 = param_1 + 0x60;
        iVar3 = 0;
        do {
          puVar5 = puVar2;
          puVar7 = auStack_1070;
          do {
            puVar8 = puVar7 + 1;
            puVar5 = puVar5 + 1;
            if ((*puVar7 & *puVar5) != 0) {
              iVar1 = 0;
              puVar2 = param_1 + iVar3 * 0x12 + 0x60;
              puVar5 = auStack_1070;
              do {
                puVar2 = puVar2 + 1;
                uVar6 = *puVar2;
                uVar4 = *puVar5;
                *puVar2 = uVar4 | uVar6;
                if (((uVar4 | uVar6) != 0) && ((int)param_1[iVar3 * 0x12 + 0x69] < iVar1)) {
                  param_1[iVar3 * 0x12 + 0x69] = iVar1;
                }
                iVar1 = iVar1 + 1;
                puVar5 = puVar5 + 1;
              } while (iVar1 != 8);
              param_1[iVar3 * 0x12 + 0x6a] = param_1[iVar3 * 0x12 + 0x6a] | 0x10000;
              goto LAB_0001227a;
            }
            puVar7 = puVar8;
          } while (local_1050 != puVar8);
          iVar3 = iVar3 + 1;
          puVar2 = puVar2 + 0x12;
        } while (iVar3 != iVar1);
        if (iVar1 == 8) goto LAB_0001227a;
        iVar3 = iVar1 * 0x48 + 0x184;
      }
      memcpy((void *)(iVar3 + (int)param_1),auStack_1070,0x48);
      iVar3 = param_1[0x5f];
      param_1[iVar1 * 0x12 + 0x6a] = 0x10000;
      param_1[0x5f] = iVar3 + 1;
    }
  }
LAB_0001227a:
  iVar1 = -1;
LAB_0001228c:
  iVar3 = param_1[0x50];
  uVar6 = iVar1 + 1;
  uVar4 = uVar6 & 0x1f;
  uVar10 = uVar6 >> 5;
  if (6 < iVar3) {
    iVar3 = 7;
  }
  if ((int)(uVar6 >> 5) <= iVar3) {
    puVar2 = param_1 + uVar10 + 0x48;
    do {
      do {
        if ((1 << (uVar4 & 0xff) & *puVar2) != 0) {
          iVar1 = uVar4 + uVar10 * 0x20;
          snprintf(acStack_1028,0x1000,"%s/devices/system/cpu/cpu%d/cache",(char *)param_1[1],iVar1)
          ;
          local_1074 = iVar1;
          FUN_00011efc(param_1,acStack_1028,0x12191,&uStack_1078);
          goto LAB_0001228c;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != 0x20);
      uVar10 = uVar10 + 1;
      uVar4 = 0;
      puVar2 = puVar2 + 1;
    } while ((int)uVar10 <= iVar3);
  }
  return;
}



/* FUNCTION FUN_000124f0 @ 000124f0 */

void FUN_000124f0(undefined1 *param_1,uint param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char cVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  
  if (param_2 == 0) {
    *param_1 = 0;
    return;
  }
  uVar2 = param_3 - 1;
  uVar3 = 0;
  puVar8 = &DAT_000360f0;
  do {
    while( true ) {
      puVar8 = puVar8 + 1;
      pcVar4 = (char *)*puVar8;
      if (pcVar4 == (char *)0x0) goto LAB_0001255a;
      if ((int)(param_2 << 0x1f) < 0) break;
LAB_00012506:
      param_2 = param_2 >> 1;
      if (param_2 == 0) goto LAB_0001255a;
    }
    bVar1 = uVar3 < uVar2;
    if (uVar3 != 0 && uVar3 < uVar2) {
      uVar6 = uVar3 + 1;
      param_1[uVar3] = 0x20;
      uVar3 = uVar6;
      if (uVar6 < uVar2) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    cVar5 = *pcVar4;
    if (cVar5 == '\0') {
      bVar1 = false;
    }
    if (!bVar1) goto LAB_00012506;
    pcVar7 = param_1 + (uVar3 - 1);
    do {
      pcVar7 = pcVar7 + 1;
      *pcVar7 = cVar5;
      uVar3 = uVar3 + 1;
      pcVar4 = pcVar4 + 1;
      cVar5 = *pcVar4;
    } while ((cVar5 == '\0' || uVar3 <= uVar2) && (cVar5 != '\0' && uVar2 != uVar3));
    param_2 = param_2 >> 1;
  } while (param_2 != 0);
LAB_0001255a:
  param_1[uVar3] = 0;
  return;
}



/* FUNCTION havege_tune @ 00012570 */

void havege_tune(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;
  
  snprintf((char *)(param_1 + 2),0x18,"gcc %d.%d.%d ",9,2,1);
  *(undefined1 *)((int)param_1 + 0x12) = 0x43;
  *(undefined1 *)((int)param_1 + 0x13) = 0x54;
  *(undefined1 *)(param_1 + 5) = 0x56;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  pcVar3 = *(char **)(param_2 + 0x24);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "/proc";
  }
  puVar6 = *(undefined **)(param_2 + 0x28);
  *param_1 = (int)pcVar3;
  if (puVar6 == (undefined *)0x0) {
    puVar6 = &DAT_00024d48;
  }
  iVar4 = *(int *)(param_2 + 8);
  param_1[1] = (int)puVar6;
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_2 + 0xc);
  }
  else {
    FUN_00011f40(param_1,2,0xffffffff,1,0x49,iVar4);
    iVar4 = *(int *)(param_2 + 0xc);
  }
  if (((iVar4 == 0) || (FUN_00011f40(param_1,2,0xffffffff,1,0x44,iVar4), *(int *)(param_2 + 8) == 0)
      ) || (*(int *)(param_2 + 0xc) == 0)) {
    FUN_000121b4(param_1);
    FUN_00011f40(param_1,1,0xffffffff,1,0x49,0x10);
    FUN_00011f40(param_1,1,0xffffffff,1,0x44,0x10);
  }
  if (param_1[0x5f] == 0) {
    if (param_1[0x69] < 0) {
      param_1[0x69] = 0;
    }
    param_1[0x5f] = 1;
    param_1[0x61] = param_1[0x61] | 1;
  }
  iVar4 = 10;
  FUN_000124f0(param_1 + 10,param_1[0x6a],0x40);
  iVar1 = param_1[0x60];
  param_1[0x5d] = 10;
  param_1[0x5e] = 10;
  if (0 < iVar1) {
    iVar7 = 0;
    piVar5 = param_1;
    do {
      while (piVar5[0xfc] != 1) {
LAB_00012632:
        iVar7 = iVar7 + 1;
        piVar5 = piVar5 + 0xd;
        if (iVar7 == iVar1) goto LAB_00012666;
      }
      iVar2 = piVar5[0xfb];
      if ((iVar2 == 0x49) || (iVar2 == 0x54)) {
        if (iVar7 < iVar4) {
          param_1[0x5d] = iVar7;
          iVar4 = iVar7;
        }
        goto LAB_00012632;
      }
      if (iVar2 != 0x44) goto LAB_00012632;
      piVar5 = piVar5 + 0xd;
      if (iVar7 < param_1[0x5e]) {
        param_1[0x5e] = iVar7;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != iVar1);
  }
LAB_00012666:
  FUN_000124f0(param_1 + 0x1a,param_1[iVar4 * 0xd + 0xfa],0x20);
  FUN_000124f0(param_1 + 0x22,param_1[param_1[0x5e] * 0xd + 0xfa],0x20);
  return;
}



/* FUNCTION FUN_000126f8 @ 000126f8 */

int FUN_000126f8(void)

{
  timespec local_10;
  
  clock_gettime(1,&local_10);
  return local_10.tv_sec * 1000000000 + local_10.tv_nsec;
}



/* FUNCTION FUN_0001271c @ 0001271c */

undefined4 FUN_0001271c(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(uint *)(param_1 + 0x20) < 0x29) {
    if (param_2 < *(uint *)(param_1 + 8)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
    return uVar1;
  }
  *(undefined4 *)(param_1 + param_3 * 4 + 0x50) = param_4;
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    return 0;
  }
  return 0;
}



/* FUNCTION FUN_00012750 @ 00012750 */

bool FUN_00012750(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint local_34;
  
  local_34 = 0;
LAB_0001275c:
  if (0x28 < *(uint *)(param_1 + 0x20)) goto LAB_00020fae;
  goto LAB_00012766;
LAB_00020fae:
  iVar2 = FUN_0001271c(param_1,local_34,0x28,0x12758);
  if (iVar2 == 1) goto LAB_0001275c;
  if (iVar2 == 2) goto LAB_00020f9e;
  if (iVar2 == 0) {
    if (0x27 < *(uint *)(param_1 + 0x20)) goto LAB_00020fd8;
LAB_00012b54:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar4 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar4 * 4);
    uVar10 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar14 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar14 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar10 ^ (uVar16 >> 0xd | uVar16 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar14 * 4);
    *(uint *)(iVar2 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
    if (*(uint *)(param_1 + 0x20) < 0x27) goto LAB_00012f42;
LAB_00021002:
    iVar2 = FUN_0001271c(param_1,local_34,0x26,0x12f38);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00012f42;
    if (0x25 < *(uint *)(param_1 + 0x20)) goto LAB_0002102c;
LAB_00013330:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar4 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar4 * 4);
    uVar10 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar14 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar14 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar10 ^ (uVar16 >> 0xd | uVar16 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar14 * 4);
    *(uint *)(iVar2 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
    if (*(uint *)(param_1 + 0x20) < 0x25) goto LAB_00013816;
LAB_00021056:
    iVar2 = FUN_0001271c(param_1,local_34,0x24,0x1380c);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00013816;
    if (0x23 < *(uint *)(param_1 + 0x20)) goto LAB_00021080;
LAB_00013cfc:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar4 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar4 * 4);
    uVar10 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar14 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar17 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar16 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar9 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar17 * 4);
    *(uint *)(iVar2 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
LAB_00012766:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar14 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar6 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar6 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar14 * 4);
    *(uint *)(iVar3 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar10 ^ (uVar16 >> 9 | uVar16 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar8 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar14 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar10 ^ (uVar16 >> 0xd | uVar16 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar14 * 4);
    *(uint *)(iVar2 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
    if (*(uint *)(param_1 + 0x20) < 0x28) goto LAB_00012b54;
LAB_00020fd8:
    iVar2 = FUN_0001271c(param_1,local_34,0x27,0x12b4a);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00012b54;
    if (0x26 < *(uint *)(param_1 + 0x20)) goto LAB_00021002;
LAB_00012f42:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar4 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar4 * 4);
    uVar10 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar14 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar14 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar10 ^ (uVar16 >> 0xd | uVar16 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar14 * 4);
    *(uint *)(iVar2 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
    if (*(uint *)(param_1 + 0x20) < 0x26) goto LAB_00013330;
LAB_0002102c:
    iVar2 = FUN_0001271c(param_1,local_34,0x25,0x13326);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00013330;
    if (0x24 < *(uint *)(param_1 + 0x20)) goto LAB_00021056;
LAB_00013816:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar4 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar4 * 4);
    uVar10 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar14 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar17 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar16 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar9 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar17 * 4);
    *(uint *)(iVar2 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
    if (*(uint *)(param_1 + 0x20) < 0x24) goto LAB_00013cfc;
LAB_00021080:
    iVar2 = FUN_0001271c(param_1,local_34,0x23,0x13cf2);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00013cfc;
  }
  if (*(uint *)(param_1 + 0x20) < 0x23) {
LAB_000141e2:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar4 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar4 * 4);
    uVar10 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar14 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar17 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar16 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar9 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar17 * 4);
    *(uint *)(iVar2 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x22,0x141d8);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_000141e2;
  }
  if (*(uint *)(param_1 + 0x20) < 0x22) {
LAB_000146c8:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar4 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar4 * 4);
    uVar10 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar14 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar17 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar16 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar9 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar17 * 4);
    *(uint *)(iVar2 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x21,0x146be);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_000146c8;
  }
  if (*(uint *)(param_1 + 0x20) < 0x21) {
LAB_00014bce:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar14 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar7 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar6 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar6 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar7 * 4);
    *(uint *)(iVar3 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar7 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar7 >> 9 | uVar7 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar17 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar7 = *(uint *)(iVar8 + uVar4 * 4);
    uVar16 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar9 ^ (uVar7 >> 0xd | uVar7 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar17 * 4);
    *(uint *)(iVar2 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar14) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x20,0x14bc4);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00014bce;
  }
  if (*(uint *)(param_1 + 0x20) < 0x20) {
LAB_000150bc:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar14 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar7 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar6 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar6 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar7 * 4);
    *(uint *)(iVar3 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar7 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar7 >> 9 | uVar7 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar17 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar7 = *(uint *)(iVar8 + uVar4 * 4);
    uVar16 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar9 ^ (uVar7 >> 0xd | uVar7 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar17 * 4);
    *(uint *)(iVar2 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar14) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x1f,0x150b2);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_000150bc;
  }
  if (*(uint *)(param_1 + 0x20) < 0x1f) {
LAB_000155aa:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar14 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar7 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar6 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar6 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar7 * 4);
    *(uint *)(iVar3 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar7 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar7 >> 9 | uVar7 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar17 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar7 = *(uint *)(iVar8 + uVar4 * 4);
    uVar16 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar9 ^ (uVar7 >> 0xd | uVar7 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar17 * 4);
    *(uint *)(iVar2 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar14) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x1e,0x155a0);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_000155aa;
  }
  if (*(uint *)(param_1 + 0x20) < 0x1e) {
LAB_00015bd0:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x1d,0x15bc6);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00015bd0;
  }
  if (*(uint *)(param_1 + 0x20) < 0x1d) {
LAB_00016200:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x1c,0x161f6);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00016200;
  }
  if (*(uint *)(param_1 + 0x20) < 0x1c) {
LAB_00016830:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x1b,0x16826);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00016830;
  }
  if (*(uint *)(param_1 + 0x20) < 0x1b) {
LAB_00016e60:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x1a,0x16e56);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00016e60;
  }
  if (*(uint *)(param_1 + 0x20) < 0x1a) {
LAB_00017490:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x19,0x17486);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00017490;
  }
  if (*(uint *)(param_1 + 0x20) < 0x19) {
LAB_00017ac0:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x18,0x17ab6);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00017ac0;
  }
  if (*(uint *)(param_1 + 0x20) < 0x18) {
LAB_000180f0:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x17,0x180e6);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_000180f0;
  }
  if (*(uint *)(param_1 + 0x20) < 0x17) {
LAB_00018720:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x16,0x18716);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00018720;
  }
  if (*(uint *)(param_1 + 0x20) < 0x16) {
LAB_00018d50:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x15,0x18d46);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00018d50;
  }
  if (*(uint *)(param_1 + 0x20) < 0x15) {
LAB_00019380:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x14,0x19376);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00019380;
  }
  if (*(uint *)(param_1 + 0x20) < 0x14) {
LAB_000199b0:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x13,0x199a6);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_000199b0;
  }
  if (*(uint *)(param_1 + 0x20) < 0x13) {
LAB_00019fe0:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x12,0x19fd6);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00019fe0;
  }
  if (*(uint *)(param_1 + 0x20) < 0x12) {
LAB_0001a610:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x11,0x1a606);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001a610;
  }
  if (*(uint *)(param_1 + 0x20) < 0x11) {
LAB_0001ac40:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x10,0x1ac36);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001ac40;
  }
  if (*(uint *)(param_1 + 0x20) < 0x10) {
LAB_0001b270:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0xf,0x1b266);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001b270;
  }
  if (*(uint *)(param_1 + 0x20) < 0xf) {
LAB_0001b8a0:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar7 * 4);
    uVar6 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar5 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar5 >> 2 | uVar5 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar6 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar8 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar7 * 4);
    *(uint *)(iVar18 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0xe,0x1b896);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001b8a0;
  }
  if (*(uint *)(param_1 + 0x20) < 0xe) {
LAB_0001bed2:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar7 * 4);
    uVar6 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar5 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar5 >> 2 | uVar5 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar6 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar8 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar7 * 4);
    *(uint *)(iVar18 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0xd,0x1bec8);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001bed2;
  }
  if (*(uint *)(param_1 + 0x20) < 0xd) {
LAB_0001c504:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar7 * 4);
    uVar6 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar5 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar5 >> 2 | uVar5 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar6 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar8 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar7 * 4);
    *(uint *)(iVar18 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0xc,0x1c4fa);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001c504;
  }
  if (*(uint *)(param_1 + 0x20) < 0xc) {
LAB_0001cb36:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar7 * 4);
    uVar6 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar5 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar5 >> 2 | uVar5 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar6 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar8 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar7 * 4);
    *(uint *)(iVar18 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0xb,0x1cb2c);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001cb36;
  }
  if (*(uint *)(param_1 + 0x20) < 0xb) {
LAB_0001d168:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar7 * 4);
    uVar6 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar5 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar5 >> 2 | uVar5 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar6 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar8 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar7 * 4);
    *(uint *)(iVar18 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,10,0x1d15e);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001d168;
  }
  if (*(uint *)(param_1 + 0x20) < 10) {
LAB_0001d79a:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar7 * 4);
    uVar6 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar5 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar5 >> 2 | uVar5 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar6 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar8 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar7 * 4);
    *(uint *)(iVar18 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,9,0x1d790);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001d79a;
  }
  if (*(uint *)(param_1 + 0x20) < 9) {
LAB_0001ddcc:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar7 * 4);
    uVar6 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar5 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar5 >> 2 | uVar5 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar6 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar8 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar7 * 4);
    *(uint *)(iVar18 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,8,0x1ddc2);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001ddcc;
  }
  if (*(uint *)(param_1 + 0x20) < 8) {
LAB_0001e3fe:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar7 * 4);
    uVar6 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar5 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar5 >> 2 | uVar5 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar6 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar8 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar7 * 4);
    *(uint *)(iVar18 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,7,0x1e3f4);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001e3fe;
  }
  if (*(uint *)(param_1 + 0x20) < 7) {
LAB_0001ea30:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar14 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar6 * 4);
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar5 = *(uint *)(iVar11 + iVar13 * 4);
    uVar4 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 2 | uVar4 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar16 ^ (uVar5 >> 1 | uVar5 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar8 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar6 * 4);
    *(uint *)(iVar18 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 6 | uVar9 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar10 ^ (uVar16 >> 5 | uVar16 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 9 | uVar9 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 0xd | uVar9 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar14 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar14 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,6,0x1ea26);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001ea30;
  }
  if (*(uint *)(param_1 + 0x20) < 6) {
LAB_0001f060:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar14 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar6 * 4);
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar5 = *(uint *)(iVar11 + iVar13 * 4);
    uVar4 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 2 | uVar4 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar16 ^ (uVar5 >> 1 | uVar5 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar8 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar6 * 4);
    *(uint *)(iVar18 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 6 | uVar9 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar10 ^ (uVar16 >> 5 | uVar16 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 9 | uVar9 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 0xd | uVar9 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar14 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar14 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,5,0x1f056);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001f060;
  }
  if (*(uint *)(param_1 + 0x20) < 5) {
LAB_0001f690:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar14 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar6 * 4);
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar5 = *(uint *)(iVar11 + iVar13 * 4);
    uVar4 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 2 | uVar4 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar16 ^ (uVar5 >> 1 | uVar5 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar8 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar6 * 4);
    *(uint *)(iVar18 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 6 | uVar9 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar10 ^ (uVar16 >> 5 | uVar16 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 9 | uVar9 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 0xd | uVar9 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar14 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar14 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,4,0x1f686);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001f690;
  }
  if (*(uint *)(param_1 + 0x20) < 4) {
LAB_0001fcc0:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar14 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar6 * 4);
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar5 = *(uint *)(iVar11 + iVar13 * 4);
    uVar4 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 2 | uVar4 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar16 ^ (uVar5 >> 1 | uVar5 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar8 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar6 * 4);
    *(uint *)(iVar18 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 6 | uVar9 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar10 ^ (uVar16 >> 5 | uVar16 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 9 | uVar9 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 0xd | uVar9 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar14 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar14 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,3,0x1fcb6);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001fcc0;
  }
  if (*(uint *)(param_1 + 0x20) < 3) {
LAB_000202f0:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar14 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar6 * 4);
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar5 = *(uint *)(iVar11 + iVar13 * 4);
    uVar4 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 2 | uVar4 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar16 ^ (uVar5 >> 1 | uVar5 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar8 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar6 * 4);
    *(uint *)(iVar18 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 6 | uVar9 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar10 ^ (uVar16 >> 5 | uVar16 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 9 | uVar9 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 0xd | uVar9 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar14 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar14 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,2,0x202e6);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_000202f0;
  }
  if (1 < *(uint *)(param_1 + 0x20)) {
    iVar2 = FUN_0001271c(param_1,local_34,1,0x20916);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) {
LAB_00020f9e:
      return *(int *)(param_1 + 0x28) != 0;
    }
    if (iVar2 == 0) goto LAB_00020f6e;
  }
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
  uVar14 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
  uVar1 = FUN_000126f8();
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  iVar11 = *(int *)(param_1 + 0x24);
  iVar13 = *(int *)(param_1 + 0x2c);
  iVar3 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + 0x30);
  iVar8 = *(int *)(param_1 + 0x24);
  uVar7 = *(uint *)(param_1 + 0x2c) ^ 1;
  iVar18 = *(int *)(param_1 + 0x24);
  uVar6 = *(uint *)(param_1 + 0x30) ^ 4;
  iVar15 = param_1 + local_34 * 4;
  *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
  *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
  *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar7 * 4);
  *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar6 * 4);
  uVar16 = *(uint *)(param_1 + 0x3c);
  uVar5 = *(uint *)(iVar11 + iVar13 * 4);
  uVar4 = *(uint *)(iVar3 + iVar2 * 4);
  *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 2 | uVar4 << 0x1e);
  *(uint *)(iVar3 + iVar2 * 4) = uVar16 ^ (uVar5 >> 1 | uVar5 << 0x1f);
  uVar4 = *(uint *)(iVar8 + uVar7 * 4);
  *(uint *)(iVar8 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
  uVar4 = *(uint *)(iVar18 + uVar6 * 4);
  *(uint *)(iVar18 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
  iVar2 = *(int *)(param_1 + 0x24);
  uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
  iVar3 = *(int *)(param_1 + 0x24);
  uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
  iVar11 = *(int *)(param_1 + 0x24);
  uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
  iVar8 = *(int *)(param_1 + 0x24);
  uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
  *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
  *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
  *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
  uVar7 = local_34 + 8;
  *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
  puVar12 = (uint *)(iVar11 + uVar16 * 4);
  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
    puVar12 = (uint *)(iVar2 + uVar5 * 4);
  }
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
  uVar10 = *(uint *)(param_1 + 0x3c);
  uVar16 = *(uint *)(iVar2 + uVar5 * 4);
  uVar9 = *(uint *)(iVar3 + uVar4 * 4);
  *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 6 | uVar9 << 0x1a);
  *(uint *)(iVar3 + uVar4 * 4) = uVar10 ^ (uVar16 >> 5 | uVar16 << 0x1b);
  uVar1 = FUN_000126f8();
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
  uVar4 = *(uint *)(iVar8 + uVar6 * 4);
  *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
  iVar3 = *(int *)(param_1 + 0x24);
  uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
  iVar2 = *(int *)(param_1 + 0x24);
  uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
  *(uint *)(param_1 + 0x30) =
       *(uint *)(*(int *)(param_1 + 0x24) +
                (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
       *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
  *(uint *)(param_1 + 0x30) =
       *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
       ~*(uint *)(param_1 + 0x2c) & 8;
  *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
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
  iVar8 = *(int *)(param_1 + 0x24);
  uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
  iVar11 = *(int *)(param_1 + 0x24);
  uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
  *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
  *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
  *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
  *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
  uVar17 = *(uint *)(param_1 + 0x3c);
  uVar9 = *(uint *)(iVar3 + uVar4 * 4);
  uVar16 = *(uint *)(iVar2 + uVar5 * 4);
  *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
  *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 9 | uVar9 << 0x17);
  uVar4 = *(uint *)(iVar8 + uVar6 * 4);
  *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
  uVar4 = *(uint *)(iVar11 + uVar10 * 4);
  *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
  iVar3 = *(int *)(param_1 + 0x24);
  uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
  iVar2 = *(int *)(param_1 + 0x24);
  uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
  iVar8 = *(int *)(param_1 + 0x24);
  uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
  iVar11 = *(int *)(param_1 + 0x24);
  uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
  *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
  *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
  *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
  local_34 = local_34 + 0x10;
  *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
  uVar17 = *(uint *)(param_1 + 0x3c);
  uVar9 = *(uint *)(iVar3 + uVar4 * 4);
  uVar16 = *(uint *)(iVar2 + uVar5 * 4);
  *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
  *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 0xd | uVar9 << 0x13);
  uVar4 = *(uint *)(iVar8 + uVar6 * 4);
  *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
  uVar4 = *(uint *)(iVar11 + uVar10 * 4);
  *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
  *(uint *)(param_1 + 0x2c) =
       (*(uint *)(param_1 + ((uVar14 ^ uVar7) + 0x14) * 4) ^
       *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar14 ^ 7) * 4)) &
       0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
LAB_00020f6e:
  if (*(int *)(param_1 + 0x20) == 0) goto LAB_00020f8e;
  iVar2 = FUN_0001271c(param_1,local_34,0,0x20de8);
  if (iVar2 != 1) {
    if (iVar2 != 2) goto code_r0x00020f8a;
    goto LAB_00020f9e;
  }
  goto LAB_0001275c;
code_r0x00020f8a:
  if (iVar2 != 0) {
LAB_00020f8e:
    FUN_0001271c(param_1,local_34,0,0x20de8);
    goto LAB_00020f9e;
  }
  goto LAB_00020f6e;
}



/* FUNCTION havege_nddestroy @ 000225ec */

void havege_nddestroy(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)param_1 + 0x4c) != 0) {
    free(*(void **)((int)param_1 + 0x4c));
    *(undefined4 *)((int)param_1 + 0x4c) = 0;
  }
  if (*(int *)((int)param_1 + 0x48) != 0) {
    free(*(void **)((int)param_1 + 0x48));
    *(undefined4 *)((int)param_1 + 0x48) = 0;
  }
  free(param_1);
  return;
}



/* FUNCTION havege_ndcreate @ 0002261c */

int * havege_ndcreate(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = *(uint *)(param_1 + 0x48);
  uVar7 = *(uint *)(*(int *)(param_1 + 0x10) + 0x30);
  piVar1 = calloc((uVar6 + 0x4014) * 4,1);
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 4;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1c);
    iVar5 = *(int *)(param_1 + 0x40);
    uVar4 = *(uint *)(param_1 + 0x34);
    *piVar1 = param_1;
    piVar1[1] = param_2;
    piVar1[3] = uVar4 & 0xff00;
    piVar1[6] = iVar2;
    piVar1[2] = uVar6;
    piVar1[4] = uVar6 >> 3;
    piVar1[8] = iVar5;
    piVar1[0x11] = 0;
    piVar1[0x12] = 0;
    piVar1[0x13] = 0;
    piVar1[0x10] = (int)(piVar1 + uVar6 + 0x14);
    piVar1[10] = (uVar7 & 0x1fffff) * 0x200 + -1;
    pvVar3 = calloc((piVar1[10] + 0x1001) * 4,1);
    if (pvVar3 == (void *)0x0) {
      havege_nddestroy(piVar1);
      *(undefined4 *)(param_1 + 0x30) = 5;
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[0x13] = (int)pvVar3;
      iVar2 = 0x1f;
      piVar1[9] = (int)((int)pvVar3 + (0x1000 - (((uint)pvVar3 & 0xfff) >> 2)) * 4);
      FUN_00012750(piVar1);
      iVar5 = piVar1[0xf];
      do {
        FUN_00012750(piVar1);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      if (piVar1[0xf] == iVar5) {
        *(undefined4 *)(param_1 + 0x30) = 0x13;
        havege_nddestroy(piVar1);
        piVar1 = (int *)0x0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x28);
        while (iVar5 = (**(code **)(iVar2 + 4))(piVar1,0), iVar5 != 0) {
          FUN_00012750(piVar1);
        }
        iVar2 = piVar1[0x11];
        *(int *)(param_1 + 0x30) = iVar2;
        if (iVar2 == 0) {
          piVar1[5] = uVar6;
          if (-1 < piVar1[3] << 0x17) {
            piVar1[4] = uVar6;
          }
        }
        else {
          havege_nddestroy();
          piVar1 = (int *)0x0;
        }
      }
    }
  }
  return piVar1;
}



/* FUNCTION havege_ndread @ 00022718 */

int havege_ndread(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  
  if ((uint)param_1[4] <= (uint)param_1[5]) {
    iVar3 = *param_1;
    pcVar4 = *(code **)(iVar3 + 0x18);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_1[1],0,param_1[5],param_1[4],param_4);
    }
    puVar2 = *(undefined4 **)(iVar3 + 0x28);
    do {
      FUN_00012750(param_1);
      (*(code *)puVar2[1])(param_1,1);
      iVar1 = (*(code *)*puVar2)(param_1);
    } while (0 < iVar1);
    *(int *)(iVar3 + 0x58) = *(int *)(iVar3 + 0x58) + 1;
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_1[1],1);
    }
    param_1[5] = 0;
  }
  iVar3 = param_1[5];
  param_1[5] = iVar3 + 1;
  return param_1[iVar3 + 0x14];
}



/* FUNCTION havege_ndsetup @ 0002276c */

void havege_ndsetup(int param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_11c [32];
  undefined4 local_fc;
  int aiStack_d0 [44];
  
  memset(auStack_11c,0,0xfc);
  local_fc = 0x29;
  piVar3 = aiStack_d0;
  FUN_00012750();
  iVar6 = 1;
  uVar5 = *(uint *)(param_1 + 0x34);
  do {
    piVar3 = piVar3 + 1;
    iVar4 = iVar6 + -1;
    if ((uVar5 & 0x10) != 0) {
      (**(code **)(param_1 + 0x14))("Address %u=%p\n",iVar4,*piVar3);
      uVar5 = *(uint *)(param_1 + 0x34);
    }
    iVar2 = *piVar3 - aiStack_d0[0x29];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    *piVar3 = iVar2;
    if (iVar4 != 0) {
      if ((int)(uVar5 << 0x1c) < 0) {
        (**(code **)(param_1 + 0x14))
                  ("Loop %u: offset=%u, delta=%u\n",iVar4,iVar2,piVar3[-1] - iVar2);
      }
      if (iVar6 == 0x29) {
        iVar4 = 0x28;
        *(undefined4 *)(param_1 + 0x38) = 0x28;
        iVar6 = *(int *)(*(int *)(param_1 + 0xc) + 0x30);
        *(int *)(param_1 + 0x3c) = aiStack_d0[2];
        puVar1 = (uint *)(aiStack_d0 + 0x29);
        do {
          if ((uint)(iVar6 << 10) < *puVar1) {
            iVar6 = aiStack_d0[iVar4 + 2];
            *(int *)(param_1 + 0x40) = iVar4 + 1;
            *(int *)(param_1 + 0x44) = iVar6;
            return;
          }
          iVar4 = iVar4 + -1;
          puVar1 = puVar1 + -1;
        } while (iVar4 != 0);
        *(undefined4 *)(param_1 + 0x40) = 1;
        *(int *)(param_1 + 0x44) = aiStack_d0[2];
        return;
      }
      uVar5 = *(uint *)(param_1 + 0x34);
    }
    iVar6 = iVar6 + 1;
  } while( true );
}



/* FUNCTION FUN_000228ac @ 000228ac */

int FUN_000228ac(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar8;
  byte *pbVar7;
  byte *pbVar9;
  uint uVar10;
  
  uVar10 = param_2 & 7;
  bVar1 = param_1[param_2 >> 3];
  pbVar9 = param_1 + (param_2 >> 3);
  iVar4 = 0;
  pbVar8 = param_1;
  do {
    pbVar7 = pbVar8 + 1;
    for (uVar6 = ((int)(char)(0xff >> uVar10) & (uint)*pbVar8 ^ (int)(uint)bVar1 >> uVar10) & 0xff;
        uVar6 != 0; uVar6 = uVar6 >> 1) {
      iVar4 = iVar4 + (uVar6 & 1);
    }
    pbVar9 = pbVar9 + 1;
    bVar1 = *pbVar9;
    bVar3 = (byte)(0xff >> (8 - uVar10 & 0xff)) & bVar1;
    bVar2 = (byte)((int)(uint)*pbVar8 >> (8 - uVar10 & 0xff));
    uVar6 = (uint)(bVar2 ^ bVar3);
    if (bVar2 != bVar3) {
      do {
        uVar5 = uVar6 & 1;
        uVar6 = uVar6 >> 1;
        iVar4 = iVar4 + uVar5;
      } while (uVar6 != 0);
    }
    pbVar8 = pbVar7;
  } while (pbVar7 != param_1 + 0x271);
  return iVar4;
}



/* FUNCTION FUN_00022928 @ 00022928 */

int FUN_00022928(int *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint extraout_r1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *__src;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  byte *pbVar14;
  
  iVar8 = param_1[1];
  uVar6 = param_1[7];
  FUN_00024694(param_2,iVar8);
  uVar9 = iVar8 - extraout_r1;
  if (param_3 - uVar6 <= uVar9) {
    uVar9 = param_3 - uVar6;
  }
  if (uVar9 == 0) goto LAB_000229c6;
  uVar5 = uVar6 & 7;
  uVar3 = extraout_r1 & 7;
  iVar8 = *param_1;
  uVar6 = uVar6 >> 3;
  uVar13 = extraout_r1 >> 3;
  pbVar10 = (byte *)((int)param_1 + uVar6 + 0x28);
  __src = (byte *)(iVar8 + uVar13);
  if (uVar3 == uVar5) {
    uVar5 = uVar9;
    if (uVar3 != 0) {
      __src = __src + 1;
      bVar12 = (&DAT_00024dc8)[uVar3] & *(byte *)(iVar8 + uVar13);
      if (uVar9 < 8 - uVar3) {
        *(byte *)((int)param_1 + uVar6 + 0x28) =
             ((&DAT_00024dc9)[uVar3 + uVar9] | (&DAT_00024dd4)[uVar3]) &
             *(byte *)((int)param_1 + uVar6 + 0x28) | bVar12 & (&DAT_00024dd4)[uVar3 + uVar9];
        goto LAB_000229c4;
      }
      uVar5 = (uVar3 + uVar9) - 8;
      pbVar10 = pbVar10 + 1;
      *(byte *)((int)param_1 + uVar6 + 0x28) =
           bVar12 | *(byte *)((int)param_1 + uVar6 + 0x28) & (&DAT_00024dd4)[uVar3];
    }
    uVar6 = uVar5 >> 3;
    uVar5 = uVar5 & 7;
    pbVar7 = __src;
    if (uVar6 != 0) {
      pbVar7 = __src + uVar6;
      memcpy(pbVar10,__src,uVar6);
      pbVar10 = pbVar10 + uVar6;
    }
    if (uVar5 != 0) {
      bVar1 = *pbVar10;
      bVar2 = (&DAT_00024dc8)[uVar5];
      bVar12 = (&DAT_00024dd4)[uVar5];
      *pbVar10 = bVar1 & bVar2;
      *pbVar10 = bVar1 & bVar2 | bVar12 & *pbVar7;
      uVar6 = param_1[7];
      goto LAB_000229c6;
    }
  }
  else {
    if (uVar3 < uVar5) {
      uVar3 = uVar5 - uVar3;
      uVar4 = 8 - uVar3;
      bVar12 = (byte)((int)(uint)*(byte *)(iVar8 + uVar13) >> (uVar3 & 0xff)) &
               (&DAT_00024dc8)[uVar5];
    }
    else {
      uVar4 = uVar3 - uVar5;
      __src = __src + 1;
      uVar3 = 8 - uVar4;
      bVar12 = (*(char *)(iVar8 + uVar13) << (uVar4 & 0xff) |
               (byte)((int)(uint)*__src >> (uVar3 & 0xff))) & (&DAT_00024dc8)[uVar5];
    }
    if (uVar9 < 8 - uVar5) {
      *(byte *)((int)param_1 + uVar6 + 0x28) =
           ((&DAT_00024dc9)[uVar5 + uVar9] | (&DAT_00024dd4)[uVar5]) &
           *(byte *)((int)param_1 + uVar6 + 0x28) | bVar12 & (&DAT_00024dd4)[uVar5 + uVar9];
    }
    else {
      pbVar10 = pbVar10 + 1;
      uVar11 = uVar5 + uVar9 & 7;
      uVar13 = (uVar5 + uVar9) - 8 >> 3;
      *(byte *)((int)param_1 + uVar6 + 0x28) =
           bVar12 | *(byte *)((int)param_1 + uVar6 + 0x28) & (&DAT_00024dd4)[uVar5];
      if (uVar13 != 0) {
        pbVar14 = __src + uVar13;
        pbVar7 = pbVar10;
        do {
          bVar12 = *__src;
          __src = __src + 1;
          *pbVar7 = bVar12 << (uVar4 & 0xff) | (byte)((int)(uint)*__src >> (uVar3 & 0xff));
          pbVar7 = pbVar7 + 1;
        } while (__src != pbVar14);
        pbVar10 = pbVar10 + uVar13;
        __src = pbVar14;
      }
      if (uVar11 != 0) {
        *pbVar10 = ((byte)((int)(uint)__src[1] >> (uVar3 & 0xff)) | *__src << (uVar4 & 0xff)) &
                   (&DAT_00024dd4)[uVar11] | *pbVar10 & (&DAT_00024dc8)[uVar11];
      }
    }
  }
LAB_000229c4:
  uVar6 = param_1[7];
LAB_000229c6:
  param_1[7] = uVar6 + uVar9;
  if (param_3 <= uVar6 + uVar9) {
    param_1[7] = 0;
    param_1[6] = 2;
    param_1[8] = param_1[8] + (param_3 >> 3);
  }
  return extraout_r1 + uVar9;
}



/* FUNCTION havege_test @ 00023d40 */

undefined4 havege_test(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  double *pdVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint in_fpscr;
  double dVar12;
  double dVar13;
  undefined4 uStack_54;
  undefined4 local_50 [13];
  
  *param_1 = &LAB_00022830_1;
  if (param_1[2] == 0) {
    param_1[2] = &DAT_000228a9;
  }
  uVar10 = param_1[4];
  param_1[3] = *(undefined4 *)(param_2 + 0x10);
  param_1[1] = &LAB_00022b84_1;
  if ((uVar10 & 0x400) != 0) {
    puVar11 = &uStack_54;
    local_50[0] = 0x8db;
    local_50[1] = 0x437;
    local_50[2] = 0x1f6;
    local_50[3] = 0xdf;
    puVar9 = local_50 + 5;
    local_50[4] = 0x5a;
    local_50[5] = 0x5a;
    local_50[6] = 0xaad;
    local_50[7] = 0x58d;
    local_50[8] = 0x2ec;
    local_50[9] = 0x192;
    param_1[0xd] = 0x506;
    local_50[10] = 0xdf;
    local_50[0xb] = 0xdf;
    puVar7 = param_1 + 0xe;
    do {
      puVar11 = puVar11 + 1;
      puVar9 = puVar9 + 1;
      uVar5 = *puVar9;
      puVar8 = puVar7 + 1;
      *puVar7 = *puVar11;
      puVar7[6] = uVar5;
      puVar7 = puVar8;
    } while (puVar8 != param_1 + 0x14);
  }
  if ((uVar10 & 0x2000) != 0) {
    pvVar1 = malloc(0x1f9008);
    param_1[0x28] = pvVar1;
    if (pvVar1 == (void *)0x0) {
      return 1;
    }
    pdVar6 = (double *)((int)pvVar1 + 8);
    pdVar2 = (double *)((int)pvVar1 + 0x10);
    *pdVar6 = 0.0;
    dVar12 = 0.0;
    iVar3 = 1;
    do {
      iVar4 = iVar3 + 1;
      dVar13 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      dVar12 = dVar12 + 1.0 / dVar13;
      *pdVar2 = dVar12;
      pdVar2 = pdVar2 + 1;
      iVar3 = iVar4;
    } while (iVar4 != 0x3f200);
    do {
      *pdVar6 = *pdVar6 / 0.6931471805599453;
      pdVar6 = pdVar6 + 1;
    } while (pdVar6 != (double *)((int)pvVar1 + 0x1f9008));
  }
  return 0;
}



/* FUNCTION cmd_listen @ 00023e60 */

int cmd_listen(undefined4 *param_1)

{
  int __fd;
  int iVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_8c;
  sockaddr asStack_88 [7];
  
  memcpy(asStack_88,&DAT_00025130,0x6e);
  local_8c = 1;
  __fd = socket(1,0x80801,0);
  if (__fd < 0) {
    fprintf(stderr,"%s: can not open UNIX socket\n",(char *)*param_1);
    return __fd;
  }
  iVar1 = setsockopt(__fd,1,0x10,&local_8c,4);
  if (iVar1 < 0) {
    iVar1 = -1;
    close(__fd);
    fprintf(stderr,"%s: can not set option for UNIX socket\n",(char *)*param_1);
  }
  else {
    sVar2 = strlen(asStack_88[0].sa_data + 1);
    iVar1 = bind(__fd,asStack_88,sVar2 + 3);
    if (iVar1 < 0) {
      close(__fd);
      piVar4 = __errno_location();
      if (*piVar4 == 0x62) {
        iVar1 = -2;
      }
      else {
        iVar1 = -1;
        fprintf(stderr,"%s: can not bind a name to UNIX socket\n",(char *)*param_1);
      }
    }
    else {
      iVar3 = listen(__fd,0x80);
      iVar1 = __fd;
      if (iVar3 < 0) {
        iVar1 = -1;
        close(__fd);
        fprintf(stderr,"%s: can not listen on UNIX socket\n",(char *)*param_1);
      }
    }
  }
  return iVar1;
}



/* FUNCTION cmd_connect @ 00023f68 */

int cmd_connect(undefined4 *param_1)

{
  int __fd;
  int iVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_8c;
  sockaddr asStack_88 [7];
  
  memcpy(asStack_88,&DAT_00025130,0x6e);
  local_8c = 1;
  __fd = socket(1,0x80801,0);
  if (__fd < 0) {
    fprintf(stderr,"%s: can not open UNIX socket\n",(char *)*param_1);
    return __fd;
  }
  iVar1 = setsockopt(__fd,1,0x10,&local_8c,4);
  if (iVar1 < 0) {
    fprintf(stderr,"%s: can not set option for UNIX socket\n",(char *)*param_1);
    close(__fd);
    iVar1 = -1;
  }
  else {
    sVar2 = strlen(asStack_88[0].sa_data + 1);
    iVar3 = connect(__fd,asStack_88,sVar2 + 3);
    iVar1 = __fd;
    if (iVar3 < 0) {
      piVar4 = __errno_location();
      if (*piVar4 != 0x6f) {
        fprintf(stderr,"%s: can not connect on UNIX socket\n",(char *)*param_1);
      }
      iVar1 = -1;
      close(__fd);
    }
  }
  return iVar1;
}



/* FUNCTION getcmd @ 00024040 */

undefined4 getcmd(char *param_1)

{
  undefined4 *puVar1;
  size_t __n;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  if (*param_1 != '\0') {
    pcVar4 = (char *)*DAT_0003613c;
    optarg = (char *)0x0;
    puVar3 = DAT_0003613c;
    while (DAT_0003613c = puVar3, pcVar4 != (char *)0x0) {
      if (puVar3[2] == 0) {
        iVar2 = strcmp(pcVar4,param_1);
        if (iVar2 == 0) {
          return puVar3[1];
        }
      }
      else {
        __n = strlen(pcVar4);
        iVar2 = strncmp(pcVar4,param_1,__n);
        if (iVar2 == 0) {
          pcVar4 = strchr(param_1,0x3d);
          optarg = pcVar4 + 1;
          return puVar3[1];
        }
      }
      puVar1 = puVar3 + 4;
      puVar3 = puVar3 + 4;
      pcVar4 = (char *)*puVar1;
    }
  }
  return 0xffffffff;
}



/* FUNCTION safein @ 000240d4 */

int safein(int param_1,void *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  int iVar4;
  int iVar5;
  uint local_2c [2];
  
  piVar1 = __errno_location();
  iVar5 = 0;
  if ((int)param_3 < 0) {
    param_3 = 0x7fffffff;
  }
  local_2c[0] = 0;
  iVar4 = *piVar1;
  iVar2 = ioctl(param_1,0x541b,local_2c);
  if ((-1 < iVar2) && (0 < (int)local_2c[0])) {
    if (local_2c[0] <= param_3) {
      param_3 = local_2c[0];
    }
    do {
      sVar3 = recv(param_1,param_2,param_3,0x40);
      if (sVar3 < 0) {
        if (*piVar1 != 4) {
          if (*piVar1 != 0xb) {
            error_exit("Unable to read from socket: %d",socket_fd);
            goto LAB_00024134;
          }
          break;
        }
      }
      else {
LAB_00024134:
        param_2 = (void *)((int)param_2 + sVar3);
        iVar5 = iVar5 + sVar3;
        param_3 = param_3 - sVar3;
      }
    } while (param_3 != 0);
  }
  *piVar1 = iVar4;
  return iVar5;
}



/* FUNCTION safeout @ 00024178 */

void safeout(int param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  ssize_t sVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = __errno_location();
  iVar4 = *piVar1;
  do {
    sVar2 = send(param_1,param_2,param_3,0x4000);
    if (sVar2 < 0) {
      iVar3 = *piVar1;
      if (iVar3 != 4) {
        if (iVar3 != 0xb && iVar3 != 0x20) {
          error_exit("Unable to write to socket: %d",param_1);
          goto LAB_000241a4;
        }
        break;
      }
    }
    else {
LAB_000241a4:
      param_2 = (void *)((int)param_2 + sVar2);
      param_3 = param_3 - sVar2;
    }
  } while (param_3 != 0);
  *piVar1 = iVar4;
  return;
}



/* FUNCTION socket_handler @ 000241d4 */

int socket_handler(int param_1,char *param_2,char **param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  uint __nmemb;
  char *param3;
  char local_3c;
  char local_3b;
  socklen_t local_38;
  socklen_t local_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  local_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  if (param_1 < 0) {
    fprintf(stderr,"%s: no connection jet\n",(char *)*param_4);
  }
  safein(param_1,&local_3c,2);
  if (local_3b == '\x02') {
    safein(param_1,&local_38,1);
    __nmemb = local_38 & 0xff;
    param3 = calloc(__nmemb,1);
    if (param3 == (char *)0x0) {
      error_exit("can not allocate memory for message from UNIX socket");
      __nmemb = local_38 & 0xff;
    }
    safein(param_1,param3,__nmemb);
  }
  else {
    param3 = (char *)0x0;
  }
  local_38 = 0xc;
  iVar1 = getsockopt(param_1,1,0x11,&local_34,&local_38);
  if (iVar1 < 0) {
    fprintf(stderr,"%s: can not get credentials from UNIX socket part1\n",(char *)*param_4);
LAB_00024252:
    if (param3 == (char *)0x0) goto LAB_00024256;
  }
  else {
    if (local_38 != 0xc) {
      fprintf(stderr,"%s: can not get credentials from UNIX socket part2\n",(char *)*param_4);
      goto LAB_00024252;
    }
    if (iStack_30 != 0) {
      safeout(param_1,&DAT_00024fe8,2);
    }
    if (local_3c != 'R') {
      safeout(param_1,&DAT_00024fe8,2);
      goto LAB_00024252;
    }
    safeout(param_1,&DAT_00024fec,2);
    fprintf(stderr,"%s: restart in new root: %s\n",(char *)*param_4,param3);
    iVar1 = chdir(param3);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 == 2) {
        fprintf(stderr,"%s: can\'t change to working directory : %s\n",(char *)*param_4,param3);
      }
      else {
        error_exit("can\'t change to working directory : %s",param3);
      }
    }
    iVar1 = chroot(".");
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 == 2) {
        fprintf(stderr,"%s: can\'t change root directory\n",(char *)*param_4);
      }
      else {
        error_exit("can\'t change root directory");
      }
    }
    iVar1 = chdir("/");
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 == 2) {
        fprintf(stderr,"%s: can\'t change to working directory /\n",(char *)*param_4);
      }
      else {
        error_exit("can\'t change to working directory /");
      }
    }
    iVar1 = execv(param_2,param_3);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 == 2) {
        fprintf(stderr,"%s: can\'t restart %s\n",(char *)*param_4,param_2);
      }
      else {
        error_exit("can\'t restart %s",param_2);
      }
    }
  }
  free(param3);
LAB_00024256:
  iVar1 = param_1;
  if (0 < param_1) {
    iVar1 = -1;
    close(param_1);
  }
  return iVar1;
}



/* FUNCTION FUN_00024438 @ 00024438 */

ulonglong FUN_00024438(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00024468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_00024470 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_00024694 @ 00024694 */

void FUN_00024694(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00024438();
  return;
}



/* FUNCTION _DT_FINI @ 0002496c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION calloc @ 00037000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 00037004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00037008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0003700c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 00037010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00037014 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setsockopt @ 00037018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 0003701c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00037020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fgets @ 00037024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_gettime @ 00037028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0003702c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 00037030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION chdir @ 00037034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getsockopt @ 0003703c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 00037040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION chroot @ 00037044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chroot(char *__path)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION error_exit @ 00037048 */

/* WARNING: Control flow encountered bad instruction data */

void error_exit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION opendir @ 0003704c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00037050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00037054 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00037058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 0003705c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00037060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION execv @ 00037064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execv(char *__path,char **__argv)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00037068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 0003706c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_sscanf @ 00037070 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_sscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION bind @ 00037074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00037078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 0003707c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtok @ 00037080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strtok(char *__s,char *__delim)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readdir @ 00037084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION listen @ 00037088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION qsort @ 0003708c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socket @ 00037090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00037094 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 0003709c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION recv @ 000370a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 000370a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION send @ 000370a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION connect @ 000370ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION closedir @ 000370b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


