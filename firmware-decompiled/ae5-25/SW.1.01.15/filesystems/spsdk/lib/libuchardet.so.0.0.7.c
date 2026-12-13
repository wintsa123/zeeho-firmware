/* Ghidra decompilation; not original vendor source. */
/* Program: libuchardet.so.0.0.7 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00011c38 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION operator.delete @ 00011c64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* FUNCTION free @ 00011c70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION __gxx_personality_v0 @ 00011c7c */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION strdup @ 00011c94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION malloc @ 00011ca0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION operator.new @ 00011cac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* FUNCTION __cxa_finalize @ 00011cb8 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 00011cc8 */

/* WARNING: Removing unreachable block (ram,0x00011cdc) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011cec @ 00011cec */

/* WARNING: Removing unreachable block (ram,0x00011cfc) */
/* WARNING: Removing unreachable block (ram,0x00011d02) */

void FUN_00011cec(void)

{
  return;
}



/* FUNCTION FUN_00011d18 @ 00011d18 */

/* WARNING: Removing unreachable block (ram,0x00011d30) */
/* WARNING: Removing unreachable block (ram,0x00011d36) */

void FUN_00011d18(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011d4c */

void _FINI_0(void)

{
  if (DAT_00049264 == '\0') {
    __cxa_finalize(DAT_00049260);
    FUN_00011cec();
    DAT_00049264 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011d8c */

/* WARNING: Removing unreachable block (ram,0x00011d30) */
/* WARNING: Removing unreachable block (ram,0x00011d36) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00011d90 @ 00011d90 */

float FUN_00011d90(int param_1)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float local_1c;
  
  if ((*(int *)(param_1 + 0xc) == 0) || (*(uint *)(param_1 + 8) <= *(uint *)(param_1 + 0x10))) {
    local_1c = 0.01;
  }
  else {
    if (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 8)) {
      fVar1 = (float)VectorUnsignedToFloat
                               (*(undefined4 *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
      fVar2 = (float)VectorUnsignedToFloat
                               (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8),
                                (byte)(in_fpscr >> 0x16) & 3);
      fVar1 = fVar1 / (fVar2 * *(float *)(param_1 + 0x1c));
      if (fVar1 < 0.99) {
        return fVar1;
      }
    }
    local_1c = 0.99;
  }
  return local_1c;
}



/* FUNCTION FUN_00011e4c @ 00011e4c */

undefined4 * FUN_00011e4c(undefined4 *param_1)

{
  FUN_0001203c(param_1);
  *param_1 = &DAT_00048b20;
  param_1[5] = &DAT_0001ccb4;
  param_1[6] = 0x1500;
  param_1[7] = 0x3f400000;
  return param_1;
}



/* FUNCTION FUN_00011e9c @ 00011e9c */

undefined4 * FUN_00011e9c(undefined4 *param_1)

{
  FUN_0001203c(param_1);
  *param_1 = &DAT_00048b14;
  param_1[5] = &DAT_0001ba54;
  param_1[6] = 0x930;
  param_1[7] = 0x40c00000;
  return param_1;
}



/* FUNCTION FUN_00011ef0 @ 00011ef0 */

undefined4 * FUN_00011ef0(undefined4 *param_1)

{
  FUN_0001203c(param_1);
  *param_1 = &DAT_00048b08;
  param_1[5] = &DAT_0001f6b4;
  param_1[6] = 0xeb0;
  param_1[7] = 0x3f666666;
  return param_1;
}



/* FUNCTION FUN_00011f44 @ 00011f44 */

undefined4 * FUN_00011f44(undefined4 *param_1)

{
  FUN_0001203c(param_1);
  *param_1 = &DAT_00048afc;
  param_1[5] = &DAT_00019054;
  param_1[6] = 0x1500;
  param_1[7] = 0x3f400000;
  return param_1;
}



/* FUNCTION FUN_00011f94 @ 00011f94 */

undefined4 * FUN_00011f94(undefined4 *param_1)

{
  FUN_0001203c(param_1);
  *param_1 = &DAT_00048af0;
  param_1[5] = &DAT_00016e34;
  param_1[6] = 0x1110;
  param_1[7] = 0x40400000;
  return param_1;
}



/* FUNCTION FUN_00011fe8 @ 00011fe8 */

undefined4 * FUN_00011fe8(undefined4 *param_1)

{
  FUN_0001203c(param_1);
  *param_1 = &DAT_00048ae4;
  param_1[5] = &DAT_00016e34;
  param_1[6] = 0x1110;
  param_1[7] = 0x40400000;
  return param_1;
}



/* FUNCTION FUN_0001203c @ 0001203c */

undefined4 * FUN_0001203c(undefined4 *param_1)

{
  *param_1 = &DAT_00048b2c;
  FUN_00012070(param_1,0);
  return param_1;
}



/* FUNCTION FUN_00012070 @ 00012070 */

void FUN_00012070(int param_1,char param_2)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if (param_2 == '\0') {
    uVar1 = 4;
  }
  else {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}



/* FUNCTION FUN_00012290 @ 00012290 */

void FUN_00012290(undefined4 *param_1,int param_2,uint param_3)

{
  int local_1c;
  int local_18;
  uint local_14;
  
  if (*(char *)(param_1 + 0xb) == '\0') {
    local_14 = param_1[10];
    while (local_14 < param_3) {
      local_18 = (**(code **)*param_1)(param_1,param_2 + local_14,&local_1c);
      local_14 = local_1c + local_14;
      if (param_3 < local_14) {
        param_1[10] = local_14 - param_3;
        param_1[9] = 0xffffffff;
      }
      else {
        if ((local_18 != -1) && (param_1[9] != -1)) {
          param_1[7] = param_1[7] + 1;
          if (1000 < (uint)param_1[7]) {
            *(undefined1 *)(param_1 + 0xb) = 1;
            return;
          }
          param_1[(byte)(&DAT_000214dc)[local_18 + param_1[9] * 0x53] + 1] =
               param_1[(byte)(&DAT_000214dc)[local_18 + param_1[9] * 0x53] + 1] + 1;
        }
        param_1[9] = local_18;
      }
    }
  }
  return;
}



/* FUNCTION FUN_00012370 @ 00012370 */

void FUN_00012370(int param_1,char param_2)

{
  undefined4 uVar1;
  uint local_c;
  
  *(undefined4 *)(param_1 + 0x1c) = 0;
  for (local_c = 0; local_c < 6; local_c = local_c + 1) {
    *(undefined4 *)(local_c * 4 + param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  if (param_2 == '\0') {
    uVar1 = 4;
  }
  else {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  return;
}



/* FUNCTION FUN_000123d2 @ 000123d2 */

float FUN_000123d2(int param_1)

{
  uint in_fpscr;
  float fVar1;
  float local_14;
  
  if (*(uint *)(param_1 + 0x20) < *(uint *)(param_1 + 0x1c)) {
    local_14 = (float)VectorUnsignedToFloat
                                (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 4),
                                 (byte)(in_fpscr >> 0x16) & 3);
    fVar1 = (float)VectorUnsignedToFloat
                             (*(undefined4 *)(param_1 + 0x1c),(byte)(in_fpscr >> 0x16) & 3);
    local_14 = local_14 / fVar1;
  }
  else {
    local_14 = -1.0;
  }
  return local_14;
}



/* FUNCTION FUN_000125a8 @ 000125a8 */

undefined4 FUN_000125a8(char param_1)

{
  undefined4 uVar1;
  
  if ((((param_1 == -0x16) || (param_1 == -0x13)) || (param_1 == -0x11)) ||
     ((param_1 == -0xd || (param_1 == -0xb)))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_000125e2 @ 000125e2 */

undefined4 FUN_000125e2(char param_1)

{
  undefined4 uVar1;
  
  if ((((param_1 == -0x15) || (param_1 == -0x12)) || (param_1 == -0x10)) || (param_1 == -0xc)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_00012616 @ 00012616 */

undefined4 FUN_00012616(int *param_1,char *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  char *local_c;
  
  iVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  if (iVar3 == 2) {
    uVar4 = 2;
  }
  else {
    for (local_c = param_2; local_c < param_2 + param_3; local_c = local_c + 1) {
      cVar1 = *local_c;
      if (cVar1 == ' ') {
        if (*(char *)((int)param_1 + 0xd) != ' ') {
          iVar3 = FUN_000125a8((char)param_1[3]);
          if (iVar3 == 0) {
            iVar3 = FUN_000125e2((char)param_1[3]);
            if (iVar3 != 0) {
              param_1[2] = param_1[2] + 1;
            }
          }
          else {
            param_1[1] = param_1[1] + 1;
          }
        }
      }
      else {
        if (((*(char *)((int)param_1 + 0xd) == ' ') &&
            (iVar3 = FUN_000125a8((char)param_1[3]), iVar3 != 0)) && (cVar1 != ' ')) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          param_1[2] = param_1[2] + 1;
        }
      }
      *(char *)((int)param_1 + 0xd) = (char)param_1[3];
      *(char *)(param_1 + 3) = cVar1;
    }
    uVar4 = 0;
  }
  return uVar4;
}



/* FUNCTION FUN_000126f4 @ 000126f4 */

char * FUN_000126f4(int param_1)

{
  int iVar1;
  char *pcVar2;
  float fVar3;
  float fVar4;
  
  iVar1 = *(int *)(param_1 + 4) - *(int *)(param_1 + 8);
  if (iVar1 < 5) {
    if (iVar1 < -4) {
      pcVar2 = "ISO-8859-8";
    }
    else {
      fVar3 = (float)(**(code **)(**(int **)(param_1 + 0x10) + 0x18))
                               (*(undefined4 *)(param_1 + 0x10));
      fVar4 = (float)(**(code **)(**(int **)(param_1 + 0x14) + 0x18))
                               (*(undefined4 *)(param_1 + 0x14));
      if (fVar3 - fVar4 <= 0.01) {
        if (-0.01 <= fVar3 - fVar4) {
          if (iVar1 < 0) {
            pcVar2 = "ISO-8859-8";
          }
          else {
            pcVar2 = "WINDOWS-1255";
          }
        }
        else {
          pcVar2 = "ISO-8859-8";
        }
      }
      else {
        pcVar2 = "WINDOWS-1255";
      }
    }
  }
  else {
    pcVar2 = "WINDOWS-1255";
  }
  return pcVar2;
}



/* FUNCTION FUN_000127e8 @ 000127e8 */

void FUN_000127e8(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0x20;
  *(undefined1 *)(param_1 + 0xd) = 0x20;
  return;
}



/* FUNCTION FUN_00012814 @ 00012814 */

undefined4 FUN_00012814(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(*(undefined4 *)(param_1 + 0x10));
  if ((iVar2 == 2) &&
     (iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))(*(undefined4 *)(param_1 + 0x14)),
     iVar2 == 2)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



/* FUNCTION FUN_00012864 @ 00012864 */

undefined4 * FUN_00012864(undefined4 *param_1)

{
  *param_1 = &DAT_00048bfc;
  return param_1;
}



/* FUNCTION FUN_00012894 @ 00012894 */

void * FUN_00012894(void *param_1)

{
  FUN_00012864(param_1);
  operator_delete(param_1);
  return param_1;
}



/* FUNCTION FUN_000128b4 @ 000128b4 */

undefined4 * FUN_000128b4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000128b4_1_00048bc8;
  FUN_00012864(param_1);
  return param_1;
}



/* FUNCTION FUN_000128e8 @ 000128e8 */

void * FUN_000128e8(void *param_1)

{
  FUN_000128b4(param_1);
  operator_delete(param_1);
  return param_1;
}



/* FUNCTION FUN_0001293c @ 0001293c */

undefined4 FUN_0001293c(byte *param_1,int param_2,int *param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *local_14;
  byte *local_10;
  byte *local_c;
  
  bVar1 = false;
  iVar2 = FUN_00012b4c(param_2);
  *param_3 = iVar2;
  local_c = (byte *)*param_3;
  if (local_c == (byte *)0x0) {
    uVar3 = 0;
  }
  else {
    local_10 = param_1;
    for (local_14 = param_1; local_14 < param_1 + param_2; local_14 = local_14 + 1) {
      if ((char)*local_14 < '\0') {
        bVar1 = true;
      }
      else if ((*local_14 < 0x41) ||
              (((0x5a < *local_14 && (*local_14 < 0x61)) || (0x7a < *local_14)))) {
        if ((bVar1) && (local_10 < local_14)) {
          while (local_10 < local_14) {
            *local_c = *local_10;
            local_10 = local_10 + 1;
            local_c = local_c + 1;
          }
          local_10 = local_10 + 1;
          *local_c = 0x20;
          bVar1 = false;
          local_c = local_c + 1;
        }
        else {
          local_10 = local_14 + 1;
        }
      }
    }
    if ((bVar1) && (local_10 < local_14)) {
      while (local_10 < local_14) {
        *local_c = *local_10;
        local_10 = local_10 + 1;
        local_c = local_c + 1;
      }
    }
    *param_4 = (int)local_c - *param_3;
    uVar3 = 1;
  }
  return uVar3;
}



/* FUNCTION FUN_00012a3a @ 00012a3a */

undefined4 FUN_00012a3a(byte *param_1,int param_2,int *param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *local_14;
  byte *local_10;
  byte *local_c;
  
  bVar1 = true;
  iVar2 = FUN_00012b4c(param_2);
  *param_3 = iVar2;
  local_c = (byte *)*param_3;
  if (local_c == (byte *)0x0) {
    uVar3 = 0;
  }
  else {
    local_10 = param_1;
    for (local_14 = param_1; local_14 < param_1 + param_2; local_14 = local_14 + 1) {
      if (*local_14 == 0x3e) {
        bVar1 = false;
      }
      else if (*local_14 == 0x3c) {
        bVar1 = true;
      }
      if ((-1 < (char)*local_14) &&
         ((*local_14 < 0x41 || (((0x5a < *local_14 && (*local_14 < 0x61)) || (0x7a < *local_14))))))
      {
        if ((local_14 <= local_10) || (bVar1)) {
          local_10 = local_14 + 1;
        }
        else {
          while (local_10 < local_14) {
            *local_c = *local_10;
            local_10 = local_10 + 1;
            local_c = local_c + 1;
          }
          local_10 = local_10 + 1;
          *local_c = 0x20;
          local_c = local_c + 1;
        }
      }
    }
    if (!bVar1) {
      while (local_10 < local_14) {
        *local_c = *local_10;
        local_10 = local_10 + 1;
        local_c = local_c + 1;
      }
    }
    *param_4 = (int)local_c - *param_3;
    uVar3 = 1;
  }
  return uVar3;
}



/* FUNCTION FUN_00012b4c @ 00012b4c */

void * FUN_00012b4c(size_t param_1)

{
  void *pvVar1;
  
  pvVar1 = malloc(param_1);
  return pvVar1;
}



/* FUNCTION FUN_00012b64 @ 00012b64 */

void FUN_00012b64(int param_1)

{
  FUN_00012da8(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_00012070(param_1 + 0xc,*(undefined1 *)(param_1 + 0x2e));
  return;
}



/* FUNCTION FUN_00012b98 @ 00012b98 */

int FUN_00012b98(int *param_1,undefined1 *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  uint local_10;
  
  for (local_10 = 0; local_10 < param_3; local_10 = local_10 + 1) {
    iVar2 = FUN_00012cc0(param_1[1],param_2[local_10]);
    if (iVar2 == 2) {
      param_1[2] = 1;
      break;
    }
    if (iVar2 == 0) {
      uVar3 = FUN_00012d90(param_1[1]);
      if (local_10 == 0) {
        *(undefined1 *)((int)param_1 + 0x2d) = *param_2;
        FUN_00012dc2(param_1 + 3,param_1 + 0xb,uVar3);
      }
      else {
        FUN_00012dc2(param_1 + 3,param_2 + (local_10 - 1),uVar3);
      }
    }
  }
  *(undefined1 *)(param_1 + 0xb) = param_2[param_3 - 1];
  if (param_1[2] != 0) goto LAB_00012c80;
  iVar2 = FUN_00012e2a(param_1 + 3);
  if (iVar2 == 0) {
LAB_00012c74:
    bVar1 = false;
  }
  else {
    fVar4 = (float)(**(code **)(*param_1 + 0x18))(param_1);
    if (fVar4 <= 0.95) goto LAB_00012c74;
    bVar1 = true;
  }
  if (bVar1) {
    param_1[2] = 1;
  }
LAB_00012c80:
  return param_1[2];
}



/* FUNCTION FUN_00012c90 @ 00012c90 */

undefined4 FUN_00012c90(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00011d90(param_1 + 0xc);
  return uVar1;
}



/* FUNCTION FUN_00012cc0 @ 00012cc0 */

uint FUN_00012cc0(uint *param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1[3] + 0xc) &
          *(uint *)(((int)(uint)param_2 >> (*(uint *)param_1[3] & 0xff)) * 4 +
                   *(int *)(param_1[3] + 0x10)) >>
          (((uint)param_2 & *(uint *)(param_1[3] + 4)) << (*(uint *)(param_1[3] + 8) & 0xff) & 0xff)
  ;
  if (*param_1 == 0) {
    param_1[2] = 0;
    param_1[1] = *(uint *)(uVar1 * 4 + *(int *)(param_1[3] + 0x2c));
  }
  *param_1 = *(uint *)((uVar1 + *(int *)(param_1[3] + 0x14) * *param_1 >>
                       (*(uint *)(param_1[3] + 0x18) & 0xff)) * 4 + *(int *)(param_1[3] + 0x28)) >>
             ((*(uint *)(param_1[3] + 0x1c) & *(int *)(param_1[3] + 0x14) * *param_1 + uVar1) <<
              (*(uint *)(param_1[3] + 0x20) & 0xff) & 0xff) & *(uint *)(param_1[3] + 0x24);
  param_1[2] = param_1[2] + 1;
  return *param_1;
}



/* FUNCTION FUN_00012d90 @ 00012d90 */

undefined4 FUN_00012d90(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* FUNCTION FUN_00012da8 @ 00012da8 */

void FUN_00012da8(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* FUNCTION FUN_00012dc2 @ 00012dc2 */

void FUN_00012dc2(undefined4 *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 == 2) {
    uVar1 = (**(code **)*param_1)(param_1,param_2);
  }
  else {
    uVar1 = 0xffffffff;
  }
  if (((-1 < (int)uVar1) && (param_1[3] = param_1[3] + 1, uVar1 < (uint)param_1[6])) &&
     (*(short *)(uVar1 * 2 + param_1[5]) < 0x200)) {
    param_1[2] = param_1[2] + 1;
  }
  return;
}



/* FUNCTION FUN_00012e2a @ 00012e2a */

bool FUN_00012e2a(int param_1)

{
  return 0x400 < *(uint *)(param_1 + 0xc);
}



/* FUNCTION FUN_00012e50 @ 00012e50 */

undefined4 * FUN_00012e50(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00012e50_1_00048c2c;
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete((void *)param_1[1]);
  }
  FUN_00012864(param_1);
  return param_1;
}



/* FUNCTION FUN_00012e90 @ 00012e90 */

void * FUN_00012e90(void *param_1)

{
  FUN_00012e50(param_1);
  operator_delete(param_1);
  return param_1;
}



/* FUNCTION FUN_00012ef8 @ 00012ef8 */

void FUN_00012ef8(int param_1)

{
  FUN_00012da8(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_00012370(param_1 + 0xc,*(undefined1 *)(param_1 + 0x5e));
  FUN_00012070(param_1 + 0x3c,*(undefined1 *)(param_1 + 0x5e));
  return;
}



/* FUNCTION FUN_00012f40 @ 00012f40 */

int FUN_00012f40(int *param_1,undefined1 *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  uint local_10;
  
  for (local_10 = 0; local_10 < param_3; local_10 = local_10 + 1) {
    iVar2 = FUN_00012cc0(param_1[1],param_2[local_10]);
    if (iVar2 == 2) {
      param_1[2] = 1;
      break;
    }
    if (iVar2 == 0) {
      uVar3 = FUN_00012d90(param_1[1]);
      if (local_10 == 0) {
        *(undefined1 *)((int)param_1 + 0x5d) = *param_2;
        FUN_000130b8(param_1 + 3,param_1 + 0x17,uVar3);
        FUN_00012dc2(param_1 + 0xf,param_1 + 0x17,uVar3);
      }
      else {
        FUN_000130b8(param_1 + 3,param_2 + (local_10 - 1),uVar3);
        FUN_00012dc2(param_1 + 0xf,param_2 + (local_10 - 1),uVar3);
      }
    }
  }
  *(undefined1 *)(param_1 + 0x17) = param_2[param_3 - 1];
  if (param_1[2] != 0) goto LAB_00013050;
  iVar2 = FUN_00013164(param_1 + 3);
  if (iVar2 == 0) {
LAB_00013044:
    bVar1 = false;
  }
  else {
    fVar4 = (float)(**(code **)(*param_1 + 0x18))(param_1);
    if (fVar4 <= 0.95) goto LAB_00013044;
    bVar1 = true;
  }
  if (bVar1) {
    param_1[2] = 1;
  }
LAB_00013050:
  return param_1[2];
}



/* FUNCTION FUN_00013060 @ 00013060 */

float FUN_00013060(int param_1)

{
  float fVar1;
  float local_c;
  
  fVar1 = (float)FUN_000123d2(param_1 + 0xc);
  local_c = (float)FUN_00011d90(param_1 + 0x3c);
  if (local_c < fVar1) {
    local_c = fVar1;
  }
  return local_c;
}



/* FUNCTION FUN_000130b8 @ 000130b8 */

void FUN_000130b8(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (1000 < (uint)param_1[7]) {
    *(undefined1 *)(param_1 + 0xb) = 1;
  }
  if ((char)param_1[0xb] == '\0') {
    if (param_3 == 2) {
      iVar1 = (**(code **)(*param_1 + 4))(param_1,param_2);
    }
    else {
      iVar1 = -1;
    }
    if ((iVar1 != -1) && (param_1[9] != -1)) {
      param_1[7] = param_1[7] + 1;
      param_1[(byte)(&DAT_000214dc)[iVar1 + param_1[9] * 0x53] + 1] =
           param_1[(byte)(&DAT_000214dc)[iVar1 + param_1[9] * 0x53] + 1] + 1;
    }
    param_1[9] = iVar1;
  }
  return;
}



/* FUNCTION FUN_00013164 @ 00013164 */

bool FUN_00013164(int param_1)

{
  return 100 < *(uint *)(param_1 + 0x1c);
}



/* FUNCTION FUN_00013188 @ 00013188 */

undefined4 * FUN_00013188(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00013188_1_00048c60;
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete((void *)param_1[1]);
  }
  FUN_00012864(param_1);
  return param_1;
}



/* FUNCTION FUN_000131c8 @ 000131c8 */

void * FUN_000131c8(void *param_1)

{
  FUN_00013188(param_1);
  operator_delete(param_1);
  return param_1;
}



/* FUNCTION FUN_00013230 @ 00013230 */

void FUN_00013230(int param_1)

{
  FUN_00012da8(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_00012070(param_1 + 0xc,*(undefined1 *)(param_1 + 0x2e));
  return;
}



/* FUNCTION FUN_00013264 @ 00013264 */

int FUN_00013264(int *param_1,undefined1 *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  uint local_10;
  
  for (local_10 = 0; local_10 < param_3; local_10 = local_10 + 1) {
    iVar2 = FUN_00012cc0(param_1[1],param_2[local_10]);
    if (iVar2 == 2) {
      param_1[2] = 1;
      break;
    }
    if (iVar2 == 0) {
      uVar3 = FUN_00012d90(param_1[1]);
      if (local_10 == 0) {
        *(undefined1 *)((int)param_1 + 0x2d) = *param_2;
        FUN_00012dc2(param_1 + 3,param_1 + 0xb,uVar3);
      }
      else {
        FUN_00012dc2(param_1 + 3,param_2 + (local_10 - 1),uVar3);
      }
    }
  }
  *(undefined1 *)(param_1 + 0xb) = param_2[param_3 - 1];
  if (param_1[2] != 0) goto LAB_0001334c;
  iVar2 = FUN_00012e2a(param_1 + 3);
  if (iVar2 == 0) {
LAB_00013340:
    bVar1 = false;
  }
  else {
    fVar4 = (float)(**(code **)(*param_1 + 0x18))(param_1);
    if (fVar4 <= 0.95) goto LAB_00013340;
    bVar1 = true;
  }
  if (bVar1) {
    param_1[2] = 1;
  }
LAB_0001334c:
  return param_1[2];
}



/* FUNCTION FUN_0001335c @ 0001335c */

undefined4 FUN_0001335c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00011d90(param_1 + 0xc);
  return uVar1;
}



/* FUNCTION FUN_0001338c @ 0001338c */

undefined4 * FUN_0001338c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001338c_1_00048c94;
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete((void *)param_1[1]);
  }
  FUN_00012864(param_1);
  return param_1;
}



/* FUNCTION FUN_000133cc @ 000133cc */

void * FUN_000133cc(void *param_1)

{
  FUN_0001338c(param_1);
  operator_delete(param_1);
  return param_1;
}



/* FUNCTION FUN_00013434 @ 00013434 */

void FUN_00013434(int param_1)

{
  FUN_00012da8(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_00012070(param_1 + 0xc,*(undefined1 *)(param_1 + 0x2e));
  return;
}



/* FUNCTION FUN_00013468 @ 00013468 */

int FUN_00013468(int *param_1,undefined1 *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  uint local_10;
  
  for (local_10 = 0; local_10 < param_3; local_10 = local_10 + 1) {
    iVar2 = FUN_00012cc0(param_1[1],param_2[local_10]);
    if (iVar2 == 2) {
      param_1[2] = 1;
      break;
    }
    if (iVar2 == 0) {
      uVar3 = FUN_00012d90(param_1[1]);
      if (local_10 == 0) {
        *(undefined1 *)((int)param_1 + 0x2d) = *param_2;
        FUN_00012dc2(param_1 + 3,param_1 + 0xb,uVar3);
      }
      else {
        FUN_00012dc2(param_1 + 3,param_2 + (local_10 - 1),uVar3);
      }
    }
  }
  *(undefined1 *)(param_1 + 0xb) = param_2[param_3 - 1];
  if (param_1[2] != 0) goto LAB_00013550;
  iVar2 = FUN_00012e2a(param_1 + 3);
  if (iVar2 == 0) {
LAB_00013544:
    bVar1 = false;
  }
  else {
    fVar4 = (float)(**(code **)(*param_1 + 0x18))(param_1);
    if (fVar4 <= 0.95) goto LAB_00013544;
    bVar1 = true;
  }
  if (bVar1) {
    param_1[2] = 1;
  }
LAB_00013550:
  return param_1[2];
}



/* FUNCTION FUN_00013560 @ 00013560 */

undefined4 FUN_00013560(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00011d90(param_1 + 0xc);
  return uVar1;
}



/* FUNCTION FUN_00013590 @ 00013590 */

undefined4 * FUN_00013590(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00013590_1_00048cc8;
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete((void *)param_1[1]);
  }
  FUN_00012864(param_1);
  return param_1;
}



/* FUNCTION FUN_000135d0 @ 000135d0 */

void * FUN_000135d0(void *param_1)

{
  FUN_00013590(param_1);
  operator_delete(param_1);
  return param_1;
}



/* FUNCTION FUN_00013638 @ 00013638 */

undefined4 * FUN_00013638(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  uint local_14;
  
  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_00013740_1_00048cfc;
  for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
    param_1[local_14 + 1] = 0;
  }
  if ((param_2 & 1) != 0) {
    pvVar1 = operator_new(0x10);
    FUN_000138a4(pvVar1,&DAT_000488a0);
    param_1[1] = pvVar1;
    pvVar1 = operator_new(0x10);
    FUN_000138a4(pvVar1,&DAT_000488d4);
    param_1[2] = pvVar1;
  }
  if ((param_2 & 4) != 0) {
    pvVar1 = operator_new(0x10);
    FUN_000138a4(pvVar1,&DAT_00048908);
    param_1[3] = pvVar1;
  }
  if ((param_2 & 8) != 0) {
    pvVar1 = operator_new(0x10);
    FUN_000138a4(pvVar1,&DAT_0004893c);
    param_1[4] = pvVar1;
  }
  param_1[5] = 4;
  param_1[6] = 0;
  param_1[7] = 0;
  return param_1;
}



/* FUNCTION FUN_00013740 @ 00013740 */

undefined4 * FUN_00013740(undefined4 *param_1)

{
  uint local_c;
  
  *param_1 = &PTR_FUN_00013740_1_00048cfc;
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    if ((void *)param_1[local_c + 1] != (void *)0x0) {
      operator_delete((void *)param_1[local_c + 1]);
    }
  }
  FUN_00012864(param_1);
  return param_1;
}



/* FUNCTION FUN_00013798 @ 00013798 */

void * FUN_00013798(void *param_1)

{
  FUN_00013740(param_1);
  operator_delete(param_1);
  return param_1;
}



/* FUNCTION FUN_000137b6 @ 000137b6 */

void FUN_000137b6(int param_1)

{
  uint local_c;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    if (*(int *)(local_c * 4 + param_1 + 4) != 0) {
      FUN_00012da8(*(undefined4 *)(local_c * 4 + param_1 + 4));
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 4;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* FUNCTION FUN_00013808 @ 00013808 */

undefined4 FUN_00013808(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint local_10;
  int local_c;
  
  local_10 = 0;
  do {
    if ((param_3 <= local_10) || (*(int *)(param_1 + 0x18) != 0)) {
      return *(undefined4 *)(param_1 + 0x18);
    }
    local_c = *(int *)(param_1 + 0x14);
    while (local_c = local_c + -1, -1 < local_c) {
      if ((*(int *)(local_c * 4 + param_1 + 4) != 0) &&
         (iVar1 = FUN_00012cc0(*(undefined4 *)(local_c * 4 + param_1 + 4),
                               *(undefined1 *)(local_10 + param_2)), iVar1 == 2)) {
        *(undefined4 *)(param_1 + 0x18) = 1;
        uVar2 = FUN_000138c8(*(undefined4 *)(local_c * 4 + param_1 + 4));
        *(undefined4 *)(param_1 + 0x1c) = uVar2;
        return *(undefined4 *)(param_1 + 0x18);
      }
    }
    local_10 = local_10 + 1;
  } while( true );
}



/* FUNCTION FUN_000138a4 @ 000138a4 */

undefined4 * FUN_000138a4(undefined4 *param_1,undefined4 param_2)

{
  param_1[3] = param_2;
  *param_1 = 0;
  return param_1;
}



/* FUNCTION FUN_000138c8 @ 000138c8 */

undefined4 FUN_000138c8(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x30);
}



/* FUNCTION FUN_0001394c @ 0001394c */

undefined4 * FUN_0001394c(undefined4 *param_1)

{
  *param_1 = &DAT_00048bfc;
  return param_1;
}



/* FUNCTION FUN_0001397c @ 0001397c */

void FUN_0001397c(int param_1)

{
  FUN_00012da8(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_00012070(param_1 + 0xc,*(undefined1 *)(param_1 + 0x2e));
  return;
}



/* FUNCTION FUN_000139b0 @ 000139b0 */

int FUN_000139b0(int *param_1,undefined1 *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  uint local_10;
  
  for (local_10 = 0; local_10 < param_3; local_10 = local_10 + 1) {
    iVar2 = FUN_00012cc0(param_1[1],param_2[local_10]);
    if (iVar2 == 2) {
      param_1[2] = 1;
      break;
    }
    if (iVar2 == 0) {
      uVar3 = FUN_00012d90(param_1[1]);
      if (local_10 == 0) {
        *(undefined1 *)((int)param_1 + 0x2d) = *param_2;
        FUN_00012dc2(param_1 + 3,param_1 + 0xb,uVar3);
      }
      else {
        FUN_00012dc2(param_1 + 3,param_2 + (local_10 - 1),uVar3);
      }
    }
  }
  *(undefined1 *)(param_1 + 0xb) = param_2[param_3 - 1];
  if (param_1[2] != 0) goto LAB_00013a98;
  iVar2 = FUN_00012e2a(param_1 + 3);
  if (iVar2 == 0) {
LAB_00013a8c:
    bVar1 = false;
  }
  else {
    fVar4 = (float)(**(code **)(*param_1 + 0x18))(param_1);
    if (fVar4 <= 0.95) goto LAB_00013a8c;
    bVar1 = true;
  }
  if (bVar1) {
    param_1[2] = 1;
  }
LAB_00013a98:
  return param_1[2];
}



/* FUNCTION FUN_00013aa8 @ 00013aa8 */

undefined4 FUN_00013aa8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00011d90(param_1 + 0xc);
  return uVar1;
}



/* FUNCTION FUN_00013ad8 @ 00013ad8 */

undefined4 * FUN_00013ad8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00013ad8_1_00048d30;
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete((void *)param_1[1]);
  }
  FUN_00012864(param_1);
  return param_1;
}



/* FUNCTION FUN_00013b18 @ 00013b18 */

void * FUN_00013b18(void *param_1)

{
  FUN_00013ad8(param_1);
  operator_delete(param_1);
  return param_1;
}



/* FUNCTION FUN_00013b80 @ 00013b80 */

undefined4 * FUN_00013b80(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  uint local_14;
  
  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_00013d28_1_00048d64;
  for (local_14 = 0; local_14 < 7; local_14 = local_14 + 1) {
    param_1[local_14 + 2] = 0;
  }
  pvVar1 = operator_new(0x10);
  FUN_00014184(pvVar1);
  param_1[2] = pvVar1;
  if ((param_2 & 4) != 0) {
    pvVar1 = operator_new(0x60);
    FUN_00014100(pvVar1,param_2 == 4);
    param_1[3] = pvVar1;
    pvVar1 = operator_new(0x60);
    FUN_00014224(pvVar1,param_2 == 4);
    param_1[4] = pvVar1;
  }
  if ((param_2 & 1) != 0) {
    pvVar1 = operator_new(0x30);
    FUN_000142a8(pvVar1,param_2 == 1);
    param_1[5] = pvVar1;
  }
  if ((param_2 & 8) != 0) {
    pvVar1 = operator_new(0x30);
    FUN_00014324(pvVar1,param_2 == 8);
    param_1[6] = pvVar1;
  }
  if ((param_2 & 2) != 0) {
    pvVar1 = operator_new(0x30);
    FUN_000143a0(pvVar1,param_2 == 2);
    param_1[7] = pvVar1;
    pvVar1 = operator_new(0x30);
    FUN_0001441c(pvVar1,param_2 == 2);
    param_1[8] = pvVar1;
  }
  FUN_00013dfc(param_1);
  return param_1;
}



/* FUNCTION FUN_00013d28 @ 00013d28 */

undefined4 * FUN_00013d28(undefined4 *param_1)

{
  int *piVar1;
  uint local_c;
  
  *param_1 = &PTR_FUN_00013d28_1_00048d64;
  for (local_c = 0; local_c < 7; local_c = local_c + 1) {
    piVar1 = (int *)param_1[local_c + 2];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  FUN_00012864(param_1);
  return param_1;
}



/* FUNCTION FUN_00013d84 @ 00013d84 */

void * FUN_00013d84(void *param_1)

{
  FUN_00013d28(param_1);
  operator_delete(param_1);
  return param_1;
}



/* FUNCTION FUN_00013da2 @ 00013da2 */

undefined4 FUN_00013da2(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1[0xb] == -1) && ((**(code **)(*param_1 + 0x18))(param_1), param_1[0xb] == -1)) {
    param_1[0xb] = 0;
  }
  uVar1 = (**(code **)(*(int *)param_1[param_1[0xb] + 2] + 8))(param_1[param_1[0xb] + 2]);
  return uVar1;
}



/* FUNCTION FUN_00013dfc @ 00013dfc */

void FUN_00013dfc(int param_1)

{
  uint local_c;
  
  *(undefined4 *)(param_1 + 0x30) = 0;
  for (local_c = 0; local_c < 7; local_c = local_c + 1) {
    if (*(int *)(param_1 + (local_c + 2) * 4) == 0) {
      *(undefined1 *)(local_c + param_1 + 0x24) = 0;
    }
    else {
      (**(code **)(**(int **)(param_1 + (local_c + 2) * 4) + 0x14))
                (*(undefined4 *)(param_1 + (local_c + 2) * 4));
      *(undefined1 *)(local_c + param_1 + 0x24) = 1;
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    }
  }
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}



/* FUNCTION FUN_00013e88 @ 00013e88 */

undefined4 FUN_00013e88(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  
  local_14 = 0;
  local_18 = *(int *)(param_1 + 0x34);
  for (local_1c = 0; local_1c < param_3; local_1c = local_1c + 1) {
    if (*(char *)(local_1c + param_2) < '\0') {
      if (local_18 == 0) {
        local_14 = local_1c;
      }
      local_18 = 2;
    }
    else if ((local_18 != 0) && (local_18 = local_18 + -1, local_18 == 0)) {
      for (local_20 = 0; local_20 < 7; local_20 = local_20 + 1) {
        if ((*(char *)(local_20 + param_1 + 0x24) == '\x01') &&
           (iVar1 = (**(code **)(**(int **)(param_1 + (local_20 + 2) * 4) + 0xc))
                              (*(undefined4 *)(param_1 + (local_20 + 2) * 4),param_2 + local_14,
                               (local_1c - local_14) + 1), iVar1 == 1)) {
          *(uint *)(param_1 + 0x2c) = local_20;
          *(undefined4 *)(param_1 + 4) = 1;
          return *(undefined4 *)(param_1 + 4);
        }
      }
    }
  }
  if (local_18 != 0) {
    for (local_24 = 0; local_24 < 7; local_24 = local_24 + 1) {
      if ((*(char *)(local_24 + param_1 + 0x24) == '\x01') &&
         (iVar1 = (**(code **)(**(int **)(param_1 + (local_24 + 2) * 4) + 0xc))
                            (*(undefined4 *)(param_1 + (local_24 + 2) * 4),param_2 + local_14,
                             param_3 - local_14), iVar1 == 1)) {
        *(uint *)(param_1 + 0x2c) = local_24;
        *(undefined4 *)(param_1 + 4) = 1;
        return *(undefined4 *)(param_1 + 4);
      }
    }
  }
  *(int *)(param_1 + 0x34) = local_18;
  return *(undefined4 *)(param_1 + 4);
}



/* FUNCTION FUN_00013fe2 @ 00013fe2 */

float FUN_00013fe2(int param_1)

{
  float fVar1;
  float local_14;
  float local_10;
  uint local_c;
  
  local_10 = 0.0;
  if (*(int *)(param_1 + 4) == 1) {
    local_14 = 0.99;
  }
  else if (*(int *)(param_1 + 4) == 2) {
    local_14 = 0.01;
  }
  else {
    for (local_c = 0; local_c < 7; local_c = local_c + 1) {
      if (*(char *)(local_c + param_1 + 0x24) == '\x01') {
        fVar1 = (float)(**(code **)(**(int **)(param_1 + (local_c + 2) * 4) + 0x18))
                                 (*(undefined4 *)(param_1 + (local_c + 2) * 4));
        if (local_10 < fVar1) {
          *(uint *)(param_1 + 0x2c) = local_c;
          local_10 = fVar1;
        }
      }
    }
    local_14 = local_10;
  }
  return local_14;
}



/* FUNCTION FUN_00014098 @ 00014098 */

undefined4 * FUN_00014098(undefined4 *param_1)

{
  *param_1 = &DAT_00048d98;
  FUN_00012370(param_1,0);
  return param_1;
}



/* FUNCTION FUN_000140cc @ 000140cc */

undefined4 * FUN_000140cc(undefined4 *param_1)

{
  FUN_00014098(param_1);
  *param_1 = &DAT_00048b98;
  return param_1;
}



/* FUNCTION FUN_00014100 @ 00014100 */

undefined4 * FUN_00014100(undefined4 *param_1,undefined1 param_2)

{
  void *pvVar1;
  
  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_00015fec_1_00048e10;
  FUN_000140cc(param_1 + 3);
  FUN_00011f94(param_1 + 0xf);
  *(undefined1 *)((int)param_1 + 0x5e) = param_2;
  pvVar1 = operator_new(0x10);
  FUN_000138a4(pvVar1,&DAT_00048a74);
  param_1[1] = pvVar1;
  FUN_00015e1c(param_1);
  return param_1;
}



/* FUNCTION FUN_00014184 @ 00014184 */

undefined4 * FUN_00014184(undefined4 *param_1)

{
  void *pvVar1;
  
  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_000161e0_1_00048e44;
  param_1[3] = 0;
  pvVar1 = operator_new(0x10);
  FUN_000138a4(pvVar1,&DAT_00048aa8);
  param_1[1] = pvVar1;
  FUN_00016094(param_1);
  return param_1;
}



/* FUNCTION FUN_000141f0 @ 000141f0 */

undefined4 * FUN_000141f0(undefined4 *param_1)

{
  FUN_00014098(param_1);
  *param_1 = &DAT_00048b88;
  return param_1;
}



/* FUNCTION FUN_00014224 @ 00014224 */

undefined4 * FUN_00014224(undefined4 *param_1,undefined1 param_2)

{
  void *pvVar1;
  
  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_00013188_1_00048c60;
  FUN_000141f0(param_1 + 3);
  FUN_00011fe8(param_1 + 0xf);
  *(undefined1 *)((int)param_1 + 0x5e) = param_2;
  pvVar1 = operator_new(0x10);
  FUN_000138a4(pvVar1,&DAT_000489a4);
  param_1[1] = pvVar1;
  FUN_00012ef8(param_1);
  return param_1;
}



/* FUNCTION FUN_000142a8 @ 000142a8 */

undefined4 * FUN_000142a8(undefined4 *param_1,undefined1 param_2)

{
  void *pvVar1;
  
  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_00013ad8_1_00048d30;
  FUN_00011ef0(param_1 + 3);
  *(undefined1 *)((int)param_1 + 0x2e) = param_2;
  pvVar1 = operator_new(0x10);
  FUN_000138a4(pvVar1,&DAT_00048a40);
  param_1[1] = pvVar1;
  FUN_0001397c(param_1);
  return param_1;
}



/* FUNCTION FUN_00014324 @ 00014324 */

undefined4 * FUN_00014324(undefined4 *param_1,undefined1 param_2)

{
  void *pvVar1;
  
  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_0001338c_1_00048c94;
  FUN_00011e9c(param_1 + 3);
  *(undefined1 *)((int)param_1 + 0x2e) = param_2;
  pvVar1 = operator_new(0x10);
  FUN_000138a4(pvVar1,&DAT_000489d8);
  param_1[1] = pvVar1;
  FUN_00013230(param_1);
  return param_1;
}



/* FUNCTION FUN_000143a0 @ 000143a0 */

undefined4 * FUN_000143a0(undefined4 *param_1,undefined1 param_2)

{
  void *pvVar1;
  
  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_00012e50_1_00048c2c;
  FUN_00011f44(param_1 + 3);
  *(undefined1 *)((int)param_1 + 0x2e) = param_2;
  pvVar1 = operator_new(0x10);
  FUN_000138a4(pvVar1,&DAT_00048970);
  param_1[1] = pvVar1;
  FUN_00012b64(param_1);
  return param_1;
}



/* FUNCTION FUN_0001441c @ 0001441c */

undefined4 * FUN_0001441c(undefined4 *param_1,undefined1 param_2)

{
  void *pvVar1;
  
  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_00013590_1_00048cc8;
  FUN_00011e4c(param_1 + 3);
  *(undefined1 *)((int)param_1 + 0x2e) = param_2;
  pvVar1 = operator_new(0x10);
  FUN_000138a4(pvVar1,&DAT_00048a0c);
  param_1[1] = pvVar1;
  FUN_00013434(param_1);
  return param_1;
}



/* FUNCTION FUN_000144c4 @ 000144c4 */

undefined4 * FUN_000144c4(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  uint local_14;
  
  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_00015580_1_00048da8;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048600);
  param_1[2] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000485e8);
  param_1[3] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048618);
  param_1[4] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048630);
  param_1[5] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048648);
  param_1[6] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048660);
  param_1[7] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000482b8);
  param_1[8] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000482a0);
  param_1[9] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00047fa0);
  param_1[10] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00047fb8);
  param_1[0xb] = pvVar1;
  pvVar1 = operator_new(0x18);
  FUN_00015984(pvVar1);
  param_1[0xc] = pvVar1;
  pvVar2 = operator_new(0x34);
  FUN_000158f8(pvVar2,&DAT_00048300,0,pvVar1);
  param_1[0xd] = pvVar2;
  pvVar2 = operator_new(0x34);
  FUN_000158f8(pvVar2,&DAT_00048300,1,pvVar1);
  param_1[0xe] = pvVar2;
  if (((param_1[0xc] == 0) || (param_1[0xd] == 0)) || (param_1[0xe] == 0)) {
    for (local_14 = 10; local_14 < 0xd; local_14 = local_14 + 1) {
      piVar3 = (int *)param_1[local_14 + 2];
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
      }
      param_1[local_14 + 2] = 0;
    }
  }
  else {
    FUN_000159d8(pvVar1,param_1[0xd],param_1[0xe]);
  }
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048810);
  param_1[0xf] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048828);
  param_1[0x10] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000481f8);
  param_1[0x11] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048210);
  param_1[0x12] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000481e0);
  param_1[0x13] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000487c8);
  param_1[0x14] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000487e0);
  param_1[0x15] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000487f8);
  param_1[0x16] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000482d0);
  param_1[0x17] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000482e8);
  param_1[0x18] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048288);
  param_1[0x19] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048270);
  param_1[0x1a] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000480c0);
  param_1[0x1b] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048840);
  param_1[0x1c] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048858);
  param_1[0x1d] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00047f70);
  param_1[0x1e] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00047f88);
  param_1[0x1f] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048888);
  param_1[0x20] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048870);
  param_1[0x21] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048228);
  param_1[0x22] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048240);
  param_1[0x23] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048258);
  param_1[0x24] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048420);
  param_1[0x25] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000483f0);
  param_1[0x26] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048408);
  param_1[0x27] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048468);
  param_1[0x28] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048450);
  param_1[0x29] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048438);
  param_1[0x2a] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048528);
  param_1[0x2b] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048540);
  param_1[0x2c] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048558);
  param_1[0x2d] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048570);
  param_1[0x2e] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048480);
  param_1[0x2f] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048060);
  param_1[0x30] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000480a8);
  param_1[0x31] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048078);
  param_1[0x32] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048090);
  param_1[0x33] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000486c0);
  param_1[0x34] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048690);
  param_1[0x35] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000486a8);
  param_1[0x36] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048678);
  param_1[0x37] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048510);
  param_1[0x38] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000484c8);
  param_1[0x39] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000484f8);
  param_1[0x3a] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000484b0);
  param_1[0x3b] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000484e0);
  param_1[0x3c] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048498);
  param_1[0x3d] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000481c8);
  param_1[0x3e] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048180);
  param_1[0x3f] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000481b0);
  param_1[0x40] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048198);
  param_1[0x41] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048150);
  param_1[0x42] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048168);
  param_1[0x43] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000483c0);
  param_1[0x44] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048378);
  param_1[0x45] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000483a8);
  param_1[0x46] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048390);
  param_1[0x47] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000483d8);
  param_1[0x48] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00047fd0);
  param_1[0x49] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00047fe8);
  param_1[0x4a] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048030);
  param_1[0x4b] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048000);
  param_1[0x4c] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048018);
  param_1[0x4d] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048048);
  param_1[0x4e] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000480f0);
  param_1[0x4f] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048138);
  param_1[0x50] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000480d8);
  param_1[0x51] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048120);
  param_1[0x52] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048108);
  param_1[0x53] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048318);
  param_1[0x54] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048360);
  param_1[0x55] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048348);
  param_1[0x56] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048330);
  param_1[0x57] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000485b8);
  param_1[0x58] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000485a0);
  param_1[0x59] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048588);
  param_1[0x5a] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000485d0);
  param_1[0x5b] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048708);
  param_1[0x5c] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000486d8);
  param_1[0x5d] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000486f0);
  param_1[0x5e] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048720);
  param_1[0x5f] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048738);
  param_1[0x60] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048780);
  param_1[0x61] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048798);
  param_1[0x62] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048768);
  param_1[99] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_000487b0);
  param_1[100] = pvVar1;
  pvVar1 = operator_new(0x34);
  FUN_0001589c(pvVar1,&DAT_00048750);
  param_1[0x65] = pvVar1;
  FUN_0001565e(param_1);
  return param_1;
}



/* FUNCTION FUN_00015580 @ 00015580 */

undefined4 * FUN_00015580(undefined4 *param_1)

{
  int *piVar1;
  uint local_c;
  
  *param_1 = &PTR_FUN_00015580_1_00048da8;
  for (local_c = 0; local_c < 100; local_c = local_c + 1) {
    piVar1 = (int *)param_1[local_c + 2];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  FUN_00012864(param_1);
  return param_1;
}



/* FUNCTION FUN_000155dc @ 000155dc */

void * FUN_000155dc(void *param_1)

{
  FUN_00015580(param_1);
  operator_delete(param_1);
  return param_1;
}



/* FUNCTION FUN_000155fa @ 000155fa */

undefined4 FUN_000155fa(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1[0x7f] == -1) && ((**(code **)(*param_1 + 0x18))(param_1), param_1[0x7f] == -1)) {
    param_1[0x7f] = 0;
  }
  uVar1 = (**(code **)(*(int *)param_1[param_1[0x7f] + 2] + 8))(param_1[param_1[0x7f] + 2]);
  return uVar1;
}



/* FUNCTION FUN_0001565e @ 0001565e */

void FUN_0001565e(int param_1)

{
  uint local_c;
  
  *(undefined4 *)(param_1 + 0x200) = 0;
  for (local_c = 0; local_c < 100; local_c = local_c + 1) {
    if (*(int *)(param_1 + (local_c + 2) * 4) == 0) {
      *(undefined1 *)(local_c + param_1 + 0x198) = 0;
    }
    else {
      (**(code **)(**(int **)(param_1 + (local_c + 2) * 4) + 0x14))
                (*(undefined4 *)(param_1 + (local_c + 2) * 4));
      *(undefined1 *)(local_c + param_1 + 0x198) = 1;
      *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + 1;
    }
  }
  *(undefined4 *)(param_1 + 0x1fc) = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



/* FUNCTION FUN_000156f0 @ 000156f0 */

undefined4 FUN_000156f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int local_18;
  void *local_14;
  int local_10;
  uint local_c;
  
  local_14 = (void *)0x0;
  local_18 = 0;
  cVar1 = FUN_0001293c(param_2,param_3,&local_14,&local_18);
  if ((cVar1 == '\x01') && (local_18 != 0)) {
    for (local_c = 0; local_c < 100; local_c = local_c + 1) {
      if (*(char *)(local_c + param_1 + 0x198) == '\x01') {
        local_10 = (**(code **)(**(int **)(param_1 + (local_c + 2) * 4) + 0xc))
                             (*(undefined4 *)(param_1 + (local_c + 2) * 4),local_14,local_18);
        if (local_10 == 1) {
          *(uint *)(param_1 + 0x1fc) = local_c;
          *(undefined4 *)(param_1 + 4) = 1;
          break;
        }
        if (local_10 == 2) {
          *(undefined1 *)(local_c + param_1 + 0x198) = 0;
          *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + -1;
          if (*(int *)(param_1 + 0x200) == 0) {
            *(undefined4 *)(param_1 + 4) = 2;
            break;
          }
        }
      }
    }
  }
  if (local_14 != (void *)0x0) {
    free(local_14);
  }
  return *(undefined4 *)(param_1 + 4);
}



/* FUNCTION FUN_000157e2 @ 000157e2 */

float FUN_000157e2(int param_1)

{
  float fVar1;
  float local_14;
  float local_10;
  uint local_c;
  
  local_10 = 0.0;
  if (*(int *)(param_1 + 4) == 1) {
    local_14 = 0.99;
  }
  else if (*(int *)(param_1 + 4) == 2) {
    local_14 = 0.01;
  }
  else {
    for (local_c = 0; local_c < 100; local_c = local_c + 1) {
      if (*(char *)(local_c + param_1 + 0x198) == '\x01') {
        fVar1 = (float)(**(code **)(**(int **)(param_1 + (local_c + 2) * 4) + 0x18))
                                 (*(undefined4 *)(param_1 + (local_c + 2) * 4));
        if (local_10 < fVar1) {
          *(uint *)(param_1 + 0x1fc) = local_c;
          local_10 = fVar1;
        }
      }
    }
    local_14 = local_10;
  }
  return local_14;
}



/* FUNCTION FUN_0001589c @ 0001589c */

undefined4 * FUN_0001589c(undefined4 *param_1,undefined4 param_2)

{
  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_00015dc8_1_00048ddc;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0xc] = 0;
  FUN_00015b7c(param_1);
  return param_1;
}



/* FUNCTION FUN_000158f8 @ 000158f8 */

undefined4 *
FUN_000158f8(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_00015dc8_1_00048ddc;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 3) = param_3;
  param_1[0xc] = param_4;
  FUN_00015b7c(param_1);
  return param_1;
}



/* FUNCTION FUN_00015984 @ 00015984 */

undefined4 * FUN_00015984(undefined4 *param_1)

{
  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_000128b4_1_00048bc8;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_000127e8(param_1);
  return param_1;
}



/* FUNCTION FUN_000159d8 @ 000159d8 */

void FUN_000159d8(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  return;
}



/* FUNCTION FUN_000159fc @ 000159fc */

int FUN_000159fc(int *param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  float fVar3;
  uint local_c;
  
  local_c = 0;
  do {
    if (param_3 <= local_c) {
LAB_00015b10:
      if ((param_1[1] == 0) && (0x400 < (uint)param_1[4])) {
        fVar3 = (float)(**(code **)(*param_1 + 0x18))(param_1);
        if (fVar3 <= 0.95) {
          if (fVar3 < 0.05) {
            param_1[1] = 2;
          }
        }
        else {
          param_1[1] = 1;
        }
      }
      return param_1[1];
    }
    bVar1 = *(byte *)(*(int *)param_1[2] + (uint)*(byte *)(local_c + param_2));
    if (bVar1 < 0xfa) {
      param_1[9] = param_1[9] + 1;
    }
    else {
      if (bVar1 == 0xff) {
        param_1[1] = 2;
        goto LAB_00015b10;
      }
      if (bVar1 == 0xfe) {
        param_1[10] = param_1[10] + 1;
      }
    }
    if (((int)(uint)bVar1 < *(int *)(param_1[2] + 8)) &&
       (param_1[0xb] = param_1[0xb] + 1,
       (int)(uint)*(byte *)((int)param_1 + 0xd) < *(int *)(param_1[2] + 8))) {
      param_1[4] = param_1[4] + 1;
      if ((char)param_1[3] == '\x01') {
        uVar2 = (uint)*(byte *)(*(int *)(param_1[2] + 4) +
                               *(int *)(param_1[2] + 8) * (uint)bVar1 +
                               (uint)*(byte *)((int)param_1 + 0xd));
        param_1[uVar2 + 5] = param_1[uVar2 + 5] + 1;
      }
      else {
        uVar2 = (uint)*(byte *)(*(int *)(param_1[2] + 4) +
                               (uint)bVar1 +
                               *(int *)(param_1[2] + 8) * (uint)*(byte *)((int)param_1 + 0xd));
        param_1[uVar2 + 5] = param_1[uVar2 + 5] + 1;
      }
    }
    *(byte *)((int)param_1 + 0xd) = bVar1;
    local_c = local_c + 1;
  } while( true );
}



/* FUNCTION FUN_00015b7c @ 00015b7c */

void FUN_00015b7c(int param_1)

{
  uint local_c;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0xff;
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    *(undefined4 *)((local_c + 4) * 4 + param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}



/* FUNCTION FUN_00015d64 @ 00015d64 */

undefined4 FUN_00015d64(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 8))(*(undefined4 *)(param_1 + 0x30));
  }
  return uVar1;
}



/* FUNCTION FUN_00015dc8 @ 00015dc8 */

undefined4 * FUN_00015dc8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015dc8_1_00048ddc;
  FUN_00012864(param_1);
  return param_1;
}



/* FUNCTION FUN_00015dfc @ 00015dfc */

void * FUN_00015dfc(void *param_1)

{
  FUN_00015dc8(param_1);
  operator_delete(param_1);
  return param_1;
}



/* FUNCTION FUN_00015e1c @ 00015e1c */

void FUN_00015e1c(int param_1)

{
  FUN_00012da8(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_00012370(param_1 + 0xc,*(undefined1 *)(param_1 + 0x5e));
  FUN_00012070(param_1 + 0x3c,*(undefined1 *)(param_1 + 0x5e));
  return;
}



/* FUNCTION FUN_00015e64 @ 00015e64 */

int FUN_00015e64(int *param_1,undefined1 *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  uint local_10;
  
  for (local_10 = 0; local_10 < param_3; local_10 = local_10 + 1) {
    iVar2 = FUN_00012cc0(param_1[1],param_2[local_10]);
    if (iVar2 == 2) {
      param_1[2] = 1;
      break;
    }
    if (iVar2 == 0) {
      iVar2 = FUN_00012d90(param_1[1]);
      if (local_10 == 0) {
        *(undefined1 *)((int)param_1 + 0x5d) = *param_2;
        FUN_000130b8(param_1 + 3,(int)param_1 + (0x5e - iVar2),iVar2);
        FUN_00012dc2(param_1 + 0xf,param_1 + 0x17,iVar2);
      }
      else {
        FUN_000130b8(param_1 + 3,param_2 + (local_10 - iVar2) + 1,iVar2);
        FUN_00012dc2(param_1 + 0xf,param_2 + (local_10 - 1),iVar2);
      }
    }
  }
  *(undefined1 *)(param_1 + 0x17) = param_2[param_3 - 1];
  if (param_1[2] != 0) goto LAB_00015f82;
  iVar2 = FUN_00013164(param_1 + 3);
  if (iVar2 == 0) {
LAB_00015f76:
    bVar1 = false;
  }
  else {
    fVar3 = (float)(**(code **)(*param_1 + 0x18))(param_1);
    if (fVar3 <= 0.95) goto LAB_00015f76;
    bVar1 = true;
  }
  if (bVar1) {
    param_1[2] = 1;
  }
LAB_00015f82:
  return param_1[2];
}



/* FUNCTION FUN_00015f94 @ 00015f94 */

float FUN_00015f94(int param_1)

{
  float fVar1;
  float local_c;
  
  fVar1 = (float)FUN_000123d2(param_1 + 0xc);
  local_c = (float)FUN_00011d90(param_1 + 0x3c);
  if (local_c < fVar1) {
    local_c = fVar1;
  }
  return local_c;
}



/* FUNCTION FUN_00015fec @ 00015fec */

undefined4 * FUN_00015fec(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015fec_1_00048e10;
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete((void *)param_1[1]);
  }
  FUN_00012864(param_1);
  return param_1;
}



/* FUNCTION FUN_0001602c @ 0001602c */

void * FUN_0001602c(void *param_1)

{
  FUN_00015fec(param_1);
  operator_delete(param_1);
  return param_1;
}



/* FUNCTION FUN_00016094 @ 00016094 */

void FUN_00016094(int param_1)

{
  FUN_00012da8(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



/* FUNCTION FUN_000160ba @ 000160ba */

int FUN_000160ba(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  uint local_10;
  
  local_10 = 0;
  do {
    if (param_3 <= local_10) {
LAB_00016126:
      if ((param_1[2] == 0) &&
         (fVar3 = (float)(**(code **)(*param_1 + 0x18))(param_1), 0.95 < fVar3)) {
        param_1[2] = 1;
      }
      return param_1[2];
    }
    iVar1 = FUN_00012cc0(param_1[1],*(undefined1 *)(local_10 + param_2));
    if (iVar1 == 2) {
      param_1[2] = 1;
      goto LAB_00016126;
    }
    if ((iVar1 == 0) && (uVar2 = FUN_00012d90(param_1[1]), 1 < uVar2)) {
      param_1[3] = param_1[3] + 1;
    }
    local_10 = local_10 + 1;
  } while( true );
}



/* FUNCTION FUN_000161e0 @ 000161e0 */

undefined4 * FUN_000161e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000161e0_1_00048e44;
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete((void *)param_1[1]);
  }
  FUN_00012864(param_1);
  return param_1;
}



/* FUNCTION FUN_00016220 @ 00016220 */

void * FUN_00016220(void *param_1)

{
  FUN_000161e0(param_1);
  operator_delete(param_1);
  return param_1;
}



/* FUNCTION FUN_00016288 @ 00016288 */

void FUN_00016288(int param_1)

{
  int local_c;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 8) = 1;
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    *(undefined4 *)((local_c + 2) * 4 + param_1 + 4) = 0;
  }
  return;
}



/* FUNCTION FUN_000162c8 @ 000162c8 */

undefined4 FUN_000162c8(int param_1,void *param_2,uint param_3)

{
  char cVar1;
  uint local_18;
  void *local_14;
  byte local_e;
  byte local_d;
  uint local_c;
  
  local_14 = (void *)0x0;
  local_18 = 0;
  cVar1 = FUN_00012a3a(param_2,param_3,&local_14,&local_18);
  if (cVar1 != '\x01') {
    local_18 = param_3;
    local_14 = param_2;
  }
  local_c = 0;
  do {
    if (local_18 <= local_c) {
LAB_00016362:
      if ((param_2 != local_14) && (local_14 != (void *)0x0)) {
        free(local_14);
      }
      return *(undefined4 *)(param_1 + 4);
    }
    local_d = (&DAT_00036c00)[*(byte *)(local_c + (int)local_14)];
    local_e = (&DAT_00036d00)[(uint)local_d + (uint)*(byte *)(param_1 + 8) * 8];
    if (local_e == 0) {
      *(undefined4 *)(param_1 + 4) = 2;
      goto LAB_00016362;
    }
    *(int *)((local_e + 2) * 4 + param_1 + 4) = *(int *)((local_e + 2) * 4 + param_1 + 4) + 1;
    *(byte *)(param_1 + 8) = local_d;
    local_c = local_c + 1;
  } while( true );
}



/* FUNCTION FUN_00016498 @ 00016498 */

undefined4 * FUN_00016498(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00016498_1_00048e78;
  FUN_00012864(param_1);
  return param_1;
}



/* FUNCTION FUN_000164cc @ 000164cc */

void * FUN_000164cc(void *param_1)

{
  FUN_00016498(param_1);
  operator_delete(param_1);
  return param_1;
}



/* FUNCTION FUN_00016534 @ 00016534 */

undefined4 * FUN_00016534(undefined4 *param_1,undefined4 param_2)

{
  uint local_c;
  
  *param_1 = &DAT_00048eac;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  param_1[5] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 10) = 0;
  param_1[10] = 0;
  *(undefined1 *)((int)param_1 + 0xb) = 1;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[1] = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[6] = param_2;
  for (local_c = 0; local_c < 3; local_c = local_c + 1) {
    param_1[local_c + 7] = 0;
  }
  return param_1;
}



/* FUNCTION FUN_000165c8 @ 000165c8 */

undefined4 * FUN_000165c8(undefined4 *param_1)

{
  int *piVar1;
  int local_c;
  
  *param_1 = &DAT_00048eac;
  for (local_c = 0; local_c < 3; local_c = local_c + 1) {
    piVar1 = (int *)param_1[local_c + 7];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  piVar1 = (int *)param_1[10];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return param_1;
}



/* FUNCTION FUN_0001664e @ 0001664e */

void FUN_0001664e(int param_1)

{
  uint local_c;
  
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)(param_1 + 0xb) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x14))(*(undefined4 *)(param_1 + 0x28));
  }
  for (local_c = 0; local_c < 3; local_c = local_c + 1) {
    if (*(int *)((local_c + 6) * 4 + param_1 + 4) != 0) {
      (**(code **)(**(int **)((local_c + 6) * 4 + param_1 + 4) + 0x14))
                (*(undefined4 *)((local_c + 6) * 4 + param_1 + 4));
    }
  }
  return;
}



/* FUNCTION FUN_000166f4 @ 000166f4 */

undefined4 FUN_000166f4(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint local_14;
  
  if (*(char *)(param_1 + 9) == '\0') {
    if (param_3 != 0) {
      *(undefined1 *)(param_1 + 0xc) = 1;
    }
    if (*(char *)(param_1 + 0xb) != '\0') {
      *(undefined1 *)(param_1 + 0xb) = 0;
      if (2 < param_3) {
        cVar1 = *param_2;
        if (cVar1 == -1) {
          if (param_2[1] == -2) {
            if (((param_3 < 4) || (param_2[2] != '\0')) || (param_2[3] != '\0')) {
              *(char **)(param_1 + 0x10) = "UTF-16";
            }
            else {
              *(char **)(param_1 + 0x10) = "UTF-32";
            }
          }
        }
        else if (cVar1 == -2) {
          if (param_2[1] == -1) {
            *(char **)(param_1 + 0x10) = "UTF-16";
          }
        }
        else if (cVar1 != -1) {
          if (cVar1 == '\0') {
            if (((3 < param_3) && (param_2[1] == '\0')) &&
               ((param_2[2] == -2 && (param_2[3] == -1)))) {
              *(char **)(param_1 + 0x10) = "UTF-32";
            }
          }
          else if (((cVar1 == -0x11) && (param_2[1] == -0x45)) && (param_2[2] == -0x41)) {
            *(char **)(param_1 + 0x10) = "UTF-8";
          }
        }
      }
      if (*(int *)(param_1 + 0x10) != 0) {
        *(undefined1 *)(param_1 + 9) = 1;
        return 0;
      }
    }
    for (local_14 = 0; local_14 < param_3; local_14 = local_14 + 1) {
      if ((param_2[local_14] < '\0') && (param_2[local_14] != -0x60)) {
        if (*(int *)(param_1 + 4) != 2) {
          *(undefined4 *)(param_1 + 4) = 2;
          if (*(int *)(param_1 + 0x28) != 0) {
            piVar5 = *(int **)(param_1 + 0x28);
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 4))(piVar5);
            }
            *(undefined4 *)(param_1 + 0x28) = 0;
          }
          if (*(int *)(param_1 + 0x1c) == 0) {
            pvVar2 = operator_new(0x38);
            FUN_00013b80(pvVar2,*(undefined4 *)(param_1 + 0x18));
            *(void **)(param_1 + 0x1c) = pvVar2;
            if (*(int *)(param_1 + 0x1c) == 0) {
              return 1;
            }
          }
          if ((*(int *)(param_1 + 0x20) == 0) && ((*(uint *)(param_1 + 0x18) & 0x10) != 0)) {
            pvVar2 = operator_new(0x204);
            FUN_000144c4(pvVar2);
            *(void **)(param_1 + 0x20) = pvVar2;
            if (*(int *)(param_1 + 0x20) == 0) {
              return 1;
            }
          }
          if (*(int *)(param_1 + 0x24) == 0) {
            pvVar2 = operator_new(0x1c);
            FUN_00016bd0(pvVar2);
            *(void **)(param_1 + 0x24) = pvVar2;
            if (*(int *)(param_1 + 0x24) == 0) {
              return 1;
            }
          }
        }
      }
      else {
        if (param_2[local_14] == -0x60) {
          *(undefined1 *)(param_1 + 8) = 1;
        }
        else if ((*(int *)(param_1 + 4) == 0) &&
                ((param_2[local_14] == '\x1b' ||
                 ((param_2[local_14] == '{' && (*(char *)(param_1 + 0xd) == '~')))))) {
          *(undefined4 *)(param_1 + 4) = 1;
        }
        *(char *)(param_1 + 0xd) = param_2[local_14];
      }
    }
    if (*(int *)(param_1 + 4) == 1) {
      if (*(int *)(param_1 + 0x28) == 0) {
        pvVar2 = operator_new(0x20);
        FUN_00013638(pvVar2,*(undefined4 *)(param_1 + 0x18));
        *(void **)(param_1 + 0x28) = pvVar2;
        if (*(int *)(param_1 + 0x28) == 0) {
          return 1;
        }
      }
      iVar3 = (**(code **)(**(int **)(param_1 + 0x28) + 0xc))
                        (*(undefined4 *)(param_1 + 0x28),param_2,param_3);
      if (iVar3 == 1) {
        *(undefined1 *)(param_1 + 9) = 1;
        uVar4 = (**(code **)(**(int **)(param_1 + 0x28) + 8))(*(undefined4 *)(param_1 + 0x28));
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else if (*(int *)(param_1 + 4) == 2) {
      for (local_14 = 0; local_14 < 3; local_14 = local_14 + 1) {
        if ((*(int *)((local_14 + 6) * 4 + param_1 + 4) != 0) &&
           (iVar3 = (**(code **)(**(int **)((local_14 + 6) * 4 + param_1 + 4) + 0xc))
                              (*(undefined4 *)((local_14 + 6) * 4 + param_1 + 4),param_2,param_3),
           iVar3 == 1)) {
          *(undefined1 *)(param_1 + 9) = 1;
          uVar4 = (**(code **)(**(int **)((local_14 + 6) * 4 + param_1 + 4) + 8))
                            (*(undefined4 *)((local_14 + 6) * 4 + param_1 + 4));
          *(undefined4 *)(param_1 + 0x10) = uVar4;
          return 0;
        }
      }
    }
  }
  return 0;
}



/* FUNCTION FUN_00016a88 @ 00016a88 */

void FUN_00016a88(int *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  float fVar3;
  int local_1c;
  int local_18;
  float local_14;
  
  if ((char)param_1[3] == '\x01') {
    if ((param_1[4] == 0) && ((uint)param_1[1] < 2)) {
      if ((char)param_1[2] == '\0') {
        param_1[4] = (int)"ASCII";
      }
      else {
        param_1[4] = (int)"ISO-8859-1";
      }
    }
    if (param_1[4] == 0) {
      if ((param_1[1] != 1) && (param_1[1] == 2)) {
        local_14 = 0.0;
        local_18 = 0;
        for (local_1c = 0; local_1c < 3; local_1c = local_1c + 1) {
          if ((param_1[local_1c + 7] != 0) &&
             (fVar3 = (float)(**(code **)(*(int *)param_1[local_1c + 7] + 0x18))
                                       (param_1[local_1c + 7]), local_14 < fVar3)) {
            local_18 = local_1c;
            local_14 = fVar3;
          }
        }
        if (0.2 < local_14) {
          pcVar2 = *(code **)(*param_1 + 0x10);
          uVar1 = (**(code **)(*(int *)param_1[local_18 + 7] + 8))(param_1[local_18 + 7]);
          (*pcVar2)(param_1,uVar1);
        }
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 9) = 1;
      (**(code **)(*param_1 + 0x10))(param_1,param_1[4]);
    }
  }
  return;
}



/* FUNCTION FUN_00016bd0 @ 00016bd0 */

undefined4 * FUN_00016bd0(undefined4 *param_1)

{
  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_00016498_1_00048e78;
  FUN_00016288(param_1);
  return param_1;
}



/* FUNCTION uchardet_new @ 00016c18 */

void * uchardet_new(void)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x30);
  FUN_00016cf0(pvVar1);
  return pvVar1;
}



/* FUNCTION uchardet_delete @ 00016c3e */

void uchardet_delete(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  return;
}



/* FUNCTION uchardet_handle_data @ 00016c5e */

bool uchardet_handle_data(int *param_1,undefined4 param_2,int param_3)

{
  int local_c;
  
  local_c = 0;
  if (param_3 != 0) {
    local_c = (**(code **)(*param_1 + 8))(param_1,param_2,param_3);
  }
  return local_c != 0;
}



/* FUNCTION uchardet_data_end @ 00016c9c */

void uchardet_data_end(int *param_1)

{
  (**(code **)(*param_1 + 0xc))(param_1);
  return;
}



/* FUNCTION uchardet_reset @ 00016cba */

void uchardet_reset(int *param_1)

{
  (**(code **)(*param_1 + 0x14))(param_1);
  return;
}



/* FUNCTION uchardet_get_charset @ 00016cd6 */

undefined4 uchardet_get_charset(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00016e00(param_1);
  return uVar1;
}



/* FUNCTION FUN_00016cf0 @ 00016cf0 */

undefined4 * FUN_00016cf0(undefined4 *param_1)

{
  FUN_00016534(param_1,0x1f);
  *param_1 = &PTR_FUN_00016d2c_1_00048ed4;
  param_1[0xb] = 0;
  return param_1;
}



/* FUNCTION FUN_00016d2c @ 00016d2c */

undefined4 * FUN_00016d2c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00016d2c_1_00048ed4;
  if (param_1[0xb] != 0) {
    free((void *)param_1[0xb]);
  }
  FUN_000165c8(param_1);
  return param_1;
}



/* FUNCTION FUN_00016d70 @ 00016d70 */

void * FUN_00016d70(void *param_1)

{
  FUN_00016d2c(param_1);
  operator_delete(param_1);
  return param_1;
}



/* FUNCTION FUN_00016d8e @ 00016d8e */

void FUN_00016d8e(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    free(*(void **)(param_1 + 0x2c));
  }
  pcVar1 = strdup(param_2);
  *(char **)(param_1 + 0x2c) = pcVar1;
  return;
}



/* FUNCTION FUN_00016dc0 @ 00016dc0 */

void FUN_00016dc0(int param_1)

{
  char *pcVar1;
  
  FUN_0001664e(param_1);
  if (*(int *)(param_1 + 0x2c) != 0) {
    free(*(void **)(param_1 + 0x2c));
  }
  pcVar1 = strdup("");
  *(char **)(param_1 + 0x2c) = pcVar1;
  return;
}



/* FUNCTION FUN_00016e00 @ 00016e00 */

undefined * FUN_00016e00(int param_1)

{
  undefined *puVar1;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    puVar1 = &DAT_00036d98;
  }
  else {
    puVar1 = *(undefined **)(param_1 + 0x2c);
  }
  return puVar1;
}



/* FUNCTION _DT_FINI @ 00016e2c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 0004a000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 0004a004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 0004a008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_pure_virtual @ 0004a00c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_pure_virtual(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 0004a010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0004a014 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 0004a018 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 0004a01c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 0004a024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 0004a028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 0004a02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 0004a030 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0004a038 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


