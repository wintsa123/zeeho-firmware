// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、FUN_00242ff0，使用字符串 "ME_MAP size is too small for SAB diamond "，并访问全局量 LAB_0025b060，根据条件分支处理。
// 名称：FUN_0025aea0
// 地址：0x25aea0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0025aea0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  iVar1 = *(int *)(param_1 + 0x254);
  uVar3 = *(uint *)(iVar1 + 0x108);
  uVar5 = *(uint *)(iVar1 + 0xf8);
  uVar2 = uVar3;
  if ((int)uVar5 <= (int)uVar3) {
    uVar2 = uVar5;
  }
  uVar3 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f) & 0xff;
  uVar5 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f) & 0xff;
  if (uVar3 < uVar5) {
    uVar3 = uVar5;
  }
  if ((int)uVar2 < -0x40) {
    av_log(iVar1,0x10,"ME_MAP size is too small for SAB diamond\n",uVar3,param_4);
    return 0xffffffff;
  }
  iVar4 = *(int *)(param_1 + 0xdc4);
  iVar6 = iVar4;
  if (iVar4 != 1) {
    iVar6 = iVar4 + -5;
  }
  if ((iVar6 != 0 && (iVar4 != 1 && iVar4 != 6)) && (*(int *)(iVar1 + 0x30) != 0x534e4f57)) {
    av_log(iVar1,0x10,
           "me_method is only allowed to be set to zero and epzs; for hex,umh,full and others see dia_size\n"
           ,uVar3,param_4);
    return 0xffffffff;
  }
  *(int *)(param_1 + 0xf48) = iVar1;
  if ((4 < uVar3) && (*(int *)(param_1 + 0x1070) == 0)) {
    av_log(iVar1,0x20,"ME_MAP size may be a little small for the selected diamond size\n",0,param_4)
    ;
    iVar1 = *(int *)(param_1 + 0xf48);
  }
  iVar6 = param_1 + 0x94c;
  FUN_00242ff0(iVar6,param_1 + 0xaa0,*(undefined4 *)(iVar1 + 0x104));
  FUN_00242ff0(iVar6,param_1 + 0xab8,*(undefined4 *)(*(int *)(param_1 + 0xf48) + 0xe8));
  FUN_00242ff0(iVar6,param_1 + 0xad0,*(undefined4 *)(*(int *)(param_1 + 0xf48) + 0xec));
  FUN_00242ff0(iVar6,param_1 + 0xae8,*(undefined4 *)(*(int *)(param_1 + 0xf48) + 0xf0));
  iVar1 = *(int *)(param_1 + 0xf48);
  uVar3 = *(uint *)(iVar1 + 0xe8);
  uVar2 = *(uint *)(iVar1 + 0xec);
  iVar6 = -((*(int *)(iVar1 + 0x58) << 0x1b) >> 0x1f);
  uVar5 = uVar3 & 0x100;
  iVar1 = *(int *)(iVar1 + 0xf0);
  if (uVar5 == 0) {
    iVar4 = iVar6;
  }
  else {
    iVar4 = iVar6 + 2;
  }
  *(int *)(param_1 + 0xfc4) = iVar4;
  uVar7 = uVar2 & 0x100;
  if (uVar7 == 0) {
    iVar4 = iVar6;
  }
  else {
    iVar4 = iVar6 + 2;
  }
  *(int *)(param_1 + 0xfc8) = iVar4;
  if (iVar1 << 0x17 < 0) {
    *(int *)(param_1 + 0xfcc) = iVar6 + 2;
    if (-1 < *(int *)(param_1 + 0x28c) << 0x1b) {
LAB_0025b060:
      iVar1 = *(int *)(param_1 + 0x10a8);
      *(undefined4 *)(param_1 + 0x10a4) = 0x2507e9;
      goto LAB_0025b070;
    }
LAB_0025af86:
    *(undefined4 *)(param_1 + 0x10a4) = 0x251c99;
    *(int *)(param_1 + 0x1098) = param_1 + 0xc04;
    if (*(int *)(param_1 + 0x10a8) == 0) {
      *(int *)(param_1 + 0x1094) = param_1 + 0xb84;
      *(int *)(param_1 + 0x1090) = param_1 + 0x860;
      goto LAB_0025b07e;
    }
    *(int *)(param_1 + 0x1094) = param_1 + 0xc84;
    *(int *)(param_1 + 0x1090) = param_1 + 0x860;
  }
  else {
    *(int *)(param_1 + 0xfcc) = iVar6;
    if (*(int *)(param_1 + 0x28c) << 0x1b < 0) goto LAB_0025af86;
    if (((uVar3 != 0 || uVar2 != 0) || iVar1 != 0) || uVar7 != 0) goto LAB_0025b060;
    iVar1 = *(int *)(param_1 + 0x10a8);
    *(undefined4 *)(param_1 + 0x10a4) = 0x2501b5;
LAB_0025b070:
    *(int *)(param_1 + 0x1090) = param_1 + 0x860;
    if (iVar1 == 0) {
LAB_0025b07e:
      iVar1 = param_1 + 0x820;
      goto LAB_0025afbc;
    }
  }
  iVar1 = param_1 + 0x8a0;
LAB_0025afbc:
  *(int *)(param_1 + 0x108c) = iVar1;
  if (*(int *)(param_1 + 0x2e0) == 0) {
    iVar6 = *(int *)(param_1 + 0x2c4) + 2;
    *(int *)(param_1 + 0x1070) = iVar6 * 0x10;
    *(int *)(param_1 + 0x1074) = iVar6 * 8;
  }
  else {
    *(int *)(param_1 + 0x1070) = *(int *)(param_1 + 0x2e0);
    *(undefined4 *)(param_1 + 0x1074) = *(undefined4 *)(param_1 + 0x2e4);
  }
  iVar6 = *(int *)(param_1 + 0x280);
  if (iVar6 != 0x534e4f57) {
    if (uVar5 != 0) {
      *(undefined1 **)(param_1 + 0xac0) = &LAB_002501ac_1;
    }
    if ((uVar7 != 0) && (*(int *)(param_1 + 0xad8) == 0)) {
      *(undefined1 **)(param_1 + 0xad8) = &LAB_002501ac_1;
    }
    *(undefined **)(iVar1 + 0x28) = &DAT_002501b1;
    *(undefined **)(iVar1 + 0x2c) = &DAT_002501b1;
    *(undefined **)(iVar1 + 0x20) = &DAT_002501b1;
    *(undefined **)(iVar1 + 0x24) = &DAT_002501b1;
    if (iVar6 == 4) {
      *(undefined1 **)(param_1 + 0x10a4) = &LAB_00250194_1;
      return 0;
    }
  }
  return 0;
}
