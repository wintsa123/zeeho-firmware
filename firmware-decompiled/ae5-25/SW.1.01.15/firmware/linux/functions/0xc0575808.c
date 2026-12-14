// 功能：按缩进和行号格式化并输出命令缓冲区反汇编/指令流，支持 printk 与 gckDEBUGFS 两条通道。
// 名称：_PrintBuffer.constprop.0
// 地址：0xc0575808
// 组件：Linux
// 反编译器：Ghidra 12.2

void _PrintBuffer_constprop_0(size_t param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  uchar param3;
  char *param4;
  uint extraout_r3;
  size_t sVar3;
  char *param0;
  uint uVar4;
  uint uVar5;
  uint param3_00;
  uint uVar6;
  uint uStack_33c;
  size_t sStack_338;
  char acStack_328 [4];
  char acStack_324 [4];
  char acStack_320 [4];
  char acStack_31c [760];

  sStack_338 = (int)param_1 % 0x28;
  if ((int)sStack_338 < 1) {
    if (param_1 != sStack_338) {
      sStack_338 = 0;
      goto LAB_c0575a00;
    }
    sStack_338 = 0;
    if (4 < param_5) goto LAB_c0575866;
LAB_c057590e:
    param4 = " (CURRENT)";
    if (param_3 != 0 || param_4 == 0) {
      param4 = "";
    }
    param0 = acStack_328 + sStack_338;
    snprintf(param0,0x300 - sStack_338,"%s%s\n",(&PTR_s_CONTEXT_BUFFER_c06ee36c)[param_5],param4);
    iVar2 = gckDEBUGFS_IsEnabled();
    if (iVar2 == 0) {
      printk(acStack_328);
    }
    else {
      do {
        iVar2 = gckDEBUGFS_Print(acStack_328);
      } while (iVar2 == -0x200);
    }
    acStack_328[sStack_338] = '\0';
    if (sStack_338 != 0) {
      mmioset(acStack_328,0x20,sStack_338);
    }
    snprintf(param0,0x300 - sStack_338,"@[kernel.command %08X %08X\n",param_3,param_4);
    iVar2 = gckDEBUGFS_IsEnabled();
    if (iVar2 == 0) {
      printk(acStack_328);
    }
    else {
      do {
        iVar2 = gckDEBUGFS_Print(acStack_328);
      } while (iVar2 == -0x200);
    }
    acStack_328[sStack_338] = '\0';
    if (param_4 >> 2 == 0) goto LAB_c05759ba;
    bVar1 = true;
  }
  else {
    mmioset(acStack_328,0x20,sStack_338);
    if (param_1 != sStack_338) {
LAB_c0575a00:
      iVar2 = snprintf(acStack_328 + sStack_338,0x300 - sStack_338," <%d> ",param_1);
      sStack_338 = sStack_338 + iVar2;
      acStack_328[sStack_338] = '\0';
    }
    if (param_5 < 5) goto LAB_c057590e;
    sVar3 = sStack_338;
    if (sStack_338 == 0) {
      sVar3 = 1;
    }
    mmioset(acStack_328,0x20,sVar3);
LAB_c0575866:
    if (param_4 >> 2 == 0) {
      return;
    }
    bVar1 = false;
  }
  uStack_33c = param_4 >> 2;
  uVar4 = 0;
  uVar5 = 0;
  sVar3 = sStack_338;
  param3_00 = param_3;
  do {
    if (uVar5 == 0) goto LAB_c0575a3c;
    uVar5 = uVar5 + 1;
    uVar6 = uVar5 & 7;
    while( true ) {
      param3 = (uchar)param_3;
      if (param3_00 == 0) {
        param3 = '>';
      }
      if (param3_00 != 0) {
        param3 = ' ';
      }
      param3_00 = param3_00 + 4;
      iVar2 = snprintf(acStack_328 + sVar3,0x300 - sVar3,"%c%08X",param3,
                       *(uint *)(param_2 + uVar4 * 4));
      sVar3 = sVar3 + iVar2;
      acStack_328[sVar3] = '\0';
      if (uVar6 != 0) goto LAB_c05758de;
      strncat(acStack_328 + sVar3,"\n",0x300 - sVar3);
      iVar2 = gckDEBUGFS_IsEnabled();
      if (iVar2 != 0) break;
      uVar4 = uVar4 + 1;
      printk(acStack_328);
      if (uStack_33c <= uVar4) goto LAB_c05758ee;
      sVar3 = sStack_338;
LAB_c0575a3c:
      uVar6 = 1;
      uVar5 = 1;
      iVar2 = snprintf(acStack_328 + sVar3,0x300 - sVar3,"0x%08X:",param3_00);
      sVar3 = sVar3 + iVar2;
      param_3 = extraout_r3;
    }
    do {
      iVar2 = gckDEBUGFS_Print(acStack_328);
    } while (iVar2 == -0x200);
    uVar5 = 0;
    sVar3 = sStack_338;
LAB_c05758de:
    uVar4 = uVar4 + 1;
    param_3 = uStack_33c;
  } while (uVar4 < uStack_33c);
  if (uVar5 != 0) {
    strncat(acStack_328 + sVar3,"\n",0x300 - sVar3);
    iVar2 = gckDEBUGFS_IsEnabled();
    if (iVar2 == 0) {
      printk(acStack_328);
    }
    else {
      do {
        iVar2 = gckDEBUGFS_Print(acStack_328);
      } while (iVar2 == -0x200);
    }
  }
LAB_c05758ee:
  if (!bVar1) {
    return;
  }
LAB_c05759ba:
  acStack_328[sStack_338] = '\0';
  sVar3 = strlen(acStack_328);
  builtin_strncpy(acStack_328 + sVar3,"] --",4);
  (acStack_31c + sVar3)[0] = '\n';
  (acStack_31c + sVar3)[1] = '\0';
  builtin_strncpy(acStack_324 + sVar3," com",4);
  builtin_strncpy(acStack_320 + sVar3,"mand",4);
  iVar2 = gckDEBUGFS_IsEnabled();
  if (iVar2 == 0) {
    printk(acStack_328);
    return;
  }
  do {
    iVar2 = gckDEBUGFS_Print(acStack_328);
  } while (iVar2 == -0x200);
  return;
}
