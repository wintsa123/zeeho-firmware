/* Ghidra decompilation; not original vendor source. */
/* Program: libresolv-2.30.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000120d4 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION raise @ 000120f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION setbuf @ 00012100 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void setbuf(FILE *__stream,char *__buf)

{
  setbuf(__stream,__buf);
  return;
}



/* FUNCTION __cxa_finalize @ 0001210c */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION setsockopt @ 00012118 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  
  iVar1 = setsockopt(__fd,__level,__optname,__optval,__optlen);
  return iVar1;
}



/* FUNCTION fopen @ 00012124 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION read @ 00012130 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION memmove @ 0001213c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION free @ 0001214c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION fgets @ 00012158 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}



/* FUNCTION __poll @ 00012164 */

void __poll(void)

{
  __poll();
  return;
}



/* FUNCTION inet_pton @ 00012170 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_pton(int __af,char *__cp,void *__buf)

{
  int iVar1;
  
  iVar1 = inet_pton(__af,__cp,__buf);
  return iVar1;
}



/* FUNCTION memcpy @ 0001217c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION memcmp @ 00012188 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION recvfrom @ 00012194 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  sVar1 = recvfrom(__fd,__buf,__n,__flags,__addr,__addr_len);
  return sVar1;
}



/* FUNCTION strdup @ 000121a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION rewind @ 000121ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rewind(FILE *__stream)

{
  rewind(__stream);
  return;
}



/* FUNCTION strcasecmp @ 000121b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __rawmemchr @ 000121c4 */

void __rawmemchr(void)

{
  __rawmemchr();
  return;
}



/* FUNCTION __res_iclose @ 000121d4 */

void __res_iclose(void)

{
  __res_iclose();
  return;
}



/* FUNCTION fwrite @ 000121e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION ioctl @ 000121ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION strcpy @ 000121f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION gettimeofday @ 00012204 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION __resolv_context_get_preinit @ 00012210 */

void __resolv_context_get_preinit(void)

{
  __resolv_context_get_preinit();
  return;
}



/* FUNCTION __gmtime_r @ 0001221c */

void __gmtime_r(void)

{
  __gmtime_r();
  return;
}



/* FUNCTION __resolv_context_get_override @ 00012228 */

void __resolv_context_get_override(void)

{
  __resolv_context_get_override();
  return;
}



/* FUNCTION getenv @ 00012234 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION malloc @ 00012240 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION strerror @ 0001224c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION __ctype_tolower_loc @ 00012258 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_tolower_loc(void)

{
  __int32_t **pp_Var1;
  
  pp_Var1 = __ctype_tolower_loc();
  return pp_Var1;
}



/* FUNCTION __ctype_toupper_loc @ 00012264 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_toupper_loc(void)

{
  __int32_t **pp_Var1;
  
  pp_Var1 = __ctype_toupper_loc();
  return pp_Var1;
}



/* FUNCTION inet_nsap_ntoa @ 0001227c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_nsap_ntoa(int __len,uchar *__cp,char *__buf)

{
  char *pcVar1;
  
  pcVar1 = inet_nsap_ntoa(__len,__cp,__buf);
  return pcVar1;
}



/* FUNCTION __ctype_b_loc @ 00012288 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}



/* FUNCTION __clock_gettime @ 00012294 */

void __clock_gettime(void)

{
  __clock_gettime();
  return;
}



/* FUNCTION strlen @ 000122a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION strchr @ 000122ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION fprintf @ 000122b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION __resolv_context_get @ 000122c4 */

void __resolv_context_get(void)

{
  __resolv_context_get();
  return;
}



/* FUNCTION strncasecmp @ 000122d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncasecmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION snprintf @ 000122dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION strncpy @ 000122e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}



/* FUNCTION __sendmmsg @ 000122f4 */

void __sendmmsg(void)

{
  __sendmmsg();
  return;
}



/* FUNCTION __resolv_context_put @ 00012300 */

void __resolv_context_put(void)

{
  __resolv_context_put();
  return;
}



/* FUNCTION writev @ 0001230c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t writev(int __fd,iovec *__iovec,int __count)

{
  ssize_t sVar1;
  
  sVar1 = writev(__fd,__iovec,__count);
  return sVar1;
}



/* FUNCTION fclose @ 00012318 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION fputc @ 00012324 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}



/* FUNCTION sprintf @ 00012330 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}



/* FUNCTION putc @ 00012340 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = putc(__c,__stream);
  return iVar1;
}



/* FUNCTION getpeername @ 0001234c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpeername(int __fd,sockaddr *__addr,socklen_t *__len)

{
  int iVar1;
  
  iVar1 = getpeername(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION strpbrk @ 00012358 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strpbrk(char *__s,char *__accept)

{
  char *pcVar1;
  
  pcVar1 = strpbrk(__s,__accept);
  return pcVar1;
}



/* FUNCTION inet_ntop @ 00012364 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
  char *pcVar1;
  
  pcVar1 = inet_ntop(__af,__cp,__buf,__len);
  return pcVar1;
}



/* FUNCTION socket @ 00012370 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}



/* FUNCTION fputs @ 0001237c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION abort @ 00012388 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION send @ 00012394 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = send(__fd,__buf,__n,__flags);
  return sVar1;
}



/* FUNCTION connect @ 000123a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = connect(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION __assert_fail @ 000123ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION entry @ 000123b8 */

/* WARNING: Removing unreachable block (ram,0x000123cc) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000123dc @ 000123dc */

/* WARNING: Removing unreachable block (ram,0x000123ec) */
/* WARNING: Removing unreachable block (ram,0x000123f2) */

void FUN_000123dc(void)

{
  return;
}



/* FUNCTION FUN_00012408 @ 00012408 */

/* WARNING: Removing unreachable block (ram,0x00012420) */
/* WARNING: Removing unreachable block (ram,0x00012426) */

void FUN_00012408(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 0001243c */

void _FINI_0(void)

{
  if (DAT_0002c160 == '\0') {
    __cxa_finalize(DAT_0002c118);
    FUN_000123dc();
    DAT_0002c160 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001247c */

/* WARNING: Removing unreachable block (ram,0x00012420) */
/* WARNING: Removing unreachable block (ram,0x00012426) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00012480 @ 00012480 */

undefined4 FUN_00012480(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  
  bVar1 = *param_1;
  do {
    if (bVar1 == 0) {
      return 1;
    }
    pbVar4 = param_1 + 1;
    pbVar5 = pbVar4;
    do {
      param_1 = pbVar5 + 1;
      uVar3 = (uint)*pbVar5;
      uVar2 = (uVar3 & 0xffffffdf) - 0x41;
      bVar7 = 0x18 < uVar2;
      bVar6 = uVar2 == 0x19;
      if (0x19 < uVar2) {
        bVar7 = 8 < uVar3 - 0x30;
        bVar6 = uVar3 - 0x30 == 9;
      }
      if ((bVar7 && !bVar6) && (uVar3 != 0x2d && uVar3 != 0x5f)) {
        return 0;
      }
      pbVar5 = param_1;
    } while (param_1 < pbVar4 + bVar1);
    bVar1 = *param_1;
  } while( true );
}



/* FUNCTION __dn_expand @ 000124c0 */

void __dn_expand(u_char *param_1,u_char *param_2,u_char *param_3,char *param_4,size_t param_5)

{
  int iVar1;
  
  iVar1 = ns_name_uncompress(param_1,param_2,param_3,param_4,param_5);
  if ((0 < iVar1) && (*param_4 == '.')) {
    *param_4 = '\0';
  }
  return;
}



/* FUNCTION __dn_comp @ 000124e0 */

int __dn_comp(char *param_1,u_char *param_2,size_t param_3,u_char **param_4,u_char **param_5)

{
  int iVar1;
  u_char auStack_118 [260];
  
  iVar1 = ns_name_pton(param_1,auStack_118,0xff);
  if (iVar1 != -1) {
    iVar1 = ns_name_pack(auStack_118,param_2,param_3,param_4,param_5);
  }
  return iVar1;
}



/* FUNCTION __dn_skipname @ 000124e4 */

int __dn_skipname(u_char *param_1,u_char *param_2)

{
  int iVar1;
  u_char *local_c;
  
  local_c = param_1;
  iVar1 = ns_name_skip(&local_c,param_2);
  if (iVar1 != -1) {
    iVar1 = (int)local_c - (int)param_1;
  }
  return iVar1;
}



/* FUNCTION __res_hnok @ 00012500 */

undefined4 __res_hnok(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  u_char local_108;
  char local_107;
  
  uVar4 = (uint)*param_1;
  if (uVar4 != 0) {
    pbVar3 = param_1;
    do {
      if (0x5d < uVar4 - 0x21) {
        return 0;
      }
      pbVar3 = pbVar3 + 1;
      uVar4 = (uint)*pbVar3;
    } while (uVar4 != 0);
  }
  iVar1 = ns_name_pton((char *)param_1,&local_108,0xff);
  if ((iVar1 < 0) || ((local_108 != '\0' && (local_107 == '-')))) {
    return 0;
  }
  uVar2 = FUN_00012480(&local_108);
  return uVar2;
}



/* FUNCTION __res_ownok @ 00012544 */

undefined4 __res_ownok(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  u_char local_108;
  char local_107;
  undefined1 auStack_106 [254];
  
  uVar4 = (uint)*param_1;
  if (uVar4 != 0) {
    pbVar3 = param_1;
    do {
      if (0x5d < uVar4 - 0x21) {
        return 0;
      }
      pbVar3 = pbVar3 + 1;
      uVar4 = (uint)*pbVar3;
    } while (uVar4 != 0);
  }
  iVar1 = ns_name_pton((char *)param_1,&local_108,0xff);
  if (iVar1 < 0) {
    return 0;
  }
  if (local_108 != '\0') {
    if (local_107 == '-') {
      return 0;
    }
    if ((local_108 == '\x01') && (local_107 == '*')) {
      uVar2 = FUN_00012480(auStack_106);
      return uVar2;
    }
  }
  uVar2 = FUN_00012480(&local_108);
  return uVar2;
}



/* FUNCTION __res_mailok @ 0001259c */

undefined4 __res_mailok(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  byte local_108;
  char acStack_107 [255];
  
  uVar4 = (uint)*param_1;
  if (uVar4 != 0) {
    pbVar3 = param_1;
    do {
      if (0x5d < uVar4 - 0x21) {
        return 0;
      }
      pbVar3 = pbVar3 + 1;
      uVar4 = (uint)*pbVar3;
    } while (uVar4 != 0);
  }
  iVar1 = ns_name_pton((char *)param_1,&local_108,0xff);
  if (-1 < iVar1) {
    uVar4 = (uint)local_108;
    if (uVar4 == 0) {
      return 1;
    }
    if (acStack_107[uVar4] != '\0') {
      uVar2 = FUN_00012480(acStack_107 + uVar4);
      return uVar2;
    }
  }
  return 0;
}



/* FUNCTION __res_dnok @ 000125e4 */

uint __res_dnok(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  u_char auStack_108 [260];
  
  uVar2 = (uint)*param_1;
  if (uVar2 != 0) {
    pbVar1 = param_1;
    do {
      if (0x5d < uVar2 - 0x21) {
        return 0;
      }
      pbVar1 = pbVar1 + 1;
      uVar2 = (uint)*pbVar1;
    } while (uVar2 != 0);
  }
  uVar2 = ns_name_pton((char *)param_1,auStack_108,0xff);
  return ~uVar2 >> 0x1f;
}



/* FUNCTION __putlong @ 00012614 */

void __putlong(u_long param_1,u_char *param_2)

{
  param_2[3] = (u_char)param_1;
  *param_2 = (u_char)(param_1 >> 0x18);
  param_2[1] = (u_char)(param_1 >> 0x10);
  param_2[2] = (u_char)(param_1 >> 8);
  return;
}



/* FUNCTION __putshort @ 00012618 */

void __putshort(u_int param_1,u_char *param_2)

{
  param_2[1] = (u_char)param_1;
  *param_2 = (u_char)(param_1 >> 8);
  return;
}



/* FUNCTION _getlong @ 0001261c */

u_long _getlong(u_char *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)param_1;
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}



/* FUNCTION _getshort @ 00012620 */

uint _getshort(u_char *param_1)

{
  u_int uVar1;
  
  uVar1 = ns_get16(param_1);
  return uVar1 & 0xffff;
}



/* FUNCTION FUN_0001262c @ 0001262c */

undefined * FUN_0001262c(uint param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(&DAT_0001ab08 + ((param_1 & 0xf) % 10) * 4) * ((param_1 >> 4) % 10);
  sprintf(&DAT_0002c164,"%ld.%.2ld",uVar1 / 100,uVar1 % 100);
  return &DAT_0002c164;
}



/* FUNCTION FUN_00012690 @ 00012690 */

int FUN_00012690(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort **ppuVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  
  ppuVar2 = __ctype_b_loc();
  iVar11 = 0;
  puVar6 = *ppuVar2;
  pbVar9 = (byte *)*param_1;
  while( true ) {
    uVar7 = (uint)*pbVar9;
    uVar1 = puVar6[uVar7];
    if ((uVar1 & 0x800) == 0) break;
    iVar11 = iVar11 * 10 + (uVar7 - 0x30);
    pbVar9 = pbVar9 + 1;
  }
  uVar10 = uVar1 & 0x2000;
  if ((uVar1 & 0x2000) == 0) {
    uVar3 = uVar10;
    uVar5 = uVar10;
  }
  else {
    do {
      pbVar9 = pbVar9 + 1;
      uVar7 = (uint)*pbVar9;
      uVar1 = puVar6[uVar7];
      uVar3 = uVar1 & 0x2000;
    } while ((uVar1 & 0x2000) != 0);
    uVar10 = uVar1 & 0x800;
    if ((uVar1 & 0x800) == 0) {
      uVar3 = uVar10;
      uVar5 = uVar10;
    }
    else {
      do {
        iVar4 = uVar7 - 0x30;
        pbVar9 = pbVar9 + 1;
        uVar7 = (uint)*pbVar9;
        uVar3 = uVar3 * 10 + iVar4;
        iVar4 = (int)(short)(ushort)*pbVar9;
        uVar10 = (uint)puVar6[iVar4];
      } while ((int)(uVar10 << 0x14) < 0);
      while ((int)(uVar10 << 0x12) < 0) {
        pbVar9 = pbVar9 + 1;
        uVar7 = (uint)*pbVar9;
        iVar4 = (int)(short)(ushort)*pbVar9;
        uVar10 = (uint)puVar6[uVar7];
      }
      if ((uVar10 & 0x800) == 0) {
        uVar10 = 0;
        uVar5 = 0;
      }
      else {
        uVar5 = puVar6[iVar4] & 0x800;
        if ((puVar6[iVar4] & 0x800) != 0) {
          uVar5 = 0;
          do {
            iVar4 = uVar7 - 0x30;
            pbVar9 = pbVar9 + 1;
            uVar7 = (uint)*pbVar9;
            uVar5 = uVar5 * 10 + iVar4;
          } while ((int)((uint)puVar6[uVar7] << 0x14) < 0);
        }
        if (uVar7 == 0x2e) {
          uVar7 = (uint)puVar6[pbVar9[1]];
          uVar10 = uVar7 & 0x800;
          if ((puVar6[pbVar9[1]] & 0x800) == 0) {
            pbVar9 = pbVar9 + 1;
          }
          else {
            uVar10 = (pbVar9[1] - 0x30) * 100;
            uVar7 = (uint)puVar6[pbVar9[2]];
            if ((int)(uVar7 << 0x14) < 0) {
              uVar10 = (pbVar9[2] - 0x30) * 10 + uVar10;
              uVar7 = (uint)puVar6[pbVar9[3]];
              if ((int)(uVar7 << 0x14) < 0) {
                pbVar8 = pbVar9 + 4;
                uVar10 = uVar10 + (pbVar9[3] - 0x30);
                pbVar9 = pbVar9 + 4;
                uVar7 = (uint)puVar6[*pbVar8];
              }
              else {
                pbVar9 = pbVar9 + 3;
              }
            }
            else {
              pbVar9 = pbVar9 + 2;
            }
          }
        }
        else {
          uVar10 = 0;
          uVar7 = (uint)puVar6[*pbVar9];
        }
        while (-1 < (int)(uVar7 << 0x12)) {
          pbVar9 = pbVar9 + 1;
          uVar7 = (uint)puVar6[*pbVar9];
        }
        do {
          pbVar9 = pbVar9 + 1;
          uVar7 = (uint)*pbVar9;
        } while ((int)((uint)puVar6[uVar7] << 0x12) < 0);
      }
    }
  }
  switch(uVar7) {
  case 0x45:
  case 0x4e:
  case 0x65:
  case 0x6e:
    iVar11 = ((iVar11 * 0x3c + uVar3) * 0x3c + uVar5) * 1000 + uVar10 + 0x80000000;
    break;
  default:
    iVar11 = 0;
    break;
  case 0x53:
  case 0x57:
  case 0x73:
  case 0x77:
    iVar11 = (-0x80000000 - uVar10) + ((iVar11 * 0x3c + uVar3) * 0x3c + uVar5) * -1000;
  }
  switch(uVar7) {
  case 0x45:
  case 0x57:
  case 0x65:
  case 0x77:
    *param_2 = 2;
    break;
  default:
    *param_2 = 0;
    break;
  case 0x4e:
  case 0x53:
  case 0x6e:
  case 0x73:
    *param_2 = 1;
  }
  pbVar8 = pbVar9 + 1;
  uVar1 = puVar6[pbVar9[1]];
  while (-1 < (int)((uint)uVar1 << 0x12)) {
    pbVar8 = pbVar8 + 1;
    uVar1 = puVar6[*pbVar8];
  }
  do {
    pbVar8 = pbVar8 + 1;
  } while ((int)((uint)puVar6[*pbVar8] << 0x12) < 0);
  *param_1 = (int)pbVar8;
  return iVar11;
}



/* FUNCTION FUN_000128b8 @ 000128b8 */

uint FUN_000128b8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort **ppuVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  undefined *puVar8;
  byte *pbVar9;
  ushort *puVar10;
  
  ppuVar1 = __ctype_b_loc();
  puVar10 = *ppuVar1;
  iVar2 = 0;
  pbVar3 = (byte *)*param_1;
  while( true ) {
    uVar5 = (uint)*pbVar3;
    uVar7 = puVar10[uVar5] & 0x800;
    if ((puVar10[uVar5] & 0x800) == 0) break;
    iVar2 = iVar2 * 10 + uVar5 + -0x30;
    pbVar3 = pbVar3 + 1;
  }
  pbVar9 = pbVar3;
  if (uVar5 == 0x2e) {
    uVar7 = puVar10[pbVar3[1]] & 0x800;
    pbVar9 = pbVar3 + 1;
    if ((puVar10[pbVar3[1]] & 0x800) != 0) {
      uVar7 = (pbVar3[1] - 0x30) * 10;
      if ((int)((uint)puVar10[pbVar3[2]] << 0x14) < 0) {
        pbVar9 = pbVar3 + 3;
        uVar7 = uVar7 + (pbVar3[2] - 0x30);
      }
      else {
        pbVar9 = pbVar3 + 2;
      }
    }
  }
  uVar7 = iVar2 * 100 + uVar7;
  uVar5 = 10;
  iVar2 = 0;
  puVar6 = &DAT_0001ab10;
  do {
    if (uVar7 < uVar5) {
      uVar5 = (uint)(char)iVar2;
      puVar8 = &DAT_0001ab08;
      uVar4 = *(undefined4 *)(&DAT_0001ab08 + iVar2 * 4);
LAB_00012916:
      iVar2 = FUN_00019d38(uVar7,uVar4,puVar6,puVar8,param_4);
      *param_1 = pbVar9;
      if (8 < iVar2) {
        iVar2 = 9;
      }
      return (uVar5 | iVar2 << 4) & 0xff;
    }
    if (iVar2 + 1 == 9) {
      uVar4 = 1000000000;
      puVar8 = (undefined *)0x9;
      uVar5 = 9;
      goto LAB_00012916;
    }
    uVar5 = *puVar6;
    iVar2 = iVar2 + 1;
    puVar6 = puVar6 + 1;
  } while( true );
}



/* FUNCTION FUN_0001296c @ 0001296c */

char * FUN_0001296c(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == 5) {
    pcVar1 = "ZONE";
    piVar3 = (int *)&DAT_0002bb44;
  }
  else {
    pcVar1 = "QUERY";
    piVar3 = (int *)&UNK_0002bb80;
  }
  iVar2 = 0;
  while( true ) {
    if (iVar2 == param_1) {
      return pcVar1;
    }
    pcVar1 = (char *)piVar3[4];
    if (pcVar1 == (char *)0x0) break;
    iVar2 = piVar3[3];
    piVar3 = piVar3 + 3;
  }
  sprintf(&DAT_0002c170,"%d",param_1);
  return &DAT_0002c170;
}



/* FUNCTION FUN_000129d0 @ 000129d0 */

/* WARNING: Enum "__ns_sect": Some values do not have unique names */

void FUN_000129d0(uint param_1,ns_msg *param_2,ns_sect param_3,uint param_4,FILE *param_5)

{
  ushort uVar1;
  char *__s;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char *param4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  ns_rr *param2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *local_458;
  char *local_44c;
  ns_rr local_43c;
  
  param_4 = param_4 & param_1;
  if (param_1 == 0 || param_4 != 0) {
    __s = malloc(DAT_0002c11c);
    if (__s != (char *)0x0) {
      piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar1 = param_2->_flags;
      local_458 = &DAT_0002c170;
      local_44c = &DAT_0002c170;
      iVar7 = 0;
LAB_00012a48:
      iVar3 = ns_parserr(param_2,param_3,iVar7,&local_43c);
      if (iVar3 == 0) {
        do {
          if ((iVar7 == 0 && param_4 != 0) && ((int)(param_1 << 0x17) < 0)) {
            pcVar5 = (char *)FUN_0001296c(param_3,(int)(uVar1 & 0x7800) >> 0xb);
            fprintf(param_5,";; %s SECTION:\n",pcVar5);
            if (param_3 == ns_s_qd) goto LAB_00012ae2;
LAB_00012a72:
            iVar3 = ns_sprintrr(param_2,&local_43c,(char *)0x0,(char *)0x0,__s,DAT_0002c11c);
            if (iVar3 < 0) goto code_r0x00012a8a;
            fputs(__s,param_5);
            fputc(10,param_5);
          }
          else {
            if (param_3 != ns_s_qd) goto LAB_00012a72;
LAB_00012ae2:
            param2 = &local_43c;
            if (local_43c.name[0] == '\0') {
              param2 = (ns_rr *)&DAT_0001a290;
            }
            pcVar5 = "A";
            puVar6 = __p_type_syms;
            uVar4 = 1;
            while (local_43c.type != uVar4) {
              pcVar5 = *(char **)((int)puVar6 + 0x10);
              if (pcVar5 == (char *)0x0) {
                sprintf(&DAT_0002c170,"%d",(uint)local_43c.type);
                pcVar5 = local_44c;
                break;
              }
              puVar6 = (undefined1 *)((int)puVar6 + 0xc);
              uVar4 = *(uint *)puVar6;
            }
            param4 = "IN";
            puVar6 = __p_class_syms;
            uVar4 = 1;
            while (uVar4 != local_43c.rr_class) {
              param4 = *(char **)((int)puVar6 + 0x10);
              if (param4 == (char *)0x0) {
                sprintf(&DAT_0002c170,"%d",(uint)local_43c.rr_class);
                param4 = local_458;
                break;
              }
              puVar6 = (undefined1 *)((int)puVar6 + 0xc);
              uVar4 = *(uint *)puVar6;
            }
            fprintf(param_5,";;\t%s, type = %s, class = %s\n",param2->name,pcVar5,param4);
          }
          iVar7 = iVar7 + 1;
          iVar3 = ns_parserr(param_2,param_3,iVar7,&local_43c);
          if (iVar3 != 0) break;
        } while( true );
      }
      if (*piVar2 == 0x13) {
        iVar3 = 0;
        if (param_4 != 0) {
          iVar3 = iVar7;
        }
        if (((param_4 != 0 && iVar7 != 0) && -1 < iVar3) && ((int)(param_1 << 0x17) < 0)) {
          putc(10,param_5);
        }
      }
      else {
        pcVar5 = strerror(*piVar2);
        fprintf(param_5,";; ns_parserr: %s\n",pcVar5);
      }
      goto LAB_00012148;
    }
LAB_00012abc:
    fwrite(";; memory allocation failure\n",1,0x1d,param_5);
  }
  return;
code_r0x00012a8a:
  if (*piVar2 != 0x1c) {
    pcVar5 = strerror(*piVar2);
    fprintf(param_5,";; ns_sprintrr: %s\n",pcVar5);
LAB_00012148:
    free(__s);
    return;
  }
  free(__s);
  if (0x1ffff < (int)DAT_0002c11c) goto LAB_00012abc;
  DAT_0002c11c = DAT_0002c11c + 0x400;
  __s = malloc(DAT_0002c11c);
  if (__s == (char *)0x0) goto LAB_00012abc;
  goto LAB_00012a48;
}



/* FUNCTION __fp_nquery @ 00012c3c */

void __fp_nquery(u_char *param_1,int param_2,FILE *param_3)

{
  int iVar1;
  uint uVar2;
  uint param3;
  char *pcVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  char *param3_00;
  uint uVar7;
  uint param3_01;
  uint param3_02;
  uint param3_03;
  undefined4 in_cr0;
  undefined4 in_cr13;
  ns_msg anStack_58 [2];
  
  piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *(uint *)(*piVar6 + 0x160);
  iVar1 = ns_initparse(param_1,param_2,anStack_58);
  if (iVar1 < 0) {
    pcVar3 = strerror(*piVar6);
    fprintf(param_3,";; ns_initparse: %s\n",pcVar3);
    return;
  }
  param3_03 = (uint)(ushort)(undefined2)anStack_58[0]._sect;
  uVar5 = anStack_58[0]._flags & 0xf;
  param3_01 = (uint)(ushort)anStack_58[0]._rrnum;
  iVar1 = (int)(anStack_58[0]._flags & 0x7800) >> 0xb;
  param3 = (uint)(ushort)anStack_58[0]._sect._2_2_;
  param3_02 = (uint)anStack_58[0]._rrnum._2_2_;
  if ((uVar7 == 0) || ((uVar7 & 0x800) != 0 || (anStack_58[0]._flags & 0xf) != 0)) {
    pcVar3 = (&_res_opcodes)[iVar1];
    param3_00 = "NOERROR";
    uVar2 = 0;
    puVar4 = &DAT_0002be44;
    while (uVar5 != uVar2) {
      param3_00 = (char *)puVar4[1];
      if (param3_00 == (char *)0x0) {
        param3_00 = &DAT_0002c170;
        sprintf(&DAT_0002c170,"%d",uVar5);
        break;
      }
      uVar2 = *puVar4;
      puVar4 = puVar4 + 3;
    }
    fprintf(param_3,";; ->>HEADER<<- opcode: %s, status: %s, id: %d\n",pcVar3,param3_00,
            (uint)anStack_58[0]._id);
    if (uVar7 != 0) {
      if ((int)(uVar7 << 0x14) < 0) {
        putc(0x3b,param_3);
      }
      goto LAB_00012cec;
    }
    putc(0x3b,param_3);
LAB_00012dbc:
    fwrite("; flags:",1,8,param_3);
    uVar5 = (uint)anStack_58[0]._flags;
    if ((int)(uVar5 & 0x8000) >> 0xf != 0) {
      fwrite(&DAT_0001a36c,1,3,param_3);
      uVar5 = (uint)anStack_58[0]._flags;
    }
    if ((int)(uVar5 & 0x400) >> 10 != 0) {
      fwrite(&DAT_0001a370,1,3,param_3);
      uVar5 = (uint)anStack_58[0]._flags;
    }
    if ((int)(uVar5 & 0x200) >> 9 != 0) {
      fwrite(&DAT_0001a374,1,3,param_3);
      uVar5 = (uint)anStack_58[0]._flags;
    }
    if ((int)(uVar5 & 0x100) >> 8 != 0) {
      fwrite(&DAT_0001a378,1,3,param_3);
      uVar5 = (uint)anStack_58[0]._flags;
    }
    if ((int)(uVar5 & 0x80) >> 7 != 0) {
      fwrite(&DAT_0001a37c,1,3,param_3);
      uVar5 = (uint)anStack_58[0]._flags;
    }
    if ((int)(uVar5 & 0x40) >> 6 != 0) {
      fwrite(&DAT_0001a380,1,3,param_3);
      uVar5 = (uint)anStack_58[0]._flags;
    }
    if ((int)(uVar5 & 0x20) >> 5 != 0) {
      fwrite(&DAT_0001a384,1,3,param_3);
      uVar5 = (uint)anStack_58[0]._flags;
    }
    if ((int)(uVar5 & 0x10) >> 4 != 0) {
      fwrite(&DAT_0001a388,1,3,param_3);
    }
    if (uVar7 != 0) goto LAB_00012cf0;
    pcVar3 = (char *)FUN_0001296c(0,iVar1);
    fprintf(param_3,"; %s: %d",pcVar3,param3_03);
    pcVar3 = (char *)FUN_0001296c(1,iVar1);
    fprintf(param_3,", %s: %d",pcVar3,param3);
    pcVar3 = (char *)FUN_0001296c(2,iVar1);
    fprintf(param_3,", %s: %d",pcVar3,param3_01);
    pcVar3 = (char *)FUN_0001296c(3,iVar1);
    fprintf(param_3,", %s: %d",pcVar3,param3_02);
  }
  else {
LAB_00012cec:
    if ((int)(uVar7 << 0x16) < 0) goto LAB_00012dbc;
LAB_00012cf0:
    if ((int)(uVar7 << 0x17) < 0) {
      pcVar3 = (char *)FUN_0001296c(0,iVar1);
      fprintf(param_3,"; %s: %d",pcVar3,param3_03);
      pcVar3 = (char *)FUN_0001296c(1,iVar1);
      fprintf(param_3,", %s: %d",pcVar3,param3);
      pcVar3 = (char *)FUN_0001296c(2,iVar1);
      fprintf(param_3,", %s: %d",pcVar3,param3_01);
      pcVar3 = (char *)FUN_0001296c(3,iVar1);
      fprintf(param_3,", %s: %d",pcVar3,param3_02);
    }
    if ((uVar7 & 0xb00) == 0) goto LAB_00012d58;
  }
  putc(10,param_3);
LAB_00012d58:
  FUN_000129d0(uVar7,anStack_58,0,0x10,param_3);
  FUN_000129d0(uVar7,anStack_58,1,0x20,param_3);
  FUN_000129d0(uVar7,anStack_58,2,0x40,param_3);
  FUN_000129d0(uVar7,anStack_58,3,0x80,param_3);
  if (param3_02 == 0 && (param3_01 == 0 && (param3_03 == 0 && param3 == 0))) {
    putc(10,param_3);
    return;
  }
  return;
}



/* FUNCTION __fp_query @ 00013004 */

void __fp_query(undefined4 param_1,undefined4 param_2)

{
  __fp_nquery(param_1,0x200,param_2);
  return;
}



/* FUNCTION __p_query @ 0001300c */

void __p_query(undefined4 param_1)

{
  __fp_nquery(param_1,0x200,stdout);
  return;
}



/* FUNCTION __p_cdnname @ 00013024 */

int __p_cdnname(int param_1,int param_2,int param_3,FILE *param_4)

{
  int iVar1;
  char local_41c [1032];
  
  iVar1 = __dn_expand(param_2,param_2 + param_3,param_1,local_41c,0x401);
  if (iVar1 < 0) {
    param_1 = 0;
  }
  else {
    if (local_41c[0] == '\0') {
      putc(0x2e,param_4);
    }
    else {
      fputs(local_41c,param_4);
    }
    param_1 = param_1 + iVar1;
  }
  return param_1;
}



/* FUNCTION __p_cdname @ 0001306c */

void __p_cdname(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __p_cdnname(param_1,param_2,0x200,param_3);
  return;
}



/* FUNCTION __p_fqnname @ 00013074 */

int __p_fqnname(int param_1,undefined4 param_2,int param_3,char *param_4,int param_5)

{
  int iVar1;
  size_t sVar2;
  
  iVar1 = __dn_expand(param_2,param_1 + param_3,param_1,param_4,param_5);
  if (iVar1 < 0) {
    return 0;
  }
  sVar2 = strlen(param_4);
  if (sVar2 == 0) {
    if (param_5 < 2) {
      return 0;
    }
  }
  else {
    if (param_4[sVar2 - 1] == '.') goto LAB_000130a4;
    if (param_5 <= (int)(sVar2 + 1)) {
      return 0;
    }
  }
  (param_4 + sVar2)[0] = '.';
  (param_4 + sVar2)[1] = '\0';
LAB_000130a4:
  return param_1 + iVar1;
}



/* FUNCTION __p_fqname @ 000130c4 */

int __p_fqname(undefined4 param_1,undefined4 param_2,FILE *param_3)

{
  int iVar1;
  char acStack_414 [1028];
  
  iVar1 = __p_fqnname(param_1,param_2,0xff,acStack_414,0x401);
  if (iVar1 != 0) {
    fputs(acStack_414,param_3);
  }
  return iVar1;
}



/* FUNCTION __sym_ston @ 000130f0 */

undefined4 __sym_ston(undefined4 *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  char *__s2;
  
  __s2 = (char *)param_1[1];
  do {
    if (__s2 == (char *)0x0) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 0;
        return *param_1;
      }
LAB_00013114:
      return *param_1;
    }
    iVar1 = strcasecmp(param_2,__s2);
    if (iVar1 == 0) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 1;
      }
      goto LAB_00013114;
    }
    __s2 = (char *)param_1[4];
    param_1 = param_1 + 3;
  } while( true );
}



/* FUNCTION __sym_ntos @ 00013124 */

undefined * __sym_ntos(int *param_1,int param_2,undefined4 *param_3)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)param_1[1];
  while( true ) {
    if (puVar1 == (undefined *)0x0) {
      sprintf(&DAT_0002c170,"%d",param_2);
      if (param_3 == (undefined4 *)0x0) {
        return &DAT_0002c170;
      }
      *param_3 = 0;
      return &DAT_0002c170;
    }
    if (*param_1 == param_2) break;
    puVar1 = (undefined *)param_1[4];
    param_1 = param_1 + 3;
  }
  if (param_3 == (undefined4 *)0x0) {
    return puVar1;
  }
  *param_3 = 1;
  return puVar1;
}



/* FUNCTION __sym_ntop @ 00013174 */

undefined * __sym_ntop(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = param_1[1];
  while( true ) {
    if (iVar1 == 0) {
      sprintf(&DAT_0002c184,"%d",param_2);
      if (param_3 == (undefined4 *)0x0) {
        return &DAT_0002c184;
      }
      *param_3 = 0;
      return &DAT_0002c184;
    }
    if (*param_1 == param_2) break;
    iVar1 = param_1[4];
    param_1 = param_1 + 3;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 1;
  }
  return (undefined *)param_1[2];
}



/* FUNCTION __p_type @ 000131bc */

char * __p_type(int param_1)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  
  pcVar1 = "A";
  iVar3 = 1;
  piVar2 = (int *)(__p_type_syms + 0xc);
  while( true ) {
    if (param_1 == iVar3) {
      return pcVar1;
    }
    pcVar1 = (char *)piVar2[1];
    if (pcVar1 == (char *)0x0) break;
    iVar3 = *piVar2;
    piVar2 = piVar2 + 3;
  }
  sprintf(&DAT_0002c170,"%d",param_1);
  return &DAT_0002c170;
}



/* FUNCTION __p_class @ 0001320c */

undefined * __p_class(int param_1)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = &DAT_0001a294;
  iVar3 = 1;
  piVar2 = (int *)(__p_class_syms + 0xc);
  while( true ) {
    if (param_1 == iVar3) {
      return puVar1;
    }
    puVar1 = (undefined *)piVar2[1];
    if (puVar1 == (undefined *)0x0) break;
    iVar3 = *piVar2;
    piVar2 = piVar2 + 3;
  }
  sprintf(&DAT_0002c170,"%d",param_1);
  return &DAT_0002c170;
}



/* FUNCTION __p_option @ 0001325c */

char * __p_option(uint param_1)

{
  if (param_1 == 0x1000) {
    return "noaliases";
  }
  if (param_1 < 0x1001) {
    if (param_1 == 0x40) {
      return "recurs";
    }
    if (param_1 < 0x41) {
      switch(param_1) {
      case 1:
        return "init";
      case 2:
        return "debug";
      case 8:
        return "use-vc";
      case 0x20:
        return "igntc";
      }
    }
    else {
      if (param_1 == 0x100) {
        return "styopn";
      }
      if (param_1 == 0x200) {
        return "dnsrch";
      }
      if (param_1 == 0x80) {
        return "defnam";
      }
    }
  }
  else {
    if (param_1 == 0x400000) {
      return "single-request-reopen";
    }
    if (param_1 < 0x400001) {
      if (param_1 == 0x100000) {
        return "edns0";
      }
      if (param_1 == 0x200000) {
        return "single-request";
      }
      if (param_1 == 0x4000) {
        return "rotate";
      }
    }
    else {
      if (param_1 == 0x1000000) {
        return "no-tld-query";
      }
      if (param_1 == 0x2000000) {
        return "no-reload";
      }
      if (param_1 == 0x800000) {
        return "dnssec";
      }
    }
  }
  sprintf(&DAT_0002c198,"?0x%lx?",param_1);
  return &DAT_0002c198;
}



/* FUNCTION __fp_resstat @ 00013394 */

void __fp_resstat(int param_1,FILE *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  fwrite(";; res options:",1,0xf,param_2);
  iVar3 = 0x20;
  uVar2 = 1;
  do {
    while ((uVar2 & *(uint *)(param_1 + 8)) == 0) {
      iVar3 = iVar3 + -1;
      uVar2 = uVar2 << 1;
      if (iVar3 == 0) goto <EXTERNAL>_putc;
    }
    uVar1 = __p_option(uVar2);
    fprintf(param_2," %s",uVar1);
    iVar3 = iVar3 + -1;
    uVar2 = uVar2 << 1;
  } while (iVar3 != 0);
<EXTERNAL>_putc:
  putc(10,param_2);
  return;
}



/* FUNCTION __p_time @ 000133f0 */

undefined * __p_time(u_long param_1)

{
  int iVar1;
  
  iVar1 = ns_format_ttl(param_1,&DAT_0002c1c0,0x28);
  if (iVar1 < 0) {
    sprintf(&DAT_0002c1c0,"%u",param_1);
  }
  return &DAT_0002c1c0;
}



/* FUNCTION __p_rcode @ 00013428 */

char * __p_rcode(int param_1)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  
  pcVar1 = "NOERROR";
  iVar3 = 0;
  piVar2 = &DAT_0002be44;
  while( true ) {
    if (param_1 == iVar3) {
      return pcVar1;
    }
    pcVar1 = (char *)piVar2[1];
    if (pcVar1 == (char *)0x0) break;
    iVar3 = *piVar2;
    piVar2 = piVar2 + 3;
  }
  sprintf(&DAT_0002c170,"%d",param_1);
  return &DAT_0002c170;
}



/* FUNCTION __loc_aton @ 00013478 */

undefined4 __loc_aton(byte *param_1,undefined1 *param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  size_t sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ushort **ppuVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  byte *pbVar13;
  undefined4 uVar14;
  uint uVar15;
  bool bVar16;
  int local_3c;
  byte *local_34;
  int local_30;
  int local_2c [2];
  
  local_30 = 0;
  local_2c[0] = 0;
  local_34 = param_1;
  sVar5 = strlen((char *)param_1);
  uVar6 = FUN_00012690(&local_34,&local_30);
  uVar7 = FUN_00012690(&local_34,local_2c);
  if (local_30 + local_2c[0] != 3) {
    return 0;
  }
  if (local_30 == 1) {
    if (local_2c[0] != 2) {
      return 0;
    }
    uVar14 = uVar6;
    uVar6 = uVar7;
  }
  else {
    uVar14 = uVar7;
    if (local_2c[0] != 1 || local_30 != 2) {
      return 0;
    }
  }
  uVar10 = (uint)*local_34;
  if (uVar10 == 0x2d) {
    uVar10 = (uint)local_34[1];
    local_3c = -1;
    local_34 = local_34 + 1;
  }
  else {
    local_3c = 1;
  }
  if (uVar10 == 0x2b) {
    uVar10 = (uint)local_34[1];
    local_34 = local_34 + 1;
  }
  pbVar13 = local_34;
  ppuVar8 = __ctype_b_loc();
  iVar9 = 0;
  puVar11 = *ppuVar8;
  while( true ) {
    uVar12 = (uint)puVar11[uVar10];
    uVar15 = uVar12 & 0x800;
    if ((puVar11[uVar10] & 0x800) == 0) break;
    local_34 = pbVar13 + 1;
    uVar10 = (uint)*local_34;
    iVar9 = iVar9 * 10 + (*pbVar13 - 0x30);
    pbVar13 = local_34;
  }
  if (uVar10 == 0x2e) {
    local_34 = pbVar13 + 1;
    uVar12 = (uint)puVar11[pbVar13[1]];
    uVar15 = uVar12 & 0x800;
    if ((puVar11[pbVar13[1]] & 0x800) != 0) {
      local_34 = pbVar13 + 2;
      uVar12 = (uint)puVar11[pbVar13[2]];
      uVar15 = (pbVar13[1] - 0x30) * 10;
      if ((puVar11[pbVar13[2]] & 0x800) != 0) {
        local_34 = pbVar13 + 3;
        uVar15 = uVar15 + (pbVar13[2] - 0x30);
        uVar12 = (uint)puVar11[pbVar13[3]];
        pbVar13 = local_34;
        goto LAB_0001352c;
      }
    }
    pbVar13 = local_34;
  }
LAB_0001352c:
  param_1 = param_1 + sVar5;
  bVar16 = pbVar13 < param_1;
  uVar12 = uVar12 & 0x2000;
  iVar9 = local_3c * (iVar9 * 100 + uVar15) + 10000000;
  if (uVar12 == 0 && bVar16) {
    do {
      pbVar13 = pbVar13 + 1;
      bVar16 = pbVar13 < param_1;
      uVar12 = puVar11[*pbVar13] & 0x2000;
      local_34 = pbVar13;
    } while ((puVar11[*pbVar13] & 0x2000) == 0 && bVar16);
  }
  if (uVar12 == 0) {
    bVar16 = false;
  }
  if (bVar16) {
    do {
      pbVar13 = pbVar13 + 1;
      local_34 = pbVar13;
    } while ((ushort)((ushort)(pbVar13 < param_1) & puVar11[*pbVar13] >> 0xd) != 0);
  }
  if (pbVar13 < param_1) {
    uVar2 = FUN_000128b8(&local_34);
    bVar16 = local_34 < param_1;
    puVar11 = *ppuVar8;
    uVar1 = puVar11[*local_34];
    if ((uVar1 & 0x2000) == 0 && bVar16) {
      do {
        local_34 = local_34 + 1;
        bVar16 = local_34 < param_1;
        uVar1 = puVar11[*local_34];
      } while ((uVar1 & 0x2000) == 0 && bVar16);
    }
    if ((uVar1 & 0x2000) == 0) {
      bVar16 = false;
    }
    if (bVar16) {
      do {
        local_34 = local_34 + 1;
      } while ((ushort)((ushort)(local_34 < param_1) & puVar11[*local_34] >> 0xd) != 0);
    }
    if (local_34 < param_1) {
      uVar3 = FUN_000128b8(&local_34);
      puVar11 = *ppuVar8;
      uVar1 = puVar11[*local_34];
      bVar16 = local_34 < param_1;
      if ((uVar1 & 0x2000) == 0 && bVar16) {
        do {
          local_34 = local_34 + 1;
          bVar16 = local_34 < param_1;
          uVar1 = puVar11[*local_34];
        } while ((uVar1 & 0x2000) == 0 && bVar16);
      }
      if ((uVar1 & 0x2000) == 0) {
        bVar16 = false;
      }
      if (bVar16) {
        do {
          local_34 = local_34 + 1;
        } while ((ushort)((ushort)(local_34 < param_1) & puVar11[*local_34] >> 0xd) != 0);
      }
      if (local_34 < param_1) {
        uVar4 = FUN_000128b8(&local_34);
      }
      else {
        uVar4 = 0x13;
      }
    }
    else {
      uVar4 = 0x13;
      uVar3 = 0x16;
    }
  }
  else {
    uVar2 = 0x12;
    uVar4 = 0x13;
    uVar3 = 0x16;
  }
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  param_2[7] = (char)uVar14;
  param_2[0xb] = (char)uVar6;
  param_2[0xf] = (char)iVar9;
  param_2[4] = (char)((uint)uVar14 >> 0x18);
  param_2[5] = (char)((uint)uVar14 >> 0x10);
  param_2[8] = (char)((uint)uVar6 >> 0x18);
  *param_2 = 0;
  param_2[6] = (char)((uint)uVar14 >> 8);
  param_2[9] = (char)((uint)uVar6 >> 0x10);
  param_2[10] = (char)((uint)uVar6 >> 8);
  param_2[0xc] = (char)((uint)iVar9 >> 0x18);
  param_2[0xd] = (char)((uint)iVar9 >> 0x10);
  param_2[0xe] = (char)((uint)iVar9 >> 8);
  return 0x10;
}



/* FUNCTION __loc_ntoa @ 00013758 */

char * __loc_ntoa(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uchar param6;
  uint uVar7;
  uint uVar8;
  uchar param11;
  uint uVar9;
  int iVar10;
  bool bVar11;
  int local_4c;
  
  if (param_2 == (char *)0x0) {
    param_2 = (char *)&DAT_0002c1e8;
  }
  if (*param_1 != '\0') {
    builtin_strncpy(param_2,"; error: unknown LOC RR version",0x20);
    return param_2;
  }
  uVar7 = *(uint *)(param_1 + 0xc);
  uVar9 = *(uint *)(param_1 + 4);
  uVar8 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  uVar7 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
          ) + 0x80000000;
  if (uVar8 < 10000000) {
    local_4c = 10000000 - uVar8;
    iVar10 = -1;
  }
  else {
    local_4c = uVar8 - 10000000;
    iVar10 = 1;
  }
  if ((int)uVar7 < 0) {
    uVar7 = -uVar7;
    param6 = 'S';
  }
  else {
    param6 = 'N';
  }
  uVar8 = *(uint *)(param_1 + 8);
  cVar2 = param_1[2];
  cVar1 = param_1[3];
  uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18
          ) + 0x80000000;
  bVar11 = (int)uVar8 < 0;
  if (bVar11) {
    uVar8 = -uVar8;
  }
  uVar9 = (uVar7 / 1000) / 0x3c;
  if (bVar11) {
    param11 = 'W';
  }
  else {
    param11 = 'E';
  }
  uVar6 = (uVar8 / 1000) / 0x3c;
  pcVar3 = (char *)FUN_0001262c(param_1[1]);
  pcVar3 = strdup(pcVar3);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "?";
  }
  pcVar4 = (char *)FUN_0001262c(cVar2);
  pcVar4 = strdup(pcVar4);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "?";
  }
  pcVar5 = (char *)FUN_0001262c(cVar1);
  pcVar5 = strdup(pcVar5);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = "?";
  }
  sprintf(param_2,"%d %.2d %.2d.%.3d %c %d %.2d %.2d.%.3d %c %d.%.2dm %sm %sm %sm",uVar9 / 0x3c,
          uVar9 % 0x3c,(uVar7 / 1000) % 0x3c,uVar7 % 1000,param6,uVar6 / 0x3c,uVar6 % 0x3c,
          (uVar8 / 1000) % 0x3c,uVar8 % 1000,param11,iVar10 * (local_4c / 100),local_4c % 100,pcVar3
          ,pcVar4,pcVar5);
  if (pcVar3 != "?") {
    free(pcVar3);
  }
  if (pcVar4 != "?") {
    free(pcVar4);
  }
  if (pcVar5 != "?") {
    free(pcVar5);
  }
  return param_2;
}



/* FUNCTION __dn_count_labels @ 00013974 */

int __dn_count_labels(char *param_1)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  sVar1 = strlen(param_1);
  iVar2 = 0;
  if (sVar1 != 0) {
    pcVar4 = param_1 + -1;
    iVar2 = 0;
    pcVar3 = pcVar4 + sVar1;
    do {
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 == '.') {
        iVar2 = iVar2 + 1;
      }
    } while (pcVar4 != pcVar3);
    if ((*param_1 == '*') && (iVar2 != 0)) {
      iVar2 = iVar2 + -1;
    }
    if (param_1[sVar1 - 1] != '.') {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}



/* FUNCTION __p_secstodate @ 000139b0 */

undefined4 * __p_secstodate(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_40;
  undefined1 auStack_3c [44];
  
  if ((param_1 < 0) ||
     (local_40 = param_1, piVar1 = (int *)__gmtime_r(&local_40,auStack_3c), piVar1 == (int *)0x0)) {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    DAT_0002c240._0_1_ = '<';
    DAT_0002c240._1_1_ = 'o';
    DAT_0002c240._2_1_ = 'v';
    DAT_0002c240._3_1_ = 'e';
    DAT_0002c244._0_1_ = 'r';
    DAT_0002c244._1_1_ = 'f';
    DAT_0002c244._2_1_ = 'l';
    DAT_0002c244._3_1_ = 'o';
    DAT_0002c248 = 0x3e77;
    DAT_0002c24a = 0;
    *puVar4 = 0x4b;
  }
  else {
    iVar3 = piVar1[4];
    iVar2 = piVar1[5];
    piVar1[5] = iVar2 + 0x76c;
    piVar1[4] = iVar3 + 1;
    sprintf((char *)&DAT_0002c240,"%04d%02d%02d%02d%02d%02d",iVar2 + 0x76c,iVar3 + 1,piVar1[3],
            piVar1[2],piVar1[1],*piVar1);
  }
  return &DAT_0002c240;
}



/* FUNCTION __res_close @ 00013a3c */

void __res_close(void)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(*piVar1 + 8) << 0x1f < 0) {
    __res_iclose(*piVar1,0);
    return;
  }
  return;
}



/* FUNCTION FUN_00013a5c @ 00013a5c */

int FUN_00013a5c(int *param_1,uint param_2,char *param_3,uint param_4,uint param_5,char *param_6,
                ushort *param_7,int param_8)

{
  u_char uVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  ushort *puVar5;
  u_char *puVar6;
  u_char *puVar7;
  ushort *local_78;
  uint local_74;
  u_char *puStack_28;
  
  if (param_5 < 0x10000 && param_4 < 0x10000) {
    uVar4 = (uint)(param_8 < 0xc);
    if (param_7 == (ushort *)0x0) {
      uVar4 = 1;
    }
    if (uVar4 == 0) {
      param_7[0] = 0;
      param_7[1] = 0;
      param_7[2] = 0;
      param_7[3] = 0;
      param_7[2] = 0;
      param_7[3] = 0;
      param_7[4] = 0;
      param_7[5] = 0;
      __clock_gettime(1,&local_78);
      puVar5 = local_78;
      local_78 = param_7;
      param_7[1] = (ushort)((*(uint *)(*param_1 + 8) & 0x7f) >> 6) | (ushort)((param_2 & 0xf) << 3)
                   | param_7[1] & 0xf086;
      *param_7 = (ushort)(local_74 ^ (uint)puVar5) ^ (ushort)((local_74 ^ (uint)puVar5) >> 8);
      if (param_2 == 0) {
        sVar3 = param_8 - 0x10;
      }
      else {
        if (param_2 != 4) {
          return -1;
        }
        if (param_6 == (char *)0x0) {
          iVar2 = 4;
        }
        else {
          iVar2 = 0xe;
        }
        sVar3 = (param_8 + -0xc) - iVar2;
      }
      if (-1 < (int)sVar3) {
        puVar5 = param_7 + 6;
        local_74 = uVar4;
        iVar2 = ns_name_compress(param_3,(u_char *)puVar5,sVar3,(u_char **)&local_78,&puStack_28);
        if (-1 < iVar2) {
          *(char *)((int)puVar5 + iVar2) = (char)(param_5 >> 8);
          uVar1 = (u_char)(param_4 >> 8);
          *(char *)((int)puVar5 + iVar2 + 1) = (char)param_5;
          *(u_char *)((int)puVar5 + iVar2 + 2) = uVar1;
          puVar6 = (u_char *)((int)puVar5 + iVar2 + 4);
          *(u_char *)((int)puVar5 + iVar2 + 3) = (u_char)param_4;
          param_7[2] = 0x100;
          puVar7 = puVar6;
          if (param_2 != 0 && param_6 != (char *)0x0) {
            iVar2 = ns_name_compress(param_6,puVar6,sVar3 - iVar2,(u_char **)&local_78,&puStack_28);
            if (iVar2 < 0) {
              return -1;
            }
            puVar6[iVar2] = '\0';
            puVar7 = puVar6 + iVar2 + 10;
            puVar6[iVar2 + 2] = uVar1;
            puVar6[iVar2 + 3] = (u_char)param_4;
            puVar6[iVar2 + 4] = '\0';
            puVar6[iVar2 + 5] = '\0';
            puVar6[iVar2 + 6] = '\0';
            puVar6[iVar2 + 7] = '\0';
            puVar6[iVar2 + 8] = '\0';
            puVar6[iVar2 + 9] = '\0';
            puVar6[iVar2 + 1] = '\n';
            param_7[5] = 0x100;
          }
          return (int)puVar7 - (int)param_7;
        }
      }
    }
  }
  return -1;
}



/* FUNCTION __res_nmkquery @ 00013bb0 */

int __res_nmkquery(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined2 *param_9,undefined4 param_10)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined2 extraout_r2;
  int extraout_r3;
  int iVar4;
  
  piVar2 = (int *)__resolv_context_get_override();
  if (piVar2 == (int *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = FUN_00013a5c(piVar2,param_2,param_3,param_4,param_5,param_6,param_9,param_10);
    iVar4 = extraout_r3;
    uVar1 = extraout_r2;
    if (1 < iVar3) {
      uVar1 = *param_9;
      iVar4 = *piVar2;
    }
    if (1 < iVar3) {
      *(undefined2 *)(iVar4 + 0x40) = uVar1;
    }
    __resolv_context_put(piVar2);
  }
  return iVar3;
}



/* FUNCTION __res_mkquery @ 00013c08 */

int __res_mkquery(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined2 *param_8,
                 undefined4 param_9)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined2 extraout_r2;
  int extraout_r3;
  int iVar4;
  
  piVar2 = (int *)__resolv_context_get_preinit();
  if (piVar2 == (int *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = FUN_00013a5c(piVar2,param_1,param_2,param_3,param_4,param_5,param_8,param_9);
    iVar4 = extraout_r3;
    uVar1 = extraout_r2;
    if (1 < iVar3) {
      uVar1 = *param_8;
      iVar4 = *piVar2;
    }
    if (1 < iVar3) {
      *(undefined2 *)(iVar4 + 0x40) = uVar1;
    }
    __resolv_context_put(piVar2);
  }
  return iVar3;
}



/* FUNCTION FUN_00013c60 @ 00013c60 */

int FUN_00013c60(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  
  iVar5 = param_3 + param_2;
  if (param_4 - param_2 < 0xb) {
    iVar1 = -1;
  }
  else {
    *(undefined1 *)(param_3 + param_2) = 0;
    *(undefined1 *)(iVar5 + 1) = 0;
    *(undefined1 *)(iVar5 + 2) = 0x29;
    if (param_5 < 0x200) {
      uVar2 = 0;
      uVar4 = 2;
    }
    else if (param_5 < 0x4b1) {
      uVar4 = (undefined1)((uint)param_5 >> 8);
      uVar2 = (undefined1)param_5;
    }
    else {
      uVar2 = 0xb0;
      uVar4 = 4;
    }
    *(undefined1 *)(iVar5 + 3) = uVar4;
    uVar4 = 0;
    *(undefined1 *)(iVar5 + 4) = uVar2;
    *(undefined1 *)(iVar5 + 5) = 0;
    iVar1 = (iVar5 + 0xb) - param_3;
    *(undefined1 *)(iVar5 + 6) = 0;
    uVar3 = *(uint *)(*param_1 + 8);
    *(undefined1 *)(iVar5 + 8) = 0;
    *(undefined1 *)(iVar5 + 9) = 0;
    *(undefined1 *)(iVar5 + 10) = 0;
    if ((uVar3 & 0x800000) != 0) {
      uVar4 = 0x80;
    }
    *(undefined1 *)(iVar5 + 7) = uVar4;
    uVar3 = ((*(ushort *)(param_3 + 10) & 0xff) << 8 | (uint)(*(ushort *)(param_3 + 10) >> 8)) + 1;
    *(ushort *)(param_3 + 10) = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
  }
  return iVar1;
}



/* FUNCTION __res_context_query @ 00013cd8 */

uint __res_context_query(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                        undefined4 param_6,int *param_7,int *param_8,undefined4 param_9,
                        int *param_10,undefined4 param_11)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  void *__ptr;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  size_t __size;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint auStack_68 [3];
  size_t asStack_5c [5];
  uint local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (param_4 == 0x1a395100) {
    __size = 0x220;
  }
  else {
    __size = 0x110;
  }
  iVar5 = -__size;
  local_38 = *param_1;
  __ptr = (void *)((int)asStack_5c + iVar5 + 0x14);
  uVar6 = 0;
  local_44 = param_6;
  if (param_7 != (int *)0x0) {
    local_44 = 0x4b0;
  }
  local_34 = 0x1a395100;
  local_40 = 0;
  local_3c = 0;
  local_30 = param_3;
  local_2c = param_2;
  do {
    *(byte *)(param_5 + 3) = *(byte *)(param_5 + 3) & 0xf0;
    *(size_t *)((int)asStack_5c + iVar5) = __size;
    if (param_4 == local_34) {
      *(undefined4 *)((int)auStack_68 + iVar5) = 1;
      *(undefined4 *)((int)auStack_68 + iVar5 + 4) = 0;
      *(void **)((int)auStack_68 + iVar5 + 8) = __ptr;
      uVar2 = FUN_00013a5c(param_1,0,local_2c,local_30);
      if ((int)uVar2 < 1) {
        if (local_3c != 0) goto LAB_00013e82;
        __size = 0x20000;
        goto LAB_0001404a;
      }
      uVar3 = uVar2;
      if ((*(uint *)(local_38 + 8) & 0x900000) == 0) {
LAB_00013e64:
        uVar2 = uVar3 + 3 & 0xfffffffc;
        if ((uVar3 + __size) - uVar2 < uVar3) {
          if (local_3c != 0) {
            uVar2 = 0xffffffff;
            goto LAB_00013e82;
          }
          uVar2 = 0xffffffff;
          __size = 0x20000;
          goto LAB_0001404a;
        }
        *(undefined4 *)((int)auStack_68 + iVar5 + 4) = 0;
        local_40 = (int)__ptr + uVar2;
        *(int *)((int)auStack_68 + iVar5 + 8) = local_40;
        *(size_t *)((int)asStack_5c + iVar5) = __size - uVar2;
        *(undefined4 *)((int)auStack_68 + iVar5) = 0x1c;
        uVar6 = FUN_00013a5c(param_1,0,local_2c,local_30);
        if (0 < (int)uVar6) {
          if ((*(uint *)(local_38 + 8) & 0x900000) != 0) {
            *(undefined4 *)((int)auStack_68 + iVar5) = 0x4b0;
            uVar2 = FUN_00013c60(param_1,uVar6,local_40,__size);
            uVar6 = uVar2;
            goto LAB_00013d6e;
          }
          goto LAB_00013d74;
        }
        uVar2 = uVar6;
      }
      else {
        *(undefined4 *)((int)auStack_68 + iVar5) = 0x4b0;
        uVar3 = FUN_00013c60(param_1,uVar2,__ptr,__size);
        if (-1 < (int)uVar3) goto LAB_00013e64;
        uVar2 = uVar3;
      }
      if (local_3c != 0) {
LAB_00013e82:
        *(undefined4 *)(local_38 + 0x1c0) = 3;
        puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar4 = 3;
        free(__ptr);
        return uVar2;
      }
      __size = 0x20000;
    }
    else {
      *(void **)((int)auStack_68 + iVar5 + 8) = __ptr;
      *(int *)((int)auStack_68 + iVar5) = param_4;
      *(undefined4 *)((int)auStack_68 + iVar5 + 4) = 0;
      uVar2 = FUN_00013a5c(param_1,0,local_2c,local_30);
      if (0 < (int)uVar2) {
        uVar3 = uVar2;
        if ((*(uint *)(local_38 + 8) & 0x900000) != 0) {
          *(undefined4 *)((int)auStack_68 + iVar5) = local_44;
          uVar2 = FUN_00013c60(param_1,uVar2,__ptr,__size);
          uVar3 = uVar2;
LAB_00013d6e:
          if ((int)uVar2 < 1) {
            if (local_3c != 0) goto LAB_00013e82;
            if (param_4 == local_34) {
              __size = 0x20000;
            }
            else {
              __size = 0x10000;
            }
            goto LAB_0001404a;
          }
        }
LAB_00013d74:
        if ((param_7 != (int *)0x0) && (*param_7 != param_5)) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("answerp == NULL || (void *) *answerp == (void *) answer","res_query.c",0xcf
                        ,"__res_context_query");
        }
        *(int **)((int)asStack_5c + iVar5 + 0xc) = param_10;
        *(undefined4 *)((int)asStack_5c + iVar5 + 8) = param_9;
        *(int **)((int)asStack_5c + iVar5) = param_7;
        *(undefined4 *)((int)asStack_5c + iVar5 + 0x10) = param_11;
        *(int **)((int)asStack_5c + iVar5 + 4) = param_8;
        *(int *)((int)auStack_68 + iVar5 + 4) = param_5;
        *(undefined4 *)((int)auStack_68 + iVar5 + 8) = param_6;
        *(uint *)((int)auStack_68 + iVar5) = uVar6;
        uVar6 = FUN_00015388(param_1,__ptr,uVar3,local_40);
        if (local_3c != 0) {
          free(__ptr);
        }
        if ((int)uVar6 < 0) {
          *(undefined4 *)(local_38 + 0x1c0) = 2;
          puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar4 = 2;
          return uVar6;
        }
        if (param_7 == (int *)0x0) {
          iVar5 = param_5;
          if ((param_8 != (int *)0x0) && (0xb < *param_10)) goto LAB_00013f36;
        }
        else {
          param_5 = *param_7;
          iVar5 = param_5;
          if ((param_8 != (int *)0x0) && (0xb < *param_10)) {
LAB_00013f36:
            param_5 = *param_8;
            if ((int)uVar6 < 0xc) {
              iVar5 = param_5;
            }
          }
          if (iVar5 == 0 || param_5 == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("(hp != NULL) && (hp2 != NULL)","res_query.c",0xef,"__res_context_query");
          }
        }
        bVar1 = *(byte *)(iVar5 + 3);
        if ((bVar1 & 0xf) == 0) {
          if (*(short *)(iVar5 + 6) != 0) {
            return uVar6;
          }
          bVar1 = *(byte *)(param_5 + 3);
          if ((bVar1 & 0xf) != 0) {
            uVar2 = 0;
            switch(bVar1 & 0xf) {
            case 1:
            case 4:
              goto code_r0x00013f92;
            case 2:
              goto switchD_00013e00_caseD_2;
            case 3:
              goto switchD_00013e00_caseD_3;
            default:
              goto switchD_00013e00_default;
            }
          }
          if (*(short *)(param_5 + 6) != 0) {
            return uVar6;
          }
          uVar2 = 0;
          switch(bVar1 & 0xf) {
          case 0:
            goto switchD_00014024_caseD_0;
          case 1:
          case 4:
            goto code_r0x00013f92;
          case 2:
            goto switchD_00013e00_caseD_2;
          case 3:
            goto code_r0x000140a8;
          default:
            goto switchD_00013e00_default;
          }
        }
        if ((*(byte *)(param_5 + 3) & 0xf) != 0) {
          switch(bVar1 & 0xf) {
          case 0:
            goto switchD_00013ebc_caseD_0;
          default:
            goto switchD_00013e00_default;
          case 2:
            goto switchD_00013e00_caseD_2;
          case 3:
            if ((bVar1 & 0xf) != 0) goto LAB_0001407a;
            uVar2 = (uint)*(ushort *)(iVar5 + 6);
switchD_00013e00_caseD_3:
            if ((uVar2 & 0xff) != 0 || uVar2 >> 8 != 0) {
              return uVar6;
            }
            goto LAB_0001407a;
          }
        }
        if (*(short *)(param_5 + 6) != 0) {
          return uVar6;
        }
        uVar2 = 0;
        switch(bVar1 & 0xf) {
        case 0:
switchD_00013ebc_caseD_0:
          uVar2 = (uint)*(ushort *)(iVar5 + 6);
switchD_00014024_caseD_0:
          if ((uVar2 & 0xff) != 0 || uVar2 >> 8 != 0) {
            return uVar6;
          }
          if (*(short *)(param_5 + 6) == 0) {
            *(undefined4 *)(local_38 + 0x1c0) = 4;
            puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *puVar4 = 4;
            return 0xffffffff;
          }
          return uVar6;
        case 1:
        case 4:
          goto switchD_00013f12_caseD_1;
        case 2:
switchD_00013e00_caseD_2:
          *(undefined4 *)(local_38 + 0x1c0) = 2;
          puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar4 = 2;
          return 0xffffffff;
        case 3:
code_r0x000140a8:
LAB_0001407a:
          *(undefined4 *)(local_38 + 0x1c0) = 1;
          puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar4 = 1;
          return 0xffffffff;
        default:
          goto switchD_00013e00_default;
        }
      }
      if (local_3c != 0) goto LAB_00013e82;
      __size = 0x10000;
    }
LAB_0001404a:
    local_3c = 1;
    local_48 = uVar2;
    __ptr = malloc(__size);
    if (__ptr == (void *)0x0) {
      *(undefined4 *)(local_38 + 0x1c0) = 3;
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar4 = 3;
      return local_48;
    }
  } while( true );
code_r0x00013f92:
  if ((bVar1 & 0xf) == 0) {
    uVar2 = (uint)*(ushort *)(param_5 + 6);
switchD_00013f12_caseD_1:
    if ((uVar2 & 0xff) != 0 || uVar2 >> 8 != 0) {
      return uVar6;
    }
  }
switchD_00013e00_default:
  *(undefined4 *)(local_38 + 0x1c0) = 3;
  puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar4 = 3;
  return 0xffffffff;
}



/* FUNCTION FUN_00014150 @ 00014150 */

undefined4
FUN_00014150(int *param_1,char *param_2,char *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_424 [1032];
  
  iVar5 = *param_1;
  if (param_3 == (char *)0x0) {
    sVar1 = strlen(param_2);
    if (0x3ff < sVar1 - 1) {
      *(undefined4 *)(iVar5 + 0x1c0) = 3;
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar4 = 3;
      return 0xffffffff;
    }
  }
  else {
    sVar1 = strlen(param_2);
    sVar2 = strlen(param_3);
    if (0x400 < sVar1 + sVar2 + 1) {
      *(undefined4 *)(iVar5 + 0x1c0) = 3;
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar4 = 3;
      return 0xffffffff;
    }
    sprintf(acStack_424,"%s.%s",param_2,param_3);
    param_2 = acStack_424;
  }
  uVar3 = __res_context_query(param_1,param_2,param_4,param_5,param_6,param_7,param_8,param_9,
                              param_10,param_11,param_12);
  return uVar3;
}



/* FUNCTION __res_nquery @ 00014218 */

undefined4
__res_nquery(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = __resolv_context_get_override();
  if (iVar1 == 0) {
    piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = 0xffffffff;
    *(undefined4 *)(*piVar3 + 0x1c0) = 0xffffffff;
    *piVar3 = -1;
  }
  else {
    uVar2 = __res_context_query(iVar1,param_2,param_3,param_4,param_5,param_6,0,0,0,0,0);
    __resolv_context_put(iVar1);
  }
  return uVar2;
}



/* FUNCTION __res_query @ 00014280 */

undefined4
__res_query(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
           undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = __resolv_context_get();
  if (iVar1 == 0) {
    piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = 0xffffffff;
    *(undefined4 *)(*piVar3 + 0x1c0) = 0xffffffff;
    *piVar3 = -1;
  }
  else {
    uVar2 = __res_context_query(iVar1,param_1,param_2,param_3,param_4,param_5,0,0,0,0,0);
    __resolv_context_put(iVar1);
  }
  return uVar2;
}



/* FUNCTION __res_nquerydomain @ 000142ec */

undefined4
__res_nquerydomain(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = __resolv_context_get_override();
  if (iVar1 == 0) {
    piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = 0xffffffff;
    *(undefined4 *)(*piVar3 + 0x1c0) = 0xffffffff;
    *piVar3 = -1;
  }
  else {
    uVar2 = FUN_00014150(iVar1,param_2,param_3,param_4,param_5,param_6,param_7,0,0,0,0,0);
    __resolv_context_put(iVar1);
  }
  return uVar2;
}



/* FUNCTION __res_querydomain @ 00014358 */

undefined4
__res_querydomain(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = __resolv_context_get();
  if (iVar1 == 0) {
    piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = 0xffffffff;
    *(undefined4 *)(*piVar3 + 0x1c0) = 0xffffffff;
    *piVar3 = -1;
  }
  else {
    uVar2 = FUN_00014150(iVar1,param_1,param_2,param_3,param_4,param_5,param_6,0,0,0,0,0);
    __resolv_context_put(iVar1);
  }
  return uVar2;
}



/* FUNCTION __res_context_hostalias @ 000143c8 */

char * __res_context_hostalias(int *param_1,char *param_2,char *param_3,int param_4)

{
  byte bVar1;
  char *pcVar2;
  FILE *__stream;
  ushort **ppuVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *__src;
  byte local_2028 [8191];
  undefined1 local_29;
  
  if ((((*(uint *)(*param_1 + 8) & 0x1000) == 0) &&
      (pcVar2 = getenv("HOSTALIASES"), pcVar2 != (char *)0x0)) &&
     (__stream = fopen(pcVar2,"rce"), __stream != (FILE *)0x0)) {
    setbuf(__stream,(char *)0x0);
    local_29 = 0;
    do {
      pcVar2 = fgets((char *)local_2028,0x2000,__stream);
      if ((pcVar2 == (char *)0x0) || (uVar5 = (uint)local_2028[0], uVar5 == 0)) goto LAB_00014498;
      ppuVar3 = __ctype_b_loc();
      __src = local_2028;
      while (-1 < (int)((uint)(*ppuVar3)[uVar5] << 0x12)) {
        __src = __src + 1;
        uVar5 = (uint)*__src;
        if (uVar5 == 0) goto LAB_00014498;
      }
      *__src = 0;
      iVar4 = ns_samename((char *)local_2028,param_2);
    } while (iVar4 != 1);
    do {
      pbVar6 = __src;
      __src = pbVar6 + 1;
    } while ((int)((uint)(*ppuVar3)[*__src] << 0x12) < 0);
    if (*__src != 0) {
      bVar1 = pbVar6[2];
      pbVar6 = pbVar6 + 2;
      while ((bVar1 != 0 && (-1 < (int)((uint)(*ppuVar3)[bVar1] << 0x12)))) {
        pbVar6 = pbVar6 + 1;
        bVar1 = *pbVar6;
      }
      *pbVar6 = 0;
      strncpy(param_3,(char *)__src,param_4 - 1U);
      param_3[param_4 - 1U] = '\0';
      fclose(__stream);
      return param_3;
    }
LAB_00014498:
    fclose(__stream);
  }
  return (char *)0x0;
}



/* FUNCTION __res_context_search @ 000144b4 */

int __res_context_search
              (int *param_1,char *param_2,undefined4 param_3,undefined4 param_4,int param_5,
              undefined4 param_6,int *param_7,undefined4 *param_8,undefined4 *param_9,int *param_10,
              int *param_11)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_444;
  int local_43c;
  uint local_438;
  uint local_434;
  undefined1 auStack_42c [1032];
  
  piVar15 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar14 = *param_1;
  uVar13 = 0;
  *(undefined4 *)(iVar14 + 0x1c0) = 1;
  *piVar15 = 0;
  *piVar15 = 1;
  cVar11 = *param_2;
  bVar1 = false;
  iVar6 = param_5;
  if (cVar11 == '\0') {
LAB_00014754:
    iVar4 = __res_context_hostalias(param_1,param_2,auStack_42c,0x401);
    if (iVar4 != 0) {
      iVar6 = __res_context_query(param_1,iVar4,param_3,param_4,param_5,param_6,param_7,param_8,
                                  param_9,param_10,param_11);
      return iVar6;
    }
    bVar3 = bVar1;
    if ((*(byte *)(iVar14 + 0x164) & 0xf) == 0) {
      bVar3 = true;
    }
    if (bVar3) {
      uVar13 = 0;
LAB_00014530:
      iVar4 = FUN_00014150(param_1,param_2,0,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                           ,param_10,param_11);
      bVar3 = bVar1;
      if (0 < iVar4) {
        bVar3 = true;
      }
      if (bVar3) {
        return iVar4;
      }
      if ((iVar4 == 0 && param_10 != (int *)0x0) && (0 < *param_10)) {
        return 0;
      }
      iVar4 = *piVar15;
      if (param_7 != (int *)0x0) {
        if (*param_7 != param_5) {
          param_6 = 0x10000;
        }
        iVar6 = *param_7;
      }
      if ((param_8 != (undefined4 *)0x0) && (*param_11 != 0)) {
        free((void *)*param_8);
        *param_8 = 0;
        *param_9 = 0;
        *param_11 = 0;
      }
      if (uVar13 != 0) {
        if (bVar1) {
          local_43c = 0;
          local_444 = 0;
          goto LAB_00014700;
        }
        local_438 = 1;
        goto LAB_000145e2;
      }
      uVar5 = *(uint *)(iVar14 + 8);
      local_438 = 1;
    }
    else {
      uVar5 = *(uint *)(iVar14 + 8);
      iVar4 = -1;
      local_438 = 0;
    }
    if ((uVar5 & 0x80) != 0) {
      uVar13 = 0;
      goto LAB_000145ee;
    }
LAB_00014796:
    local_444 = 0;
    local_43c = local_444;
  }
  else {
    pcVar9 = param_2;
    do {
      pcVar10 = pcVar9;
      if (cVar11 == '.') {
        uVar13 = uVar13 + 1;
      }
      pcVar9 = pcVar10 + 1;
      cVar11 = *pcVar9;
    } while (cVar11 != '\0');
    bVar1 = false;
    if (param_2 < pcVar9) {
      bVar1 = *pcVar10 == '.';
    }
    if (uVar13 == 0) goto LAB_00014754;
    bVar3 = bVar1;
    if ((*(byte *)(iVar14 + 0x164) & 0xf) <= uVar13) {
      bVar3 = true;
    }
    if (bVar3) goto LAB_00014530;
    iVar4 = -1;
    local_438 = 0;
LAB_000145e2:
    uVar5 = *(uint *)(iVar14 + 8);
    if ((uVar5 & 0x200) == 0) goto LAB_00014796;
LAB_000145ee:
    uVar12 = 0;
    bVar2 = 0;
    local_434 = 0;
    local_43c = 0;
    local_444 = 0;
LAB_00014602:
    iVar7 = param_1[1];
    if (iVar7 == 0) {
      pcVar9 = *(char **)(*param_1 + 0x44);
      if (pcVar9 == (char *)0x0) goto LAB_00014872;
      if (uVar12 != 0) {
        uVar8 = 0;
        puVar16 = (undefined4 *)(*param_1 + 0x48);
        do {
          pcVar9 = (char *)*puVar16;
          uVar8 = uVar8 + 1;
          if (uVar8 == 6 || pcVar9 == (char *)0x0) goto LAB_00014872;
          puVar16 = puVar16 + 1;
        } while (uVar8 != uVar12);
      }
    }
    else if ((*(uint *)(iVar7 + 0x10) <= uVar12) ||
            (pcVar9 = *(char **)(*(int *)(iVar7 + 0xc) + uVar12 * 4), pcVar9 == (char *)0x0)) {
LAB_00014872:
      bVar1 = (bool)(bVar2 ^ 1);
      goto LAB_000146e4;
    }
    cVar11 = *pcVar9;
    if (cVar11 == '.') {
      cVar11 = pcVar9[1];
      pcVar9 = pcVar9 + 1;
    }
    if (cVar11 == '\0') {
      local_434 = local_434 + 1;
    }
    iVar7 = FUN_00014150(param_1,param_2,pcVar9,param_3,param_4,iVar6,param_6,param_7,param_8,
                         param_9,param_10,param_11);
    if (0 < iVar7) {
      return iVar7;
    }
    if ((param_10 != (int *)0x0 && iVar7 == 0) && (0 < *param_10)) {
      return 0;
    }
    if (param_7 != (int *)0x0) {
      if (*param_7 != iVar6) {
        param_6 = 0x10000;
        iVar6 = *param_7;
      }
    }
    if ((param_8 != (undefined4 *)0x0) && (*param_11 != 0)) {
      free((void *)*param_8);
      *param_8 = 0;
      *param_9 = 0;
      *param_11 = 0;
    }
    if (*piVar15 == 0x6f) {
      *(undefined4 *)(iVar14 + 0x1c0) = 2;
      *piVar15 = 2;
      return -1;
    }
    iVar7 = *(int *)(iVar14 + 0x1c0);
    if (iVar7 != 2) {
      if (iVar7 == 4) {
        uVar5 = *(uint *)(iVar14 + 8);
        local_444 = local_444 + 1;
      }
      else {
        if (iVar7 != 1) goto LAB_000146d2;
        uVar5 = *(uint *)(iVar14 + 8);
      }
joined_r0x000148ce:
      if (-1 < (int)(uVar5 << 0x16)) goto LAB_000146e0;
      uVar12 = uVar12 + 1;
      bVar2 = 1;
      goto LAB_00014602;
    }
    if ((*(byte *)(param_5 + 3) & 0xf) == 2) {
      uVar5 = *(uint *)(iVar14 + 8);
      local_43c = local_43c + 1;
      goto joined_r0x000148ce;
    }
LAB_000146d2:
    uVar5 = *(uint *)(iVar14 + 8);
LAB_000146e0:
    bVar1 = false;
LAB_000146e4:
    if (uVar13 != 0) {
      bVar1 = true;
    }
    if ((!bVar1) && ((int)(uVar5 << 7) < 0)) goto LAB_00014700;
    local_438 = local_438 | local_434;
  }
  if (local_438 == 0) {
    iVar6 = FUN_00014150(param_1,param_2,0,param_3,param_4,iVar6,param_6,param_7,param_8,param_9,
                         param_10,param_11);
    if (0 < iVar6) {
      return iVar6;
    }
    if ((param_10 != (int *)0x0 && iVar6 == 0) && (0 < *param_10)) {
      return 0;
    }
  }
LAB_00014700:
  if ((param_8 != (undefined4 *)0x0) && (*param_11 != 0)) {
    free((void *)*param_8);
    *param_8 = 0;
    *param_9 = 0;
    *param_11 = 0;
  }
  if (iVar4 == -1) {
    if (local_444 == 0) {
      if (local_43c != 0) {
        *(undefined4 *)(iVar14 + 0x1c0) = 2;
        *piVar15 = 2;
      }
    }
    else {
      *(undefined4 *)(iVar14 + 0x1c0) = 4;
      *piVar15 = 4;
    }
  }
  else {
    *(int *)(iVar14 + 0x1c0) = iVar4;
    *piVar15 = iVar4;
  }
  return -1;
}



/* FUNCTION __res_nsearch @ 000149c8 */

undefined4
__res_nsearch(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = __resolv_context_get_override();
  if (iVar1 == 0) {
    piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = 0xffffffff;
    *(undefined4 *)(*piVar3 + 0x1c0) = 0xffffffff;
    *piVar3 = -1;
  }
  else {
    uVar2 = __res_context_search(iVar1,param_2,param_3,param_4,param_5,param_6,0,0,0,0,0);
    __resolv_context_put(iVar1);
  }
  return uVar2;
}



/* FUNCTION __res_search @ 00014a30 */

undefined4
__res_search(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = __resolv_context_get();
  if (iVar1 == 0) {
    piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = 0xffffffff;
    *(undefined4 *)(*piVar3 + 0x1c0) = 0xffffffff;
    *piVar3 = -1;
  }
  else {
    uVar2 = __res_context_search(iVar1,param_1,param_2,param_3,param_4,param_5,0,0,0,0,0);
    __resolv_context_put(iVar1);
  }
  return uVar2;
}



/* FUNCTION __res_hostalias @ 00014a9c */

undefined4
__res_hostalias(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar2 = param_4;
  iVar1 = __resolv_context_get_override();
  if (iVar1 == 0) {
    piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)(*piVar3 + 0x1c0) = 0xffffffff;
    *piVar3 = -1;
    return 0;
  }
  uVar2 = __res_context_hostalias(iVar1,param_2,param_3,param_4,uVar2);
  __resolv_context_put(iVar1);
  return uVar2;
}



/* FUNCTION __hostalias @ 00014aec */

undefined4 __hostalias(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = __resolv_context_get();
  if (iVar1 == 0) {
    piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)(*piVar3 + 0x1c0) = 0xffffffff;
    *piVar3 = -1;
    return 0;
  }
  uVar2 = __res_context_hostalias(iVar1,param_1,&DAT_0002c250,0x401,param_4);
  __resolv_context_put(iVar1);
  return uVar2;
}



/* FUNCTION FUN_00014b40 @ 00014b40 */

void FUN_00014b40(__time_t *param_1)

{
  int iVar1;
  timeval local_10;
  
  iVar1 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  if (iVar1 < 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = local_10.tv_sec;
    param_1[1] = local_10.tv_usec * 1000;
  }
  return;
}



/* FUNCTION FUN_00014b6c @ 00014b6c */

void FUN_00014b6c(void)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail("n < statp->nscount","res_send.c",0x252,"get_nsaddr");
}



/* FUNCTION FUN_00014b90 @ 00014b90 */

undefined4 FUN_00014b90(int param_1,int *param_2,uint param_3)

{
  uint __domain;
  int iVar1;
  int *piVar2;
  int *unaff_r6;
  int iVar3;
  sockaddr *__addr;
  socklen_t __len;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar3 = param_1 + param_3 * 4;
  if (*(int *)(iVar3 + 0x1d4) != -1) {
    return 1;
  }
  if (*(uint *)(param_1 + 0xc) <= param_3) {
    FUN_00014b6c();
LAB_00014ca4:
    piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = *piVar2;
    param_2 = unaff_r6;
    goto LAB_00014bdc;
  }
  if ((*(short *)(param_1 + (param_3 + 1) * 0x10) == 0) &&
     (__addr = *(sockaddr **)(iVar3 + 0x1e4), __addr != (sockaddr *)0x0)) {
    __domain = (uint)__addr->sa_family;
    if (__domain == 10) goto LAB_00014bf0;
LAB_00014bcc:
    if (__domain == 2) {
      iVar1 = socket(2,0x80802,0);
      *(int *)(iVar3 + 0x1d4) = iVar1;
      unaff_r6 = param_2;
      if (-1 < iVar1) {
        __len = 0x10;
        goto LAB_00014c58;
      }
      goto LAB_00014ca4;
    }
  }
  else {
    __addr = (sockaddr *)(param_1 + (param_3 + 1) * 0x10);
    __domain = (uint)__addr->sa_family;
    if (__domain != 10) goto LAB_00014bcc;
LAB_00014bf0:
    if ((*(byte *)(param_1 + 0x165) & 1) == 0) {
      iVar1 = socket(__domain,0x80802,*(byte *)(param_1 + 0x165) & 1);
      *(int *)(iVar3 + 0x1d4) = iVar1;
      if (-1 < iVar1) {
        __len = 0x1c;
LAB_00014c58:
        iVar1 = FUN_00018f74(__addr->sa_family,iVar1);
        if (iVar1 < 0) {
          piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          iVar3 = *piVar2;
          __res_iclose(param_1,0);
          *piVar2 = iVar3;
          *param_2 = iVar3;
          return 0xffffffff;
        }
        iVar3 = connect(*(int *)(iVar3 + 0x1d4),__addr,__len);
        if (iVar3 < 0) {
          __res_iclose(param_1,0);
          return 0;
        }
        return 1;
      }
      piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar3 = *piVar2;
      *(byte *)(param_1 + 0x165) = *(byte *)(param_1 + 0x165) & 0xfe | iVar3 == 0x61;
      goto LAB_00014bdc;
    }
  }
  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *piVar2;
LAB_00014bdc:
  *param_2 = iVar3;
  return 0xffffffff;
}



/* FUNCTION FUN_00014cc8 @ 00014cc8 */

bool FUN_00014cc8(short *param_1,short *param_2)

{
  int iVar1;
  short *psVar2;
  
  if (*param_2 == *param_1) {
    if (*param_2 == 2) {
      if (param_1[1] == param_2[1]) {
        return *(int *)(param_1 + 2) == *(int *)(param_2 + 2);
      }
    }
    else if (param_1[1] == param_2[1]) {
      iVar1 = memcmp(param_1 + 4,param_2 + 4,0x10);
      return iVar1 == 0;
    }
  }
  else {
    if (*param_1 == 2) {
      psVar2 = param_1;
    }
    else {
      psVar2 = param_2;
      param_2 = param_1;
    }
    if ((((param_2[1] == psVar2[1]) && (*(int *)(param_2 + 4) == 0)) && (*(int *)(param_2 + 6) == 0)
        ) && (*(int *)(param_2 + 8) == -0x10000)) {
      return *(int *)(param_2 + 10) == *(int *)(psVar2 + 2);
    }
  }
  return false;
}



/* FUNCTION FUN_00014d40 @ 00014d40 */

uint FUN_00014d40(int param_1,short *param_2,uint param_3,short *param_4,uint param_5,
                 undefined4 *param_6,uint *param_7,int *param_8,uint param_9,undefined4 *param_10,
                 undefined4 *param_11,uint *param_12,uint *param_13,undefined4 *param_14)

{
  sa_family_t sVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  ssize_t sVar5;
  undefined4 *puVar6;
  socklen_t __len;
  size_t sVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  ushort *__buf;
  bool bVar14;
  int __count;
  short *psVar15;
  int *unaff_r9;
  void *__buf_00;
  bool bVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint *local_280;
  sockaddr *local_26c;
  uint local_25c;
  ushort local_256;
  ushort local_254;
  ushort local_252;
  uint local_250;
  socklen_t local_24c;
  iovec local_248;
  short *local_240;
  uint uStack_23c;
  ushort *local_238;
  undefined4 local_234;
  short *local_230;
  uint local_22c;
  sockaddr asStack_228 [32];
  
  if (*(uint *)(param_1 + 0xc) <= param_9) {
    FUN_00014b6c();
    goto LAB_0001512c;
  }
  if ((*(short *)(param_1 + (param_9 + 1) * 0x10) != 0) ||
     (local_26c = *(sockaddr **)(param_1 + param_9 * 4 + 0x1e4), local_26c == (sockaddr *)0x0)) {
    local_26c = (sockaddr *)(param_1 + (param_9 + 1) * 0x10);
  }
  unaff_r9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_25c = 0;
LAB_00014d80:
  if (*(int *)(param_1 + 0x1c4) < 0) {
LAB_00014d9a:
    iVar4 = socket((uint)local_26c->sa_family,0x80001,0);
    *(int *)(param_1 + 0x1c4) = iVar4;
    if (iVar4 < 0) {
      piVar11 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *param_8 = *piVar11;
      if (param_13 == (uint *)0x0) {
        return 0xffffffff;
      }
      *param_13 = 0;
      return 0xffffffff;
    }
    sVar1 = local_26c->sa_family;
    *unaff_r9 = 0;
    if (sVar1 == 2) {
      __len = 0x10;
    }
    else {
      __len = 0x1c;
    }
    iVar4 = connect(iVar4,local_26c,__len);
    if (-1 < iVar4) {
      iVar4 = *(int *)(param_1 + 0x1c4);
      *(uint *)(param_1 + 0x1c8) = *(uint *)(param_1 + 0x1c8) | 1;
      goto LAB_00014de4;
    }
    iVar4 = *unaff_r9;
  }
  else {
    if (-1 < *(int *)(param_1 + 0x1c8) << 0x1f) {
LAB_00014d92:
      __res_iclose(param_1,0);
      goto LAB_00014d9a;
    }
    local_24c = 0x1c;
    iVar4 = getpeername(*(int *)(param_1 + 0x1c4),asStack_228,&local_24c);
    if ((iVar4 < 0) || (iVar4 = FUN_00014cc8(asStack_228,local_26c), iVar4 == 0)) {
      __res_iclose(param_1,0);
      *(uint *)(param_1 + 0x1c8) = *(uint *)(param_1 + 0x1c8) & 0xfffffffe;
    }
    iVar4 = *(int *)(param_1 + 0x1c4);
    if (iVar4 < 0) goto LAB_00014d9a;
    if (-1 < *(int *)(param_1 + 0x1c8) << 0x1f) goto LAB_00014d92;
LAB_00014de4:
    local_248.iov_base = &local_256;
    __count = 2;
    local_256 = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
    iVar13 = param_3 + 2;
    local_248.iov_len = 2;
    local_240 = param_2;
    uStack_23c = param_3;
    if (param_4 != (short *)0x0) {
      local_234 = 2;
      iVar13 = iVar13 + param_5 + 2;
      local_254 = (ushort)((param_5 & 0xff) << 8) | (ushort)(param_5 >> 8) & 0xff;
      __count = 4;
      local_22c = param_5;
      local_238 = &local_254;
      local_230 = param_4;
    }
    while ((sVar5 = writev(iVar4,&local_248,__count), sVar5 == -1 && (*unaff_r9 == 4))) {
      iVar4 = *(int *)(param_1 + 0x1c4);
    }
    if (sVar5 == iVar13) {
      bVar14 = false;
      bVar3 = false;
      bVar16 = param_4 == (short *)0x0;
      do {
        sVar7 = 2;
        local_256 = 2;
        __buf = &local_252;
        do {
          while (sVar5 = read(*(int *)(param_1 + 0x1c4),__buf,sVar7), sVar5 == -1) {
            iVar4 = *unaff_r9;
            if (iVar4 != 4) goto LAB_00014f38;
            sVar7 = (size_t)local_256;
          }
          if (sVar5 < 1) goto LAB_0001512c;
          __buf = (ushort *)((int)__buf + sVar5);
          sVar7 = (uint)local_256 - sVar5 & 0xffff;
          local_256 = (ushort)((uint)local_256 - sVar5);
        } while (sVar7 != 0);
        uVar12 = (local_252 & 0xff) << 8 | (uint)(local_252 >> 8);
        uVar2 = (ushort)uVar12;
        uVar10 = uVar12;
        if ((bool)((bVar16 | bVar14) ^ 1) || param_4 == (short *)0x0) {
          if (param_10 != (undefined4 *)0x0) {
            local_280 = param_7;
            puVar6 = param_10;
            puVar8 = &local_250;
            goto LAB_00014eb0;
          }
          if (param_11 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("anscp != NULL || ansp2 == NULL","res_send.c",0x33a,"send_vc");
          }
          uVar9 = *param_7;
          psVar15 = (short *)*param_6;
          local_250 = uVar12;
          if ((int)uVar9 < (int)uVar12) {
            local_280 = param_7;
            goto LAB_00014ec8;
          }
          puVar6 = param_6;
          local_280 = param_7;
        }
        else {
          local_280 = param_12;
          puVar6 = param_11;
          puVar8 = param_13;
LAB_00014eb0:
          psVar15 = (short *)*puVar6;
          *puVar8 = uVar12;
          uVar9 = *local_280;
          if ((int)uVar9 < (int)uVar12) {
            if (puVar6 == param_6) {
LAB_00014ec8:
              bVar3 = true;
              puVar6 = param_6;
              uVar10 = uVar9 & 0xffff;
              uVar2 = (ushort)uVar9;
            }
            else {
              psVar15 = malloc(0x10000);
              if (psVar15 == (short *)0x0) {
                iVar4 = 0xc;
                goto LAB_00014f08;
              }
              *local_280 = 0x10000;
              *puVar6 = psVar15;
              if (puVar6 == param_11) {
                *param_14 = 1;
              }
            }
          }
        }
        local_256 = uVar2;
        if (uVar10 < 0xc) {
          iVar4 = 0x5a;
          goto LAB_00014f08;
        }
        __buf_00 = (void *)*puVar6;
        do {
          sVar5 = read(*(int *)(param_1 + 0x1c4),__buf_00,uVar10);
          if (sVar5 < 1) {
            piVar11 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            iVar4 = *piVar11;
            goto LAB_00014f08;
          }
          __buf_00 = (void *)((int)__buf_00 + sVar5);
          uVar10 = (uint)local_256 - sVar5 & 0xffff;
          local_256 = (ushort)((uint)local_256 - sVar5);
        } while (uVar10 != 0);
        if (bVar3) {
          uVar10 = *local_280;
          *(byte *)(psVar15 + 1) = *(byte *)(psVar15 + 1) | 2;
          sVar7 = uVar12 - uVar10 & 0xffff;
          local_256 = (ushort)(uVar12 - uVar10);
          if (sVar7 != 0) {
            do {
              if (0x1ff < sVar7) {
                sVar7 = 0x200;
              }
              sVar5 = read(*(int *)(param_1 + 0x1c4),asStack_228,sVar7);
              if (sVar5 < 1) break;
              sVar7 = (uint)local_256 - sVar5 & 0xffff;
              local_256 = (ushort)((uint)local_256 - sVar5);
            } while (sVar7 != 0);
          }
        }
        if ((bVar14) || (*param_2 != *psVar15)) {
          if ((!bVar16) && (*param_4 == *psVar15)) {
            if (bVar14) {
              return local_250;
            }
            bVar16 = *param_2 != *param_4;
            if (!bVar16) {
              bVar14 = true;
            }
          }
        }
        else {
          if (bVar16) {
            return local_250;
          }
          bVar14 = true;
        }
      } while( true );
    }
    piVar11 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar4 = *piVar11;
  }
LAB_00014f08:
  *param_8 = iVar4;
  __res_iclose(param_1,0);
  goto joined_r0x00014f5c;
LAB_0001512c:
  iVar4 = *unaff_r9;
LAB_00014f38:
  if (iVar4 == 0x68) {
    uVar10 = (local_25c ^ 1) & 1;
  }
  else {
    uVar10 = 0;
  }
  *param_8 = iVar4;
  if (uVar10 == 0) {
    __res_iclose(param_1);
joined_r0x00014f5c:
    if (param_13 == (uint *)0x0) {
      return 0;
    }
    *param_13 = 0;
    return 0;
  }
  __res_iclose(param_1,0);
  local_25c = 1;
  goto LAB_00014d80;
}



/* FUNCTION FUN_0001515c @ 0001515c */

undefined4 FUN_0001515c(int param_1,short *param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  
  if (*param_2 == 2) {
    piVar1 = (int *)(param_1 + 0xc);
    if (0 < *piVar1) {
      iVar4 = param_1 + 0x1e4;
      iVar6 = 0;
      do {
        if ((*(short *)(param_1 + 0x10) != 0) ||
           (psVar5 = *(short **)(iVar4 + iVar6 * 4), psVar5 == (short *)0x0)) {
          psVar5 = (short *)(param_1 + 0x10);
        }
        iVar6 = iVar6 + 1;
        param_1 = param_1 + 0x10;
        if (((*psVar5 == 2) && (psVar5[1] == param_2[1])) &&
           (*(int *)(psVar5 + 2) == 0 || *(int *)(psVar5 + 2) == *(int *)(param_2 + 2))) {
          return 1;
        }
      } while (iVar6 != *piVar1);
    }
  }
  else if ((*param_2 == 10) && (iVar6 = *(int *)(param_1 + 0xc), 0 < iVar6)) {
    iVar4 = 0;
    iVar7 = param_1 + 0x1e4;
    do {
      if ((*(short *)(param_1 + 0x10) == 0) &&
         (psVar5 = *(short **)(iVar7 + iVar4 * 4), psVar5 != (short *)0x0)) {
        sVar2 = *psVar5;
      }
      else {
        sVar2 = *(short *)(param_1 + 0x10);
        psVar5 = (short *)(param_1 + 0x10);
      }
      if ((sVar2 == 10) && (psVar5[1] == param_2[1])) {
        iVar3 = memcmp(psVar5 + 4,&in6addr_any,0x10);
        if ((iVar3 == 0) || (iVar3 = memcmp(psVar5 + 4,param_2 + 4,0x10), iVar3 == 0)) {
          return 1;
        }
      }
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 0x10;
    } while (iVar4 != iVar6);
  }
  return 0;
}



/* FUNCTION __res_isourserver @ 00015238 */

void __res_isourserver(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  FUN_0001515c(*puVar1,param_1);
  return;
}



/* FUNCTION __res_nameinquery @ 00015250 */

undefined4 __res_nameinquery(char *param_1,uint param_2,uint param_3,int param_4,ushort *param_5)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  char acStack_42c [1032];
  
  uVar3 = (*(ushort *)(param_4 + 4) & 0xff) << 8 | (uint)(*(ushort *)(param_4 + 4) >> 8);
  if (uVar3 != 0) {
    puVar4 = (ushort *)(param_4 + 0xc);
    iVar5 = uVar3 - 1;
    do {
      iVar5 = iVar5 + -1;
      iVar1 = __dn_expand(param_4,param_5,puVar4,acStack_42c,0x402);
      puVar2 = (ushort *)(iVar1 + (int)puVar4);
      puVar4 = puVar2 + 2;
      if ((iVar1 < 0) || (param_5 < puVar4)) {
        return 0xffffffff;
      }
      if ((((*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8)) == param_2 &&
           ((puVar2[1] & 0xff) << 8 | (uint)(puVar2[1] >> 8)) == param_3) &&
         (iVar1 = ns_samename(acStack_42c,param_1), iVar1 == 1)) {
        return 1;
      }
    } while (iVar5 != -1);
  }
  return 0;
}



/* FUNCTION __res_queriesmatch @ 000152e0 */

undefined4 __res_queriesmatch(int param_1,ushort *param_2,int param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  undefined1 auStack_42c [1032];
  
  puVar6 = (ushort *)(param_1 + 0xc);
  if ((param_2 < puVar6) || (param_4 < param_3 + 0xcU)) {
LAB_0001536e:
    uVar3 = 0xffffffff;
  }
  else {
    if (((*(byte *)(param_1 + 2) & 0x78) != 0x28) || ((*(byte *)(param_3 + 2) & 0x78) != 0x28)) {
      uVar1 = *(ushort *)(param_3 + 4);
      if ((uint)uVar1 != (uint)*(ushort *)(param_1 + 4)) {
        return 0;
      }
      uVar5 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      iVar7 = uVar5 - 1;
      if (uVar5 != 0) {
        do {
          iVar7 = iVar7 + -1;
          iVar2 = __dn_expand(param_1,param_2,puVar6,auStack_42c,0x402);
          puVar4 = (ushort *)((int)puVar6 + iVar2);
          puVar6 = puVar4 + 2;
          if ((iVar2 < 0) || (param_2 < puVar6)) goto LAB_0001536e;
          iVar2 = __res_nameinquery(auStack_42c,*puVar4 << 8 | *puVar4 >> 8,
                                    puVar4[1] << 8 | puVar4[1] >> 8,param_3,param_4);
          if (iVar2 == 0) {
            return 0;
          }
        } while (iVar7 != -1);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}



/* FUNCTION FUN_00015388 @ 00015388 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_00015388(undefined4 *param_1,short *param_2,size_t param_3,short *param_4,size_t param_5,
                 short *param_6,size_t param_7,int *param_8,int *param_9,size_t *param_10,
                 uint *param_11,undefined4 *param_12)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  size_t sVar8;
  int *piVar9;
  short *__buf;
  uint extraout_r1;
  short *psVar10;
  byte bVar11;
  undefined4 *puVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_12c;
  uint local_118;
  uint local_100;
  uint local_f4;
  uint local_dc;
  uint local_d8;
  int local_d0;
  uint *local_c8;
  size_t *local_c4;
  int *local_c0;
  undefined4 local_b4;
  uint local_b0;
  int local_ac;
  int iStack_a8;
  int local_a4;
  undefined2 local_a0;
  ushort local_9e;
  short *local_9c;
  size_t local_98;
  short *local_94;
  size_t local_90;
  sockaddr sStack_8c;
  socklen_t local_70;
  size_t sStack_6c;
  short **local_68;
  undefined4 local_64;
  undefined4 local_60;
  size_t sStack_5c;
  undefined4 local_58;
  size_t sStack_54;
  undefined4 local_50;
  size_t sStack_4c;
  short **local_48;
  undefined4 local_44;
  undefined4 local_40;
  size_t sStack_3c;
  undefined4 local_38;
  size_t sStack_34;
  
  piVar23 = (int *)*param_1;
  uVar17 = piVar23[3];
  if (uVar17 == 0) {
    puVar12 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar12 = 3;
    return 0xffffffff;
  }
  if (param_4 == (short *)0x0) {
    iVar14 = 0xc;
  }
  else {
    iVar14 = 0x18;
  }
  if ((int)param_7 < iVar14) {
    puVar12 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar12 = 0x16;
    return 0xffffffff;
  }
  local_100 = piVar23[2];
  if ((int)(local_100 << 0x1c) < 0) {
    local_12c = 1;
    uVar1 = *(ushort *)(piVar23 + 0x73);
  }
  else {
    sVar8 = param_5;
    if ((int)param_5 < 0x201) {
      sVar8 = param_3;
    }
    local_12c = (uint)(0x200 < (int)sVar8);
    uVar1 = *(ushort *)(piVar23 + 0x73);
  }
  local_b4 = 0x6e;
  if (uVar1 == 0) {
LAB_0001569c:
    uVar6 = 1;
    piVar16 = piVar23;
    piVar19 = piVar23 + 0x75;
    while( true ) {
      *piVar19 = -1;
      if ((short)piVar16[4] == 0) {
        uVar17 = piVar23[3];
      }
      else {
        piVar9 = (int *)piVar19[4];
        if (piVar9 == (int *)0x0) {
          piVar9 = malloc(0x1c);
          piVar19[4] = (int)piVar9;
          if (piVar9 == (int *)0x0) {
            return 0xffffffff;
          }
        }
        iVar14 = piVar16[7];
        iVar18 = piVar16[5];
        iVar21 = piVar16[6];
        *piVar9 = piVar16[4];
        piVar9[1] = iVar18;
        piVar9[2] = iVar21;
        piVar9[3] = iVar14;
        piVar9[4] = 0;
        piVar9[5] = 0;
        piVar9[5] = 0;
        piVar9[6] = 0;
        uVar17 = piVar23[3];
      }
      if (uVar17 <= uVar6) break;
      piVar16 = piVar16 + 4;
      uVar6 = uVar6 + 1;
      piVar19 = piVar19 + 1;
    }
    local_100 = piVar23[2];
    *(short *)(piVar23 + 0x73) = (short)uVar17;
    uVar5 = DAT_0002c654;
joined_r0x0001540a:
    DAT_0002c654 = uVar5;
    if (uVar17 < 2) {
      local_100 = 0;
    }
    else {
      local_100 = local_100 & 0x4000;
      if (local_100 != 0) {
        DAT_0002c654 = uVar5 + 2;
        do {
          ExclusiveAccess(0x2c654);
          bVar2 = (bool)hasExclusiveAccess(0x2c654);
        } while (!bVar2);
        DataMemoryBarrier(0x1b);
        if (-1 < (int)(uVar5 << 0x1f)) {
          __clock_gettime(1,&local_70);
          uVar6 = sStack_6c ^ local_70;
          uVar5 = (uVar6 ^ (uVar6 >> 8 | uVar6 << 0x18)) << 1;
          DAT_0002c654 = (uVar5 | 1) + 2;
        }
        uVar5 = uVar5 >> 1;
        if (uVar17 == 3) {
          local_100 = uVar5 % 3;
        }
        else if (uVar17 == 4) {
          local_100 = uVar5 & 3;
        }
        else if (uVar17 == 2) {
          local_100 = uVar5 & 1;
        }
        else {
          FUN_00019f94(uVar5,uVar17);
          local_100 = extraout_r1;
        }
      }
    }
  }
  else {
    local_b4 = 0x6e;
    if (uVar17 == uVar1) {
      piVar16 = piVar23;
      uVar6 = 1;
      while( true ) {
        piVar19 = piVar16 + 4;
        piVar16 = piVar16 + 4;
        if (((short)*piVar19 != 0) &&
           (iVar14 = FUN_00014cc8(piVar16,piVar23[uVar6 + 0x78]), iVar14 == 0)) goto LAB_00015684;
        uVar5 = DAT_0002c654;
        if (uVar17 <= uVar6) break;
        uVar6 = uVar6 + 1;
      }
      goto joined_r0x0001540a;
    }
LAB_00015684:
    __res_iclose(piVar23,0);
    *(undefined2 *)(piVar23 + 0x73) = 0;
    if (piVar23[3] != 0) goto LAB_0001569c;
    local_100 = 0;
  }
  iVar14 = piVar23[1];
  if (iVar14 < 1) {
    __res_iclose(piVar23,0);
    if (local_12c != 0) goto LAB_00015dcc;
  }
  else {
    uVar17 = piVar23[3];
    bVar2 = false;
    local_d0 = 0;
    do {
      if (uVar17 != 0) {
        local_118 = local_100;
        bVar4 = bVar2;
        do {
          if (local_118 < uVar17) {
            uVar17 = local_118;
          }
          else {
            uVar17 = local_118 - uVar17;
          }
          bVar2 = bVar4;
          if (local_12c != 0) {
LAB_0001581e:
            local_d0 = piVar23[1];
            local_12c = FUN_00014d40(piVar23,param_2,param_3,param_4,param_5,&param_6,&param_7,
                                     &local_b4,uVar17,param_8,param_9,param_10,param_11,param_12);
            if ((int)local_12c < 0) {
              return 0xffffffff;
            }
            if ((local_12c == 0) && ((param_4 == (short *)0x0 || (*param_11 == 0)))) {
              local_12c = 1;
              goto LAB_00015874;
            }
            iVar14 = piVar23[2];
            if (-1 < iVar14 << 0x1c) goto LAB_00015790;
LAB_0001578c:
            if (iVar14 << 0x17 < 0) {
              return local_12c;
            }
LAB_00015790:
            __res_iclose(piVar23,0);
            return local_12c;
          }
          iVar14 = *piVar23 << (uVar17 & 0xff);
          local_b0 = local_12c;
          if (0 < (int)uVar17) {
            iVar14 = FUN_00019fb0(iVar14,piVar23[3]);
          }
          if (iVar14 < 1) {
            iVar14 = 1;
          }
          local_d8 = (piVar23[2] & 0x7fffffU) >> 0x16;
          local_dc = (uint)((piVar23[2] & 0x600000U) != 0);
LAB_000154e6:
          uVar6 = FUN_00014b90(piVar23,&local_b4,uVar17);
          if (0 < (int)uVar6) {
            uVar5 = (uint)(param_4 == (short *)0x0);
LAB_0001552c:
            uVar20 = 0;
            FUN_00014b40(&local_ac);
            iVar21 = 0;
            iVar18 = 0;
            iVar15 = iVar14 + local_ac;
            iVar24 = iStack_a8;
            if (999999999 < iStack_a8) {
              iVar15 = iVar15 + 1;
              iVar24 = iStack_a8 + -1000000000;
            }
            local_a0 = 4;
            local_a4 = piVar23[uVar17 + 0x75];
            piVar16 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            iVar22 = iVar14;
            local_f4 = uVar5;
            bVar2 = bVar4;
LAB_0001557a:
            if (iVar18 == 0) goto LAB_000155f6;
            do {
              iVar7 = __poll(&local_a4,1,iVar22 * 1000 + iVar21 / 1000000);
              if (iVar7 == 0) {
                if ((int)local_b0 < 2) {
joined_r0x00015d64:
                  if (param_11 == (uint *)0x0) {
                    bVar2 = true;
                  }
                  else {
                    *param_11 = 0;
                    bVar2 = true;
                  }
                  goto LAB_00015776;
                }
                if (uVar20 == 0) {
                  if (param_4 == (short *)0x0) {
                    local_f4 = 0;
                  }
                  if (local_f4 == 0) goto joined_r0x00015d64;
                }
                if (local_dc == 0) {
                  local_dc = 1;
                  piVar23[2] = piVar23[2] | 0x200000;
                  goto LAB_0001552c;
                }
                if (local_d8 == 0) {
                  piVar23[2] = piVar23[2] | 0x400000;
                  __res_iclose(piVar23,0);
                  local_d8 = local_dc;
                  goto LAB_000154e6;
                }
                *param_11 = 1;
                uVar6 = local_b0;
                goto LAB_00015922;
              }
              iVar3 = 1;
              do {
                if (iVar7 < 0) {
                  if (*piVar16 == 4) goto LAB_000155ba;
LAB_00015760:
                  __res_iclose(piVar23,0);
                  if (param_11 != (uint *)0x0) {
                    *param_11 = 0;
                  }
                  goto LAB_00015776;
                }
                *piVar16 = 0;
                if ((int)((uint)local_9e << 0x1d) < 0) {
                  if (iVar18 == 0 && param_4 != (short *)0x0) {
                    if (local_dc == 0) {
                      sStack_6c = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                      local_70 = 0;
                      local_44 = 1;
                      local_60 = 0;
                      local_90 = param_5;
                      local_68 = &local_9c;
                      local_58 = 0;
                      local_48 = &local_94;
                      local_64 = 1;
                      local_50 = 0;
                      local_40 = 0;
                      local_38 = 0;
                      local_9c = param_2;
                      local_98 = param_3;
                      local_94 = param_4;
                      sStack_5c = sStack_6c;
                      sStack_54 = sStack_6c;
                      sStack_4c = sStack_6c;
                      sStack_3c = sStack_6c;
                      sStack_34 = sStack_6c;
                      iVar7 = __sendmmsg(local_a4,&local_70,2,0x4000);
                      if (iVar7 == 2) {
                        if ((param_3 == sStack_54) && (param_5 == sStack_34)) {
                          local_a0 = 1;
                          iVar18 = 2;
                          if (iVar3 != 0) goto LAB_000155ba;
                          goto LAB_0001557a;
                        }
                      }
                      else if (iVar7 == 1) {
                        if (param_3 == sStack_54) goto LAB_00015ca0;
                      }
                      else if ((iVar7 < 0) && (*piVar16 == 0xb || *piVar16 == 4)) {
                        iVar18 = 0;
                        goto LAB_000155ba;
                      }
                      __res_iclose(piVar23,0);
                      if (param_11 == (uint *)0x0) goto LAB_00015780;
                      *param_11 = 0;
                      goto LAB_00015874;
                    }
                    sVar8 = send(local_a4,param_2,param_3,0x4000);
                    if (param_3 != sVar8) goto LAB_00015652;
LAB_00015c9c:
                    if (local_dc != 0) goto LAB_00015cc2;
LAB_00015ca0:
                    local_a0 = 5;
                  }
                  else {
                    if (iVar18 == 0) {
                      sVar8 = send(local_a4,param_2,param_3,0x4000);
                      if (param_3 != sVar8) goto LAB_00015652;
                      if (uVar5 == 0) goto LAB_00015c9c;
                    }
                    else {
                      sVar8 = send(local_a4,param_4,param_5,0x4000);
                      if (param_5 != sVar8) {
LAB_00015652:
                        if (*piVar16 == 0xb || *piVar16 == 4) goto LAB_000155ba;
                        uVar6 = 0;
                        goto LAB_00015670;
                      }
                    }
LAB_00015cc2:
                    local_a0 = 1;
                  }
                  iVar18 = iVar18 + 1;
joined_r0x00015ac6:
                  if (iVar3 == 0) goto LAB_0001557a;
                }
                else {
                  uVar6 = local_9e & 1;
                  if ((local_9e & 1) == 0) {
                    if ((local_9e & 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
LAB_00015670:
                    __res_iclose(piVar23);
                    if (param_11 != (uint *)0x0) {
                      *param_11 = uVar6;
                    }
                    goto LAB_00015776;
                  }
                  if ((local_f4 | uVar20) == 1 && uVar5 == 0) {
                    sVar8 = *param_10;
                    local_c8 = param_11;
                    local_c4 = param_10;
                    local_c0 = param_9;
                    if (((int)sVar8 < 0x10000) && (param_9 != (int *)0x0)) {
LAB_00015baa:
                      iVar7 = ioctl(local_a4,0x541b,local_c8);
                      if ((iVar7 < 0) || ((int)*local_c4 < (int)*local_c8)) {
                        __buf = malloc(0x10000);
                        piVar19 = param_9;
                        if (__buf == (short *)0x0) {
                          sVar8 = *local_c4;
                          __buf = (short *)*local_c0;
                        }
                        else {
                          *local_c4 = 0x10000;
                          *local_c0 = (int)__buf;
                          sVar8 = 0x10000;
                          if (piVar19 == local_c0) {
                            *param_12 = 1;
                            sVar8 = *local_c4;
                          }
                        }
                      }
                      else {
                        sVar8 = *local_c4;
                        __buf = (short *)*local_c0;
                      }
                    }
                    else {
                      __buf = (short *)*param_9;
                    }
                  }
                  else {
                    sVar8 = param_7;
                    if (param_8 == (int *)0x0) {
                      if (param_9 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                        __assert_fail("anscp != NULL || ansp2 == NULL","res_send.c",0x4f1,"send_dg")
                        ;
                      }
                      local_c8 = &local_b0;
                      local_c0 = (int *)&param_6;
                      local_c4 = &param_7;
                      __buf = param_6;
                    }
                    else {
                      local_c0 = param_8;
                      if ((int)param_7 < 0x10000) {
                        local_c8 = &local_b0;
                        local_c4 = &param_7;
                        goto LAB_00015baa;
                      }
                      local_c8 = &local_b0;
                      local_c4 = &param_7;
                      __buf = (short *)*param_8;
                    }
                  }
                  local_70 = 0x1c;
                  uVar6 = recvfrom(local_a4,__buf,sVar8,0,&sStack_8c,&local_70);
                  *local_c8 = uVar6;
                  if (0 < (int)uVar6) {
                    if ((int)uVar6 < 0xc) {
                      local_b4 = 0x5a;
                      __res_iclose(piVar23,0);
                      goto joined_r0x00015d64;
                    }
                    if ((uVar20 == 0) && (*param_2 == *__buf)) {
                      iVar7 = FUN_0001515c(piVar23,&sStack_8c);
                      if (iVar7 != 0) {
                        iVar7 = __res_queriesmatch(param_2,(int)param_2 + param_3,*local_c0,
                                                   *local_c4 + *local_c0);
                        if (iVar7 != 0) goto LAB_00015bf4;
                        if (local_f4 == 0) goto LAB_00015a6a;
                      }
                    }
                    else if (((local_f4 == 0) && (*param_4 == *__buf)) &&
                            (iVar7 = FUN_0001515c(piVar23,&sStack_8c), iVar7 != 0)) {
                      if ((uVar20 == 0) &&
                         (iVar7 = __res_queriesmatch(param_2,(int)param_2 + param_3,*local_c0,
                                                     *local_c4 + *local_c0), iVar7 != 0)) {
LAB_00015bf4:
                        bVar13 = *(byte *)((int)__buf + 3);
                        bVar11 = bVar13 & 0xf;
                        if ((bVar11 - 2 & 0xfd) == 0) goto LAB_00015c04;
LAB_000157c8:
                        if (bVar11 == 5) goto LAB_00015d6c;
                        goto LAB_000157ce;
                      }
LAB_00015a6a:
                      iVar7 = __res_queriesmatch(param_4,(int)param_4 + param_5,*local_c0,
                                                 *local_c4 + *local_c0);
                      if (iVar7 == 0) {
                        local_f4 = 0;
                      }
                      else {
                        bVar13 = *(byte *)((int)__buf + 3);
                        bVar11 = bVar13 & 0xf;
                        if ((bVar11 - 2 & 0xfd) != 0) goto LAB_000157c8;
                        if (uVar20 != 0) {
LAB_00015c14:
                          *param_11 = 0;
                          uVar6 = local_b0;
LAB_00015c20:
                          bVar4 = true;
                          goto LAB_00015934;
                        }
                        psVar10 = param_4;
                        if (param_4 != (short *)0x0) {
                          psVar10 = (short *)0x1;
                        }
                        while (psVar10 == (short *)0x0) {
                          if (piVar23[0x58] == 0) {
                            __res_iclose(piVar23);
                            if (param_11 == (uint *)0x0) {
                              bVar2 = true;
                            }
                            else {
                              *param_11 = 0;
                              bVar2 = true;
                            }
                            goto LAB_00015874;
                          }
                          __res_iclose(piVar23);
                          bVar13 = *(byte *)((int)__buf + 3);
LAB_000157ce:
                          if ((((bVar13 & 0xf) != 0) || (__buf[3] != 0)) ||
                             (((__buf[1] & 0x8004U) != 0 || (__buf[5] != 0)))) {
                            if (((piVar23[2] & 0x20U) == 0) &&
                               ((int)((uint)*(byte *)(__buf + 1) << 0x1e) < 0)) {
                              __res_iclose(piVar23);
                              if (param_11 == (uint *)0x0) {
                                bVar2 = true;
                              }
                              else {
                                *param_11 = 0;
                                bVar2 = true;
                              }
                              goto LAB_0001581e;
                            }
                            if (uVar20 != 0) {
LAB_00015cea:
                              uVar6 = local_b0;
                              goto LAB_00015c20;
                            }
                            if (*param_2 == *__buf) {
                              if (local_f4 != 0) goto LAB_00015cea;
                              uVar20 = 1;
                            }
                            else {
                              local_f4 = 1;
                            }
                            if ((local_dc == 0) || (local_a0 = 4, local_d8 == 0)) goto LAB_00015ac0;
                            __res_iclose(piVar23,0);
                            uVar6 = FUN_00014b90(piVar23,&local_b4,uVar17);
                            if (0 < (int)uVar6) {
                              local_a4 = piVar23[uVar17 + 0x75];
                              goto LAB_00015ac0;
                            }
                            if (param_11 != (uint *)0x0) {
                              *param_11 = 0;
                            }
                            goto LAB_00015c20;
                          }
LAB_00015d6c:
                          if (uVar20 != 0) goto LAB_00015c14;
LAB_00015c04:
                          psVar10 = param_4;
                          if (param_4 != (short *)0x0) {
                            psVar10 = (short *)0x1;
                          }
                          if ((local_f4 & (uint)psVar10) != 0) goto LAB_00015c14;
                        }
                        local_b0 = 0;
                        if (*param_2 != *__buf) {
                          local_f4 = 1;
                        }
                        uVar20 = (uint)(*param_2 == *__buf);
                      }
                    }
LAB_00015ac0:
                    bVar2 = true;
                    goto joined_r0x00015ac6;
                  }
                  if (*piVar16 != 0xb && *piVar16 != 4) {
                    uVar6 = 0;
                    goto LAB_00015670;
                  }
                }
LAB_000155ba:
                FUN_00014b40(&local_ac);
                iVar22 = iVar15 - local_ac;
                if (iVar22 == 0) {
                  if (iVar24 - iStack_a8 < 1) goto LAB_00015760;
                }
                else if (iVar22 < 0) goto LAB_00015760;
                if (iVar24 < iStack_a8) {
                  iVar22 = iVar22 + -1;
                  iVar21 = 1000000000 - iStack_a8;
                }
                else {
                  iVar21 = -iStack_a8;
                }
                iVar21 = iVar24 + iVar21;
                if (iVar18 != 0) break;
LAB_000155f6:
                iVar7 = __poll(&local_a4,1,iVar18);
                iVar3 = iVar18;
              } while (iVar7 != 0);
            } while( true );
          }
          if (param_11 != (uint *)0x0) {
            *param_11 = 0;
          }
LAB_00015934:
          if ((int)uVar6 < 0) {
            return 0xffffffff;
          }
          if (uVar6 != 0) {
LAB_00015922:
            iVar14 = piVar23[2];
            local_12c = uVar6;
            goto LAB_0001578c;
          }
          bVar2 = bVar4;
LAB_00015776:
          if (param_4 != (short *)0x0) {
LAB_00015780:
            if (*param_11 != 0) {
              iVar14 = piVar23[2];
              goto LAB_0001578c;
            }
            local_12c = 0;
          }
LAB_00015874:
          local_118 = local_118 + 1;
          uVar17 = piVar23[3];
          bVar4 = bVar2;
        } while (local_118 - local_100 < uVar17);
        iVar14 = piVar23[1];
      }
      local_d0 = local_d0 + 1;
    } while (local_d0 < iVar14);
    __res_iclose(piVar23,0);
    if (local_12c != 0) {
LAB_00015dcc:
      puVar12 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar12 = local_b4;
      return 0xffffffff;
    }
    if (bVar2) {
      puVar12 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar12 = 0x6e;
      return 0xffffffff;
    }
  }
  puVar12 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar12 = 0x6f;
  return 0xffffffff;
}



/* FUNCTION FUN_00015e80 @ 00015e80 */

undefined4 FUN_00015e80(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_1 == 0) {
    piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar1 = 0xffffffff;
    *(undefined4 *)(*piVar2 + 0x1c0) = 0xffffffff;
    *piVar2 = -1;
  }
  else {
    uVar1 = FUN_00015388();
    __resolv_context_put(param_1);
  }
  return uVar1;
}



/* FUNCTION __res_nsend @ 00015edc */

void __res_nsend(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = __resolv_context_get_override();
  FUN_00015e80(uVar1,param_2,param_3,param_4);
  return;
}



/* FUNCTION __res_send @ 00015efc */

void __res_send(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = __resolv_context_get();
  FUN_00015e80(uVar1,param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION inet_net_ntop @ 00015f1c */

char * inet_net_ntop(int __af,void *__cp,int __bits,char *__buf,size_t __len)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  byte *__s;
  byte *pbVar4;
  byte *__s_00;
  byte *pbVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (__af == 2) {
    if (0x20 < (uint)__bits) {
      puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar3 = 0x16;
      return (char *)0x0;
    }
    if (__bits == 0) {
      if (__len < 2) goto LAB_00015ff0;
      __len = __len - 1;
      __s = (byte *)(__buf + 1);
      *__buf = '0';
      __buf[1] = '\0';
    }
    else {
      if (__bits >> 3 != 0) {
        if (4 < __len) {
          pbVar5 = (byte *)((__bits >> 3) + (int)__cp);
          pbVar4 = __cp;
          __s_00 = (byte *)__buf;
          do {
            __cp = pbVar4 + 1;
            iVar1 = sprintf((char *)__s_00,"%u",(uint)*pbVar4);
            __s = __s_00 + iVar1;
            if (__cp == pbVar5) {
              __len = __len - iVar1;
              goto LAB_00015f98;
            }
            __len = __len - ((int)(__s + 1) - (int)__s_00);
            __s_00[iVar1] = 0x2e;
            __s[1] = 0;
            pbVar4 = __cp;
            __s_00 = __s + 1;
          } while (4 < __len);
        }
        goto LAB_00015ff0;
      }
      __s = (byte *)__buf;
      pbVar5 = __cp;
LAB_00015f98:
      uVar2 = __bits & 7;
      if (uVar2 != 0) {
        if (__len < 5) goto LAB_00015ff0;
        if ((byte *)__buf != __s) {
          __cp = __s + 1;
          *__s = 0x2e;
        }
        if ((byte *)__buf == __s) {
          __cp = __buf;
        }
        iVar1 = sprintf(__cp,"%u",(1 << uVar2) + -1 << (8 - uVar2 & 0xff) & (uint)*pbVar5);
        __len = __len - (((int)__cp + iVar1) - (int)__s);
        __s = (byte *)((int)__cp + iVar1);
      }
    }
    if (__len < 4) {
LAB_00015ff0:
      puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar3 = 0x5a;
      return (char *)0x0;
    }
    sprintf((char *)__s,"/%u",__bits);
  }
  else {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    __buf = (char *)0x0;
    *puVar3 = 0x61;
  }
  return __buf;
}



/* FUNCTION inet_net_pton @ 0001604c */

int inet_net_pton(int __af,char *__cp,void *__buf,size_t __len)

{
  byte bVar1;
  ushort **ppuVar2;
  int iVar3;
  __int32_t **pp_Var4;
  undefined4 *puVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  byte *pbVar13;
  ushort *puVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_34;
  ushort *local_30;
  uint local_2c;
  
  if (__af != 2) {
    puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar5 = 0x61;
    return -1;
  }
  pbVar13 = (byte *)(__cp + 1);
  uVar8 = (uint)(byte)*__cp;
  if (uVar8 == 0x30) {
    if ((__cp[1] & 0xdfU) == 0x58) {
      uVar6 = (uint)(byte)__cp[2];
      local_34 = uVar6 & 0xffffff80;
      if ((__cp[2] & 0x80U) != 0) goto LAB_0001606e;
      ppuVar2 = __ctype_b_loc();
      local_30 = *ppuVar2;
      if ((local_30[uVar6] & 0x1000) != 0) {
        if (__len == 0) goto LAB_00016238;
        pp_Var4 = __ctype_tolower_loc();
        pbVar13 = (byte *)(__cp + 3);
        puVar9 = __buf;
        uVar8 = uVar6;
        local_2c = local_34;
        do {
          iVar12 = __rawmemchr("0123456789abcdef",(*pp_Var4)[uVar8]);
          uVar8 = iVar12 - 0x1ac6c;
          if (0xf < uVar8) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("n >= 0 && n <= 15","inet_net_pton.c",99,"inet_net_pton_ipv4");
          }
          if (local_34 == 0) {
            local_34 = 1;
            puVar10 = puVar9;
            local_2c = uVar8;
          }
          else {
            if (__len == 0) goto LAB_00016238;
            __len = __len - 1;
            local_2c = uVar8 | local_2c << 4;
            puVar10 = puVar9 + 1;
            *puVar9 = (char)local_2c;
            local_34 = 0;
            local_30 = *ppuVar2;
          }
          pbVar7 = pbVar13 + 1;
          uVar8 = (uint)*pbVar13;
          pbVar13 = pbVar7;
          puVar9 = puVar10;
        } while ((int)((uint)local_30[uVar8] << 0x13) < 0);
        if (local_34 == 0) {
          local_30 = (ushort *)__len;
        }
        else {
          local_30 = (ushort *)(__len - 1);
          if (__len == 0) goto LAB_00016238;
          *puVar10 = (char)(local_2c << 4);
          puVar10 = puVar10 + 1;
        }
LAB_000161e6:
        if (uVar8 == 0x2f) {
          uVar6 = (uint)*pbVar7;
          uVar8 = uVar6 & 0xffffff80;
          if ((*pbVar7 & 0x80) != 0) goto LAB_000160ca;
          ppuVar2 = __ctype_b_loc();
          puVar14 = *ppuVar2;
          if ((ushort)((ushort)(__buf < puVar10) & puVar14[uVar6] >> 0xb) == 0) goto LAB_000160ca;
          do {
            pbVar7 = pbVar7 + 1;
            iVar12 = __rawmemchr("0123456789abcdef",uVar6);
            if (9 < iVar12 - 0x1ac6cU) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("n >= 0 && n <= 9","inet_net_pton.c",0x96,"inet_net_pton_ipv4");
            }
            uVar6 = (uint)*pbVar7;
            uVar8 = uVar8 * 10 + (iVar12 - 0x1ac6cU);
            if ((int)(uVar6 << 0x18) < 0) goto LAB_000160ca;
          } while ((int)((uint)puVar14[uVar6] << 0x14) < 0);
          if (uVar6 != 0) goto LAB_000160ca;
          if (0x20 < (int)uVar8) goto LAB_00016238;
          uVar6 = ((int)puVar10 - (int)__buf) * 8;
        }
        else {
          if (uVar8 != 0 || __buf == puVar10) goto LAB_000160ca;
          bVar1 = *(byte *)__buf;
          if (bVar1 < 0xf0) {
            if (0xdf < bVar1) {
              uVar6 = ((int)puVar10 - (int)__buf) * 8;
              uVar8 = 4;
              goto LAB_00016216;
            }
            if (bVar1 < 0xc0) {
              if ((bVar1 & 0x80) == 0) {
                uVar8 = 8;
              }
              else {
                uVar8 = 0x10;
              }
            }
            else {
              uVar8 = 0x18;
            }
          }
          else {
            uVar8 = 0x20;
          }
          uVar6 = ((int)puVar10 - (int)__buf) * 8;
          if ((int)uVar8 < (int)uVar6) {
            uVar8 = uVar6;
          }
        }
LAB_00016216:
        if ((int)uVar8 <= (int)uVar6) {
          return uVar8;
        }
        if (local_30 != (ushort *)0x0) {
          puVar9 = puVar10;
          do {
            puVar11 = puVar9 + 1;
            *puVar9 = 0;
            if ((int)uVar8 <= ((int)puVar11 - (int)__buf) * 8) {
              return uVar8;
            }
            puVar9 = puVar11;
          } while (puVar11 != puVar10 + (int)local_30);
        }
LAB_00016238:
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar5 = 0x5a;
        return -1;
      }
    }
    else {
      ppuVar2 = __ctype_b_loc();
      local_30 = *ppuVar2;
    }
  }
  else {
    if ((int)(uVar8 << 0x18) < 0) goto LAB_000160ca;
LAB_0001606e:
    ppuVar2 = __ctype_b_loc();
    local_30 = *ppuVar2;
  }
  if ((int)((uint)local_30[uVar8] << 0x14) < 0) {
    puVar9 = __buf;
    while( true ) {
      iVar12 = 0;
      while( true ) {
        iVar3 = __rawmemchr("0123456789abcdef",uVar8);
        if (9 < iVar3 - 0x1ac6cU) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("n >= 0 && n <= 9","inet_net_pton.c",0x7b,"inet_net_pton_ipv4");
        }
        iVar12 = iVar12 * 10 + (iVar3 - 0x1ac6cU);
        if (0xff < iVar12) goto LAB_000160ca;
        pbVar7 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        if (((int)(uVar8 << 0x18) < 0) || (-1 < (int)((uint)(*ppuVar2)[uVar8] << 0x14))) break;
        pbVar13 = pbVar7;
      }
      local_30 = (ushort *)((int)__buf + ((__len - 1) - (int)puVar9));
      if (puVar9 == (undefined1 *)((int)__buf + __len)) goto LAB_00016238;
      *puVar9 = (char)iVar12;
      puVar10 = puVar9 + 1;
      if (uVar8 == 0x2f || uVar8 == 0) goto LAB_000161e6;
      if (uVar8 != 0x2e) break;
      uVar8 = (uint)*pbVar7;
      pbVar13 = pbVar13 + 2;
      if (((int)(uVar8 << 0x18) < 0) ||
         (puVar9 = puVar9 + 1, -1 < (int)((uint)(*ppuVar2)[uVar8] << 0x14))) break;
    }
  }
LAB_000160ca:
  puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar5 = 2;
  return -1;
}



/* FUNCTION inet_neta @ 00016358 */

char * inet_neta(in_addr_t __net,char *__buf,size_t __len)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *__s;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (__net == 0) {
    pcVar4 = __buf;
  }
  else {
    __s = __buf;
    do {
      uVar2 = __net >> 0x18;
      __net = __net * 0x100;
      pcVar4 = __s;
      if (uVar2 != 0) {
        if (__len < 5) goto LAB_000163c0;
        iVar1 = sprintf(__s,"%u");
        pcVar4 = __s + iVar1;
        if (__net != 0) {
          __s[iVar1] = '.';
          iVar1 = (int)(pcVar4 + 1) - (int)__s;
          pcVar4[1] = '\0';
          pcVar4 = pcVar4 + 1;
        }
        __len = __len - iVar1;
      }
      __s = pcVar4;
    } while (__net != 0);
    if (__buf != pcVar4) {
      return __buf;
    }
  }
  if (7 < __len) {
    builtin_strncpy(pcVar4,"0.0.0.0",8);
    return __buf;
  }
LAB_000163c0:
  puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar3 = 0x5a;
  return (char *)0x0;
}



/* FUNCTION __b64_ntop @ 000163e4 */

uint __b64_ntop(byte *param_1,uint param_2,char *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint unaff_r7;
  uint uVar13;
  
  if (param_2 < 3) {
    uVar13 = 0;
joined_r0x00016524:
    uVar12 = uVar13;
    if (param_2 != 0) {
      uVar12 = uVar13 + 4;
      if (param_2 == 2) {
        uVar8 = (uint)param_1[1];
      }
      else {
        uVar8 = 0;
        unaff_r7 = uVar8;
      }
      uVar9 = uVar8;
      if (param_2 == 2) {
        uVar9 = uVar8 >> 4;
        unaff_r7 = (uVar8 & 0xf) << 2;
      }
      if (param_4 < uVar12) {
        return 0xffffffff;
      }
      cVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [uVar9 + (*param_1 & 3) * 0x10];
      if (param_2 == 1) {
        cVar6 = '=';
      }
      else {
        cVar6 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[unaff_r7];
      }
      param_3[uVar13] =
           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[*param_1 >> 2];
      param_3[uVar13 + 1] = cVar4;
      param_3[uVar13 + 2] = cVar6;
      param_3[uVar13 + 3] = '=';
    }
    if (uVar12 < param_4) {
      param_3[uVar12] = '\0';
      return uVar12;
    }
  }
  else {
    bVar1 = *param_1;
    bVar2 = param_1[2];
    iVar10 = (param_1[1] & 0xf) * 4 + (uint)(bVar2 >> 6);
    iVar7 = (bVar1 & 3) * 0x10 + (uint)(param_1[1] >> 4);
    if (3 < param_4) {
      uVar13 = 4;
      pcVar11 = param_3;
      pbVar5 = param_1;
      do {
        param_1 = pbVar5 + 3;
        param_2 = param_2 - 3;
        bVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar7];
        unaff_r7 = (uint)bVar3;
        cVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar10];
        cVar6 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar2 & 0x3f];
        *pcVar11 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar1 >> 2];
        pcVar11[1] = bVar3;
        pcVar11[2] = cVar4;
        pcVar11[3] = cVar6;
        if (param_2 < 3) goto joined_r0x00016524;
        bVar1 = *param_1;
        uVar13 = uVar13 + 4;
        bVar2 = pbVar5[5];
        iVar7 = (bVar1 & 3) * 0x10 + (uint)(pbVar5[4] >> 4);
        iVar10 = (pbVar5[4] & 0xf) * 4 + (uint)(bVar2 >> 6);
        pcVar11 = pcVar11 + 4;
        pbVar5 = param_1;
      } while (uVar13 <= param_4);
    }
  }
  return 0xffffffff;
}



/* FUNCTION __b64_pton @ 00016530 */

uint __b64_pton(byte *param_1,int param_2,uint param_3)

{
  byte bVar1;
  ushort **ppuVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  ushort *puVar7;
  uint uVar8;
  int iVar9;
  
  iVar9 = 0;
  uVar8 = 0;
LAB_00016578:
  bVar1 = *param_1;
  pbVar6 = param_1;
  while( true ) {
    uVar4 = (uint)bVar1;
    if (uVar4 == 0) {
      if (iVar9 == 0) {
        return uVar8;
      }
      return 0xffffffff;
    }
    param_1 = pbVar6 + 1;
    ppuVar2 = __ctype_b_loc();
    puVar7 = *ppuVar2;
    if (-1 < (int)((uint)puVar7[uVar4] << 0x12)) break;
    bVar1 = *param_1;
    pbVar6 = param_1;
  }
  if (uVar4 == 0x3d) {
    pbVar6 = pbVar6 + 2;
    uVar4 = (uint)*param_1;
    if (iVar9 != 2) {
      if (iVar9 == 3) goto LAB_00016746;
      return 0xffffffff;
    }
    if (uVar4 == 0) {
      return 0xffffffff;
    }
    while ((int)((uint)puVar7[uVar4] << 0x12) < 0) {
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
joined_r0x0001678c:
      uVar4 = (uint)bVar1;
      if (uVar4 == 0) {
        return 0xffffffff;
      }
    }
    pbVar5 = pbVar6;
    if (uVar4 != 0x3d) {
      return 0xffffffff;
    }
    while( true ) {
      pbVar6 = pbVar5 + 1;
      uVar4 = (uint)*pbVar5;
LAB_00016746:
      if (uVar4 == 0) break;
      pbVar5 = pbVar6;
      if (-1 < (int)((uint)puVar7[uVar4] << 0x12)) {
        return 0xffffffff;
      }
    }
    if (param_2 == 0) {
      return uVar8;
    }
    if (*(char *)(param_2 + uVar8) == '\0') {
      return uVar8;
    }
    return 0xffffffff;
  }
  pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",uVar4);
  if (pcVar3 == (char *)0x0) {
    return 0xffffffff;
  }
  uVar4 = uVar8;
  if (iVar9 == 2) goto LAB_0001663c;
  if (iVar9 == 3) {
    pbVar6 = param_1;
    goto LAB_0001667a;
  }
  if (iVar9 == 1) {
    if (param_2 == 0) {
      uVar8 = uVar8 + 1;
      pbVar6 = param_1;
      goto LAB_00016614;
    }
    goto LAB_000165fc;
  }
  do {
    if (param_2 == 0) {
      uVar4 = (uint)*param_1;
      if (uVar4 == 0) {
        return 0xffffffff;
      }
      if ((int)((uint)puVar7[uVar4] << 0x12) < 0) goto LAB_000166fa;
      if (uVar4 == 0x3d) {
        return 0xffffffff;
      }
      pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",uVar4);
      if (pcVar3 == (char *)0x0) {
        return 0xffffffff;
      }
      uVar8 = uVar8 + 1;
      pbVar6 = param_1 + 1;
    }
    else {
      if (param_3 <= uVar8) {
        return 0xffffffff;
      }
      *(char *)(param_2 + uVar8) = ((char)pcVar3 + 'x') * '\x04';
      uVar4 = (uint)*param_1;
      if (uVar4 == 0) {
        return 0xffffffff;
      }
      if ((int)((uint)(*ppuVar2)[uVar4] << 0x12) < 0) {
LAB_000166fa:
        param_1 = param_1 + 1;
        iVar9 = 1;
        goto LAB_00016578;
      }
      if (uVar4 == 0x3d) {
        return 0xffffffff;
      }
      pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",uVar4);
      uVar4 = uVar8;
      param_1 = param_1 + 1;
      if (pcVar3 == (char *)0x0) {
        return 0xffffffff;
      }
LAB_000165fc:
      uVar8 = uVar4 + 1;
      if (param_3 <= uVar8) {
        return 0xffffffff;
      }
      *(byte *)(param_2 + uVar4) =
           *(byte *)(param_2 + uVar4) | (byte)((int)(pcVar3 + -0x1ac88) >> 4);
      *(char *)(param_2 + uVar8) = (char)(pcVar3 + -0x1ac88) * '\x10';
      pbVar6 = param_1;
    }
LAB_00016614:
    param_1 = pbVar6 + 1;
    uVar4 = (uint)*pbVar6;
    if (uVar4 == 0) {
      return 0xffffffff;
    }
    puVar7 = *ppuVar2;
    if ((int)((uint)puVar7[uVar4] << 0x12) < 0) {
      iVar9 = 2;
      goto LAB_00016578;
    }
    if (uVar4 == 0x3d) {
      bVar1 = pbVar6[1];
      pbVar6 = pbVar6 + 2;
      goto joined_r0x0001678c;
    }
    pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",uVar4);
    uVar4 = uVar8;
    if (pcVar3 == (char *)0x0) {
      return 0xffffffff;
    }
LAB_0001663c:
    uVar8 = uVar4 + 1;
    if (param_2 != 0) {
      if (param_3 <= uVar8) {
        return 0xffffffff;
      }
      *(byte *)(param_2 + uVar4) =
           *(byte *)(param_2 + uVar4) | (byte)((int)(pcVar3 + -0x1ac88) >> 2);
      *(char *)(param_2 + uVar8) = (char)(pcVar3 + -0x1ac88) * '@';
    }
    uVar4 = (uint)*param_1;
    if (uVar4 == 0) {
      return 0xffffffff;
    }
    puVar7 = *ppuVar2;
    if ((int)((uint)puVar7[uVar4] << 0x12) < 0) {
      iVar9 = 3;
      param_1 = param_1 + 1;
      goto LAB_00016578;
    }
    if (uVar4 == 0x3d) {
      uVar4 = (uint)param_1[1];
      pbVar6 = param_1 + 2;
      goto LAB_00016746;
    }
    pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",uVar4);
    pbVar6 = param_1 + 1;
    if (pcVar3 == (char *)0x0) {
      return 0xffffffff;
    }
LAB_0001667a:
    if (param_2 != 0) {
      if (param_3 <= uVar8) {
        return 0xffffffff;
      }
      *(byte *)(param_2 + uVar8) = (char)pcVar3 + 0x78U | *(byte *)(param_2 + uVar8);
    }
    uVar8 = uVar8 + 1;
    param_1 = pbVar6 + 1;
    uVar4 = (uint)*pbVar6;
    if (uVar4 == 0) {
      return uVar8;
    }
    puVar7 = *ppuVar2;
    if ((int)((uint)puVar7[uVar4] << 0x12) < 0) break;
    if (uVar4 == 0x3d) {
      return 0xffffffff;
    }
    pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",uVar4);
    if (pcVar3 == (char *)0x0) {
      return 0xffffffff;
    }
  } while( true );
  iVar9 = 0;
  goto LAB_00016578;
}



/* FUNCTION ns_msg_getflag @ 000167b4 */

int ns_msg_getflag(ns_msg param_1,int param_2)

{
  int in_stack_00000020;
  
  return (int)((&DAT_0001accc)[in_stack_00000020 * 2] & (uint)param_1._8_4_ >> 0x10) >>
         ((&DAT_0001acd0)[in_stack_00000020 * 2] & 0xff);
}



/* FUNCTION ns_skiprr @ 000167e4 */

/* WARNING: Enum "__ns_sect": Some values do not have unique names */

int ns_skiprr(u_char *param_1,u_char *param_2,ns_sect param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  u_char *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  puVar3 = param_1;
  if (0 < param_4) {
    do {
      iVar1 = __dn_skipname(puVar3,param_2);
      if (iVar1 < 0) goto LAB_0001681c;
      puVar3 = puVar3 + iVar1 + 4;
      if (param_3 != ns_s_qd) {
        if (param_2 < puVar3 + 6) goto LAB_0001681c;
        puVar3 = puVar3 + 6 +
                 ((*(ushort *)(puVar3 + 4) & 0xff) << 8 | (uint)(*(ushort *)(puVar3 + 4) >> 8));
      }
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  if (puVar3 <= param_2) {
    return (int)puVar3 - (int)param_1;
  }
LAB_0001681c:
  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar2 = 0x5a;
  return -1;
}



/* FUNCTION ns_initparse @ 00016844 */

/* WARNING: Enum "__ns_sect": Some values do not have unique names */

int ns_initparse(u_char *param_1,int param_2,ns_msg *param_3)

{
  undefined1 auVar1 [16];
  u_char *puVar2;
  int iVar3;
  ns_sect *pnVar4;
  undefined4 *puVar5;
  u_char **ppuVar7;
  u_char **ppuVar6;
  ns_sect nVar8;
  u_char **ppuVar9;
  u_char **ppuVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x5e5e5e5e5e5e5e5e;
  auVar1 = auVar1 << 0x40 | auVar1;
  puVar2 = *(u_char **)auVar1;
  ppuVar7 = *(u_char ***)(auVar1 + (undefined1  [16])0x4);
  iVar3 = *(int *)(auVar1 + (undefined1  [16])0x8);
  ppuVar10 = (u_char **)(param_1 + param_2);
  *(u_char **)&param_3->_id = puVar2;
  param_3->_sect = (ns_sect)ppuVar7;
  param_3->_rrnum = iVar3;
  param_3->_msg_ptr = *(u_char **)(auVar1 + (undefined1  [16])0xc);
  param_3[1]._msg = puVar2;
  param_3[1]._eom = ppuVar7;
  param_3[1]._id = (short)iVar3;
  param_3[1]._flags = (short)((uint)iVar3 >> 0x10);
  param_3[1]._sect = (ns_sect)*(u_char **)(auVar1 + (undefined1  [16])0xc);
  param_3[1]._rrnum = (int)puVar2;
  param_3[1]._msg_ptr = (u_char *)ppuVar7;
  param_3->_msg = param_1;
  param_3->_eom = ppuVar10;
  if (param_1 + 2 <= ppuVar10) {
    param_3->_id = CONCAT11(*param_1,param_1[1]);
    if (param_1 + 4 <= ppuVar10) {
      ppuVar9 = (u_char **)(param_1 + 0xc);
      param_3->_flags = CONCAT11(param_1[2],param_1[3]);
      pnVar4 = &param_3->_sect;
      ppuVar7 = (u_char **)(param_1 + 4);
      do {
        ppuVar6 = (u_char **)((int)ppuVar7 + 2);
        if (ppuVar10 < ppuVar6) goto LAB_000168f0;
        *(ushort *)pnVar4 = CONCAT11(*(u_char *)ppuVar7,*(u_char *)((int)ppuVar7 + 1));
        pnVar4 = (ns_sect *)((int)pnVar4 + 2);
        ppuVar7 = ppuVar6;
      } while (ppuVar6 != ppuVar9);
      nVar8 = ns_s_qd;
      pnVar4 = &param_3->_sect;
      do {
        if ((ushort)(short)*pnVar4 == 0) {
          (&param_3->_msg_ptr)[nVar8] = (u_char *)0x0;
        }
        else {
          iVar3 = ns_skiprr((u_char *)ppuVar9,(u_char *)ppuVar10,nVar8,(uint)(ushort)(short)*pnVar4)
          ;
          if (iVar3 < 0) {
            return -1;
          }
          (&param_3->_msg_ptr)[nVar8] = (u_char *)ppuVar9;
          ppuVar9 = (u_char **)((int)ppuVar9 + iVar3);
        }
        nVar8 = nVar8 + ns_s_an;
        pnVar4 = (ns_sect *)((int)pnVar4 + 2);
      } while (nVar8 != ns_s_max);
      if (ppuVar9 == ppuVar10) {
        param_3[1]._sect = ns_s_max;
        param_3[1]._msg_ptr = (u_char *)0x0;
        param_3[1]._rrnum = -1;
        return 0;
      }
    }
  }
LAB_000168f0:
  puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar5 = 0x5a;
  return -1;
}



/* FUNCTION ns_parserr @ 00016910 */

/* WARNING: Enum "__ns_sect": Some values do not have unique names */

int ns_parserr(ns_msg *param_1,ns_sect param_2,int param_3,ns_rr *param_4)

{
  u_char uVar1;
  u_char uVar2;
  u_char **ppuVar3;
  undefined4 *puVar4;
  u_char *puVar5;
  int iVar6;
  u_char *puVar7;
  uint uVar8;
  u_char **ppuVar9;
  ns_sect nVar10;
  u_char **ppuVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_2 < ns_s_max) {
    if (param_1[1]._sect != param_2) {
      param_1[1]._sect = param_2;
      puVar5 = (&param_1->_msg_ptr)[param_2];
      param_1[1]._rrnum = 0;
      param_1[1]._msg_ptr = puVar5;
    }
    if (param_3 == -1) {
      param_3 = param_1[1]._rrnum;
    }
    if ((-1 < param_3) && (param_3 < (int)(uint)*(ushort *)((int)&param_1->_sect + param_2 * 2))) {
      iVar6 = param_1[1]._rrnum;
      if (param_3 < iVar6) {
        param_1[1]._sect = param_2;
        iVar6 = 0;
        puVar5 = (&param_1->_msg_ptr)[param_2];
        param_1[1]._rrnum = 0;
        param_1[1]._msg_ptr = puVar5;
      }
      else {
        puVar5 = param_1[1]._msg_ptr;
      }
      if (iVar6 < param_3) {
        iVar6 = ns_skiprr(puVar5,(u_char *)param_1->_eom,param_2,param_3 - iVar6);
        if (iVar6 < 0) {
          return -1;
        }
        param_1[1]._rrnum = param_3;
        puVar5 = param_1[1]._msg_ptr + iVar6;
        param_1[1]._msg_ptr = puVar5;
      }
      iVar6 = __dn_expand(param_1->_msg,param_1->_eom,puVar5,param_4,0x401);
      if (iVar6 < 0) {
        return -1;
      }
      puVar7 = param_1[1]._msg_ptr;
      ppuVar11 = param_1->_eom;
      puVar5 = puVar7 + iVar6;
      param_1[1]._msg_ptr = puVar5;
      if (puVar5 + 4 <= ppuVar11) {
        param_4->type = CONCAT11(puVar7[iVar6],puVar5[1]);
        param_1[1]._msg_ptr = puVar5 + 2;
        param_4->rr_class = CONCAT11(puVar5[2],puVar5[3]);
        param_1[1]._msg_ptr = puVar5 + 4;
        if (param_2 == ns_s_qd) {
          nVar10 = param_1->_sect;
          iVar6 = param_1[1]._rrnum + 1;
          param_4->ttl = 0;
          param_4->rdlength = 0;
          param_4->rdata = (u_char *)0x0;
          param_1[1]._rrnum = iVar6;
          if (iVar6 <= (int)(uint)(ushort)(short)nVar10) {
            return 0;
          }
          nVar10 = ns_s_an;
          param_1[1]._sect = ns_s_an;
LAB_000169d4:
          param_1[1]._rrnum = 0;
          param_1[1]._msg_ptr = (&param_1->_msg_ptr)[nVar10];
          return 0;
        }
        ppuVar3 = (u_char **)(puVar5 + 10);
        if (ppuVar3 <= ppuVar11) {
          uVar8 = *(uint *)(puVar5 + 4);
          param_4->ttl = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                         uVar8 >> 0x18;
          param_1[1]._msg_ptr = puVar5 + 8;
          uVar1 = puVar5[8];
          uVar2 = puVar5[9];
          param_4->rdlength = CONCAT11(uVar1,uVar2);
          ppuVar9 = (u_char **)((uint)CONCAT11(uVar1,uVar2) + (int)ppuVar3);
          param_1[1]._msg_ptr = (u_char *)ppuVar3;
          if (ppuVar9 <= ppuVar11) {
            iVar6 = param_1[1]._rrnum;
            param_4->rdata = (u_char *)ppuVar3;
            iVar6 = iVar6 + 1;
            param_1[1]._rrnum = iVar6;
            param_1[1]._msg_ptr = (u_char *)ppuVar9;
            if (iVar6 <= (int)(uint)*(ushort *)((int)&param_1->_sect + param_2 * 2)) {
              return 0;
            }
            nVar10 = param_2 + ns_s_an;
            param_1[1]._sect = nVar10;
            if (nVar10 == ns_s_max) {
              param_1[1]._rrnum = -1;
              param_1[1]._msg_ptr = (u_char *)0x0;
              return 0;
            }
            goto LAB_000169d4;
          }
        }
      }
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar4 = 0x5a;
      return -1;
    }
  }
  puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar4 = 0x13;
  return -1;
}



/* FUNCTION ns_name_ntop @ 00016a98 */

int ns_name_ntop(u_char *param_1,char *param_2,size_t param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  pbVar4 = (byte *)(param_2 + param_3);
  bVar2 = *param_1;
  pbVar9 = (byte *)param_2;
  if (bVar2 == 0) {
LAB_00016bf4:
    if (pbVar4 <= param_2) goto LAB_00016bdc;
    pbVar6 = (byte *)(param_2 + 1);
    *param_2 = '.';
  }
  else {
    do {
      pbVar8 = param_1 + 1;
      if ((bVar2 & 0xc0) == 0xc0) goto LAB_00016bdc;
      pbVar6 = pbVar9;
      if ((byte *)param_2 != pbVar9) {
        if (pbVar4 <= pbVar9) goto LAB_00016bdc;
        pbVar6 = pbVar9 + 1;
        *pbVar9 = 0x2e;
      }
      pbVar9 = (byte *)(uint)*param_1;
      if (((byte *)0x3f < pbVar9) ||
         (param_1 = pbVar8, pbVar1 = pbVar9, pbVar4 <= pbVar6 + (int)pbVar9)) goto LAB_00016bdc;
      for (; pbVar1 != (byte *)0x0; pbVar1 = pbVar8 + ((int)pbVar9 - (int)pbVar1)) {
        pbVar1 = param_1 + 1;
        bVar2 = *param_1;
        uVar3 = (uint)bVar2;
        switch(bVar2) {
        case 0x22:
        case 0x24:
        case 0x28:
        case 0x29:
        case 0x2e:
        case 0x3b:
        case 0x40:
        case 0x5c:
          if (pbVar4 <= pbVar6 + 1) goto LAB_00016bdc;
          pbVar7 = pbVar6 + 2;
          *pbVar6 = 0x5c;
          pbVar6[1] = bVar2;
          break;
        default:
          if (uVar3 - 0x21 < 0x5e) {
            if (pbVar4 <= pbVar6) goto LAB_00016bdc;
            pbVar7 = pbVar6 + 1;
            *pbVar6 = bVar2;
          }
          else {
            if (pbVar4 <= pbVar6 + 3) goto LAB_00016bdc;
            pbVar6[1] = "0123456789"[uVar3 / 100];
            *pbVar6 = 0x5c;
            pbVar7 = pbVar6 + 4;
            pbVar6[3] = "0123456789"[uVar3 % 10];
            pbVar6[2] = "0123456789"[(uVar3 % 100) / 10];
          }
        }
        pbVar6 = pbVar7;
        param_1 = pbVar1;
      }
      bVar2 = *param_1;
      pbVar9 = pbVar6;
    } while (bVar2 != 0);
    if ((byte *)param_2 == pbVar6) goto LAB_00016bf4;
  }
  if (pbVar6 < pbVar4) {
    *pbVar6 = 0;
    return (int)(pbVar6 + (1 - (int)param_2));
  }
LAB_00016bdc:
  puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar5 = 0x5a;
  return -1;
}



/* FUNCTION ns_name_pton @ 00016c0c */

int ns_name_pton(char *param_1,u_char *param_2,size_t param_3)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  u_char *puVar4;
  undefined4 *puVar5;
  u_char *puVar6;
  char *pcVar7;
  u_char *puVar8;
  u_char *puVar9;
  byte *pbVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  pcVar7 = (char *)(uint)(byte)*param_1;
  puVar9 = param_2 + param_3;
  if (pcVar7 == (char *)0x0) {
    if (param_2 < puVar9) {
      *param_2 = *param_1;
      return 0;
    }
  }
  else {
    bVar1 = false;
    puVar6 = param_2 + 1;
    puVar8 = param_2;
    do {
      pbVar10 = (byte *)(param_1 + 1);
      if (bVar1) {
        pcVar2 = strchr("0123456789",(int)pcVar7);
        if (pcVar2 != (char *)0x0) {
          if (((byte)param_1[1] == 0) ||
             (pcVar3 = strchr("0123456789",(uint)(byte)param_1[1]), pcVar3 == (char *)0x0))
          goto LAB_00016cb2;
          pbVar10 = (byte *)(param_1 + 3);
          if (((byte)param_1[2] == 0) ||
             ((pcVar7 = strchr("0123456789",(uint)(byte)param_1[2]), pcVar7 == (char *)0x0 ||
              (pcVar7 = pcVar7 + (int)(pcVar3 + -0x1ad4c) * 10 + (int)(pcVar2 + -0x1ad4c) * 100 +
                                 -0x1ad4c, 0xff < (int)pcVar7)))) goto LAB_00016cb2;
        }
LAB_00016c74:
        if (puVar9 <= puVar6) goto LAB_00016cb2;
        bVar1 = false;
        *puVar6 = (u_char)pcVar7;
        puVar4 = puVar6 + 1;
      }
      else if (pcVar7 == (char *)0x5c) {
        bVar1 = true;
        puVar4 = puVar6;
      }
      else {
        if (pcVar7 != (char *)0x2e) goto LAB_00016c74;
        puVar4 = puVar6 + (-1 - (int)puVar8);
        if ((((uint)puVar4 & 0xc0) != 0) || (puVar9 <= puVar8)) goto LAB_00016cb2;
        *puVar8 = (u_char)puVar4;
        if (param_1[1] == 0) {
          puVar8 = puVar6;
          if (puVar4 != (u_char *)0x0) {
            if (puVar9 <= puVar6) goto LAB_00016cb2;
            puVar8 = puVar6 + 1;
            *puVar6 = '\0';
          }
          if ((int)puVar8 - (int)param_2 < 0x100) {
            return 1;
          }
          goto LAB_00016cb2;
        }
        if (param_1[1] == 0x2e || puVar4 == (u_char *)0x0) goto LAB_00016cb2;
        bVar1 = false;
        puVar4 = puVar6 + 1;
        puVar8 = puVar6;
      }
      pcVar7 = (char *)(uint)*pbVar10;
      puVar6 = puVar4;
      param_1 = (char *)pbVar10;
    } while (pcVar7 != (char *)0x0);
    if (((!bVar1) && (puVar6 = puVar4 + (-1 - (int)puVar8), ((uint)puVar6 & 0xc0) == 0)) &&
       (puVar8 < puVar9)) {
      *puVar8 = (u_char)puVar6;
      puVar8 = puVar4;
      if (puVar6 != (u_char *)0x0) {
        if (puVar9 <= puVar4) goto LAB_00016cb2;
        puVar8 = puVar4 + 1;
        *puVar4 = '\0';
      }
      if ((int)puVar8 - (int)param_2 < 0x100) {
        return 0;
      }
    }
  }
LAB_00016cb2:
  puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar5 = 0x5a;
  return -1;
}



/* FUNCTION ns_name_ntol @ 00016d2c */

int ns_name_ntol(u_char *param_1,u_char *param_2,size_t param_3)

{
  byte bVar1;
  uint uVar2;
  ushort **ppuVar3;
  __int32_t **pp_Var4;
  byte *pbVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar9;
  byte *pbVar8;
  byte *pbVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_2 < param_2 + param_3) {
    bVar1 = *param_1;
    pbVar10 = param_2;
    while( true ) {
      if (bVar1 == 0) {
        *pbVar10 = 0;
        return (int)(pbVar10 + (1 - (int)param_2));
      }
      pbVar7 = param_1 + 1;
      if ((bVar1 & 0xc0) == 0xc0) break;
      pbVar5 = pbVar10 + 1;
      *pbVar10 = bVar1;
      uVar2 = (uint)*param_1;
      if ((0x3f < uVar2) || (param_2 + param_3 <= pbVar5 + uVar2)) break;
      if (uVar2 != 0) {
        ppuVar3 = __ctype_b_loc();
        pbVar9 = pbVar7;
        do {
          pbVar8 = pbVar9 + 1;
          bVar1 = *pbVar9;
          if ((int)((uint)(*ppuVar3)[(short)(ushort)bVar1] << 0x17) < 0) {
            pp_Var4 = __ctype_tolower_loc();
            bVar1 = *(byte *)(*pp_Var4 + (short)(ushort)bVar1);
          }
          pbVar10 = pbVar10 + 1;
          *pbVar10 = bVar1;
          pbVar9 = pbVar8;
        } while (pbVar7 + uVar2 != pbVar8);
        pbVar5 = pbVar5 + uVar2;
        pbVar7 = pbVar7 + uVar2;
      }
      bVar1 = *pbVar7;
      param_1 = pbVar7;
      pbVar10 = pbVar5;
    }
  }
  puVar6 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar6 = 0x5a;
  return -1;
}



/* FUNCTION ns_name_unpack @ 00016dcc */

int ns_name_unpack(u_char *param_1,u_char *param_2,u_char *param_3,u_char *param_4,size_t param_5)

{
  byte *pbVar1;
  byte *__src;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_3 < param_1 || param_2 <= param_3) {
LAB_00016ea4:
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pbVar6 = (byte *)0xffffffff;
    *puVar3 = 0x5a;
  }
  else {
    __src = param_3 + 1;
    uVar2 = (uint)*param_3;
    pbVar6 = (byte *)0xffffffff;
    iVar4 = 0;
    pbVar1 = param_4;
    pbVar5 = param_3;
    if (uVar2 == 0) {
      pbVar6 = (byte *)0x1;
      *param_4 = *param_3;
    }
    else {
      do {
        if ((uVar2 & 0xc0) == 0) {
          pbVar7 = pbVar1 + uVar2 + 1;
          if ((param_4 + param_5 <= pbVar7) || (pbVar5 = __src + uVar2, param_2 <= pbVar5))
          goto LAB_00016ea4;
          *pbVar1 = (byte)uVar2;
          iVar4 = iVar4 + uVar2 + 1;
          memcpy(pbVar1 + 1,__src,uVar2);
        }
        else {
          if ((uVar2 & 0xc0) != 0xc0) {
            puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *puVar3 = 0x5a;
            return -1;
          }
          if (param_2 <= __src) goto LAB_00016ea4;
          if ((int)pbVar6 < 0) {
            pbVar6 = __src + (1 - (int)param_3);
          }
          uVar2 = (uVar2 & 0x3f) << 8 | (uint)pbVar5[1];
          pbVar5 = param_1 + uVar2;
          if ((param_2 <= pbVar5 || CARRY4((uint)param_1,uVar2)) ||
             (iVar4 = iVar4 + 2, pbVar7 = pbVar1, (int)param_2 - (int)param_1 <= iVar4))
          goto LAB_00016ea4;
        }
        __src = pbVar5 + 1;
        uVar2 = (uint)*pbVar5;
        pbVar1 = pbVar7;
      } while (uVar2 != 0);
      *pbVar7 = *pbVar5;
      if ((int)pbVar6 < 0) {
        pbVar6 = __src + -(int)param_3;
      }
    }
  }
  return (int)pbVar6;
}



/* FUNCTION ns_name_pack @ 00016ec8 */

int ns_name_pack(u_char *param_1,u_char *param_2,int param_3,u_char **param_4,u_char **param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  size_t __n;
  byte *pbVar10;
  uint uVar11;
  u_char *puVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar17;
  byte *pbVar16;
  byte *pbVar18;
  u_char **ppuVar19;
  u_char **ppuVar20;
  undefined4 in_cr0;
  undefined4 in_cr13;
  u_char *local_50;
  u_char **local_44;
  u_char **local_34;
  
  if (param_4 == (u_char **)0x0) {
    ppuVar19 = (u_char **)0x0;
    ppuVar20 = (u_char **)0x0;
    local_50 = (u_char *)0x0;
  }
  else {
    ppuVar20 = param_4 + 1;
    local_50 = *param_4;
    if (local_50 == (u_char *)0x0) {
      ppuVar19 = (u_char **)0x0;
    }
    else {
      puVar12 = param_4[1];
      ppuVar19 = ppuVar20;
      while (puVar12 != (u_char *)0x0) {
        ppuVar19 = ppuVar19 + 1;
        puVar12 = *ppuVar19;
      }
    }
  }
  iVar5 = 0;
  pbVar6 = param_1;
  do {
    uVar13 = (uint)*pbVar6;
    iVar5 = iVar5 + uVar13 + 1;
    pbVar6 = pbVar6 + uVar13 + 1;
    if ((uVar13 & 0xc0) == 0xc0) goto LAB_00016f42;
    if (0x3f < uVar13) {
      puVar8 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar8 = 0x16;
      return -1;
    }
    if (0xff < iVar5) goto LAB_00016f42;
  } while (uVar13 != 0);
  uVar13 = (uint)*param_1;
  pbVar9 = param_2 + param_3;
  bVar4 = true;
  puVar8 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pbVar6 = param_2;
  local_34 = ppuVar19;
LAB_00016fbe:
  do {
    if (uVar13 != 0 && local_50 != (u_char *)0x0) {
      if (ppuVar20 < ppuVar19) {
        local_44 = ppuVar20 + -1;
        do {
          pbVar18 = local_44[1];
          bVar1 = *pbVar18;
          while (((bVar1 != 0 && ((bVar1 & 0xc0) == 0)) &&
                 (iVar5 = (int)pbVar18 - (int)local_50, iVar5 < 0x4000))) {
            bVar2 = *pbVar18;
            pbVar14 = pbVar18;
            pbVar16 = param_1;
            while (uVar3 = (uint)bVar2, uVar3 != 0) {
              pbVar10 = pbVar14 + 1;
              if ((bVar2 & 0xc0) == 0) {
                if (uVar3 != *pbVar16) break;
                pbVar15 = pbVar10;
                pbVar17 = pbVar16 + 1;
                do {
                  pbVar16 = pbVar17 + 1;
                  uVar11 = (uint)*pbVar17;
                  pbVar14 = pbVar15 + 1;
                  uVar7 = (uint)*pbVar15;
                  if (uVar11 - 0x41 < 0x1a) {
                    uVar11 = uVar11 + 0x20;
                  }
                  if (uVar7 - 0x41 < 0x1a) {
                    uVar7 = uVar7 + 0x20;
                  }
                  if (uVar7 != uVar11) goto LAB_00017068;
                  pbVar15 = pbVar14;
                  pbVar17 = pbVar16;
                } while (pbVar14 != pbVar10 + uVar3);
                if (*pbVar16 == 0) {
                  if (*pbVar14 == 0) {
                    if (iVar5 < 0) goto LAB_0001701e;
                    if (pbVar6 + 1 < pbVar9) {
                      pbVar6[1] = (byte)iVar5;
                      *pbVar6 = (byte)((uint)iVar5 >> 8) | 0xc0;
                      return (int)(pbVar6 + (2 - (int)param_2));
                    }
                    goto LAB_00016f3c;
                  }
                  break;
                }
              }
              else {
                if ((uVar3 & 0xc0) != 0xc0) {
                  *puVar8 = 0x5a;
                  goto LAB_0001701e;
                }
                pbVar14 = local_50 + ((uVar3 & 0x3f) << 8 | (uint)pbVar14[1]);
              }
              bVar2 = *pbVar14;
            }
LAB_00017068:
            pbVar18 = pbVar18 + bVar1 + 1;
            bVar1 = *pbVar18;
          }
          if (ppuVar19 <= local_44 + 2) break;
          local_44 = local_44 + 1;
        } while( true );
      }
      *puVar8 = 2;
LAB_0001701e:
      if (((param_5 != (u_char **)0x0) && (local_34 < param_5 + -1)) &&
         (((int)pbVar6 - (int)local_50 < 0x4000 && (bVar4)))) {
        bVar4 = false;
        *local_34 = pbVar6;
        local_34[1] = (u_char *)0x0;
        local_34 = local_34 + 1;
      }
    }
    if ((uVar13 & 0xc0) == 0xc0) goto LAB_00016f38;
    uVar13 = (uint)*param_1;
    if (uVar13 < 0x40) {
      if ((int)pbVar9 - (int)pbVar6 <= (int)uVar13) goto LAB_00016f38;
      __n = uVar13 + 1;
      pbVar18 = pbVar6 + __n;
      memcpy(pbVar6,param_1,__n);
      if (uVar13 == 0) {
        if (pbVar18 <= pbVar9) {
          return (int)(pbVar18 + -(int)param_2);
        }
        goto LAB_00016f38;
      }
      uVar13 = (uint)param_1[__n];
      param_1 = param_1 + __n;
      pbVar6 = pbVar18;
      goto LAB_00016fbe;
    }
    if ((int)pbVar9 - (int)pbVar6 < 0) {
LAB_00016f38:
      if (local_50 != (u_char *)0x0) {
LAB_00016f3c:
        *ppuVar19 = (u_char *)0x0;
      }
LAB_00016f42:
      puVar8 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar8 = 0x5a;
      return -1;
    }
  } while( true );
}



/* FUNCTION ns_name_uncompress @ 00017120 */

int ns_name_uncompress(u_char *param_1,u_char *param_2,u_char *param_3,char *param_4,size_t param_5)

{
  int iVar1;
  int iVar2;
  u_char auStack_110 [256];
  
  iVar1 = ns_name_unpack(param_1,param_2,param_3,auStack_110,0xff);
  if ((iVar1 == -1) || (iVar2 = ns_name_ntop(auStack_110,param_4,param_5), iVar2 == -1)) {
    iVar1 = -1;
  }
  return iVar1;
}



/* FUNCTION ns_name_compress @ 00017154 */

int ns_name_compress(char *param_1,u_char *param_2,size_t param_3,u_char **param_4,u_char **param_5)

{
  int iVar1;
  u_char auStack_118 [260];
  
  iVar1 = ns_name_pton(param_1,auStack_118,0xff);
  if (iVar1 != -1) {
    iVar1 = ns_name_pack(auStack_118,param_2,param_3,param_4,param_5);
  }
  return iVar1;
}



/* FUNCTION ns_name_rollback @ 00017180 */

void ns_name_rollback(u_char *param_1,u_char **param_2,u_char **param_3)

{
  u_char **ppuVar1;
  
  if (param_3 <= param_2) {
    return;
  }
  while( true ) {
    ppuVar1 = param_2 + 1;
    if (*param_2 == (u_char *)0x0) {
      return;
    }
    if (param_1 <= *param_2) break;
    param_2 = ppuVar1;
    if (param_3 <= ppuVar1) {
      return;
    }
  }
  *param_2 = (u_char *)0x0;
  return;
}



/* FUNCTION ns_name_skip @ 000171ac */

int ns_name_skip(u_char **param_1,u_char *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  pbVar5 = *param_1;
  do {
    if (param_2 <= pbVar5) {
      pbVar4 = pbVar5;
LAB_000171e6:
      if (param_2 < pbVar4) {
LAB_000171f0:
        puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar1 = -1;
        *puVar3 = 0x5a;
      }
      else {
        *param_1 = pbVar4;
        iVar1 = 0;
      }
      return iVar1;
    }
    uVar2 = (uint)*pbVar5;
    pbVar4 = pbVar5 + 1;
    if (uVar2 == 0) goto LAB_000171e6;
    if ((*pbVar5 & 0xc0) != 0) {
      if ((uVar2 & 0xc0) != 0xc0) {
        puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar3 = 0x5a;
        return -1;
      }
      if (pbVar5 + 2 <= param_2) {
        *param_1 = pbVar5 + 2;
        return 0;
      }
      goto LAB_000171f0;
    }
    pbVar5 = pbVar5 + 1 + uVar2;
  } while( true );
}



/* FUNCTION ns_get16 @ 0001721c */

u_int ns_get16(u_char *param_1)

{
  return (*(ushort *)param_1 & 0xff) << 8 | (uint)(*(ushort *)param_1 >> 8);
}



/* FUNCTION ns_get32 @ 00017224 */

u_long ns_get32(u_char *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)param_1;
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}



/* FUNCTION ns_put16 @ 0001722c */

void ns_put16(u_int param_1,u_char *param_2)

{
  param_2[1] = (u_char)param_1;
  *param_2 = (u_char)(param_1 >> 8);
  return;
}



/* FUNCTION ns_put32 @ 00017238 */

void ns_put32(u_long param_1,u_char *param_2)

{
  param_2[3] = (u_char)param_1;
  *param_2 = (u_char)(param_1 >> 0x18);
  param_2[1] = (u_char)(param_1 >> 0x10);
  param_2[2] = (u_char)(param_1 >> 8);
  return;
}



/* FUNCTION FUN_00017248 @ 00017248 */

undefined4 FUN_00017248(undefined4 param_1,undefined4 param_2,int *param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char acStack_4c [56];
  
  iVar1 = sprintf(acStack_4c,"%d%c",param_1,param_2);
  if (*param_4 < iVar1 + 1U) {
    uVar2 = 0xffffffff;
  }
  else {
    strcpy((char *)*param_3,acStack_4c);
    uVar3 = *param_4;
    uVar2 = 0;
    *param_3 = *param_3 + iVar1;
    *param_4 = uVar3 - iVar1;
  }
  return uVar2;
}



/* FUNCTION ns_format_ttl @ 00017290 */

int ns_format_ttl(u_long param_1,char *param_2,size_t param_3)

{
  int iVar1;
  ushort **ppuVar2;
  __int32_t **pp_Var3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r10;
  size_t local_28;
  char *local_24;
  
  uVar8 = param_1 % 0x3c;
  uVar7 = (param_1 / 0x3c) / 0x3c;
  uVar5 = (param_1 / 0x3c) % 0x3c;
  uVar4 = uVar7 / 0x18;
  if (param_1 < 0x93a80) {
    unaff_r10 = 0;
  }
  uVar7 = uVar7 % 0x18;
  uVar9 = uVar4 / 7;
  uVar4 = uVar4 % 7;
  local_28 = param_3;
  local_24 = param_2;
  if (param_1 < 0x93a80) {
LAB_0001730a:
    if (uVar4 == 0) {
      if (uVar7 == 0) goto LAB_00017314;
LAB_000173b0:
      iVar1 = FUN_00017248(uVar7,0x48,&local_24,&local_28);
      if (iVar1 < 0) goto LAB_00017392;
      unaff_r10 = unaff_r10 + 1;
      if (uVar5 != 0) goto LAB_000173c8;
LAB_00017318:
      if ((uVar8 != 0) || ((uVar4 == 0 && uVar9 == 0) && uVar7 == 0)) {
LAB_0001732a:
        iVar1 = FUN_00017248(uVar8,0x53,&local_24,&local_28);
        if (iVar1 < 0) goto LAB_00017392;
        unaff_r10 = unaff_r10 + 1;
      }
    }
    else {
      iVar1 = FUN_00017248(uVar4,0x44,&local_24,&local_28);
      if (iVar1 < 0) goto LAB_00017392;
      unaff_r10 = unaff_r10 + 1;
      if (uVar7 != 0) goto LAB_000173b0;
LAB_00017314:
      if (uVar5 == 0) goto LAB_00017318;
LAB_000173c8:
      iVar1 = FUN_00017248(uVar5,0x4d,&local_24,&local_28);
      if (iVar1 < 0) goto LAB_00017392;
      unaff_r10 = unaff_r10 + 1;
      if (uVar8 != 0) goto LAB_0001732a;
    }
    if ((1 < unaff_r10) && (uVar4 = (uint)(byte)*param_2, uVar4 != 0)) {
      pbVar6 = (byte *)param_2;
      do {
        if ((-1 < (int)(uVar4 << 0x18)) &&
           (ppuVar2 = __ctype_b_loc(), (int)((uint)(*ppuVar2)[(short)uVar4] << 0x17) < 0)) {
          pp_Var3 = __ctype_tolower_loc();
          *pbVar6 = (byte)(*pp_Var3)[(short)uVar4];
        }
        pbVar6 = pbVar6 + 1;
        uVar4 = (uint)*pbVar6;
      } while (uVar4 != 0);
    }
    iVar1 = (int)local_24 - (int)param_2;
  }
  else {
    iVar1 = FUN_00017248(uVar9,0x57,&local_24,&local_28);
    if (-1 < iVar1) {
      unaff_r10 = 1;
      goto LAB_0001730a;
    }
LAB_00017392:
    iVar1 = -1;
  }
  return iVar1;
}



/* FUNCTION ns_parse_ttl @ 000173e8 */

int ns_parse_ttl(char *param_1,u_long *param_2)

{
  bool bVar1;
  ushort **ppuVar2;
  uint uVar3;
  __int32_t **pp_Var4;
  undefined4 *puVar5;
  uint uVar6;
  u_long uVar7;
  int iVar8;
  int iVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar6 = (uint)(byte)*param_1;
  if (uVar6 == 0) {
switchD_00017442_caseD_45:
    puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar5 = 0x16;
    return -1;
  }
  bVar1 = false;
  iVar8 = 0;
  iVar9 = 0;
  uVar7 = 0;
  do {
    param_1 = param_1 + 1;
    if ((uVar6 & 0xffffff80) != 0) goto switchD_00017442_caseD_45;
    ppuVar2 = __ctype_b_loc();
    uVar3 = (uint)(*ppuVar2)[uVar6];
    if (-1 < (int)(uVar3 << 0x11)) goto switchD_00017442_caseD_45;
    if ((int)(uVar3 << 0x14) < 0) {
      iVar8 = iVar8 + 1;
      iVar9 = iVar9 * 10 + (uVar6 - 0x30);
    }
    else {
      if (iVar8 == 0) goto switchD_00017442_caseD_45;
      if ((int)(uVar3 << 0x16) < 0) {
        pp_Var4 = __ctype_toupper_loc();
        uVar6 = (*pp_Var4)[(short)uVar6];
      }
      switch(uVar6) {
      default:
        goto switchD_00017442_caseD_45;
      case 0x57:
        iVar9 = iVar9 * 7;
      case 0x44:
        iVar9 = iVar9 * 0x18;
      case 0x48:
        iVar9 = iVar9 * 0x3c;
      case 0x4d:
        iVar9 = iVar9 * 0x3c;
      case 0x53:
        iVar8 = 0;
        uVar7 = uVar7 + iVar9;
        bVar1 = true;
        iVar9 = 0;
      }
    }
    uVar6 = (uint)(byte)*param_1;
  } while (uVar6 != 0);
  if (iVar8 == 0) {
    if (!bVar1) goto switchD_00017442_caseD_45;
  }
  else {
    if (bVar1) goto switchD_00017442_caseD_45;
    uVar7 = uVar7 + iVar9;
  }
  *param_2 = uVar7;
  return 0;
}



/* FUNCTION FUN_000174d0 @ 000174d0 */

int FUN_000174d0(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  
  if (*param_1 == '\0') {
    return 0;
  }
  pcVar4 = param_1;
LAB_000174dc:
  if ((param_2 != (char *)0x0) && (iVar1 = ns_samename(pcVar4,param_2), iVar1 == 1)) {
    iVar1 = (int)pcVar4 - (int)param_1;
    if (param_1 < pcVar4) {
      iVar1 = iVar1 + -1;
    }
    return iVar1;
  }
  cVar3 = *pcVar4;
  if (cVar3 != '\0') {
    do {
      if (cVar3 == '\\') {
        pcVar2 = pcVar4 + 1;
        if (pcVar4[1] == '\0') goto LAB_0001750a;
      }
      else {
        pcVar2 = pcVar4;
        if (cVar3 == '.') goto LAB_0001750a;
      }
      cVar3 = pcVar2[1];
      pcVar4 = pcVar2 + 1;
      if (cVar3 == '\0') break;
    } while( true );
  }
  goto LAB_00017510;
LAB_0001750a:
  pcVar4 = pcVar4 + 1;
  if (*pcVar4 == '\0') {
LAB_00017510:
    return (int)pcVar4 - (int)param_1;
  }
  goto LAB_000174dc;
}



/* FUNCTION FUN_00017524 @ 00017524 */

void FUN_00017524(void)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail("len <= *buflen","ns_print.c",0x2dd,"addlen");
}



/* FUNCTION FUN_00017548 @ 00017548 */

undefined4 FUN_00017548(void *param_1,size_t param_2,int *param_3,uint *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (*param_4 <= param_2) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x1c;
    return 0xffffffff;
  }
  memcpy((void *)*param_3,param_1,param_2);
  uVar3 = *param_4;
  if (uVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_00017524();
  }
  iVar1 = *param_3;
  *param_3 = iVar1 + param_2;
  *param_4 = uVar3 - param_2;
  *(undefined1 *)(iVar1 + param_2) = 0;
  return 0;
}



/* FUNCTION FUN_00017594 @ 00017594 */

int FUN_00017594(byte *param_1,byte *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar7 = *param_3;
  uVar8 = *param_4;
  iVar1 = FUN_00017548(&DAT_0001aa5c,1);
  if (-1 < iVar1) {
    if ((param_1 < param_2) && (uVar3 = (uint)*param_1, param_1 + uVar3 + 1 <= param_2)) {
      pbVar9 = param_1 + 1;
      if (uVar3 != 0) {
        pbVar5 = pbVar9;
        do {
          pcVar2 = strchr("\n\"\\",(uint)*pbVar5);
          pbVar6 = pbVar5 + 1;
          if (((pcVar2 != (char *)0x0) &&
              (iVar1 = FUN_00017548(&DAT_0001ad80,1,param_3,param_4), iVar1 < 0)) ||
             (iVar1 = FUN_00017548(pbVar5,1,param_3,param_4), iVar1 < 0)) goto LAB_00017622;
          pbVar5 = pbVar6;
        } while (pbVar6 != pbVar9 + uVar3);
        pbVar9 = pbVar6;
      }
    }
    else {
      pbVar9 = param_1;
    }
    iVar1 = FUN_00017548(&DAT_0001aa5c,1,param_3,param_4);
    if (-1 < iVar1) {
      return (int)pbVar9 - (int)param_1;
    }
  }
LAB_00017622:
  puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar4 = 0x1c;
  *param_3 = uVar7;
  *param_4 = uVar8;
  return -1;
}



/* FUNCTION FUN_0001767c @ 0001767c */

uint FUN_0001767c(int param_1,int param_2,int *param_3,char *param_4,int *param_5,uint *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar6 = *param_5;
  uVar5 = *param_6;
  iVar1 = __dn_expand(param_1,param_2 + param_1,*param_3,iVar6,uVar5);
  if (iVar1 < 0) {
LAB_00017724:
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = 0xffffffff;
    *puVar3 = 0x1c;
    *param_5 = iVar6;
    *param_6 = uVar5;
  }
  else {
    uVar2 = FUN_000174d0(*param_5,param_4);
    pcVar4 = (char *)*param_5;
    if (*pcVar4 == '\0') {
LAB_0001770a:
      if (*param_6 < uVar2 + 2) goto LAB_00017724;
      pcVar4[uVar2] = '.';
      uVar2 = uVar2 + 1;
      *(undefined1 *)(*param_5 + uVar2) = 0;
    }
    else if (uVar2 == 0) {
      if (*param_6 < 2) goto LAB_00017724;
      *pcVar4 = '@';
      uVar2 = 1;
      *(undefined1 *)(*param_5 + 1) = 0;
    }
    else if ((((param_4 == (char *)0x0) || (*param_4 == '\0')) ||
             ((*param_4 != '.' && ((param_4[1] != '\0' && (pcVar4[uVar2] == '\0')))))) &&
            (pcVar4[uVar2 - 1] != '.')) goto LAB_0001770a;
    uVar5 = *param_6;
    *param_3 = *param_3 + iVar1;
    if (uVar5 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_00017524();
    }
    iVar1 = *param_5;
    *param_5 = iVar1 + uVar2;
    *param_6 = uVar5 - uVar2;
    *(undefined1 *)(iVar1 + uVar2) = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_00017748 @ 00017748 */

undefined4
FUN_00017748(uint param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 *puVar6;
  
  if ((param_3 != 0) || (param_2 - 1U <= param_1)) {
    iVar1 = FUN_00017548(&DAT_0001ad84,2,param_4,param_5,param_4);
    if (iVar1 < 0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 1;
    }
    return uVar3;
  }
  uVar3 = *param_5;
  uVar4 = *param_4;
  uVar2 = (param_2 - param_1) - 1 >> 3;
  puVar6 = param_4;
  do {
    iVar1 = FUN_00017548(&DAT_0001adbc,1,param_4,param_5,puVar6);
    if (iVar1 < 0) {
      *param_5 = uVar3;
      *param_4 = uVar4;
      return 0xffffffff;
    }
    bVar5 = uVar2 != 0;
    uVar2 = uVar2 - 1;
  } while (bVar5);
  return 0;
}



/* FUNCTION ns_sprintrrf @ 000177bc */

int ns_sprintrrf(u_char *param_1,size_t param_2,char *param_3,ns_class param_4,ns_type param_5,
                u_long param_6,u_char *param_7,size_t param_8,char *param_9,char *param_10,
                char *param_11,size_t param_12)

{
  u_char *puVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *param3;
  int iVar6;
  int iVar7;
  u_int uVar8;
  size_t sVar9;
  int iVar10;
  ushort **ppuVar11;
  u_long uVar12;
  u_int uVar13;
  u_int uVar14;
  byte *pbVar15;
  byte *pbVar16;
  char *pcVar17;
  byte bVar18;
  byte *pbVar19;
  uint uVar20;
  byte *pbVar21;
  size_t *local_20d8;
  char acStack_20b4 [40];
  undefined2 local_208c;
  byte local_208a [98];
  undefined4 local_2028 [2049];
  
  pcVar2 = param_11;
  pcVar17 = param_10;
  pbVar15 = param_7 + param_8;
  if ((param_9 == (char *)0x0) || (iVar3 = ns_samename(param_9,param_3), iVar3 != 1)) {
    iVar3 = FUN_000174d0(param_3,pcVar17);
    if (*param_3 == '\0') {
LAB_00017b34:
      local_20d8 = &param_12;
      iVar6 = FUN_00017548(&DAT_0001a290,1,&param_11,local_20d8);
      if (iVar6 < 0) {
        return -1;
      }
      iVar3 = iVar3 + 1;
    }
    else {
      if (iVar3 == 0) {
        iVar3 = FUN_00017548(&DAT_0001ada4,4,&param_11);
        goto joined_r0x0001784e;
      }
      iVar6 = FUN_00017548(param_3,iVar3,&param_11);
      if (iVar6 < 0) {
        return -1;
      }
      if ((((pcVar17 == (char *)0x0) || (*pcVar17 == '\0')) ||
          ((*pcVar17 != '.' && ((pcVar17[1] != '\0' && (param_3[iVar3] == '\0')))))) &&
         (param_3[iVar3 + -1] != '.')) goto LAB_00017b34;
    }
    local_20d8 = &param_12;
    iVar3 = FUN_00017748(iVar3,0x18,0,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
  }
  else {
    iVar3 = FUN_00017548(&DAT_0001ada0,3,&param_11);
joined_r0x0001784e:
    if (iVar3 < 0) {
      return -1;
    }
    iVar3 = 0;
  }
  local_20d8 = &param_12;
  uVar4 = ns_format_ttl(param_6,param_11,param_12);
  if ((int)uVar4 < 0) {
    return -1;
  }
  if (param_12 < uVar4) goto LAB_00018aec;
  param_12 = param_12 - uVar4;
  param_11 = param_11 + uVar4;
  pcVar5 = (char *)__p_class(param_4);
  param3 = (char *)__p_type(param_5);
  iVar6 = sprintf((char *)&local_208c," %s %s",pcVar5,param3);
  iVar7 = FUN_00017548(&local_208c,iVar6,&param_11,local_20d8);
  if (iVar7 < 0) {
    return -1;
  }
  iVar3 = FUN_00017748(uVar4 + iVar6,0x10,iVar3,&param_11,local_20d8);
  if (iVar3 < 0) {
    return -1;
  }
  if (ns_t_opt < param_5) {
    if (param_5 == ns_t_tkey) {
      iVar3 = FUN_0001767c(param_1,param_2,&param_7,pcVar17,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar12 = ns_get32(param_7);
      param_7 = param_7 + 4;
      iVar3 = sprintf((char *)&local_208c,"%lu ",uVar12);
      iVar3 = FUN_00017548(&local_208c,iVar3,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar12 = ns_get32(param_7);
      param_7 = param_7 + 4;
      iVar3 = sprintf((char *)&local_208c,"%lu ",uVar12);
      iVar3 = FUN_00017548(&local_208c,iVar3,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar8 = ns_get16(param_7);
      param_7 = param_7 + 2;
      uVar13 = ns_get16(param_7);
      param_7 = param_7 + 2;
      uVar14 = ns_get16(param_7);
      param_7 = param_7 + 2;
      iVar3 = sprintf((char *)&local_208c,"%u %u %u ",uVar8,uVar13,uVar14);
LAB_0001811a:
      iVar3 = FUN_00017548(&local_208c,iVar3,&param_11,local_20d8);
      goto joined_r0x00017ed0;
    }
    if (param_5 != ns_t_tsig) goto switchD_00017906_caseD_3;
    iVar3 = FUN_0001767c(param_1,param_2,&param_7,pcVar17,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    param_7 = param_7 + 8;
    uVar8 = ns_get16(param_7);
    param_7 = param_7 + uVar8 + 2;
    ns_get16(param_7);
    pcVar17 = param_11;
    param_7 = param_7 + 2;
    uVar8 = ns_get16(param_7);
    sprintf(pcVar17,"%d",uVar8);
    param_7 = param_7 + 2;
LAB_00017a9e:
    pcVar17 = param_11;
    sVar9 = strlen(param_11);
    if (param_12 < sVar9) {
LAB_00018aec:
                    /* WARNING: Subroutine does not return */
      FUN_00017524();
    }
    param_11 = pcVar17 + sVar9;
    goto LAB_000179e4;
  }
  if (param_5 == ns_t_invalid) {
switchD_00017906_caseD_3:
    pcVar17 = (char *)local_2028;
    snprintf(pcVar17,0x28,"unknown RR type %d",param_5);
    uVar4 = (int)pbVar15 - (int)param_7;
    goto LAB_00017c32;
  }
  switch(param_5) {
  case ns_t_a:
    if (param_8 == 4) {
      iVar3 = 2;
LAB_00018a72:
      inet_ntop(iVar3,param_7,param_11,param_12);
      goto LAB_00017a9e;
    }
    pcVar17 = "RR format error";
    uVar4 = (int)pbVar15 - (int)param_7;
    break;
  case ns_t_ns:
  case ns_t_cname:
  case ns_t_mb:
  case ns_t_mg:
  case ns_t_mr:
  case ns_t_ptr:
  case ns_t_dname:
switchD_00017906_caseD_2:
LAB_00017bce:
    iVar3 = FUN_0001767c(param_1,param_2,&param_7,pcVar17,&param_11,local_20d8);
    goto joined_r0x00017ed0;
  default:
    goto switchD_00017906_caseD_3;
  case ns_t_soa:
    iVar3 = FUN_0001767c(param_1,param_2,&param_7,pcVar17,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    iVar3 = FUN_0001767c(param_1,param_2,&param_7,pcVar17,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    iVar3 = FUN_00017548(&DAT_0001adb4,3,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    uVar4 = (int)pbVar15 - (int)param_7;
    if (uVar4 == 0x14) {
      uVar12 = ns_get32(param_7);
      param_7 = param_7 + 4;
      iVar3 = FUN_00017548(&DAT_0001adb8,5,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = sprintf((char *)&local_208c,"%lu",uVar12);
      iVar6 = FUN_00017548(&local_208c,iVar3,&param_11,local_20d8);
      if (iVar6 < 0) {
        return -1;
      }
      iVar3 = FUN_00017748(iVar3,0x10,0,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_00017548("; serial\n",9,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar12 = ns_get32(param_7);
      param_7 = param_7 + 4;
      iVar3 = FUN_00017548(&DAT_0001adb8,5,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar4 = ns_format_ttl(uVar12,param_11,param_12);
      if ((int)uVar4 < 0) {
        return -1;
      }
      if (param_12 < uVar4) goto LAB_00018aec;
      param_12 = param_12 - uVar4;
      param_11 = param_11 + uVar4;
      iVar3 = FUN_00017748(uVar4,0x10,0,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_00017548("; refresh\n",10,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar12 = ns_get32(param_7);
      param_7 = param_7 + 4;
      iVar3 = FUN_00017548(&DAT_0001adb8,5,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar4 = ns_format_ttl(uVar12,param_11,param_12);
      if ((int)uVar4 < 0) {
        return -1;
      }
      if (param_12 < uVar4) goto LAB_00018aec;
      param_12 = param_12 - uVar4;
      param_11 = param_11 + uVar4;
      iVar3 = FUN_00017748(uVar4,0x10,0,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_00017548("; retry\n",8,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar12 = ns_get32(param_7);
      param_7 = param_7 + 4;
      iVar3 = FUN_00017548(&DAT_0001adb8,5,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar4 = ns_format_ttl(uVar12,param_11,param_12);
      if ((int)uVar4 < 0) {
        return -1;
      }
      if (param_12 < uVar4) goto LAB_00018aec;
      param_12 = param_12 - uVar4;
      param_11 = param_11 + uVar4;
      iVar3 = FUN_00017748(uVar4,0x10,0,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_00017548("; expiry\n",9,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar12 = ns_get32(param_7);
      param_7 = param_7 + 4;
      iVar3 = FUN_00017548(&DAT_0001adb8,5,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar4 = ns_format_ttl(uVar12,param_11,param_12);
      if ((int)uVar4 < 0) {
        return -1;
      }
      if (param_12 < uVar4) goto LAB_00018aec;
      param_12 = param_12 - uVar4;
      param_11 = param_11 + uVar4;
      iVar3 = FUN_00017548(&DAT_0001adf4,2,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_00017748(uVar4,0x10,0,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_00017548("; minimum\n",10,&param_11,local_20d8);
      goto joined_r0x00017ed0;
    }
    pcVar17 = "RR format error";
    break;
  case ns_t_wks:
    if (4 < param_8) {
      inet_ntop(2,param_7,param_11,param_12);
      pcVar17 = param_11;
      sVar9 = strlen(param_11);
      if (param_12 < sVar9) goto LAB_00018aec;
      param_11 = pcVar17 + sVar9;
      param_12 = param_12 - sVar9;
      pbVar19 = param_7 + 4;
      param_7 = param_7 + 4;
      iVar3 = sprintf((char *)&local_208c," %u ( ",(uint)*pbVar19);
      iVar3 = FUN_00017548(&local_208c,iVar3,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      param_7 = param_7 + 1;
      if (param_7 < pbVar15) {
        iVar3 = 0;
        uVar4 = 0;
        do {
          uVar20 = (uint)*param_7;
          param_7 = param_7 + 1;
          do {
            if ((int)(uVar20 << 0x18) < 0) {
              if (iVar3 == 0) {
                iVar3 = FUN_00017548("\n\t\t\t\t",5,&param_11,local_20d8);
                if (iVar3 < 0) {
                  return -1;
                }
                iVar3 = 10;
              }
              iVar6 = sprintf((char *)&local_208c,"%d ",uVar4);
              iVar6 = FUN_00017548(&local_208c,iVar6,&param_11,local_20d8);
              if (iVar6 < 0) {
                return -1;
              }
              iVar3 = iVar3 + -1;
            }
            uVar4 = uVar4 + 1;
            uVar20 = uVar20 << 1;
          } while ((uVar4 & 7) != 0);
        } while (param_7 < pbVar15);
      }
      iVar3 = FUN_00017548(")",1,&param_11,local_20d8);
      goto joined_r0x00017ed0;
    }
    pcVar17 = "RR format error";
    uVar4 = (int)pbVar15 - (int)param_7;
    break;
  case ns_t_hinfo:
  case ns_t_isdn:
    iVar3 = FUN_00017594(param_7,pbVar15,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    if (iVar3 == 0) {
      uVar4 = (int)pbVar15 - (int)param_7;
      pcVar17 = "RR format error";
    }
    else {
      param_7 = param_7 + iVar3;
      iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      if ((param_5 == ns_t_isdn) && (param_7 == pbVar15)) goto LAB_000179e4;
      iVar3 = FUN_00017594(param_7,pbVar15,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      if (iVar3 != 0) goto LAB_000179e4;
      pcVar17 = "RR format error";
      uVar4 = (int)pbVar15 - (int)param_7;
    }
    break;
  case ns_t_minfo:
  case ns_t_rp:
    iVar3 = FUN_0001767c(param_1,param_2,&param_7,pcVar17,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
joined_r0x00018040:
    if (iVar3 < 0) {
      return -1;
    }
    iVar3 = FUN_0001767c(param_1,param_2,&param_7,pcVar17,&param_11,local_20d8);
    goto joined_r0x00017ed0;
  case ns_t_mx:
  case ns_t_afsdb:
  case ns_t_rt:
    if (1 < param_8) {
      uVar8 = ns_get16(param_7);
      param_7 = param_7 + 2;
      iVar3 = sprintf((char *)&local_208c,"%u ",uVar8);
      iVar3 = FUN_00017548(&local_208c,iVar3,&param_11,local_20d8);
joined_r0x00018352:
      if (iVar3 < 0) {
        return -1;
      }
      goto LAB_00017bce;
    }
    pcVar17 = "RR format error";
    uVar4 = (int)pbVar15 - (int)param_7;
    break;
  case ns_t_txt:
    while (param_7 < pbVar15) {
      iVar3 = FUN_00017594(param_7,pbVar15,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      if (iVar3 == 0) {
        pcVar17 = "RR format error";
        uVar4 = (int)pbVar15 - (int)param_7;
        goto LAB_00017c32;
      }
      param_7 = param_7 + iVar3;
      if ((param_7 < pbVar15) && (iVar3 = FUN_00017548(" ",1,&param_11,local_20d8), iVar3 < 0)) {
        return -1;
      }
    }
    goto LAB_000179e4;
  case ns_t_x25:
    iVar3 = FUN_00017594(param_7,pbVar15,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    if (iVar3 != 0) goto LAB_000179e4;
    pcVar17 = "RR format error";
    uVar4 = (int)pbVar15 - (int)param_7;
    break;
  case ns_t_nsap:
    inet_nsap_ntoa(param_8,param_7,(char *)local_2028);
    goto LAB_00017f08;
  case ns_t_px:
    if (1 < param_8) {
      uVar8 = ns_get16(param_7);
      param_7 = param_7 + 2;
      iVar3 = sprintf((char *)&local_208c,"%u ",uVar8);
      iVar3 = FUN_00017548(&local_208c,iVar3,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_0001767c(param_1,param_2,&param_7,pcVar17,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
      goto joined_r0x00018040;
    }
    pcVar17 = "RR format error";
    uVar4 = (int)pbVar15 - (int)param_7;
    break;
  case ns_t_aaaa:
    if (param_8 == 0x10) {
      iVar3 = 10;
      goto LAB_00018a72;
    }
    pcVar17 = "RR format error";
    uVar4 = (int)pbVar15 - (int)param_7;
    break;
  case ns_t_loc:
    __loc_ntoa(param_7,local_2028);
LAB_00017f08:
    sVar9 = strlen((char *)local_2028);
    iVar3 = FUN_00017548(local_2028,sVar9,&param_11,local_20d8);
joined_r0x00017ed0:
    if (iVar3 < 0) {
      return -1;
    }
    goto LAB_000179e4;
  case ns_t_srv:
    if (5 < param_8) {
      uVar8 = ns_get16(param_7);
      param_7 = param_7 + 2;
      uVar13 = ns_get16(param_7);
      param_7 = param_7 + 2;
      uVar14 = ns_get16(param_7);
      param_7 = param_7 + 2;
      iVar3 = sprintf((char *)local_2028,"%u %u %u ",uVar8,uVar13,uVar14);
      iVar3 = FUN_00017548(local_2028,iVar3,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      goto switchD_00017906_caseD_2;
    }
    pcVar17 = "RR format error";
    uVar4 = (int)pbVar15 - (int)param_7;
    break;
  case ns_t_naptr:
    if (3 < param_8) {
      uVar8 = ns_get16(param_7);
      param_7 = param_7 + 2;
      uVar13 = ns_get16(param_7);
      param_7 = param_7 + 2;
      iVar3 = sprintf((char *)local_2028,"%u %u ",uVar8,uVar13);
      iVar3 = FUN_00017548(local_2028,iVar3,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_00017594(param_7,pbVar15,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      if (iVar3 != 0) {
        param_7 = param_7 + iVar3;
        iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
        if (iVar3 < 0) {
          return -1;
        }
        iVar3 = FUN_00017594(param_7,pbVar15,&param_11,local_20d8);
        if (iVar3 < 0) {
          return -1;
        }
        if (iVar3 != 0) {
          param_7 = param_7 + iVar3;
          iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
          if (iVar3 < 0) {
            return -1;
          }
          iVar3 = FUN_00017594(param_7,pbVar15,&param_11,local_20d8);
          if (iVar3 < 0) {
            return -1;
          }
          if (iVar3 != 0) {
            param_7 = param_7 + iVar3;
            iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
            goto joined_r0x00018352;
          }
        }
      }
    }
    pcVar17 = "RR format error";
    uVar4 = (int)pbVar15 - (int)param_7;
    break;
  case ns_t_cert:
    uVar8 = ns_get16(param_7);
    param_7 = param_7 + 2;
    uVar13 = ns_get16(param_7);
    pbVar19 = param_7 + 2;
    param_7 = param_7 + 3;
    iVar3 = sprintf(acStack_20b4,"%d %d %d ",uVar8,uVar13,(uint)*pbVar19);
    iVar3 = FUN_00017548(acStack_20b4,iVar3,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    if (0x1800 < (((int)pbVar15 - (int)param_7) * 4) / 3 + 4U) {
      iVar3 = FUN_00017548("record too long to print",0x18,&param_11,local_20d8);
      goto joined_r0x00017ed0;
    }
    iVar3 = __b64_ntop(param_7,(int)pbVar15 - (int)param_7,local_2028);
    if (-1 < iVar3) {
      if (iVar3 < 0x10) {
        if (iVar3 == 0) goto LAB_000179e4;
        sVar9 = 1;
        pcVar17 = " ";
      }
      else {
        iVar6 = FUN_00017548(&DAT_0001ad9c,2,&param_11,local_20d8);
        if (iVar6 < 0) {
          return -1;
        }
        sVar9 = 3;
        pcVar17 = "\n\t\t";
      }
      iVar6 = iVar3;
      while( true ) {
        iVar7 = FUN_00017548(pcVar17,sVar9,&param_11,local_20d8);
        if (iVar7 < 0) {
          return -1;
        }
        iVar7 = iVar6;
        if (0x2f < iVar6) {
          iVar7 = 0x30;
        }
        iVar7 = FUN_00017548((int)local_2028 + (iVar3 - iVar6),iVar7,&param_11,local_20d8);
        if (iVar7 < 0) {
          return -1;
        }
        iVar6 = iVar6 + -0x30;
        if (iVar3 <= iVar3 - iVar6) break;
        sVar9 = strlen(pcVar17);
      }
      if ((0xf < iVar3) && (iVar3 = FUN_00017548(&DAT_0001adf4,2,&param_11,local_20d8), iVar3 < 0))
      {
        return -1;
      }
      goto LAB_000179e4;
    }
    pcVar17 = "RR format error";
    uVar4 = (int)pbVar15 - (int)param_7;
    break;
  case ns_t_a6:
    if (param_8 != 0) {
      iVar3 = sprintf((char *)&local_208c,"%d ",(uint)*param_7);
      iVar3 = FUN_00017548(&local_208c,iVar3,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar4 = (uint)*param_7;
      if (uVar4 < 0x81) {
        param_7 = param_7 + 1;
        if (uVar4 != 0x80) {
          iVar3 = (int)uVar4 >> 3;
          if (pbVar15 <= param_7 + iVar3) goto LAB_000184ba;
          local_2028[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_2028[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_2028[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_2028[0] = 0;
          memcpy((void *)((int)local_2028 + iVar3),param_7,0x10U - iVar3);
          inet_ntop(10,local_2028,param_11,param_12);
          pcVar5 = param_11;
          sVar9 = strlen(param_11);
          if (param_12 < sVar9) goto LAB_00018aec;
          param_12 = param_12 - sVar9;
          param_11 = pcVar5 + sVar9;
          param_7 = param_7 + (0x10U - iVar3);
          if (uVar4 == 0) goto LAB_000179e4;
        }
        if (param_7 < pbVar15) {
          iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
          goto joined_r0x00018352;
        }
      }
    }
LAB_000184ba:
    uVar4 = (int)pbVar15 - (int)param_7;
    pcVar17 = "RR format error";
    break;
  case ns_t_opt:
    iVar3 = sprintf((char *)&local_208c,"%u bytes",param_4);
    goto LAB_0001811a;
  }
LAB_00017c32:
  if (param_8 == 0) {
    pcVar5 = "";
  }
  else {
    pcVar5 = " (";
  }
  iVar3 = sprintf((char *)&local_208c,"\\# %u%s\t; %s",uVar4,pcVar5,pcVar17);
  iVar3 = FUN_00017548(&local_208c,iVar3,&param_11,local_20d8);
  if (iVar3 < 0) {
    return -1;
  }
  if (param_7 < pbVar15) {
    do {
      iVar6 = (int)pbVar15 - (int)param_7;
      local_208c = 0x90a;
      iVar3 = iVar6;
      if (0xf < iVar6) {
        iVar3 = 0x10;
      }
      local_208a[0] = 0;
      if (iVar6 < 1) {
        iVar7 = 2;
      }
      else {
        iVar7 = 0;
        pbVar19 = local_208a;
        do {
          pbVar21 = param_7 + iVar7;
          iVar7 = iVar7 + 1;
          sprintf((char *)pbVar19,"%02x ",(uint)*pbVar21);
          pbVar19 = pbVar19 + 3;
        } while (iVar7 < iVar3);
        iVar7 = (int)pbVar19 - (int)&local_208c;
      }
      iVar10 = FUN_00017548(&local_208c,iVar7,&param_11,local_20d8);
      if (iVar10 < 0) {
        return -1;
      }
      if (iVar6 < 0x10) {
        iVar10 = FUN_00017548(")",1,&param_11,local_20d8);
        if (iVar10 < 0) {
          return -1;
        }
        iVar7 = FUN_00017748(iVar7 + 1,0x30,0,&param_11,local_20d8);
        if (iVar7 < 0) {
          return -1;
        }
        local_208c = 0x203b;
        local_208a[0] = 0;
        if (0 < iVar6) goto LAB_00017d36;
        pbVar19 = (byte *)0x2;
      }
      else {
LAB_00017d36:
        puVar1 = param_7;
        local_208a[0] = 0;
        local_208c = 0x203b;
        pbVar19 = local_208a;
        pbVar21 = param_7 + -1;
        do {
          bVar18 = pbVar21[1];
          if ((int)((uint)bVar18 << 0x18) < 0) {
            bVar18 = 0x2e;
          }
          else {
            ppuVar11 = __ctype_b_loc();
            if (((*ppuVar11)[bVar18] & 0x4000) == 0) {
              bVar18 = 0x2e;
            }
          }
          *pbVar19 = bVar18;
          pbVar16 = pbVar21 + (2 - (int)puVar1);
          pbVar19 = pbVar19 + 1;
          pbVar21 = pbVar21 + 1;
        } while ((int)pbVar16 < iVar3);
        iVar7 = iVar3;
        if (iVar6 < 1) {
          iVar7 = 1;
        }
        pbVar19 = local_208a + (iVar7 - (int)&local_208c);
      }
      iVar6 = FUN_00017548(&local_208c,pbVar19,&param_11,local_20d8);
      if (iVar6 < 0) {
        return -1;
      }
      param_7 = param_7 + iVar3;
    } while (param_7 < pbVar15);
  }
LAB_000179e4:
  return (int)param_11 - (int)pcVar2;
}



/* FUNCTION ns_sprintrr @ 00018b4c */

int ns_sprintrr(ns_msg *param_1,ns_rr *param_2,char *param_3,char *param_4,char *param_5,
               size_t param_6)

{
  int iVar1;
  ns_rr *pnVar2;
  
  pnVar2 = param_2;
  if (param_2->name[0] == '\0') {
    pnVar2 = (ns_rr *)&DAT_0001a290;
  }
  iVar1 = ns_sprintrrf(param_1->_msg,(int)param_1->_eom - (int)param_1->_msg,pnVar2->name,
                       (uint)param_2->rr_class,(uint)param_2->type,param_2->ttl,param_2->rdata,
                       (uint)param_2->rdlength,param_3,param_4,param_5,param_6);
  return iVar1;
}



/* FUNCTION ns_samedomain @ 00018b9c */

int ns_samedomain(char *param_1,char *param_2)

{
  size_t __n;
  size_t __n_00;
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  
  __n = strlen(param_1);
  __n_00 = strlen(param_2);
  if (__n != 0) {
    uVar4 = __n - 1;
    pcVar1 = param_1 + uVar4;
    if (param_1[uVar4] == '.') {
      if (__n == 1) {
        __n = uVar4;
      }
      else {
        iVar3 = 0;
        do {
          pcVar1 = pcVar1 + -1;
          if (*pcVar1 != '\\') break;
          iVar3 = 1 - iVar3;
        } while (pcVar1 != param_1);
        if (iVar3 == 0) {
          __n = uVar4;
        }
      }
    }
  }
  if (__n_00 == 0) {
    return 1;
  }
  sVar5 = __n_00 - 1;
  pcVar1 = param_2 + sVar5;
  if (param_2[sVar5] == '.') {
    if (__n_00 != 1) {
      iVar3 = 0;
      do {
        pcVar1 = pcVar1 + -1;
        if (*pcVar1 != '\\') break;
        iVar3 = 1 - iVar3;
      } while (pcVar1 != param_2);
      if (iVar3 != 0) goto joined_r0x00018c3c;
    }
    __n_00 = sVar5;
    if (sVar5 == 0) {
      return 1;
    }
  }
joined_r0x00018c3c:
  if (__n_00 <= __n) {
    if (__n == __n_00) {
      iVar3 = strncasecmp(param_1,param_2,__n);
      return (uint)(iVar3 == 0);
    }
    iVar3 = __n - __n_00;
    if ((1 < iVar3) && (pcVar1 = param_1 + iVar3 + -1, param_1[iVar3 + -1] == '.')) {
      iVar2 = 0;
      do {
        pcVar1 = pcVar1 + -1;
        if (*pcVar1 != '\\') break;
        iVar2 = 1 - iVar2;
      } while (pcVar1 != param_1);
      if (iVar2 == 0) {
        iVar3 = strncasecmp(param_1 + iVar3,param_2,__n_00);
        return (uint)(iVar3 == 0);
      }
    }
  }
  return 0;
}



/* FUNCTION ns_makecanon @ 00018c78 */

int ns_makecanon(char *param_1,char *param_2,size_t param_3)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  sVar5 = strlen(param_1);
  if (param_3 < sVar5 + 2) {
    puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar7 = 0x5a;
    return -1;
  }
  memcpy(param_2,param_1,sVar5 + 1);
  pcVar6 = param_2;
  if (sVar5 == 0) {
    iVar8 = 1;
  }
  else {
    cVar1 = param_2[sVar5 - 1];
    sVar4 = sVar5 - 1;
    pcVar3 = param_2 + (sVar5 - 1);
    while (sVar2 = sVar4, cVar1 == '.') {
      if (sVar2 == 0) {
        iVar8 = 1;
        *pcVar3 = '\0';
        goto LAB_00018cc0;
      }
      if (pcVar3[-1] == '\\') {
        if (sVar5 == 2) {
          iVar8 = 3;
          pcVar6 = param_2 + 2;
          goto LAB_00018cc0;
        }
        if (pcVar3[-2] != '\\') break;
      }
      *pcVar3 = '\0';
      cVar1 = pcVar3[-1];
      sVar4 = sVar2 - 1;
      pcVar3 = pcVar3 + -1;
      sVar5 = sVar2;
    }
    iVar8 = sVar5 + 1;
    pcVar6 = param_2 + sVar5;
  }
LAB_00018cc0:
  *pcVar6 = '.';
  param_2[iVar8] = '\0';
  return 0;
}



/* FUNCTION ns_samename @ 00018d08 */

int ns_samename(char *param_1,char *param_2)

{
  int iVar1;
  char acStack_818 [1028];
  char acStack_414 [1028];
  
  iVar1 = ns_makecanon(param_1,acStack_818,0x401);
  if (-1 < iVar1) {
    iVar1 = ns_makecanon(param_2,acStack_414,0x401);
    if (-1 < iVar1) {
      iVar1 = strcasecmp(acStack_818,acStack_414);
      return (uint)(iVar1 == 0);
    }
  }
  return -1;
}



/* FUNCTION ns_subdomain @ 00018d54 */

int ns_subdomain(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ns_samename(param_1,param_2);
  if (iVar1 == 1) {
    iVar1 = 0;
  }
  else {
    iVar2 = ns_samedomain(param_1,param_2);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00018d78 @ 00018d78 */

void FUN_00018d78(byte *param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  ushort **ppuVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  byte *pbVar6;
  byte *pbVar5;
  
  ppuVar1 = __ctype_b_loc();
  puVar4 = *ppuVar1;
  iVar2 = 0;
  pbVar6 = param_1;
  do {
    pbVar5 = pbVar6 + 1;
    uVar3 = (uint)*pbVar6;
    if (-1 < (int)((uint)puVar4[uVar3] << 0x14)) {
      *param_5 = 1;
      uVar3 = (uint)*pbVar6;
    }
    iVar2 = iVar2 * 10 + uVar3 + -0x30;
    pbVar6 = pbVar5;
  } while (param_1 + param_2 != pbVar5);
  if (iVar2 < param_3) {
    *param_5 = 1;
  }
  if (param_4 < iVar2) {
    *param_5 = 1;
  }
  return;
}



/* FUNCTION ns_datetosecs @ 00018dcc */

u_int32_t ns_datetosecs(char *param_1,int *param_2)

{
  size_t sVar1;
  u_int32_t uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  
  sVar1 = strlen(param_1);
  if (sVar1 == 0xe) {
    *param_2 = 0;
    uVar3 = FUN_00018d78(param_1,4,0x7c6,9999,param_2);
    iVar4 = FUN_00018d78(param_1 + 4,2,1,0xc,param_2);
    iVar5 = FUN_00018d78(param_1 + 6,2,1,0x1f,param_2);
    iVar6 = FUN_00018d78(param_1 + 8,2,0,0x17,param_2);
    iVar7 = FUN_00018d78(param_1 + 10,2,0,0x3b,param_2);
    iVar8 = FUN_00018d78(param_1 + 0xc,2,0,0x3b,param_2);
    if (*param_2 != 0) {
      return 0;
    }
    iVar8 = iVar8 + iVar7 * 0x3c + iVar6 * 0xe10;
    if (iVar4 + -1 < 1) {
      iVar8 = (iVar5 + -1) * 0x15180 + iVar8;
    }
    else {
      iVar7 = 0x1f;
      iVar6 = 0;
      for (piVar9 = &DAT_0001aeac; iVar6 = iVar6 + iVar7,
          (int *)("addlen" + iVar4 * 4 + 4) != piVar9; piVar9 = piVar9 + 1) {
        iVar7 = *piVar9;
      }
      iVar8 = (iVar6 + iVar5 + -1) * 0x15180 + iVar8;
      if ((1 < iVar4 + -1) &&
         ((((uVar3 & 3) == 0 &&
           (0x28f5c28 < (uVar3 * -0x3d70a3d7 + 0x51eb850 >> 2 | uVar3 * 0x40000000))) ||
          ((uVar3 * -0x3d70a3d7 + 0x51eb850 >> 4 | uVar3 * -0x70000000) < 0xa3d70b)))) {
        iVar8 = iVar8 + 0x15180;
      }
    }
    uVar10 = 0x7b2;
    uVar2 = (uVar3 - 0x7b2) * 0x1e13380 + iVar8;
    if (0x7b2 < (int)uVar3) {
      do {
        uVar11 = uVar10 + 1;
        if ((((uVar10 & 3) == 0) && (0x28f5c28 < (uVar10 * -0x3d70a3d7 >> 2 | uVar10 * 0x40000000)))
           || ((uVar10 * -0x3d70a3d7 >> 4 | uVar10 * -0x70000000) < 0xa3d70b)) {
          uVar2 = uVar2 + 0x15180;
        }
        uVar10 = uVar11;
      } while (uVar3 != uVar11);
    }
  }
  else {
    uVar2 = 0;
    *param_2 = 1;
  }
  return uVar2;
}



/* FUNCTION FUN_00018f74 @ 00018f74 */

int FUN_00018f74(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_c [2];
  
  local_c[0] = 1;
  if (param_1 == 2) {
    iVar1 = setsockopt(param_2,0,0xb,local_c,4);
    return iVar1;
  }
  if (param_1 == 10) {
    iVar1 = setsockopt(param_2,0x29,0x19,local_c,4);
    return iVar1;
  }
  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar2 = 0x61;
  return -1;
}



/* FUNCTION res_send_setqhook @ 00018fd0 */

void res_send_setqhook(undefined4 param_1)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(*piVar1 + 0x1b8) = param_1;
  return;
}



/* FUNCTION res_send_setrhook @ 00018fe8 */

void res_send_setrhook(undefined4 param_1)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(*piVar1 + 0x1bc) = param_1;
  return;
}



/* FUNCTION FUN_00019000 @ 00019000 */

void FUN_00019000(void)

{
  int iVar1;
  
  iVar1 = DAT_0002c65c;
  if ((DAT_0002c658 == (FILE *)0x0) || (DAT_0002c65c != 0)) {
    return;
  }
  fclose(DAT_0002c658);
  DAT_0002c658 = (FILE *)iVar1;
  return;
}



/* FUNCTION _sethtent @ 0001901c */

void _sethtent(undefined4 param_1)

{
  if (DAT_0002c658 == (FILE *)0x0) {
    DAT_0002c658 = fopen("/etc/hosts","rce");
  }
  else {
    rewind(DAT_0002c658);
  }
  DAT_0002c65c = param_1;
  return;
}



/* FUNCTION _gethtent @ 00019054 */

undefined4 * _gethtent(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if ((DAT_0002c658 == (FILE *)0x0) &&
     (DAT_0002c658 = fopen("/etc/hosts","rce"), DAT_0002c658 == (FILE *)0x0)) {
    puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar5 = 0xffffffff;
    return (undefined4 *)0x0;
  }
  while( true ) {
    do {
      do {
        pcVar4 = fgets(&DAT_0002c7a0,0x2000,DAT_0002c658);
        if (pcVar4 == (char *)0x0) {
          puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar5 = 1;
          return (undefined4 *)0x0;
        }
      } while ((*pcVar4 == '#') || (pcVar2 = strpbrk(pcVar4,"#\n"), pcVar2 == (char *)0x0));
      *pcVar2 = '\0';
      pcVar2 = strpbrk(pcVar4," \t");
    } while (pcVar2 == (char *)0x0);
    *pcVar2 = '\0';
    iVar3 = inet_pton(10,pcVar4,&DAT_0002c700);
    if (0 < iVar3) break;
    iVar3 = inet_pton(2,pcVar4,&DAT_0002c700);
    if (0 < iVar3) {
      DAT_0002c6f8 = 4;
      DAT_0002c6f4 = 2;
LAB_000190e8:
      DAT_0002c6ec = pcVar2 + 1;
      DAT_0002c710 = &DAT_0002c700;
      DAT_0002c714 = 0;
      DAT_0002c6fc = &DAT_0002c710;
      if (pcVar2[1] == ' ' || pcVar2[1] == '\t') {
        do {
          DAT_0002c6ec = DAT_0002c6ec + 1;
        } while (*DAT_0002c6ec == '\t' || *DAT_0002c6ec == ' ');
      }
      puVar5 = &DAT_0002c660;
      DAT_0002c6f0 = &DAT_0002c660;
      pcVar4 = strpbrk(DAT_0002c6ec," \t");
      puVar6 = puVar5;
      if (pcVar4 == (char *)0x0) {
LAB_0001917c:
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar6 = 0;
        *puVar5 = 0;
        return &DAT_0002c6ec;
      }
      *pcVar4 = '\0';
      do {
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
        while( true ) {
          puVar6 = puVar5;
          if (cVar1 == '\0') goto LAB_0001917c;
          if (cVar1 == '\t' || cVar1 == ' ') break;
          if (puVar5 < &DAT_0002c6e8) {
            puVar6 = puVar5 + 1;
            *puVar5 = pcVar4;
          }
          pcVar2 = strpbrk(pcVar4," \t");
          if (pcVar2 == (char *)0x0) goto LAB_0001917c;
          pcVar4 = pcVar2 + 1;
          *pcVar2 = '\0';
          cVar1 = *pcVar4;
          puVar5 = puVar6;
        }
      } while( true );
    }
  }
  DAT_0002c6f8 = 0x10;
  DAT_0002c6f4 = 10;
  goto LAB_000190e8;
}



/* FUNCTION _gethtbyname2 @ 0001920c */

undefined4 * _gethtbyname2(char *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *__s1;
  undefined4 *puVar3;
  
  _sethtent(0);
  while (puVar1 = (undefined4 *)_gethtent(), puVar1 != (undefined4 *)0x0) {
    if (puVar1[2] == param_2) {
      iVar2 = strcasecmp((char *)*puVar1,param_1);
      if (iVar2 == 0) break;
      puVar3 = (undefined4 *)puVar1[1];
      __s1 = (char *)*puVar3;
      while (__s1 != (char *)0x0) {
        iVar2 = strcasecmp(__s1,param_1);
        if (iVar2 == 0) goto LAB_0001924a;
        puVar3 = puVar3 + 1;
        __s1 = (char *)*puVar3;
      }
    }
  }
LAB_0001924a:
  FUN_00019000();
  return puVar1;
}



/* FUNCTION _gethtbyname @ 00019254 */

void _gethtbyname(undefined4 param_1)

{
  _gethtbyname2(param_1,2);
  return;
}



/* FUNCTION _gethtbyaddr @ 00019258 */

int _gethtbyaddr(void *param_1,size_t param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  _sethtent(0);
  do {
    iVar1 = _gethtent();
    if (iVar1 == 0) break;
  } while ((*(int *)(iVar1 + 8) != param_3) ||
          (iVar2 = memcmp((void *)**(undefined4 **)(iVar1 + 0x10),param_1,param_2), iVar2 != 0));
  FUN_00019000();
  return iVar1;
}



/* FUNCTION FUN_0001928c @ 0001928c */

void FUN_0001928c(int param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  short *psVar7;
  short *psVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 in_cr0;
  undefined4 in_cr13;
  short local_6a [37];
  
  if (param_2 < 1) {
    return;
  }
  piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar14 = 0;
  iVar5 = *piVar3;
  uVar9 = (uint)(*(byte *)(iVar5 + 0x164) >> 4);
  iVar12 = 0;
  psVar13 = local_6a;
  do {
    uVar6 = 0;
    uVar2 = uVar9;
    if (uVar9 != 0) {
      uVar6 = 0;
      do {
        if (*(uint *)(iVar5 + 0x168 + uVar6 * 8) ==
            (*(uint *)(iVar5 + 0x16c + uVar6 * 8) & **(uint **)(param_1 + iVar12 * 4))) {
          uVar2 = (int)(short)uVar6;
          break;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 != uVar9);
    }
    psVar13[1] = (short)uVar2;
    if ((iVar14 == 0 && 0 < iVar12) && (iVar14 = iVar12, (int)*psVar13 <= (int)uVar6)) {
      iVar14 = 0;
    }
    if (param_2 == iVar12 + 1) {
      if (iVar14 == 0) {
        return;
      }
      if (param_2 <= iVar14) {
        return;
      }
      puVar15 = (undefined4 *)(param_1 + iVar14 * 4);
      psVar13 = local_6a + iVar14 + 1;
      iVar14 = iVar14 + -1;
      do {
        puVar4 = puVar15;
        psVar7 = psVar13;
        do {
          sVar1 = psVar7[-1];
          psVar8 = psVar7 + -1;
          if (sVar1 <= *psVar7) break;
          uVar10 = puVar4[-1];
          uVar11 = *puVar4;
          *psVar8 = *psVar7;
          *psVar7 = sVar1;
          puVar4[-1] = uVar11;
          *puVar4 = uVar10;
          puVar4 = puVar4 + -1;
          psVar7 = psVar8;
        } while (local_6a + 1 != psVar8);
        iVar14 = iVar14 + 1;
        psVar13 = psVar13 + 1;
        puVar15 = puVar15 + 1;
        if (iVar12 == iVar14) {
          return;
        }
      } while( true );
    }
    iVar12 = iVar12 + 1;
    psVar13 = psVar13 + 1;
  } while( true );
}



/* FUNCTION FUN_00019370 @ 00019370 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

char ** FUN_00019370(int param_1,int param_2,char *param_3,u_int param_4)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  u_int uVar6;
  u_int uVar7;
  u_int __n;
  char **ppcVar8;
  undefined4 *puVar9;
  uint uVar10;
  u_char *puVar11;
  u_char *puVar12;
  int *piVar13;
  u_char *puVar14;
  char *__dest;
  char *__s;
  uint uVar15;
  u_char *__src;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_46c;
  code *local_468;
  char *local_464;
  undefined4 *local_454;
  int local_450;
  undefined4 *local_448;
  char *local_43c;
  char acStack_42c [1032];
  
  DAT_0002c6ec = (char *)0x0;
  if (param_4 == 0xc) {
    local_468 = __res_dnok + 1;
  }
  else if (param_4 == 0x1c) {
    local_468 = __res_hnok + 1;
  }
  else {
    if (param_4 != 1) {
      DAT_0002c6ec = (char *)0x0;
      return (char **)0x0;
    }
    local_468 = __res_hnok + 1;
  }
  puVar14 = (u_char *)(param_1 + param_2);
  puVar11 = (u_char *)(param_1 + 0xc);
  if ((puVar14 < puVar11) ||
     ((ushort)(*(ushort *)(param_1 + 4) << 8 | *(ushort *)(param_1 + 4) >> 8) != 1)) {
LAB_0001951c:
    puVar9 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar9 = 3;
    return (char **)0x0;
  }
  uVar1 = *(ushort *)(param_1 + 6);
  iVar3 = __dn_expand(param_1,puVar14,puVar11,&DAT_0002c7a0,0x2000);
  if ((iVar3 < 0) ||
     ((iVar4 = (*local_468)(&DAT_0002c7a0), iVar4 == 0 ||
      (puVar11 = puVar11 + iVar3 + 4, puVar14 < puVar11)))) goto LAB_0001951c;
  bVar2 = param_4 == 1;
  if (param_4 != 0x1c && !bVar2) {
    local_46c = 0x2000;
    __s = &DAT_0002c7a0;
    local_43c = param_3;
  }
  else {
    sVar5 = strlen(&DAT_0002c7a0);
    if (0xff < sVar5 + 1) goto LAB_0001951c;
    __s = (char *)(sVar5 + 0x2c7a1);
    local_46c = 0x2000 - (sVar5 + 1);
    local_43c = &DAT_0002c7a0;
    DAT_0002c6ec = &DAT_0002c7a0;
  }
  uVar15 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
  DAT_0002c660 = 0;
  DAT_0002c710 = 0;
  DAT_0002c6f0 = &DAT_0002c660;
  DAT_0002c6fc = &DAT_0002c710;
  if ((uVar15 == 0) || (puVar14 <= puVar11)) {
LAB_00019752:
    piVar13 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
LAB_00019756:
    ppcVar8 = (char **)0x0;
    *piVar13 = 3;
  }
  else {
    local_450 = 0;
    local_448 = &DAT_0002c710;
    local_454 = &DAT_0002c660;
    local_464 = param_3;
LAB_000194a2:
    uVar15 = uVar15 - 1;
    iVar3 = __dn_expand(param_1,puVar14,puVar11,__s,local_46c);
    __dest = __s;
    if ((iVar3 < 0) || (iVar4 = (*local_468)(__s), iVar4 == 0)) goto LAB_00019592;
    puVar11 = puVar11 + iVar3;
    __src = puVar11 + 10;
    if (puVar14 < __src) goto LAB_0001951c;
    uVar6 = ns_get16(puVar11);
    uVar7 = ns_get16(puVar11 + 2);
    __n = ns_get16(puVar11 + 8);
    puVar12 = __src + __n;
    if (puVar14 < puVar12) goto LAB_0001951c;
    puVar11 = puVar12;
    if (uVar7 != 1) {
LAB_0001967c:
      if ((uVar15 == 0) || (__s = __dest, puVar14 <= puVar11)) goto LAB_00019592;
      goto LAB_000194a2;
    }
    if (param_4 != 0x1c && !bVar2) {
      if (param_4 != 0xc || uVar6 != 5) goto LAB_00019502;
      iVar3 = __dn_expand(param_1,puVar14,__src,acStack_42c,0x401);
      if ((iVar3 < 0) || (iVar4 = __res_dnok(acStack_42c), iVar4 == 0)) goto LAB_00019592;
      puVar11 = __src + iVar3;
      if (puVar12 != puVar11) goto LAB_0001951c;
      sVar5 = strlen(acStack_42c);
      iVar3 = local_46c;
      if (0xfe < local_46c) {
        iVar3 = 0xff;
      }
      sVar5 = sVar5 + 1;
      if (iVar3 < (int)sVar5) goto LAB_00019592;
      local_46c = local_46c - sVar5;
      memcpy(__s,acStack_42c,sVar5);
      __dest = __s + sVar5;
      local_464 = __s;
      goto LAB_0001967c;
    }
    if (uVar6 != 5) {
LAB_00019502:
      if (param_4 == uVar6) {
        if (param_4 == 0xc) {
          iVar3 = strcasecmp(local_464,__s);
          if (iVar3 == 0) {
            iVar3 = __dn_expand(param_1,puVar14,__src,__s,local_46c);
            if ((iVar3 < 0) || (iVar4 = __res_hnok(__s), iVar4 == 0)) goto LAB_00019592;
            if (puVar12 != __src + iVar3) goto LAB_0001951c;
            if (local_450 == 0) {
              DAT_0002c6ec = __s;
            }
            else {
              if ((undefined4 *)0x2c6e7 < local_454) goto LAB_00019670;
              *local_454 = __s;
              local_454 = local_454 + 1;
            }
            sVar5 = strlen(__s);
            uVar10 = sVar5 + 1;
            if (0xff < uVar10) goto LAB_00019592;
            __s = __s + uVar10;
            local_46c = local_46c - uVar10;
            puVar12 = __src + iVar3;
LAB_00019670:
            local_450 = local_450 + 1;
            puVar11 = puVar12;
            __dest = __s;
          }
        }
        else {
          if ((param_4 != 0x1c) && (param_4 != 1)) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          iVar3 = strcasecmp(DAT_0002c6ec,__s);
          if (iVar3 == 0) {
            if (DAT_0002c6f8 == __n) {
              if (local_450 == 0) {
                DAT_0002c6ec = __s;
                sVar5 = strlen(__s);
                __s = __s + sVar5 + 1;
                local_46c = local_46c - (sVar5 + 1);
              }
              __dest = __s + (4 - ((uint)__s & 3));
              local_46c = local_46c + -4 + ((uint)__s & 3);
              __s = __dest + __n;
              if ((char *)0x2e79f < __s) goto LAB_00019592;
              if (local_448 < (undefined4 *)0x2c798) {
                *local_448 = __dest;
                local_46c = local_46c - __n;
                memmove(__dest,__src,__n);
                local_448 = local_448 + 1;
                goto LAB_00019670;
              }
            }
          }
        }
      }
      goto LAB_0001967c;
    }
    if (&DAT_0002c6e8 <= local_454) {
      puVar11 = __src;
      goto LAB_0001967c;
    }
    iVar3 = __dn_expand(param_1,puVar14,__src,acStack_42c,0x401);
    if ((-1 < iVar3) && (iVar4 = (*local_468)(acStack_42c), iVar4 != 0)) {
      if (puVar12 != __src + iVar3) goto LAB_0001951c;
      *local_454 = __s;
      sVar5 = strlen(__s);
      uVar10 = sVar5 + 1;
      if (uVar10 < 0x100) {
        __s = __s + uVar10;
        local_46c = local_46c - uVar10;
        sVar5 = strlen(acStack_42c);
        iVar3 = local_46c;
        if (0xfe < local_46c) {
          iVar3 = 0xff;
        }
        sVar5 = sVar5 + 1;
        if ((int)sVar5 <= iVar3) {
          local_46c = local_46c - sVar5;
          memcpy(__s,acStack_42c,sVar5);
          __dest = __s + sVar5;
          DAT_0002c6ec = __s;
          local_454 = local_454 + 1;
          goto LAB_0001967c;
        }
      }
      local_454 = local_454 + 1;
      goto LAB_00019594;
    }
LAB_00019592:
    __s = __dest;
LAB_00019594:
    if (local_450 == 0) goto LAB_00019752;
    piVar13 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *local_454 = 0;
    *local_448 = 0;
    if (((*(byte *)(*piVar13 + 0x164) & 0xf0) != 0) && (1 < local_450 && bVar2)) {
      FUN_0001928c(&DAT_0002c710,local_450);
    }
    if (DAT_0002c6ec == (char *)0x0) {
      sVar5 = strlen(local_43c);
      if (0xfe < local_46c) {
        local_46c = 0xff;
      }
      if (local_46c < (int)(sVar5 + 1)) goto LAB_00019756;
      memcpy(__s,local_43c,sVar5 + 1);
      DAT_0002c6ec = __s;
    }
    ppcVar8 = &DAT_0002c6ec;
    *piVar13 = 0;
  }
  return ppcVar8;
}



/* FUNCTION FUN_00019854 @ 00019854 */

int FUN_00019854(undefined4 param_1,byte *param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *param0;
  size_t __n;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_828 [992];
  undefined1 *local_428;
  char acStack_424 [4];
  undefined4 local_420 [2];
  char local_418 [1016];
  
  if (param_4 == 10 && param_3 == 0x10) {
    iVar2 = memcmp(param_2,&DAT_0001af1c,0xc);
    if ((iVar2 == 0) || (iVar2 = memcmp(param_2,&DAT_0001af28,0xc), iVar2 == 0)) {
      param_2 = param_2 + 0xc;
      goto LAB_00019884;
    }
  }
  else {
    if (param_4 == 2) {
      if (param_3 != 4) goto LAB_00019992;
LAB_00019884:
      uVar6 = 2;
      __n = 4;
      sprintf(acStack_424,"%u.%u.%u.%u.in-addr.arpa",(uint)param_2[3],(uint)param_2[2],
              (uint)param_2[1],(uint)*param_2);
      goto LAB_000198a4;
    }
    if (param_4 != 10) {
      puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar3 = 0x61;
      *puVar3 = 0xffffffff;
      return 0;
    }
    if (param_3 != 0x10) {
LAB_00019992:
      puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar3 = 0x16;
      *puVar3 = 0xffffffff;
      return 0;
    }
  }
  pbVar5 = param_2 + 0x10;
  pcVar1 = acStack_424;
  do {
    param0 = pcVar1;
    pbVar5 = pbVar5 + -1;
    sprintf(param0,"%x.%x.",*pbVar5 & 0xf,(uint)(*pbVar5 >> 4));
    pcVar1 = param0 + 4;
  } while (param_2 != pbVar5);
  uVar6 = 10;
  __n = 0x10;
  builtin_strncpy(param0 + 4,"ip6.arpa",9);
LAB_000198a4:
  local_428 = auStack_828;
  iVar2 = __res_context_query(param_1,acStack_424,1,0xc,auStack_828,0x400,&local_428,0,0,0,0);
  if (iVar2 < 0) {
    if (local_428 != auStack_828) {
      free(local_428);
    }
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*piVar4 == 0x6f) {
      iVar2 = _gethtbyaddr(param_2,__n,uVar6);
      return iVar2;
    }
  }
  else {
    iVar2 = FUN_00019370(local_428,iVar2,acStack_424,0xc);
    if (local_428 != auStack_828) {
      free(local_428);
    }
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = uVar6;
      *(size_t *)(iVar2 + 0xc) = __n;
      memmove(&DAT_0002c700,param_2,__n);
      DAT_0002c710 = &DAT_0002c700;
      DAT_0002c714 = 0;
      puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar3 = 0;
      return iVar2;
    }
  }
  return 0;
}



/* FUNCTION res_gethostbyaddr @ 00019a44 */

undefined4
res_gethostbyaddr(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = __resolv_context_get();
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar3 = 0xffffffff;
    return 0;
  }
  uVar2 = FUN_00019854(iVar1,param_1,param_2,param_3,param_4);
  __resolv_context_put(iVar1);
  return uVar2;
}



/* FUNCTION FUN_00019a84 @ 00019a84 */

undefined4 * FUN_00019a84(undefined4 param_1,byte *param_2)

{
  char *pcVar1;
  byte *pbVar2;
  ushort **ppuVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_828 [1024];
  undefined1 *local_428;
  undefined1 auStack_424 [1032];
  
  DAT_0002c6f4 = 2;
  DAT_0002c6f8 = 4;
  pcVar1 = strchr((char *)param_2,0x2e);
  if (pcVar1 != (char *)0x0) {
    pbVar2 = (byte *)__res_context_hostalias(param_1,param_2,auStack_424,0x401);
    if (pbVar2 != (byte *)0x0) {
      param_2 = pbVar2;
    }
  }
  ppuVar3 = __ctype_b_loc();
  uVar9 = (uint)*param_2;
  puVar11 = *ppuVar3;
  uVar10 = (uint)puVar11[uVar9];
  if ((int)(uVar10 << 0x14) < 0) {
    pbVar2 = param_2;
    if (uVar9 != 0) {
      do {
        pbVar2 = pbVar2 + 1;
        uVar8 = (uint)*pbVar2;
        if (uVar8 == 0) goto LAB_00019af2;
      } while (((uint)(uVar8 != 0x2e) & (puVar11[uVar8] ^ 0x800) >> 0xb) == 0);
      goto LAB_00019afc;
    }
LAB_00019af2:
    if (pbVar2[-1] == 0x2e) goto LAB_00019afc;
    iVar4 = inet_pton(2,(char *)param_2,&DAT_0002c700);
    if (0 < iVar4) {
      DAT_0002c6ec = strncpy(&DAT_0002c7a0,(char *)param_2,0x401);
      DAT_0002c710 = &DAT_0002c700;
      DAT_0002c660 = 0;
      DAT_0002c714 = 0;
      DAT_0002c6fc = &DAT_0002c710;
      DAT_0002c6ec[0x401] = '\0';
      puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      DAT_0002c6f0 = &DAT_0002c660;
      *puVar5 = 0;
      return &DAT_0002c6ec;
    }
LAB_00019c88:
    puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    puVar5 = (undefined4 *)0x0;
    *puVar7 = 1;
    goto LAB_00019b58;
  }
LAB_00019afc:
  pbVar2 = param_2;
  if (((int)(uVar10 << 0x13) < 0) && (pcVar1 = strchr((char *)param_2,0x3a), pcVar1 != (char *)0x0))
  {
    if (uVar9 != 0) goto LAB_00019b7e;
LAB_00019b9c:
    if (pbVar2[-1] != 0x2e) {
      iVar4 = inet_pton(2,(char *)param_2,&DAT_0002c700);
      if (0 < iVar4) {
        DAT_0002c6ec = strncpy(&DAT_0002c7a0,(char *)param_2,0x401);
        DAT_0002c710 = &DAT_0002c700;
        DAT_0002c660 = 0;
        DAT_0002c714 = 0;
        DAT_0002c6fc = &DAT_0002c710;
        DAT_0002c6ec[0x401] = '\0';
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        DAT_0002c6f0 = &DAT_0002c660;
        *puVar5 = 0;
        return &DAT_0002c6ec;
      }
      goto LAB_00019c88;
    }
  }
  else if (uVar9 == 0x3a) {
LAB_00019b7e:
    while (((uint)(uVar9 != 0x2e && uVar9 != 0x3a) & (uVar10 ^ 0x1000) >> 0xc) == 0) {
      pbVar2 = pbVar2 + 1;
      uVar9 = (uint)*pbVar2;
      if (uVar9 == 0) goto LAB_00019b9c;
      uVar10 = (uint)puVar11[uVar9];
    }
  }
  local_428 = auStack_828;
  iVar4 = __res_context_search(param_1,param_2,1,1,auStack_828,0x400,&local_428,0,0,0,0);
  if (iVar4 < 0) {
    if (auStack_828 != local_428) {
      free(local_428);
    }
    piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    puVar5 = (undefined4 *)0x0;
    if (*piVar6 == 0x6f) {
      puVar5 = (undefined4 *)_gethtbyname2(param_2,2);
    }
  }
  else {
    puVar5 = (undefined4 *)FUN_00019370(local_428,iVar4,param_2,1);
    if (auStack_828 != local_428) {
      free(local_428);
    }
  }
LAB_00019b58:
  return puVar5;
}



/* FUNCTION res_gethostbyname2 @ 00019cc4 */

undefined4 res_gethostbyname2(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = __resolv_context_get();
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar3 = 0xffffffff;
    return 0;
  }
  uVar2 = FUN_00019a84(iVar1,param_1);
  __resolv_context_put(iVar1);
  return uVar2;
}



/* FUNCTION res_gethostbyname @ 00019cfc */

undefined4 res_gethostbyname(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = __resolv_context_get();
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar3 = 0xffffffff;
    return 0;
  }
  uVar2 = FUN_00019a84(iVar1,param_1);
  __resolv_context_put(iVar1);
  return uVar2;
}



/* FUNCTION FUN_00019d38 @ 00019d38 */

ulonglong FUN_00019d38(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00019d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_00019d70 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_00019f94 @ 00019f94 */

void FUN_00019f94(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00019d38();
  return;
}



/* FUNCTION FUN_00019fb0 @ 00019fb0 */

ulonglong FUN_00019fb0(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00019ff0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&UNK_00019ff8 + (0x1f - (LZCOUNT(uVar2) - LZCOUNT(uVar1))) * 0x10))(0);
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



/* FUNCTION _DT_FINI @ 0001a26c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION raise @ 0002f000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setbuf @ 0002f004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void setbuf(FILE *__stream,char *__buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0002f008 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 0002f00c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setsockopt @ 0002f010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 0002f014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 0002f018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 0002f01c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 0002f020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fgets @ 0002f024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __poll @ 0002f028 */

/* WARNING: Control flow encountered bad instruction data */

void __poll(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION inet_pton @ 0002f02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_pton(int __af,char *__cp,void *__buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0002f030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 0002f034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION recvfrom @ 0002f038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 0002f03c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rewind @ 0002f040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rewind(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 0002f044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __rawmemchr @ 0002f048 */

/* WARNING: Control flow encountered bad instruction data */

void __rawmemchr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __res_iclose @ 0002f04c */

/* WARNING: Control flow encountered bad instruction data */

void __res_iclose(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 0002f050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 0002f054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 0002f058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 0002f05c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __resolv_context_get_preinit @ 0002f060 */

/* WARNING: Control flow encountered bad instruction data */

void __resolv_context_get_preinit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmtime_r @ 0002f064 */

/* WARNING: Control flow encountered bad instruction data */

void __gmtime_r(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __resolv_context_get_override @ 0002f068 */

/* WARNING: Control flow encountered bad instruction data */

void __resolv_context_get_override(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 0002f06c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 0002f070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 0002f074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_tolower_loc @ 0002f078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_tolower_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_toupper_loc @ 0002f07c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_toupper_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0002f080 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION inet_nsap_ntoa @ 0002f084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_nsap_ntoa(int __len,uchar *__cp,char *__buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 0002f088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __clock_gettime @ 0002f08c */

/* WARNING: Control flow encountered bad instruction data */

void __clock_gettime(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 0002f090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 0002f094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 0002f098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __resolv_context_get @ 0002f09c */

/* WARNING: Control flow encountered bad instruction data */

void __resolv_context_get(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncasecmp @ 0002f0a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 0002f0a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncpy @ 0002f0a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __sendmmsg @ 0002f0ac */

/* WARNING: Control flow encountered bad instruction data */

void __sendmmsg(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __resolv_context_put @ 0002f0b0 */

/* WARNING: Control flow encountered bad instruction data */

void __resolv_context_put(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION writev @ 0002f0b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t writev(int __fd,iovec *__iovec,int __count)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 0002f0bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 0002f0c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 0002f0c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putc @ 0002f0cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpeername @ 0002f0d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpeername(int __fd,sockaddr *__addr,socklen_t *__len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strpbrk @ 0002f0d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strpbrk(char *__s,char *__accept)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION inet_ntop @ 0002f0d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socket @ 0002f0dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0002f0e0 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 0002f0e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 0002f0e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION send @ 0002f0ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION connect @ 0002f0f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 0002f0f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


