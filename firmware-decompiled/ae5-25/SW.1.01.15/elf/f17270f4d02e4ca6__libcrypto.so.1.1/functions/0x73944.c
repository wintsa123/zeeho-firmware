// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00066c1c、FUN_000660a4、ASN1_put_object、memcpy、ASN1_put_eoc，操作全局量 LAB_0007396e、LAB_00073bfa，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00073944
// 地址：0x73944
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00073944(uint *param_1,uchar **param_2,char *param_3,uint param_4,int param_5)

{
  int iVar1;
  uchar **ppuVar2;
  uint *puVar3;
  undefined1 *__src;
  uint uVar4;
  uint *puVar5;
  size_t *psVar6;
  int iVar7;
  size_t __n;
  uint uVar8;
  code *pcVar9;
  int constructed;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  undefined1 local_31;
  uint local_30;
  uchar *local_2c [2];

  uVar4 = *(uint *)(param_3 + 4);
  local_30 = uVar4;
  if ((*(int *)(param_3 + 0x10) != 0) &&
     (pcVar9 = *(code **)(*(int *)(param_3 + 0x10) + 0x18), pcVar9 != (code *)0x0)) {
    iVar1 = (*pcVar9)(param_1,0,&local_30,param_3);
    goto LAB_0007396e;
  }
  puVar5 = param_1;
  if (uVar4 == 1 && *param_3 == '\0') {
switchD_00073a12_caseD_1:
    if (*puVar5 == 0xffffffff) {
      return 0;
    }
    if (uVar4 == 0xfffffffc) {
LAB_00073bfa:
      uVar8 = 1;
      constructed = 0;
      uVar4 = 1;
      iVar1 = 1;
    }
    else {
      if (*puVar5 != 0) {
        if (0 < *(int *)(param_3 + 0x14)) {
          return 0;
        }
        goto LAB_00073bfa;
      }
      if (*(int *)(param_3 + 0x14) == 0) {
        return 0;
      }
      uVar8 = 1;
      uVar4 = 1;
      iVar1 = 1;
      constructed = 0;
    }
  }
  else {
    puVar3 = (uint *)*param_1;
    if (puVar3 == (uint *)0x0) {
      return 0;
    }
    if (*param_3 == '\x05') {
      local_30 = puVar3[1];
    }
    else if (uVar4 == 0xfffffffc) {
      puVar5 = puVar3 + 1;
      local_30 = *puVar3;
    }
    switch(local_30) {
    case 1:
      goto switchD_00073a12_caseD_1;
    case 2:
    case 10:
      iVar1 = FUN_00066c1c(*puVar5,0);
      break;
    case 3:
      iVar1 = FUN_000660a4(*puVar5,0);
      break;
    default:
      if ((*(int *)(param_3 + 0x14) != 0x800) || (-1 < ((int *)*puVar5)[3] << 0x1b)) {
        iVar1 = *(int *)*puVar5;
        break;
      }
      if ((local_30 - 0x10 < 2) || (local_30 == 0xfffffffd)) {
        uVar4 = 0;
        constructed = 2;
        iVar1 = 0;
        uVar8 = local_30;
        goto LAB_00073994;
      }
      uVar4 = 1;
      goto LAB_00073a94;
    case 5:
      uVar4 = 1;
      iVar1 = 0;
      goto LAB_00073990;
    case 6:
      iVar1 = *(int *)(*puVar5 + 0xc);
      if (iVar1 == 0 || *(int *)(*puVar5 + 0x10) == 0) {
        return 0;
      }
    }
LAB_0007396e:
    uVar4 = local_30 - 0x10;
    bVar12 = 0xfffffffc < local_30;
    bVar10 = local_30 == 0xfffffffd;
    if (!bVar10) {
      bVar12 = uVar4 != 0;
    }
    bVar11 = uVar4 == 1;
    if (!bVar12 || (bVar10 || bVar11)) {
      uVar4 = 1;
    }
    if (bVar12 && (!bVar10 && !bVar11)) {
      uVar4 = 0;
    }
    uVar4 = uVar4 ^ 1;
    if (iVar1 == -1) {
      return 0;
    }
    if (iVar1 == -2) {
LAB_00073a94:
      constructed = 2;
      iVar1 = 0;
      uVar8 = local_30;
    }
    else {
LAB_00073990:
      constructed = 0;
      uVar8 = local_30;
    }
  }
LAB_00073994:
  if (param_4 == 0xffffffff) {
    param_4 = uVar8;
  }
  if (param_2 == (uchar **)0x0) goto joined_r0x00073b1a;
  if (uVar4 != 0) {
    ASN1_put_object(param_2,constructed,iVar1,param_4,param_5);
  }
  local_2c[0] = *param_2;
  if ((*(int *)(param_3 + 0x10) != 0) &&
     (pcVar9 = *(code **)(*(int *)(param_3 + 0x10) + 0x18), pcVar9 != (code *)0x0)) {
    (*pcVar9)(param_1,local_2c[0],&local_30,param_3);
    goto switchD_00073a52_caseD_5;
  }
  if (*param_3 == '\0') {
    iVar7 = *(int *)(param_3 + 4);
    if (iVar7 == 1) goto LAB_00073a44;
    puVar5 = (uint *)*param_1;
    if (puVar5 != (uint *)0x0) goto LAB_00073a3c;
    goto switchD_00073a52_caseD_5;
  }
  puVar5 = (uint *)*param_1;
  if (puVar5 == (uint *)0x0) goto switchD_00073a52_caseD_5;
  if (*param_3 == '\x05') {
    local_30 = puVar5[1];
  }
  else {
    iVar7 = *(int *)(param_3 + 4);
LAB_00073a3c:
    if (iVar7 == -4) {
      param_1 = puVar5 + 1;
      local_30 = *puVar5;
    }
  }
LAB_00073a44:
  switch(local_30) {
  case 1:
    uVar8 = *param_1;
    if (uVar8 != 0xffffffff) {
      if (*(int *)(param_3 + 4) == -4) {
LAB_00073bce:
        __src = &local_31;
        __n = 1;
        local_31 = (undefined1)uVar8;
        if (local_2c[0] != (uchar *)0x0) goto LAB_00073b50;
      }
      else if (uVar8 == 0) {
        if (*(int *)(param_3 + 0x14) != 0) goto LAB_00073bce;
      }
      else if (*(int *)(param_3 + 0x14) < 1) goto LAB_00073bce;
    }
    break;
  case 2:
  case 10:
    ppuVar2 = (uchar **)0x0;
    if (local_2c[0] != (uchar *)0x0) {
      ppuVar2 = local_2c;
    }
    FUN_00066c1c(*param_1,ppuVar2);
    goto joined_r0x00073b0e;
  case 3:
    ppuVar2 = (uchar **)0x0;
    if (local_2c[0] != (uchar *)0x0) {
      ppuVar2 = local_2c;
    }
    FUN_000660a4(*param_1,ppuVar2);
    break;
  default:
    psVar6 = (size_t *)*param_1;
    if ((*(int *)(param_3 + 0x14) == 0x800) && ((int)(psVar6[3] << 0x1b) < 0)) {
      if (local_2c[0] != (uchar *)0x0) {
        psVar6[2] = (size_t)local_2c[0];
        *psVar6 = 0;
      }
    }
    else {
      __n = *psVar6;
      if (__n != 0 && local_2c[0] != (uchar *)0x0) {
        __src = (undefined1 *)psVar6[2];
        goto LAB_00073b50;
      }
    }
    break;
  case 5:
    break;
  case 6:
    __n = *(size_t *)(*param_1 + 0xc);
    __src = *(undefined1 **)(*param_1 + 0x10);
    if (local_2c[0] != (uchar *)0x0 && (__src != (undefined1 *)0x0 && __n != 0)) {
LAB_00073b50:
      memcpy(local_2c[0],__src,__n);
    }
  }
switchD_00073a52_caseD_5:
joined_r0x00073b0e:
  if (constructed == 0) {
    *param_2 = *param_2 + iVar1;
  }
  else {
    ASN1_put_eoc(param_2);
  }
joined_r0x00073b1a:
  if (uVar4 == 0) {
    return iVar1;
  }
  iVar1 = ASN1_object_size(constructed,iVar1,param_4);
  return iVar1;
}
