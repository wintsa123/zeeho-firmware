/* Ghidra decompilation; not original vendor source. */
/* Program: servicemanager | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000105b0 */

void _DT_INIT(void)

{
  FUN_00010730();
  return;
}



/* FUNCTION raise @ 000105d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION free @ 000105e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION memcpy @ 000105f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION mmap64 @ 000105fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  void *pvVar1;
  
  pvVar1 = mmap64(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}



/* FUNCTION memcmp @ 00010608 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION ioctl @ 00010618 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION open64 @ 00010624 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION malloc @ 00010630 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION __libc_start_main @ 0001063c */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION strerror @ 00010648 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION strlen @ 00010660 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION fprintf @ 0001066c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION __errno_location @ 00010678 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION munmap @ 00010684 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = munmap(__addr,__len);
  return iVar1;
}



/* FUNCTION fputs @ 00010690 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION abort @ 0001069c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION close @ 000106a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION entry @ 00010700 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(&LAB_000106b8_1,in_stack_00000000,&uStack00000004,0x113a5,&DAT_000113e5,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010730 @ 00010730 */

/* WARNING: Removing unreachable block (ram,0x00010744) */

void FUN_00010730(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010754 @ 00010754 */

/* WARNING: Removing unreachable block (ram,0x00010768) */
/* WARNING: Removing unreachable block (ram,0x00010772) */

void FUN_00010754(void)

{
  return;
}



/* FUNCTION FUN_00010778 @ 00010778 */

/* WARNING: Removing unreachable block (ram,0x00010794) */
/* WARNING: Removing unreachable block (ram,0x0001079e) */

void FUN_00010778(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000107a4 */

void _FINI_0(void)

{
  if (DAT_000220ac == '\0') {
    FUN_00010754();
    DAT_000220ac = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000107bc */

/* WARNING: Removing unreachable block (ram,0x00010794) */
/* WARNING: Removing unreachable block (ram,0x0001079e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_000107c0 @ 000107c0 */

int FUN_000107c0(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_2 + 3U & 0xfffffffc;
  if ((uint)param_1[2] < uVar2) {
    param_1[6] = param_1[6] | 2;
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
    *param_1 = iVar1 + uVar2;
    param_1[2] = param_1[2] - uVar2;
  }
  return iVar1;
}



/* FUNCTION FUN_000107e8 @ 000107e8 */

int FUN_000107e8(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_000107c0(param_1,0x10);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    iVar1 = 0;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 2;
  }
  else {
    piVar2 = *(int **)(param_1 + 4);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    *(int **)(param_1 + 4) = piVar2 + 1;
    *piVar2 = iVar1 - *(int *)(param_1 + 0x10);
  }
  return iVar1;
}



/* FUNCTION FUN_00010816 @ 00010816 */

void FUN_00010816(int *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_2 + 3U & 0xfffffffc;
  if ((uint)param_1[2] < uVar1) {
    param_1[2] = 0;
    param_1[6] = param_1[6] | 2;
  }
  else {
    *param_1 = *param_1 + uVar1;
    param_1[2] = param_1[2] - uVar1;
  }
  return;
}



/* FUNCTION FUN_00010840 @ 00010840 */

int * FUN_00010840(size_t param_1)

{
  FILE *pFVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  void *pvVar6;
  int local_14;
  
  piVar2 = malloc(0xc);
  if (piVar2 == (int *)0x0) {
    piVar2 = __errno_location();
    *piVar2 = 0xc;
  }
  else {
    iVar3 = open64("/dev/binder",2);
    *piVar2 = iVar3;
    pFVar1 = stderr;
    if (iVar3 < 0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      fprintf(pFVar1,"binder: cannot open device (%s)\n",pcVar5);
    }
    else {
      iVar3 = ioctl(iVar3,0xc0046209,&local_14);
      if ((iVar3 == -1) || (local_14 != 7)) {
        fprintf(stderr,"binder: driver version (%d) differs from user space (%d)\n",local_14,7);
      }
      else {
        piVar2[2] = param_1;
        pvVar6 = mmap64((void *)0x0,param_1,1,2,*piVar2,0);
        piVar2[1] = (int)pvVar6;
        pFVar1 = stderr;
        if (pvVar6 != (void *)0xffffffff) {
          return piVar2;
        }
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        fprintf(pFVar1,"binder: cannot map device (%s)\n",pcVar5);
        close(*piVar2);
      }
    }
    free(piVar2);
  }
  return (int *)0x0;
}



/* FUNCTION FUN_00010920 @ 00010920 */

void FUN_00010920(int *param_1)

{
  munmap((void *)param_1[1],param_1[2]);
  close(*param_1);
  free(param_1);
  return;
}



/* FUNCTION FUN_0001093c @ 0001093c */

void FUN_0001093c(int *param_1)

{
  ioctl(*param_1,0x40046207);
  return;
}



/* FUNCTION FUN_0001094c @ 0001094c */

int FUN_0001094c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  local_24 = 0;
  local_1c = 0;
  uStack_18 = 0;
  local_14 = 0;
  local_28 = param_3;
  uStack_20 = param_2;
  iVar1 = ioctl(*param_1,0xc0186201,&local_28);
  param0 = stderr;
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    param2 = strerror(*piVar2);
    fprintf(param0,"binder_write: ioctl failed (%s)\n",param2);
  }
  return iVar1;
}



/* FUNCTION FUN_000109a4 @ 000109a4 */

void FUN_000109a4(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int local_44 [2];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  int local_18;
  int local_14;
  int *local_10;
  int local_c;
  
  local_3c = 0x40046303;
  local_c = 0;
  local_2c = 0;
  uStack_28 = 0;
  local_34 = 0x40286301;
  uStack_30 = 0;
  if (param_4 == 0) {
    local_10 = (int *)param_2[4];
    local_c = param_2[5];
    local_18 = *param_2 - (int)local_10;
    local_14 = param_2[1] - local_c;
    local_24 = 0;
  }
  else {
    local_24 = 8;
    local_18 = 4;
    local_14 = 0;
    local_10 = local_44;
  }
  local_44[0] = param_4;
  uStack_38 = param_3;
  FUN_0001094c(param_1,&local_3c,0x34);
  return;
}



/* FUNCTION FUN_000109f8 @ 000109f8 */

void FUN_000109f8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = 0x40046305;
  uStack_c = param_2;
  uStack_8 = param_3;
  FUN_0001094c(param_1,&local_10,8);
  return;
}



/* FUNCTION FUN_00010a14 @ 00010a14 */

void FUN_00010a14(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = 0x40046306;
  uStack_c = param_2;
  uStack_8 = param_3;
  FUN_0001094c(param_1,&local_10,8);
  return;
}



/* FUNCTION FUN_00010a30 @ 00010a30 */

void FUN_00010a30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  local_14 = 0x4008630e;
  uStack_10 = param_2;
  local_c = param_3;
  FUN_0001094c(param_1,&local_14,0xc,0x4008630e,param_1);
  return;
}



/* FUNCTION FUN_00010a4c @ 00010a4c */

void FUN_00010a4c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x20);
  param_1[4] = uVar1;
  *param_1 = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x24);
  param_1[5] = uVar1;
  param_1[1] = uVar1;
  param_1[2] = *(undefined4 *)(param_2 + 0x18);
  param_1[3] = *(uint *)(param_2 + 0x1c) >> 2;
  param_1[6] = 1;
  return;
}



/* FUNCTION FUN_00010a68 @ 00010a68 */

void FUN_00010a68(int *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  
  if (param_3 < (uint)(param_4 << 2)) {
    param_1[6] = 2;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    iVar1 = param_2 + param_4 * 4;
    param_1[4] = iVar1;
    param_1[2] = param_3 + param_4 * -4;
    param_1[3] = param_4;
    *param_1 = iVar1;
    param_1[5] = param_2;
    param_1[1] = param_2;
    param_1[6] = 0;
  }
  return;
}



/* FUNCTION FUN_00010a98 @ 00010a98 */

undefined4 FUN_00010a98(undefined4 param_1,int param_2,uint *param_3,int param_4,code *param_5)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined1 auStack_168 [32];
  undefined1 auStack_148 [32];
  undefined1 auStack_128 [260];
  
  uVar5 = 1;
  puVar2 = (uint *)((int)param_3 + param_4);
  do {
    if (puVar2 <= param_3) {
      return uVar5;
    }
    puVar4 = param_3 + 1;
    uVar3 = *param_3;
    if (uVar3 == 0x8004720f) {
      puVar4 = param_3 + 2;
      (**(code **)param_3[1])(param_1,((undefined4 *)param_3[1])[1]);
    }
    else if (uVar3 < 0x80047210) {
      if (uVar3 != 0x720c) {
        if (uVar3 < 0x720d) {
          if (uVar3 == 0x7205) {
            uVar5 = 0xffffffff;
          }
          else if (uVar3 != 0x7206) {
            return 0xffffffff;
          }
        }
        else {
          uVar5 = 0xffffffff;
          if (uVar3 != 0x7211) {
            return 0xffffffff;
          }
        }
      }
    }
    else if (uVar3 == 0x80287202) {
      if ((uint)((int)puVar2 - (int)puVar4) < 0x28) {
        return 0xffffffff;
      }
      if (param_5 != (code *)0x0) {
        FUN_00010a68(auStack_148,auStack_128,0x100,4);
        FUN_00010a4c(auStack_168,puVar4);
        uVar1 = (*param_5)(param_1,puVar4,auStack_168,auStack_148);
        FUN_000109a4(param_1,auStack_148,param_3[9],uVar1);
      }
      puVar4 = param_3 + 0xb;
    }
    else if (uVar3 < 0x80287203) {
      if (3 < uVar3 + 0x7ff78df9) {
        return 0xffffffff;
      }
      puVar4 = param_3 + 3;
    }
    else {
      if (uVar3 != 0x80287203) {
        return 0xffffffff;
      }
      if ((uint)((int)puVar2 - (int)puVar4) < 0x28) {
        return 0xffffffff;
      }
      if (param_2 != 0) {
        FUN_00010a4c(param_2,puVar4);
      }
      uVar5 = 0;
      puVar4 = param_3 + 0xb;
      param_2 = 0;
    }
    param_3 = puVar4;
  } while( true );
}



/* FUNCTION FUN_00010ba0 @ 00010ba0 */

undefined4
FUN_00010ba0(int *param_1,int *param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param2;
  uint uVar3;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 *local_dc;
  undefined4 local_d8;
  uint local_d4;
  undefined1 *local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  int local_b0;
  int local_ac;
  int iStack_a8;
  int local_a4;
  undefined1 auStack_a0 [128];
  
  uVar3 = param_2[6];
  if ((uVar3 & 2) == 0) {
    iStack_a8 = param_2[4];
    local_cc = 0x40286300;
    local_a4 = param_2[5];
    local_c0 = param_5;
    local_b0 = *param_2 - iStack_a8;
    local_ac = param_2[1] - local_a4;
    local_e4 = 0x2c;
    local_dc = &local_cc;
    uStack_e0 = 0;
    uStack_bc = 0;
    uStack_c8 = param_4;
    do {
      local_d8 = 0x80;
      local_d4 = uVar3 & 2;
      local_d0 = auStack_a0;
      iVar1 = ioctl(*param_1,0xc0186201,&local_e4);
      param0 = stderr;
      if (iVar1 < 0) {
        piVar2 = __errno_location();
        param2 = strerror(*piVar2);
        fprintf(param0,"binder: ioctl failed (%s)\n",param2);
        break;
      }
      iVar1 = FUN_00010a98(param_1,param_3,auStack_a0,local_d4,0);
      if (iVar1 == 0) {
        return 0;
      }
    } while (-1 < iVar1);
  }
  else {
    fputs("binder: txn buffer overflow\n",stderr);
  }
  *param_3 = 0;
  param_3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_3[4] = 0;
  param_3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_3[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_3[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_3[6] = 4;
  return 0xffffffff;
}



/* FUNCTION FUN_00010c78 @ 00010c78 */

void FUN_00010c78(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 *local_a4;
  undefined4 local_a0 [33];
  
  local_b8 = 0;
  uStack_b4 = 0;
  local_b0 = 0;
  local_a0[0] = 0x630c;
  FUN_0001094c(param_1,local_a0,4);
  do {
    local_ac = 0x80;
    local_a8 = 0;
    local_a4 = local_a0;
    iVar1 = ioctl(*param_1,0xc0186201,&local_b8);
    if (iVar1 < 0) {
      return;
    }
    iVar1 = FUN_00010a98(param_1,0,local_a0,local_a8,param_2);
  } while (0 < iVar1);
  return;
}



/* FUNCTION FUN_00010cfc @ 00010cfc */

void FUN_00010cfc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_000107c0(param_1,4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
  }
  return;
}



/* FUNCTION FUN_00010d0c @ 00010d0c */

void FUN_00010d0c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_000107e8();
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = param_2;
    *puVar1 = 0x73622a85;
    puVar1[1] = 0x17f;
    puVar1[3] = 0;
  }
  return;
}



/* FUNCTION FUN_00010d2c @ 00010d2c */

void FUN_00010d2c(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == 0) {
    puVar1 = (undefined4 *)FUN_000107c0(param_1,0x10);
  }
  else {
    puVar1 = (undefined4 *)FUN_000107e8();
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = param_2;
    *puVar1 = 0x73682a85;
    puVar1[1] = 0x17f;
    puVar1[3] = 0;
  }
  return;
}



/* FUNCTION FUN_00010d58 @ 00010d58 */

void FUN_00010d58(undefined4 param_1,void *param_2)

{
  void *__dest;
  size_t __n;
  uint uVar1;
  
  if (param_2 != (void *)0x0) {
    for (uVar1 = 0; *(short *)((int)param_2 + uVar1 * 2) != 0; uVar1 = uVar1 + 1) {
    }
    if (uVar1 < 0x20000000) {
      __n = (uVar1 + 1) * 2;
      FUN_00010cfc(param_1,uVar1);
      __dest = (void *)FUN_000107c0(param_1,__n);
      if (__dest == (void *)0x0) {
        return;
      }
      memcpy(__dest,param_2,__n);
      return;
    }
  }
  FUN_00010cfc(param_1,0xffffffff);
  return;
}



/* FUNCTION FUN_00010da6 @ 00010da6 */

void FUN_00010da6(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  ushort *puVar2;
  byte *pbVar3;
  
  if ((param_2 == (char *)0x0) || (sVar1 = strlen(param_2), 0x1fffffff < sVar1)) {
    FUN_00010cfc(param_1,0xffffffff);
    return;
  }
  FUN_00010cfc(param_1,sVar1);
  puVar2 = (ushort *)FUN_000107c0(param_1,(sVar1 + 1) * 2);
  if (puVar2 != (ushort *)0x0) {
    pbVar3 = (byte *)(param_2 + -1);
    while( true ) {
      pbVar3 = pbVar3 + 1;
      if (*pbVar3 == 0) break;
      *puVar2 = (ushort)*pbVar3;
      puVar2 = puVar2 + 1;
    }
    *puVar2 = 0;
  }
  return;
}



/* FUNCTION FUN_00010df0 @ 00010df0 */

undefined4 FUN_00010df0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00010816(param_1,4,param_3,param_4,param_4);
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
  }
  return uVar2;
}



/* FUNCTION FUN_00010dfe @ 00010dfe */

void FUN_00010dfe(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  
  iVar1 = FUN_00010df0();
  if (param_2 != (int *)0x0) {
    *param_2 = iVar1;
  }
  FUN_00010816(param_1,(iVar1 + 1) * 2,extraout_r2,param_4);
  return;
}



/* FUNCTION FUN_00010e1c @ 00010e1c */

int FUN_00010e1c(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    if (iVar2 == param_1[3]) {
      param_1[2] = 0;
      param_1[6] = param_1[6] | 2;
      return 0;
    }
    if (*param_1 - param_1[4] == *(int *)(param_1[1] + iVar2 * 4)) break;
    iVar2 = iVar2 + 1;
  }
  piVar1 = (int *)FUN_00010816(param_1,0x10);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (*piVar1 == 0x73682a85) {
    return piVar1[2];
  }
  return 0;
}



/* FUNCTION FUN_00010e64 @ 00010e64 */

void FUN_00010e64(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 4) != 0) {
    FUN_00010a14();
    *(undefined4 *)(param_2 + 4) = 0;
  }
  return;
}



/* FUNCTION FUN_00010ed8 @ 00010ed8 */

int FUN_00010ed8(void *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)DAT_00022130;
  while ((piVar2 != (int *)0x0 &&
         ((piVar2[5] != param_2 || (iVar1 = memcmp(param_1,piVar2 + 6,param_2 << 1), iVar1 != 0)))))
  {
    piVar2 = (int *)*piVar2;
  }
  return (int)piVar2;
}



/* FUNCTION FUN_00010f14 @ 00010f14 */

int FUN_00010f14(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  
  iVar1 = FUN_00010ed8(param_2,param_3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 4);
    if (((iVar2 != 0) && (*(int *)(iVar1 + 0x10) == 0)) &&
       (FUN_0001137c(param_4,100000), extraout_r1 - 99000U < 1000)) {
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* FUNCTION FUN_00010f4c @ 00010f4c */

undefined4
FUN_00010f4c(undefined4 param_1,void *param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  size_t __size;
  
  if ((param_4 == 0) || (0x7e < param_3 - 1U)) {
LAB_00010f60:
    uVar2 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)FUN_00010ed8(param_2,param_3);
    if (puVar3 == (undefined4 *)0x0) {
      __size = (param_3 + 0xd) * 2;
      puVar3 = malloc(__size);
      if (puVar3 == (undefined4 *)0x0) goto LAB_00010f60;
      puVar3[5] = param_3;
      puVar3[1] = param_4;
      memcpy(puVar3 + 6,param_2,__size - 0x18);
      *(undefined2 *)((int)puVar3 + (param_3 + 0xc) * 2) = 0;
      puVar3[2] = FUN_00010e64 + 1;
      puVar3[3] = puVar3;
      puVar3[4] = param_6;
      puVar1 = puVar3;
      *puVar3 = DAT_00022130;
      DAT_00022130 = puVar1;
    }
    else {
      if (puVar3[1] != 0) {
        FUN_00010e64(param_1,puVar3);
      }
      puVar3[1] = param_4;
    }
    FUN_000109f8(param_1,param_4);
    FUN_00010a30(param_1,param_4,puVar3 + 2);
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_00010ff4 @ 00010ff4 */

undefined4 FUN_00010ff4(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  void *__s2;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_24;
  
  if (*param_2 == DAT_00022134) {
    if (param_2[2] == 0x5f504e47) {
      return 0;
    }
    FUN_00010df0(param_3);
    __s2 = (void *)FUN_00010dfe(param_3,&local_24);
    if (((__s2 != (void *)0x0) && (local_24 == 0x1a)) &&
       (iVar1 = memcmp(&DAT_00022078,__s2,0x34), iVar1 == 0)) {
      uVar5 = param_2[2];
      if (uVar5 == 3) {
        iVar1 = FUN_00010dfe(param_3,&local_24);
        if (iVar1 != 0) {
          uVar2 = FUN_00010e1c(param_3);
          iVar3 = FUN_00010df0(param_3);
          iVar1 = FUN_00010f4c(param_1,iVar1,local_24,uVar2,param_2[5],iVar3 != 0,param_2[4]);
          if (iVar1 == 0) goto LAB_000110ee;
        }
      }
      else if (uVar5 < 4) {
        if ((uVar5 - 1 < 2) && (iVar1 = FUN_00010dfe(param_3,&local_24), iVar1 != 0)) {
          iVar1 = FUN_00010f14(param_1,iVar1,local_24,param_2[5],param_2[4]);
          if (iVar1 != 0) {
            FUN_00010d2c(param_4,iVar1);
            return 0;
          }
LAB_000110ee:
          FUN_00010cfc(param_4,0);
          return 0;
        }
      }
      else if (uVar5 == 4) {
        iVar1 = FUN_00010df0(param_3);
        piVar4 = (int *)DAT_00022130;
        while (iVar1 != 0) {
          iVar1 = iVar1 + -1;
          if (piVar4 == (int *)0x0) {
            return 0xffffffff;
          }
          piVar4 = (int *)*piVar4;
        }
        if (piVar4 != (int *)0x0) {
          FUN_00010d58(param_4,piVar4 + 6);
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_00011120 @ 00011120 */

ulonglong FUN_00011120(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00011150. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_00011158 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_0001137c @ 0001137c */

void FUN_0001137c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00011120();
  return;
}



/* FUNCTION FUN_000113a4 @ 000113a4 */

void FUN_000113a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21f04;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 000113e8 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmap64 @ 00023008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION munmap @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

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



/* FUNCTION open64 @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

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


