// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 VectorShiftRight、FUN_00171828、strlen、CRYPTO_realloc、CRYPTO_malloc，使用字符串 "0x"，并访问全局量 LAB_000793de，根据条件分支处理。
// 名称：FUN_000791d0
// 地址：0x791d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000791d0(int *param_1,int *param_2,uint *param_3,uint *param_4,int param_5,int param_6,
            int param_7,int param_8,uint param_9,uint param_10)

{
  undefined8 uVar1;
  size_t sVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  int extraout_r2;
  uint uVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  char *local_64;
  int local_50;
  int local_4c;
  char local_45;
  char local_44 [32];

  param_9 = param_9 & ~((int)param_9 >> 0x1f);
  if ((int)(param_10 << 0x19) < 0) {
    local_50 = 0;
    local_4c = 0;
  }
  else if (param_6 < 0) {
    bVar13 = param_5 != 0;
    param_5 = -param_5;
    local_50 = 1;
    local_4c = 0x2d;
    param_6 = -param_6 - (uint)bVar13;
  }
  else if ((int)(param_10 << 0x1e) < 0) {
    local_50 = 1;
    local_4c = 0x2b;
  }
  else if ((param_10 & 4) == 0) {
    local_50 = 0;
    local_4c = 0;
  }
  else {
    local_50 = 1;
    local_4c = 0x20;
  }
  if ((int)(param_10 << 0x1c) < 0) {
    if (param_7 == 8) {
      local_64 = "0";
    }
    else if (param_7 == 0x10) {
      local_64 = "0x";
    }
    else {
      local_64 = "";
    }
  }
  else {
    local_64 = "";
  }
  pcVar11 = &local_45;
  uVar14 = VectorShiftRight(CONCAT44(param_7,param_7),0x20);
  pcVar12 = "0123456789ABCDEF";
  uVar10 = 0;
  uVar6 = (uint)((ulonglong)uVar14 >> 0x20);
  uVar1 = CONCAT44(param_6,param_5);
  if ((param_10 & 0x20) == 0) {
    pcVar12 = "0123456789abcdef";
    uVar1 = CONCAT44(param_6,param_5);
  }
  do {
    uVar8 = (uint)((ulonglong)uVar1 >> 0x20);
    uVar15 = FUN_00171828((uint)uVar1,uVar8,(uint)uVar14,uVar6);
    bVar13 = uVar6 <= uVar8;
    if (uVar8 == uVar6) {
      bVar13 = (uint)uVar14 <= (uint)uVar1;
    }
    uVar10 = uVar10 + 1;
    if (0x19 < (int)uVar10) {
      bVar13 = false;
    }
    pcVar11 = pcVar11 + 1;
    *pcVar11 = pcVar12[extraout_r2];
    uVar1 = uVar15;
  } while (bVar13);
  if (uVar10 == 0x1a) {
    uVar10 = 0x19;
  }
  local_44[uVar10] = '\0';
  sVar2 = strlen(local_64);
  uVar6 = param_9 - uVar10;
  if ((int)param_9 <= (int)uVar10) {
    param_9 = uVar10;
  }
  uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
  uVar3 = ((param_8 - param_9) - local_50) - sVar2;
  uVar8 = uVar3 & ~((int)uVar3 >> 0x1f);
  if ((int)(param_10 << 0x1b) < 0) {
    if ((int)uVar6 < (int)uVar8) {
      uVar6 = uVar8;
    }
    uVar8 = 0;
  }
  else if ((int)(param_10 << 0x1f) < 0) {
    uVar8 = -uVar8;
  }
  else if (0 < (int)uVar3) {
    do {
      iVar5 = *param_1;
      if (iVar5 == 0) {
        if (param_2 == (int *)0x0) {
          return 0;
        }
        uVar3 = *param_3;
        uVar7 = *param_4;
        if (uVar7 < uVar3) {
          return 0;
        }
        if (uVar3 == uVar7) {
LAB_000793de:
          if (0x7ffffbff < uVar3) {
            return 0;
          }
          pvVar4 = (void *)*param_2;
          uVar3 = uVar3 + 0x400;
          *param_4 = uVar3;
          if (pvVar4 != (void *)0x0) {
            pvVar4 = CRYPTO_realloc(pvVar4,uVar3,"crypto/bio/b_print.c",0x342);
            if (pvVar4 == (void *)0x0) {
              return 0;
            }
            uVar3 = *param_3;
            uVar7 = *param_4;
            *param_2 = (int)pvVar4;
            goto LAB_000793a8;
          }
          pvVar4 = CRYPTO_malloc(uVar3,"crypto/bio/b_print.c",0x336);
          *param_2 = (int)pvVar4;
          if (pvVar4 == (void *)0x0) goto LAB_0007957e;
          uVar3 = 0;
          if (*param_3 != 0) {
            if ((void *)*param_1 == (void *)0x0) {
              return 0;
            }
            memcpy(pvVar4,(void *)*param_1,*param_3);
            uVar3 = *param_3;
          }
          uVar7 = *param_4;
          *param_1 = 0;
          if (uVar7 <= uVar3) goto LAB_000793be;
        }
        else {
LAB_000793a8:
          if (uVar7 <= uVar3) goto LAB_000793be;
          iVar5 = *param_1;
          if (iVar5 != 0) goto LAB_000793b6;
        }
        iVar5 = *param_2;
        *param_3 = uVar3 + 1;
        *(undefined1 *)(iVar5 + uVar3) = 0x20;
      }
      else {
        uVar3 = *param_3;
        uVar7 = *param_4;
        if (uVar7 < uVar3) {
          return 0;
        }
        if (param_2 != (int *)0x0) {
          if (uVar3 == uVar7) goto LAB_000793de;
          goto LAB_000793a8;
        }
        if (uVar3 < uVar7) {
LAB_000793b6:
          *param_3 = uVar3 + 1;
          *(undefined1 *)(iVar5 + uVar3) = 0x20;
        }
      }
LAB_000793be:
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    uVar8 = 0;
  }
  if ((local_4c != 0) &&
     (iVar5 = FUN_000790d8(param_1,param_2,param_3,param_4,local_4c), iVar5 == 0)) {
    return 0;
  }
  cVar9 = *local_64;
  if (cVar9 != '\0') {
    do {
      while (iVar5 = *param_1, iVar5 == 0) {
        if (param_2 == (int *)0x0) {
          return 0;
        }
        uVar3 = *param_3;
        uVar7 = *param_4;
        if (uVar7 < uVar3) {
          return 0;
        }
LAB_00079332:
        if (uVar3 == uVar7) {
          if (0x7ffffbff < uVar3) {
            return 0;
          }
          pvVar4 = (void *)*param_2;
          uVar3 = uVar3 + 0x400;
          *param_4 = uVar3;
          if (pvVar4 != (void *)0x0) {
            pvVar4 = CRYPTO_realloc(pvVar4,uVar3,"crypto/bio/b_print.c",0x342);
            if (pvVar4 == (void *)0x0) {
              return 0;
            }
            uVar3 = *param_3;
            uVar7 = *param_4;
            *param_2 = (int)pvVar4;
            goto LAB_00079338;
          }
          pvVar4 = CRYPTO_malloc(uVar3,"crypto/bio/b_print.c",0x336);
          *param_2 = (int)pvVar4;
          if (pvVar4 == (void *)0x0) {
LAB_0007957e:
            ERR_put_error(0x20,0x96,0x41,"crypto/bio/b_print.c",0x337);
            return 0;
          }
          uVar3 = 0;
          if (*param_3 != 0) {
            if ((void *)*param_1 == (void *)0x0) {
              return 0;
            }
            memcpy(pvVar4,(void *)*param_1,*param_3);
            uVar3 = *param_3;
          }
          uVar7 = *param_4;
          *param_1 = 0;
          if (uVar3 < uVar7) goto LAB_00079544;
        }
        else {
LAB_00079338:
          if (uVar3 < uVar7) {
            iVar5 = *param_1;
            if (iVar5 != 0) goto LAB_00079346;
LAB_00079544:
            iVar5 = *param_2;
            *param_3 = uVar3 + 1;
            *(char *)(iVar5 + uVar3) = cVar9;
          }
        }
LAB_0007934c:
        local_64 = local_64 + 1;
        cVar9 = *local_64;
        if (cVar9 == '\0') goto joined_r0x0007943a;
      }
      uVar3 = *param_3;
      uVar7 = *param_4;
      if (uVar7 < uVar3) {
        return 0;
      }
      if (param_2 != (int *)0x0) goto LAB_00079332;
      if (uVar3 < uVar7) {
LAB_00079346:
        *param_3 = uVar3 + 1;
        *(char *)(iVar5 + uVar3) = cVar9;
        goto LAB_0007934c;
      }
      local_64 = local_64 + 1;
      cVar9 = *local_64;
    } while (cVar9 != '\0');
  }
joined_r0x0007943a:
  while( true ) {
    if (uVar6 == 0) {
      pcVar11 = local_44 + uVar10;
      do {
        pcVar11 = pcVar11 + -1;
        iVar5 = FUN_000790d8(param_1,param_2,param_3,param_4,*pcVar11);
        if (iVar5 == 0) {
          return 0;
        }
      } while (pcVar11 != local_44);
      while( true ) {
        if (uVar8 == 0) {
          return 1;
        }
        iVar5 = FUN_000790d8(param_1,param_2,param_3,param_4,0x20);
        if (iVar5 == 0) break;
        uVar8 = uVar8 + 1;
      }
      return 0;
    }
    iVar5 = FUN_000790d8(param_1,param_2,param_3,param_4,0x30);
    if (iVar5 == 0) break;
    uVar6 = uVar6 - 1;
  }
  return 0;
}
