// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0008ce4c、FUN_0008d088、FUN_000942d0、snprintf、free，使用字符串 "Read type %s where %s was expected for item %…"，并访问全局量 LAB_0008ff3a，按多分支选择处理路径。
// 名称：FUN_0008ff14
// 地址：0x8ff14
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_0008ff14(uint *param_1,uint param_2,void *param_3,uint param_4,size_t param_5)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *param4;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte bVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 local_20c;
  uint local_208;
  char local_204 [16];
  undefined4 local_1f4 [6];
  undefined4 local_1dc;
  undefined4 uStack_1d8;
  undefined4 local_1d4;
  undefined4 local_128;
  char acStack_124 [256];

  uVar1 = param_1[0x27];
  if (*(int *)(uVar1 + 0x5c) == 0) {
    *(undefined4 *)(uVar1 + 0x1b8) = 0x90ef9;
    *(undefined4 *)(uVar1 + 0x1bc) = 0x8d21d;
LAB_0008ff3a:
    bVar7 = (byte)param_1[0x32];
    if ((bVar7 & 2) != 0) goto LAB_0008ffbc;
LAB_0008ff44:
    uVar8 = (uint)bVar7;
    uVar5 = param_1[0x35];
    if ((int)uVar5 < 1) {
      if ((int)(uVar8 << 0x19) < 0) {
        uVar5 = *param_1 & 3;
        goto LAB_000900a4;
      }
      if (((int)(uVar8 << 0x18) < 0) || (FUN_0008ce4c(param_1), (char)param_1[0x32] < '\0')) {
        FUN_0008d088(param_1);
      }
      param_1[0x38] = 0;
      param_1[0x35] = 1;
      goto LAB_0008ff7c;
    }
    if (param_1[0x38] != 0) {
      if (param_2 != param_1[0x38]) {
        pcVar3 = (char *)FUN_000942d0();
        param4 = (char *)FUN_000942d0(param_2);
        snprintf((char *)&local_128,100,"Read type %s where %s was expected for item %d",pcVar3,
                 param4,param_1[0x28]);
        param_1[0x3f] = uVar8 & 2;
        *(byte *)((int)param_1 + 0xc9) = *(byte *)((int)param_1 + 0xc9) & 0xef;
        if ((void *)param_1[0x3b] != (void *)0x0) {
          free((void *)param_1[0x3b]);
          param_1[0x3b] = uVar8 & 2;
        }
        goto LAB_00090060;
      }
      if (param_2 == 6) goto switchD_00090326_caseD_6;
      if (param_2 != 4) {
        uVar1 = param_1[0x36];
        if (param_4 == uVar1) {
          switch(param_2) {
          case 0:
            goto switchD_00090326_caseD_0;
          case 1:
          case 2:
          case 3:
            goto switchD_00090326_caseD_1;
          default:
            goto switchD_0008ff88_caseD_5;
          case 6:
            goto switchD_00090326_caseD_6;
          }
        }
        goto LAB_00090022;
      }
      if (param_1[0x36] != param_4 * 2) {
        uVar1 = (int)param_1[0x36] / 2;
LAB_00090022:
        pcVar3 = (char *)FUN_000942d0();
        snprintf((char *)&local_128,100,"Read kind %d %s where kind %d is required for item %d",
                 uVar1,pcVar3,param_4,param_1[0x28]);
        param_1[0x3f] = 0;
        *(byte *)((int)param_1 + 0xc9) = *(byte *)((int)param_1 + 0xc9) & 0xef;
        if ((void *)param_1[0x3b] != (void *)0x0) {
          free((void *)param_1[0x3b]);
          param_1[0x3b] = 0;
        }
LAB_00090060:
        _gfortran_generate_error(param_1,0x1392,&local_128);
        return 0;
      }
      goto switchD_00090326_caseD_1;
    }
    goto switchD_00090326_caseD_0;
  }
  if (-1 < (int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1a)) {
    *(undefined4 *)(uVar1 + 0x1b8) = 0x90e89;
    *(undefined4 *)(uVar1 + 0x1bc) = 0x8d1c9;
    goto LAB_0008ff3a;
  }
  *(undefined4 *)(uVar1 + 0x1b8) = 0x8d281;
  *(undefined4 *)(uVar1 + 0x1bc) = 0x8d1c9;
  bVar7 = (byte)param_1[0x32];
  if ((bVar7 & 2) == 0) goto LAB_0008ff44;
LAB_0008ffbc:
  *(byte *)(param_1 + 0x32) = bVar7 & 0x3d;
  param_1[0x35] = 1;
  iVar2 = FUN_0008ce4c(param_1);
  if (iVar2 == -1) {
LAB_000900f8:
    param_1[0x3f] = 0;
    *(byte *)((int)param_1 + 0xc9) = *(byte *)((int)param_1 + 0xc9) & 0xef;
    if ((void *)param_1[0x3b] != (void *)0x0) {
      free((void *)param_1[0x3b]);
      param_1[0x3b] = 0;
    }
    FUN_00094850(param_1);
    goto LAB_0009009a;
  }
  if (iVar2 - 0x2cU < 0x10) {
    if ((~(0x8009U >> (iVar2 - 0x2cU & 0xff)) & 1) == 0) {
      param_1[0x35] = 0;
      FUN_0008cf34(param_1);
      goto LAB_0009009a;
    }
  }
  else if (iVar2 - 9U < 0x18) {
    if ((~(0x800013U >> (iVar2 - 9U & 0xff)) & 1) == 0) {
      param_1[0x35] = 0;
      FUN_0008cf34(param_1);
      if (iVar2 != 0xd && iVar2 != 10) goto LAB_0009009a;
      *(byte *)(param_1 + 0x32) = (byte)param_1[0x32] | 0x80;
      iVar2 = FUN_0008d088(param_1);
      if (iVar2 == -1) goto LAB_000900f8;
    }
  }
  else if ((iVar2 == 0x21 & *(byte *)((int)param_1 + 0xc9) >> 1) != 0) {
    param_1[0x35] = 0;
    FUN_0008cf34(param_1);
    uVar1 = param_1[0x27];
    uVar5 = *param_1 & 3;
    goto LAB_000900a4;
  }
LAB_0008ff7c:
  switch(param_2) {
  case 1:
    FUN_0008d5ac(param_1,param_4);
    break;
  case 2:
    FUN_0008e8f4(param_1,param_4);
    break;
  case 3:
    FUN_0008eda4(param_1,param_3,param_4);
    uVar1 = param_1[0x35];
    goto joined_r0x0009013a;
  case 4:
    FUN_0008e458(param_1,param_3,param_4,param_5);
    uVar1 = param_1[0x35];
joined_r0x0009013a:
    if (0 < (int)uVar1) {
      memcpy(param_1 + 0x40,param_3,param_5);
    }
    break;
  default:
    goto switchD_0008ff88_caseD_5;
  case 6:
    FUN_0008fb20(param_1);
    break;
  case 7:
    puVar6 = (undefined4 *)param_1[0x27];
    local_20c = *puVar6;
    puVar4 = &local_128;
    builtin_strncpy(local_204,"LISTDIRECTED",0xd);
    local_128 = 0;
    memset(acStack_124,0,0xfc);
    puVar9 = &local_208;
    local_1dc = 0;
    uStack_1d8 = 1;
    local_1f4[0] = 0;
    local_1d4 = 0;
    local_208 = 0;
    if ((int)(*param_1 << 0x1a) < 0) {
      puVar9 = (uint *)param_1[6];
    }
    if ((int)(*param_1 << 0x19) < 0) {
      uVar1 = param_1[4];
      puVar4 = (undefined4 *)param_1[5];
    }
    else {
      uVar1 = 0x100;
    }
    puVar6[0x74] = puVar6[0x74] + 1;
    (*(code *)param_1[0x4a])(param_3,&local_20c,local_204,local_1f4,puVar9,puVar4,0xc,uVar1);
    iVar2 = *(int *)(param_1[0x27] + 0x1d0);
    param_1[0x33] = *puVar9;
    *(int *)(param_1[0x27] + 0x1d0) = iVar2 + -1;
  }
  uVar1 = param_1[0x38];
  if (uVar1 != 6 && uVar1 != 0) {
    param_1[0x36] = param_5;
  }
  uVar5 = *param_1 & 3;
  if (uVar5 != 0) {
    uVar1 = param_1[0x27];
    goto LAB_000900a4;
  }
  switch(uVar1) {
  case 0:
    goto switchD_00090236_caseD_0;
  case 1:
  case 2:
switchD_00090326_caseD_1:
    memcpy(param_3,param_1 + 0x40,param_5);
    uVar5 = param_1[0x35];
    break;
  case 3:
  case 4:
    uVar5 = param_1[0x35];
    if (0 < (int)uVar5) goto switchD_00090326_caseD_1;
    break;
  default:
switchD_0008ff88_caseD_5:
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(param_1,"Bad type for list read");
  case 6:
switchD_00090326_caseD_6:
    puVar4 = (undefined4 *)param_1[0x39];
    if (puVar4 == (undefined4 *)0x0) {
      uVar1 = 0;
LAB_000902dc:
      if (uVar1 < param_5) {
        if (param_4 == 1) goto LAB_000903fe;
LAB_000902e8:
        puVar4 = (undefined4 *)((int)param_3 + uVar1 * 4);
        do {
          uVar1 = uVar1 + 1;
          *puVar4 = 0x20;
          puVar4 = puVar4 + 1;
        } while (uVar1 < param_5);
      }
    }
    else {
      uVar1 = param_1[0x37];
      if (param_5 <= param_1[0x37]) {
        uVar1 = param_5;
      }
      if (*(int *)(param_1[0x27] + 0x5c) == 0) {
        if (uVar1 != 0) {
          puVar6 = (undefined4 *)((int)param_3 + -4);
          uVar5 = 0;
          do {
            uVar5 = uVar5 + 1;
            puVar6 = puVar6 + 1;
            *puVar6 = *puVar4;
            puVar4 = puVar4 + 1;
          } while (uVar1 != uVar5);
        }
        goto LAB_000902dc;
      }
      if (param_4 == 1) {
        memcpy(param_3,puVar4,uVar1);
        if (param_5 <= uVar1) goto switchD_00090236_caseD_0;
LAB_000903fe:
        memset((void *)((int)param_3 + uVar1),0x20,param_5 - uVar1);
        uVar5 = param_1[0x35];
        break;
      }
      puVar6 = (undefined4 *)((int)param_3 + -4);
      uVar5 = 0;
      if (uVar1 != 0) {
        do {
          uVar5 = uVar5 + 1;
          puVar6 = puVar6 + 1;
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
        } while (uVar1 != uVar5);
      }
      if (uVar1 < param_5) goto LAB_000902e8;
    }
switchD_00090236_caseD_0:
    uVar5 = param_1[0x35] - 1;
    param_1[0x35] = uVar5;
    goto joined_r0x00090096;
  }
switchD_00090326_caseD_0:
  uVar5 = uVar5 - 1;
  param_1[0x35] = uVar5;
joined_r0x00090096:
  if (((int)uVar5 < 1) && ((void *)param_1[0x39] != (void *)0x0)) {
    free((void *)param_1[0x39]);
    uVar1 = param_1[0x27];
    uVar5 = *param_1 & 3;
    param_1[0x39] = 0;
    param_1[0x37] = 0;
  }
  else {
LAB_0009009a:
    uVar1 = param_1[0x27];
    uVar5 = *param_1 & 3;
  }
LAB_000900a4:
  FUN_0009cad4(uVar1,2);
  return uVar5;
}
