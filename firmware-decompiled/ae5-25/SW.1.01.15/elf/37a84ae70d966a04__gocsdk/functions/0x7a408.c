// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_0007a35c、operator_delete、FUN_000880cc、FUN_00087e38，操作全局量 LAB_0007a8c8、LAB_0007a918，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0007a408
// 地址：0x7a408
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a408(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar5;
  void *pvVar6;

  if (1 < param_4 - 1U) {
    return 0xffffffff;
  }
  param_1[0xc] = param_4;
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    *param_1 = 0;
  }
  if ((void *)param_1[1] != (void *)0x0) {
    free((void *)param_1[1]);
    param_1[1] = 0;
  }
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
    param_1[2] = 0;
  }
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
    param_1[3] = 0;
  }
  if ((void *)param_1[4] != (void *)0x0) {
    free((void *)param_1[4]);
    param_1[4] = 0;
  }
  pvVar6 = (void *)param_1[0xd];
  if (pvVar6 == (void *)0x0) {
    pvVar6 = (void *)param_1[0xe];
  }
  else {
    FUN_0007a35c(pvVar6);
    operator_delete(pvVar6);
    pvVar6 = (void *)param_1[0xe];
    param_1[0xd] = 0;
  }
  if (pvVar6 != (void *)0x0) {
    FUN_0007a35c(pvVar6);
    operator_delete(pvVar6);
    param_1[0xe] = 0;
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_000880cc(param_2,param_3);
  if (extraout_r1 == 0) {
    iVar3 = param_3;
  }
  else {
    iVar2 = param_3;
    iVar3 = extraout_r1;
    while (FUN_000880cc(iVar2,iVar3), extraout_r1_00 != 0) {
      iVar2 = iVar3;
      iVar3 = extraout_r1_00;
    }
  }
  param_1[9] = param_2 / 1000;
  param_1[10] = param_3 / 1000;
  iVar2 = FUN_00087e38(param_2,iVar3);
  iVar3 = FUN_00087e38(param_3,iVar3);
  if (param_1[0xc] == 2) {
    pvVar6 = operator_new(0x3c);
    FUN_0007ac70(pvVar6,iVar2,iVar3,1);
    param_1[0xd] = pvVar6;
    pvVar6 = operator_new(0x3c);
    FUN_0007ac70(pvVar6,iVar2,iVar3,1);
    param_1[0xe] = pvVar6;
  }
  if (iVar2 == iVar3) {
    param_1[0xb] = 0;
    return 0;
  }
  if (iVar2 == 1) {
    switch(iVar3) {
    case 2:
      uVar5 = 1;
      break;
    case 3:
      param_1[0xb] = 2;
      pvVar6 = malloc(0x60);
      *param_1 = pvVar6;
      FUN_0007d7b8();
      return 0;
    case 4:
      uVar5 = 3;
LAB_0007a8c8:
      param_1[0xb] = uVar5;
      puVar4 = malloc(0x20);
      *param_1 = puVar4;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4 = malloc(0x20);
      param_1[1] = puVar4;
      goto LAB_0007a918;
    case 5:
      return 0xffffffff;
    case 6:
      param_1[0xb] = 4;
      puVar4 = malloc(0x20);
      *param_1 = puVar4;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      pvVar6 = malloc(0x60);
      param_1[1] = pvVar6;
      FUN_0007d7b8();
      return 0;
    case 7:
      return 0xffffffff;
    case 8:
      return 0xffffffff;
    case 9:
      return 0xffffffff;
    case 10:
      return 0xffffffff;
    case 0xb:
      return 0xffffffff;
    case 0xc:
      param_1[0xb] = 5;
      puVar4 = malloc(0x20);
      *param_1 = puVar4;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4 = malloc(0x20);
      param_1[1] = puVar4;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      pvVar6 = malloc(0x60);
      param_1[2] = pvVar6;
      FUN_0007d7b8();
      return 0;
    default:
      return 0xffffffff;
    }
LAB_0007a968:
    param_1[0xb] = uVar5;
    puVar4 = malloc(0x20);
    *puVar4 = 0;
    *param_1 = puVar4;
    goto LAB_0007a5f4;
  }
  if (iVar3 == 1) {
    switch(iVar2) {
    case 2:
      uVar5 = 0xc;
      goto LAB_0007a968;
    case 3:
      param_1[0xb] = 0xd;
      pvVar6 = malloc(0x80);
      *param_1 = pvVar6;
      FUN_0007d6a8();
      return 0;
    case 4:
      uVar5 = 0xe;
      goto LAB_0007a8c8;
    case 5:
      break;
    case 6:
      param_1[0xb] = 0xf;
      pvVar6 = malloc(0x80);
      *param_1 = pvVar6;
      FUN_0007d6a8();
      goto LAB_0007a5d4;
    case 7:
      break;
    case 8:
      break;
    case 9:
      break;
    case 10:
      break;
    case 0xb:
      break;
    case 0xc:
      param_1[0xb] = 0x10;
      pvVar6 = malloc(0x80);
      *param_1 = pvVar6;
      FUN_0007d6a8();
      puVar4 = malloc(0x20);
      param_1[1] = puVar4;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      goto LAB_0007aa34;
    }
    return 0xffffffff;
  }
  if (iVar3 != 3 || iVar2 != 2) {
    bVar1 = iVar3 == 0xb;
    if (bVar1 && iVar2 == 2) {
      param_1[0xb] = 7;
      puVar4 = malloc(0x20);
      *param_1 = puVar4;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      pvVar6 = malloc(0x60);
      param_1[1] = pvVar6;
      FUN_0007d3d0();
      return 0;
    }
    if (iVar2 == 4 && bVar1) {
      param_1[0xb] = 8;
      pvVar6 = malloc(0x60);
      *param_1 = pvVar6;
      FUN_0007d3d0();
      return 0;
    }
    if (iVar2 == 8 && bVar1) {
      param_1[0xb] = 9;
      pvVar6 = malloc(0x40);
      *param_1 = pvVar6;
      FUN_0007d280();
      return 0;
    }
    if (iVar2 == 3 && iVar3 == 2) {
      param_1[0xb] = 0x11;
      puVar4 = malloc(0x20);
      *param_1 = puVar4;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      pvVar6 = malloc(0x80);
      param_1[1] = pvVar6;
      FUN_0007d6a8();
      return 0;
    }
    bVar1 = iVar2 == 0xb;
    if (bVar1 && iVar3 == 2) {
      param_1[0xb] = 0x12;
      pvVar6 = malloc(0x80);
      *param_1 = pvVar6;
      FUN_0007d394();
      puVar4 = malloc(0x20);
      param_1[1] = puVar4;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      return 0;
    }
    if (iVar3 == 4 && bVar1) {
      param_1[0xb] = 0x13;
      pvVar6 = malloc(0x80);
      *param_1 = pvVar6;
      FUN_0007d394();
      return 0;
    }
    if (iVar3 == 0x10 && bVar1) {
      param_1[0xb] = 10;
      puVar4 = malloc(0x20);
      *param_1 = puVar4;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      pvVar6 = malloc(0x60);
      param_1[1] = pvVar6;
      FUN_0007d098();
      return 0;
    }
    if (iVar3 != 0x20 || !bVar1) {
      if (iVar3 == 8 && bVar1) {
        param_1[0xb] = 0x14;
        pvVar6 = malloc(0x60);
        *param_1 = pvVar6;
        FUN_0007d098();
        return 0;
      }
      return 0xffffffff;
    }
    param_1[0xb] = 0xb;
    puVar4 = malloc(0x20);
    *param_1 = puVar4;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    pvVar6 = malloc(0x60);
    param_1[1] = pvVar6;
    FUN_0007d098();
LAB_0007aa34:
    puVar4 = malloc(0x20);
    param_1[2] = puVar4;
LAB_0007a918:
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    return 0;
  }
  param_1[0xb] = 6;
  pvVar6 = malloc(0x60);
  *param_1 = pvVar6;
  FUN_0007d7b8();
LAB_0007a5d4:
  puVar4 = malloc(0x20);
  *puVar4 = 0;
  param_1[1] = puVar4;
LAB_0007a5f4:
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[7] = 0;
  return 0;
}
