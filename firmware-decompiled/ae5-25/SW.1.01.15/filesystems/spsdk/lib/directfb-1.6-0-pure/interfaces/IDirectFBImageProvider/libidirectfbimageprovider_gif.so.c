/* Ghidra decompilation; not original vendor source. */
/* Program: libidirectfbimageprovider_gif.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000108a0 */

void _DT_INIT(void)

{
  FUN_000109e0();
  return;
}



/* FUNCTION qsort @ 000108c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  qsort(__base,__nmemb,__size,__compar);
  return;
}



/* FUNCTION dfb_surface_lock_buffer @ 000108cc */

void dfb_surface_lock_buffer(void)

{
  dfb_surface_lock_buffer();
  return;
}



/* FUNCTION direct_snputs @ 000108d8 */

void direct_snputs(void)

{
  direct_snputs();
  return;
}



/* FUNCTION dfb_primary_layer_pixelformat @ 000108f0 */

void dfb_primary_layer_pixelformat(void)

{
  dfb_primary_layer_pixelformat();
  return;
}



/* FUNCTION memset @ 000108fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION dfb_surface_unlock_buffer @ 00010908 */

void dfb_surface_unlock_buffer(void)

{
  dfb_surface_unlock_buffer();
  return;
}



/* FUNCTION dfb_scale_linear_32 @ 00010924 */

void dfb_scale_linear_32(void)

{
  dfb_scale_linear_32();
  return;
}



/* FUNCTION DirectFBError @ 00010930 */

void DirectFBError(void)

{
  DirectFBError();
  return;
}



/* FUNCTION direct_calloc @ 0001093c */

void direct_calloc(void)

{
  direct_calloc();
  return;
}



/* FUNCTION direct_messages_warn @ 00010948 */

void direct_messages_warn(void)

{
  direct_messages_warn();
  return;
}



/* FUNCTION fwrite @ 00010954 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION fprintf @ 00010960 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION fputc @ 0001096c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}



/* FUNCTION snprintf @ 00010988 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION strcmp @ 00010994 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION direct_malloc @ 000109a0 */

void direct_malloc(void)

{
  direct_malloc();
  return;
}



/* FUNCTION __cxa_finalize @ 000109ac */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION direct_free @ 000109bc */

void direct_free(void)

{
  direct_free();
  return;
}



/* FUNCTION IDirectFBImageProvider_GIF_dtor @ 000109c8 */

void processEntry IDirectFBImageProvider_GIF_dtor(void)

{
  (*(code *)&LAB_00010918)(&PTR_s_HxDpG_0002307c);
  return;
}



/* FUNCTION IDirectFBImageProvider_GIF_ctor @ 000109d4 */

void IDirectFBImageProvider_GIF_ctor(void)

{
  (*(code *)&LAB_0001097c)(&PTR_s_HxDpG_0002307c);
  return;
}



/* FUNCTION FUN_000109e0 @ 000109e0 */

/* WARNING: Removing unreachable block (ram,0x000109f4) */

void FUN_000109e0(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010a04 @ 00010a04 */

/* WARNING: Removing unreachable block (ram,0x00010a14) */
/* WARNING: Removing unreachable block (ram,0x00010a1a) */

void FUN_00010a04(void)

{
  return;
}



/* FUNCTION FUN_00010a30 @ 00010a30 */

/* WARNING: Removing unreachable block (ram,0x00010a48) */
/* WARNING: Removing unreachable block (ram,0x00010a4e) */

void FUN_00010a30(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010a64 */

void _FINI_0(void)

{
  if (DAT_00023094 == '\0') {
    __cxa_finalize(PTR_LOOP_00023078);
    FUN_00010a04();
    DAT_00023094 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010aa4 */

/* WARNING: Removing unreachable block (ram,0x00010a48) */
/* WARNING: Removing unreachable block (ram,0x00010a4e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010af8 @ 00010af8 */

int FUN_00010af8(byte *param_1,byte *param_2)

{
  return (uint)*param_1 - (uint)*param_2;
}



/* FUNCTION FUN_00010b0c @ 00010b0c */

undefined4 FUN_00010b0c(int *param_1)

{
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return 0;
}



/* FUNCTION FUN_00010b60 @ 00010b60 */

int FUN_00010b60(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_64 [4];
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined1 auStack_40 [20];
  undefined4 local_2c;
  undefined4 local_20;
  
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if ((iVar2 == 0) || (iVar1 = *param_2, iVar1 == 0)) {
    return 0x192fa3ac;
  }
  iVar3 = *(int *)(iVar1 + 0x68);
  if (iVar3 == 0) {
    iVar1 = 0x192fa3bd;
  }
  else {
    local_60 = *(int *)(iVar1 + 0x34);
    local_5c = *(int *)(iVar1 + 0x38);
    local_58 = *(int *)(iVar1 + 0x3c) + local_60 + -1;
    local_54 = local_5c + *(int *)(iVar1 + 0x40) + -1;
    if (param_3 == (int *)0x0) {
      local_50 = *(int *)(iVar1 + 0x14);
      local_4c = *(int *)(iVar1 + 0x18);
      local_48 = *(int *)(iVar1 + 0x1c);
      local_44 = *(int *)(iVar1 + 0x20);
    }
    else {
      if ((param_3[2] < 1) || (param_3[3] < 1)) {
        return 0x192fa3b1;
      }
      local_48 = param_3[2];
      local_44 = param_3[3];
      local_50 = *param_3 + *(int *)(iVar1 + 0x14);
      local_4c = param_3[1] + *(int *)(iVar1 + 0x18);
    }
    iVar1 = (*(code *)param_2[9])(param_2,auStack_64);
    if ((((iVar1 == 0) && (local_50 <= local_58)) && (local_4c <= local_54)) &&
       ((local_60 < local_50 + local_48 && (local_5c < local_4c + local_44)))) {
      iVar1 = dfb_surface_lock_buffer(iVar3,1,1,2,auStack_40);
      if (iVar1 == 0) {
        dfb_scale_linear_32(*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x20),
                            *(undefined4 *)(iVar2 + 0x24),local_2c,local_20,&local_50,iVar3,
                            &local_60);
        dfb_surface_unlock_buffer(iVar3,auStack_40);
        if (*(code **)(iVar2 + 0x10) != (code *)0x0) {
          local_48 = *(undefined4 *)(iVar2 + 0x20);
          local_44 = *(undefined4 *)(iVar2 + 0x24);
          local_50 = iVar1;
          local_4c = iVar1;
          iVar2 = (**(code **)(iVar2 + 0x10))(&local_50,*(undefined4 *)(iVar2 + 0x14));
          if (iVar2 != 0) {
            iVar1 = 0x192fa3c0;
          }
        }
      }
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00010ccc @ 00010ccc */

undefined4 FUN_00010ccc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x28))(param_1,param_3,param_3,*(code **)(param_1 + 0x28),param_4);
  if (iVar1 != 0) {
    DirectFBError("(DirectFB/ImageProvider_GIF) WaitForData failed",iVar1);
    return 0;
  }
  iVar1 = (**(code **)(param_1 + 0x30))(param_1,param_3,param_2,0);
  if (iVar1 == 0) {
    return 1;
  }
  DirectFBError("(DirectFB/ImageProvider_GIF) GetData failed",iVar1);
  return 0;
}



/* FUNCTION FUN_00010d14 @ 00010d14 */

uint FUN_00010d14(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *__ptr;
  size_t __n;
  byte local_11;
  
  iVar1 = FUN_00010ccc(param_1,&local_11,1);
  if (iVar1 == 0) {
    __n = 0x2b;
    __ptr = "(GIFLOADER) error in getting DataBlock size";
  }
  else {
    DAT_00023095 = local_11 == 0;
    if ((bool)DAT_00023095) {
      return 0;
    }
    iVar1 = FUN_00010ccc(param_1,param_2,local_11);
    if (iVar1 != 0) {
      return (uint)local_11;
    }
    __n = 0x26;
    __ptr = "(GIFLOADER) error in reading DataBlock";
  }
  fwrite(__ptr,1,__n,stderr);
  fputc(10,stderr);
  return 0xffffffff;
}



/* FUNCTION FUN_00010d98 @ 00010d98 */

uint FUN_00010d98(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar7 = *(int *)(param_1 + 0x474);
  iVar8 = iVar7 + param_2;
  if (*(int *)(param_1 + 0x478) <= iVar8) {
    if (*(int *)(param_1 + 0x47c) != 0) {
      if (iVar7 < *(int *)(param_1 + 0x478)) {
        return 0xffffffff;
      }
      fwrite("(GIFLOADER) ran off the end of my bits",1,0x26,stderr);
      fputc(10,stderr);
      return 0xffffffff;
    }
    iVar7 = *(int *)(param_1 + 0x480) + param_1;
    uVar1 = *(undefined1 *)(iVar7 + 0x35a);
    *(undefined1 *)(param_1 + 0x35c) = uVar1;
    uVar2 = *(undefined1 *)(iVar7 + 0x35b);
    *(undefined1 *)(param_1 + 0x35d) = uVar2;
    uVar3 = FUN_00010d14(*(undefined4 *)(param_1 + 4),param_1 + 0x35e,uVar1,uVar2,param_4);
    iVar7 = (uVar3 & 0xff) + 2;
    *(int *)(param_1 + 0x480) = iVar7;
    if ((uVar3 & 0xff) == 0) {
      *(undefined4 *)(param_1 + 0x47c) = 1;
    }
    iVar8 = *(int *)(param_1 + 0x478);
    *(int *)(param_1 + 0x478) = iVar7 * 8;
    iVar7 = (*(int *)(param_1 + 0x474) - iVar8) + 0x10;
    iVar8 = param_2 + iVar7;
  }
  uVar3 = 0;
  if (0 < (int)param_2) {
    uVar4 = 0;
    do {
      uVar6 = uVar4 + iVar7;
      uVar9 = uVar6 & 7;
      uVar5 = uVar6 + 7 & (int)uVar6 >> 0x20;
      if (uVar6 < 0xfffffff9) {
        uVar5 = uVar6;
      }
      if (-1 < (int)-uVar6) {
        uVar9 = -(-uVar6 & 7);
      }
      uVar6 = uVar4 & 0xff;
      uVar4 = uVar4 + 1;
      uVar3 = uVar3 | ((int)(uint)*(byte *)(param_1 + ((int)uVar5 >> 3) + 0x35c) >> (uVar9 & 0xff) &
                      1U) << uVar6;
    } while (param_2 != uVar4);
  }
  *(int *)(param_1 + 0x474) = iVar8;
  return uVar3;
}



/* FUNCTION FUN_00010e80 @ 00010e80 */

int FUN_00010e80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  char *pcVar11;
  int local_134;
  undefined1 auStack_12c [264];
  
  if (*(int *)(param_1 + 0x484) != 0) {
    *(undefined4 *)(param_1 + 0x484) = 0;
    do {
      iVar1 = FUN_00010d98(param_1,*(undefined4 *)(param_1 + 0x488));
      *(int *)(param_1 + 0x49c) = iVar1;
      *(int *)(param_1 + 0x498) = iVar1;
    } while (iVar1 == *(int *)(param_1 + 0x4a0));
    return iVar1;
  }
  piVar6 = (int *)(param_1 + 0x84a8);
  piVar7 = *(int **)("dfb_surface_unlock_buffer" + param_1 + 2);
  if (piVar6 < piVar7) {
    iVar1 = piVar7[-1];
    *(int **)("dfb_surface_unlock_buffer" + param_1 + 2) = piVar7 + -1;
  }
  else {
    while (iVar1 = FUN_00010d98(param_1,*(undefined4 *)(param_1 + 0x488)), -1 < iVar1) {
      iVar2 = *(int *)(param_1 + 0x4a0);
      if (iVar2 == iVar1) {
        local_134 = 0;
        if (iVar1 < 1) goto LAB_00011030;
        puVar9 = (undefined4 *)(param_1 + 0x4a4);
        piVar7 = (int *)(param_1 + 0x44a4);
        iVar2 = 0;
        do {
          puVar9 = puVar9 + 1;
          *puVar9 = 0;
          piVar7 = piVar7 + 1;
          *piVar7 = iVar2;
          iVar2 = iVar2 + 1;
        } while (iVar1 != iVar2);
        if (iVar1 != 0x1000) {
          local_134 = iVar1;
LAB_00011030:
          iVar2 = (local_134 + 0x12a) * 4;
          puVar10 = (undefined4 *)(iVar2 + -4 + param_1);
          puVar9 = (undefined4 *)(iVar2 + 0x3ffc + param_1);
          do {
            local_134 = local_134 + 1;
            puVar9 = puVar9 + 1;
            *puVar9 = 0;
            puVar10 = puVar10 + 1;
            *puVar10 = 0;
          } while (local_134 != 0x1000);
        }
        *(int *)(param_1 + 0x494) = iVar1 << 1;
        *(int *)(param_1 + 0x490) = iVar1 + 2;
        *(int *)(param_1 + 0x488) = *(int *)(param_1 + 0x48c) + 1;
        *(int **)("dfb_surface_unlock_buffer" + param_1 + 2) = piVar6;
        iVar1 = FUN_00010d98(param_1);
        *(int *)(param_1 + 0x49c) = iVar1;
        *(int *)(param_1 + 0x498) = iVar1;
        return iVar1;
      }
      if (iVar1 == *(int *)(param_1 + 0x4a4)) {
        if (DAT_00023095 == '\0') {
          do {
            iVar1 = FUN_00010d14(*(undefined4 *)(param_1 + 4),auStack_12c);
          } while (0 < iVar1);
          if (iVar1 != 0) {
            fwrite("(GIFLOADER) missing EOD in data stream (common occurence)",1,0x39,stderr);
            fputc(10,stderr);
          }
        }
        return -2;
      }
      if (*(int *)(param_1 + 0x490) <= iVar1) {
        puVar9 = *(undefined4 **)("dfb_surface_unlock_buffer" + param_1 + 2);
        uVar4 = *(undefined4 *)(param_1 + 0x498);
        piVar7 = puVar9 + 1;
        *(int **)("dfb_surface_unlock_buffer" + param_1 + 2) = piVar7;
        *puVar9 = uVar4;
        iVar3 = *(int *)(param_1 + 0x49c);
        goto LAB_00010ef0;
      }
      piVar5 = *(int **)("dfb_surface_unlock_buffer" + param_1 + 2);
      iVar8 = iVar1;
      while (pcVar11 = "dfb_surface_unlock_buffer" + param_1 + 2, iVar2 <= iVar8) {
        iVar2 = param_1 + iVar8 * 4;
        piVar7 = piVar5 + 1;
        *(int **)pcVar11 = piVar7;
        *piVar5 = *(int *)(iVar2 + 0x44a8);
        iVar3 = *(int *)(iVar2 + 0x4a8);
        if (iVar3 == iVar8) {
          fwrite("(GIFLOADER) circular table entry BIG ERROR",1,0x2a,stderr);
          fputc(10,stderr);
          iVar3 = *(int *)(iVar2 + 0x4a8);
          piVar7 = *(int **)pcVar11;
        }
LAB_00010ef0:
        piVar5 = piVar7;
        iVar8 = iVar3;
        iVar2 = *(int *)(param_1 + 0x4a0);
      }
      iVar2 = *(int *)(param_1 + (iVar8 + 0x112a) * 4);
      *(int *)(param_1 + 0x498) = iVar2;
      *(int **)pcVar11 = piVar5 + 1;
      *piVar5 = iVar2;
      iVar2 = *(int *)(param_1 + 0x490);
      if (iVar2 < 0x1000) {
        iVar3 = param_1 + iVar2 * 4;
        *(undefined4 *)(iVar3 + 0x4a8) = *(undefined4 *)(param_1 + 0x49c);
        *(undefined4 *)(iVar3 + 0x44a8) = *(undefined4 *)(param_1 + 0x498);
        iVar3 = *(int *)(param_1 + 0x494);
        *(int *)(param_1 + 0x490) = iVar2 + 1;
        if (iVar3 != 0x1000 && iVar3 <= iVar2 + 1) {
          *(int *)(param_1 + 0x494) = iVar3 << 1;
          *(int *)(param_1 + 0x488) = *(int *)(param_1 + 0x488) + 1;
        }
      }
      *(int *)(param_1 + 0x49c) = iVar1;
      if (piVar6 < piVar5 + 1) {
        iVar1 = *piVar5;
        *(int **)("dfb_surface_unlock_buffer" + param_1 + 2) = piVar5;
        return iVar1;
      }
    }
  }
  return iVar1;
}



/* FUNCTION FUN_000110e0 @ 000110e0 */

undefined4 FUN_000110e0(undefined4 param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  
  puVar3 = (undefined1 *)(param_3 + -1);
  do {
    iVar2 = FUN_00010ccc(param_1,&local_24,3);
    if (iVar2 == 0) {
      fwrite("(GIFLOADER) bad colormap",1,0x18,stderr);
      fputc(10,stderr);
      return 1;
    }
    puVar1 = puVar3 + 1;
    *puVar1 = local_24;
    puVar3[0x101] = local_23;
    puVar3[0x201] = local_22;
    puVar3 = puVar1;
  } while (puVar1 != (undefined1 *)(param_3 + -1) + param_2);
  return 0;
}



/* FUNCTION FUN_00011158 @ 00011158 */

uint FUN_00011158(size_t param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  size_t sVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  size_t sVar9;
  bool bVar10;
  byte abStack_129 [261];
  
  uVar8 = 0xff000000;
  uVar7 = 0x10;
  do {
    (*direct_memcpy)(abStack_129 + 1,param_2,param_1);
    qsort(abStack_129 + 1,param_1,1,FUN_00010af8 + 1);
    sVar9 = 0;
    if ((int)param_1 < 2) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      sVar5 = 1;
      pbVar3 = abStack_129 + 1;
      do {
        pbVar1 = pbVar3 + 1;
        bVar2 = *pbVar3;
        pbVar3 = pbVar3 + 1;
        if ((int)uVar4 < (int)((uint)*pbVar1 - (uint)bVar2)) {
          uVar4 = (uint)*pbVar1 - (uint)bVar2;
          sVar9 = sVar5;
        }
        sVar5 = sVar5 + 1;
      } while (param_1 != sVar5);
    }
    uVar6 = (uint)abStack_129[1];
    if ((int)uVar4 < (int)uVar6) {
      if ((int)uVar6 < (int)(0xff - (uint)abStack_129[param_1])) goto LAB_00011214;
LAB_0001122c:
      abStack_129[1] = 0;
    }
    else {
      if ((int)uVar4 < (int)(0xff - (uint)abStack_129[param_1])) {
        uVar6 = uVar4;
LAB_00011214:
        sVar9 = param_1 + 1;
        uVar4 = uVar6;
      }
      if ((int)sVar9 < (int)param_1) {
        uVar4 = (uint)abStack_129[sVar9 + 1] - (int)uVar4 / 2;
        abStack_129[1] = (byte)uVar4;
        uVar8 = uVar8 | (uVar4 & 0xff) << (uVar7 & 0xff);
      }
      else {
        if (param_1 == sVar9) goto LAB_0001122c;
        abStack_129[1] = 0xff;
        uVar8 = uVar8 | 0xff << (uVar7 & 0xff);
      }
    }
    param_2 = param_2 + 0x100;
    bVar10 = uVar7 == 0;
    uVar7 = uVar7 - 8;
    if (bVar10) {
      return uVar8;
    }
  } while( true );
}



/* FUNCTION FUN_00011280 @ 00011280 */

/* WARNING: Removing unreachable block (ram,0x0001164c) */
/* WARNING: Removing unreachable block (ram,0x00011650) */

int FUN_00011280(int param_1,uint *param_2,uint *param_3,char *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  bool bVar18;
  uint local_354;
  byte local_33e;
  byte local_33d;
  char acStack_33c [4];
  ushort local_338;
  undefined2 local_336;
  undefined2 local_334;
  ushort local_332;
  byte local_330;
  uint local_328;
  undefined1 auStack_324 [768];
  
  iVar1 = FUN_00010ccc(*(undefined4 *)(param_1 + 4),&local_338,6);
  if (iVar1 == 0) {
    fwrite("(GIFLOADER) error reading magic number",1,0x26,stderr);
    fputc(10,stderr);
  }
  if ((local_338 != 0x4947) || ((char)local_336 != 'F')) {
    fwrite("(GIFLOADER) not a GIF file",1,0x1a,stderr);
    fputc(10,stderr);
  }
  direct_snputs(acStack_33c,(int)&local_336 + 1,4);
  iVar1 = strcmp(acStack_33c,"87a");
  if ((iVar1 != 0) && (iVar1 = strcmp(acStack_33c,"89a"), iVar1 != 0)) {
    fwrite("(GIFLOADER) bad version number, not \'87a\' or \'89a\'",1,0x32,stderr);
    fputc(10,stderr);
  }
  iVar1 = FUN_00010ccc(*(undefined4 *)(param_1 + 4),&local_338,7);
  if (iVar1 == 0) {
    fwrite("(GIFLOADER) failed to read screen descriptor",1,0x2c,stderr);
    fputc(10,stderr);
  }
  uVar2 = (uint)(byte)local_334;
  *(uint *)(param_1 + 0x34) = (uint)local_336;
  uVar7 = (uint)(byte)local_332;
  *(uint *)(param_1 + 0x33c) = ((int)uVar2 >> 3 & 0xeU) + 1;
  iVar1 = 2 << (uVar2 & 7);
  *(uint *)(param_1 + 0x30) = (uint)local_338;
  *(uint *)(param_1 + 0x340) = (uint)local_334._1_1_;
  *(int *)(param_1 + 0x338) = iVar1;
  *(uint *)(param_1 + 0x344) = uVar7;
  if ((int)(uVar2 << 0x18) < 0) {
    iVar1 = FUN_000110e0(*(undefined4 *)(param_1 + 4),iVar1,param_1 + 0x38);
    if (iVar1 != 0) {
      fwrite("(GIFLOADER) error reading global colormap",1,0x29,stderr);
      fputc(10,stderr);
    }
    uVar7 = *(uint *)(param_1 + 0x344);
  }
  if (uVar7 != 0 && uVar7 != 0x31) {
    fwrite("(GIFLOADER) warning - non-square pixels",1,0x27,stderr);
    fputc(10,stderr);
  }
  *(undefined4 *)(param_1 + 0x34c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x350) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x354) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x358) = 0;
LAB_00011380:
  iVar1 = FUN_00010ccc(*(undefined4 *)(param_1 + 4),&local_33e,1);
  while( true ) {
    if (iVar1 == 0) {
      fwrite("(GIFLOADER) EOF / read error on image data",1,0x2a,stderr);
      fputc(10,stderr);
    }
    uVar2 = (uint)local_33e;
    if (uVar2 == 0x3b) {
      fprintf(stderr,"(GIFLOADER) only %d image%s found in file",0,"");
      fputc(10,stderr);
      return 0;
    }
    if (uVar2 == 0x21) goto LAB_0001176c;
    if (uVar2 == 0x2c) break;
    fprintf(stderr,"(GIFLOADER) bogus character 0x%02x, ignoring",uVar2);
    fputc(10,stderr);
    iVar1 = FUN_00010ccc(*(undefined4 *)(param_1 + 4),&local_33e,1);
  }
  iVar1 = FUN_00010ccc(*(undefined4 *)(param_1 + 4),&local_338,9);
  if (iVar1 == 0) {
    fwrite("(GIFLOADER) couldn\'t read left/top/width/height",1,0x2f,stderr);
    fputc(10,stderr);
  }
  uVar2 = (uint)local_330;
  *param_2 = (uint)local_334;
  *param_3 = (uint)local_332;
  iVar1 = *(int *)(param_1 + 0x34c);
  *param_4 = iVar1 != -1;
  if ((local_330 & 0x80) == 0) {
    if (iVar1 == -1) {
      uVar7 = 0;
      local_354 = 0;
    }
    else if (*(int *)(param_1 + 0x338) < 1) {
      uVar7 = 0xff000000;
      local_354 = 0;
    }
    else {
      uVar7 = FUN_00011158(*(int *)(param_1 + 0x338),param_1 + 0x38);
      uVar2 = (uint)local_330;
      local_354 = uVar7 & 0xffffff;
    }
    puVar15 = (uint *)(param_1 + 0x38);
    *param_5 = uVar7;
    uVar16 = *param_2;
    uVar7 = *param_3;
  }
  else {
    iVar8 = 2 << (uVar2 & 7);
    puVar15 = &local_328;
    iVar1 = FUN_000110e0(*(undefined4 *)(param_1 + 4),iVar8,puVar15);
    if (iVar1 != 0) {
      fwrite("(GIFLOADER) error reading local colormap",1,0x28,stderr);
      fputc(10,stderr);
    }
    if (*param_4 == '\0') {
      uVar7 = 0;
      local_354 = 0;
    }
    else {
      uVar7 = FUN_00011158(iVar8,puVar15);
      local_354 = uVar7 & 0xffffff;
    }
    uVar2 = (uint)local_330;
    *param_5 = uVar7;
    uVar16 = *param_2;
    uVar7 = *param_3;
  }
  iVar1 = FUN_00010ccc(*(undefined4 *)(param_1 + 4),&local_33d,1);
  if (iVar1 == 0) {
    fwrite("(GIFLOADER) EOF / read error on image data",1,0x2a,stderr);
    fputc(10,stderr);
  }
  uVar14 = (uint)local_33d;
  *(undefined4 *)(param_1 + 0x484) = 1;
  iVar8 = 1 << uVar14;
  *(int *)(param_1 + 0x494) = 2 << uVar14;
  iVar10 = 0;
  iVar1 = iVar8 + 1;
  *(int *)(param_1 + 0x490) = iVar8 + 2;
  *(uint *)(param_1 + 0x48c) = uVar14;
  *(int *)(param_1 + 0x4a0) = iVar8;
  *(int *)(param_1 + 0x4a4) = iVar1;
  *(uint *)(param_1 + 0x488) = uVar14 + 1;
  *(undefined4 *)(param_1 + 0x474) = 0;
  *(undefined4 *)(param_1 + 0x478) = 0;
  *(undefined4 *)(param_1 + 0x47c) = 0;
  if (iVar8 < 1) {
    iVar8 = 0;
    iVar1 = 1;
    goto LAB_000114ee;
  }
  puVar17 = (undefined4 *)(param_1 + 0x4a4);
  piVar3 = (int *)(param_1 + 0x44a4);
  do {
    puVar17 = puVar17 + 1;
    *puVar17 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar10;
    iVar10 = iVar10 + 1;
  } while (iVar8 != iVar10);
  if (uVar14 != 0xc) {
LAB_000114ee:
    puVar17 = (undefined4 *)(param_1 + iVar8 * 4 + 0x4a4);
    do {
      bVar18 = iVar1 != 0x1000;
      puVar17 = puVar17 + 1;
      *puVar17 = 0;
      iVar1 = iVar1 + 1;
    } while (bVar18);
    *(undefined4 *)(param_1 + 0x44a8) = 0;
  }
  *(int *)("dfb_surface_unlock_buffer" + param_1 + 2) = param_1 + 0x84a8;
  iVar1 = direct_malloc((uVar7 * uVar16 + 1) * 4);
  if (iVar1 == 0) {
    fwrite("(GIFLOADER) couldn\'t alloc space for image",1,0x2a,stderr);
    fputc(10,stderr);
  }
  iVar10 = 0;
  puVar9 = (uint *)(iVar1 + uVar16 * 4);
  puVar11 = puVar9 + uVar16;
  uVar14 = 0;
  iVar8 = 0;
LAB_00011554:
  uVar4 = FUN_00010e80(param_1);
  if ((int)uVar4 < 0) {
LAB_00011604:
    iVar8 = FUN_00010e80(param_1);
    if (-1 < iVar8) {
      fwrite("(GIFLOADER) too much input data, ignoring extra...",1,0x32,stderr);
      fputc(10,stderr);
    }
    return iVar1;
  }
  iVar5 = uVar16 * iVar10 + uVar14;
  uVar12 = *(uint *)(param_1 + 0x34c);
  uVar14 = uVar14 + 1;
  uVar13 = uVar12;
  if (uVar12 == uVar4) {
    uVar13 = local_354;
  }
  puVar6 = (uint *)(iVar1 + iVar5 * 4);
  if (uVar12 == uVar4) goto LAB_00011592;
LAB_00011576:
  uVar13 = (uint)*(byte *)((int)puVar15 + uVar4 + 0x100) << 8 |
           (uint)*(byte *)((int)puVar15 + uVar4) << 0x10 |
           (uint)*(byte *)((int)puVar15 + uVar4 + 0x200) | 0xff000000;
LAB_00011592:
  *puVar6 = uVar13;
  if (uVar16 == uVar14) {
    if ((uVar2 & 0x40) == 0) {
      iVar10 = iVar10 + 1;
      uVar14 = 0;
      if ((int)uVar7 <= iVar10) goto LAB_00011604;
    }
    else {
      if (iVar8 == 2) {
        iVar10 = iVar10 + 4;
        goto LAB_00011682;
      }
      if (iVar8 < 3) {
        iVar10 = iVar10 + 8;
        goto LAB_000115a8;
      }
      if (iVar8 == 3) {
        iVar10 = iVar10 + 2;
LAB_0001163e:
        iVar5 = 3;
        iVar8 = iVar5;
        if ((int)uVar7 <= iVar10) {
          do {
            iVar8 = iVar5 + 1;
            iVar10 = iVar8;
            if (iVar5 == 1) {
              if (((int)uVar7 < 3) || (uVar4 = FUN_00010e80(param_1), (int)uVar4 < 0))
              goto LAB_00011604;
              if (*(uint *)(param_1 + 0x34c) != uVar4) {
                uVar14 = 1;
                puVar6 = puVar11;
                goto LAB_00011576;
              }
              if (uVar16 != 1) {
                iVar5 = iVar8;
              }
              *puVar11 = local_354;
              iVar8 = iVar5;
              if (uVar16 != 1) goto LAB_00011928;
              iVar10 = 6;
LAB_00011682:
              iVar8 = 2;
            }
            else {
              if (iVar8 == 3) goto LAB_00011652;
              if (((iVar8 != 1) || ((int)uVar7 < 5)) ||
                 (uVar4 = FUN_00010e80(param_1), (int)uVar4 < 0)) goto LAB_00011604;
              if (uVar4 != *(uint *)(param_1 + 0x34c)) {
                iVar10 = 4;
                uVar14 = 1;
                puVar6 = puVar11 + uVar16 * 2;
                goto LAB_00011576;
              }
              iVar10 = 0xc;
              puVar11[uVar16 * 2] = local_354;
              if (uVar16 != 1) {
                iVar10 = 4;
                goto LAB_00011928;
              }
              iVar8 = 1;
            }
LAB_000115a8:
            iVar5 = iVar8;
            if (iVar10 < (int)uVar7) break;
          } while( true );
        }
        uVar14 = 0;
        goto LAB_00011554;
      }
      if ((int)uVar7 <= iVar10) goto LAB_00011604;
      uVar14 = 0;
    }
    goto LAB_00011554;
  }
  if (iVar10 < (int)uVar7) goto LAB_00011554;
  goto LAB_00011604;
LAB_0001176c:
  iVar1 = FUN_00010ccc(*(undefined4 *)(param_1 + 4),&local_33e,1);
  if (iVar1 == 0) {
    fwrite("(GIFLOADER) OF / read error on extention function code",1,0x36,stderr);
    fputc(10,stderr);
  }
  uVar2 = (uint)local_33e;
  local_328 = 0;
  memset(auStack_324,0,0xfc);
  if (uVar2 == 0xfe) {
    do {
      iVar1 = FUN_00010d14(*(undefined4 *)(param_1 + 4),&local_328);
      if (iVar1 == 0) break;
      iVar1 = FUN_00010d14(*(undefined4 *)(param_1 + 4),&local_328);
    } while (iVar1 != 0);
    goto LAB_00011380;
  }
  if ((uVar2 != 0xff) && (uVar2 != 1)) {
    if (uVar2 == 0xf9) {
      FUN_00010d14(*(undefined4 *)(param_1 + 4),&local_328);
      *(uint *)(param_1 + 0x350) = local_328 >> 8 & 0xffff;
      *(uint *)(param_1 + 0x358) = (local_328 & 0x1f) >> 2;
      *(uint *)(param_1 + 0x354) = (local_328 & 3) >> 1;
      if ((int)(local_328 << 0x1f) < 0) {
        *(uint *)(param_1 + 0x34c) = local_328 >> 0x18;
      }
      do {
        iVar1 = FUN_00010d14(*(undefined4 *)(param_1 + 4),&local_328);
        if (iVar1 == 0) break;
        iVar1 = FUN_00010d14(*(undefined4 *)(param_1 + 4),&local_328);
      } while (iVar1 != 0);
      goto LAB_00011380;
    }
    snprintf((char *)&local_328,0x100,"UNKNOWN (0x%02x)",uVar2);
  }
  do {
    iVar1 = FUN_00010d14(*(undefined4 *)(param_1 + 4),&local_328);
    if (iVar1 == 0) break;
    iVar1 = FUN_00010d14(*(undefined4 *)(param_1 + 4),&local_328);
  } while (iVar1 != 0);
  goto LAB_00011380;
LAB_00011652:
  if (((int)uVar7 < 2) || (uVar4 = FUN_00010e80(param_1), (int)uVar4 < 0)) goto LAB_00011604;
  if (uVar4 != *(uint *)(param_1 + 0x34c)) goto code_r0x0001166c;
  if (uVar16 != 1) {
    iVar10 = 1;
  }
  *puVar9 = local_354;
  if (uVar16 != 1) {
LAB_00011928:
    uVar14 = 1;
    goto LAB_00011554;
  }
  iVar10 = 3;
  goto LAB_0001163e;
code_r0x0001166c:
  uVar14 = 1;
  iVar10 = 1;
  puVar6 = puVar9;
  goto LAB_00011576;
}



/* FUNCTION _DT_FINI @ 00011a88 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION qsort @ 00024000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_surface_lock_buffer @ 00024004 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_surface_lock_buffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00024008 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_snputs @ 0002400c */

/* WARNING: Control flow encountered bad instruction data */

void direct_snputs(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00024010 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_primary_layer_pixelformat @ 00024014 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_primary_layer_pixelformat(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00024018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_surface_unlock_buffer @ 0002401c */

/* WARNING: Control flow encountered bad instruction data */

void dfb_surface_unlock_buffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00024020 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00024024 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectUnregisterInterface @ 00024028 */

/* WARNING: Control flow encountered bad instruction data */

void DirectUnregisterInterface(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_scale_linear_32 @ 0002402c */

/* WARNING: Control flow encountered bad instruction data */

void dfb_scale_linear_32(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectFBError @ 00024030 */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBError(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_calloc @ 00024034 */

/* WARNING: Control flow encountered bad instruction data */

void direct_calloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_warn @ 00024038 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_warn(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 0002403c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00024040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 00024044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectRegisterInterface @ 00024048 */

/* WARNING: Control flow encountered bad instruction data */

void DirectRegisterInterface(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 00024050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00024058 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0002405c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_malloc @ 00024060 */

/* WARNING: Control flow encountered bad instruction data */

void direct_malloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00024064 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_free @ 00024068 */

/* WARNING: Control flow encountered bad instruction data */

void direct_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


