// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001f2b4、getenv、__isoc99_sscanf、__ctype_toupper_loc、FUN_0001f048，使用字符串 "TJ_OPTIMIZE"，并访问全局量 DAT_00051918，按多分支选择处理路径。
// 名称：FUN_0003f168
// 地址：0x3f168
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f168(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  char *pcVar1;
  __int32_t **pp_Var2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte local_25;
  uint local_24 [2];

  switch(param_2) {
  case 0:
    *(undefined4 *)(param_1 + 0x28) = 6;
    break;
  case 1:
    *(undefined4 *)(param_1 + 0x28) = 8;
    break;
  case 2:
  case 7:
    *(undefined4 *)(param_1 + 0x28) = 7;
    break;
  case 3:
  case 8:
    *(undefined4 *)(param_1 + 0x28) = 9;
    break;
  case 4:
  case 9:
    *(undefined4 *)(param_1 + 0x28) = 10;
    break;
  case 5:
  case 10:
    *(undefined4 *)(param_1 + 0x28) = 0xb;
    break;
  case 6:
    *(undefined4 *)(param_1 + 0x28) = 1;
    break;
  case 0xb:
    *(undefined4 *)(param_1 + 0x28) = 4;
  }
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(&DAT_00051918 + param_2 * 4);
  FUN_0001f2b4(param_1);
  pcVar1 = getenv("TJ_OPTIMIZE");
  if ((((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (*pcVar1 == '1')) && (pcVar1[1] == '\0')) {
    *(undefined4 *)(param_1 + 0xb8) = 1;
  }
  pcVar1 = getenv("TJ_ARITHMETIC");
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && ((*pcVar1 == '1' && (pcVar1[1] == '\0')))) {
    *(undefined4 *)(param_1 + 0xb4) = 1;
  }
  pcVar1 = getenv("TJ_RESTART");
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    local_24[0] = 0xffffffff;
    local_25 = 0;
    iVar4 = __isoc99_sscanf(pcVar1,&DAT_00050d34,local_24,&local_25);
    uVar5 = local_24[0];
    if ((0 < iVar4) && (local_24[0] < 0x10000)) {
      pp_Var2 = __ctype_toupper_loc();
      if ((*pp_Var2)[local_25] == 0x42) {
        *(uint *)(param_1 + 200) = uVar5;
        *(undefined4 *)(param_1 + 0xcc) = 0;
      }
      else {
        *(uint *)(param_1 + 0xcc) = uVar5;
      }
    }
  }
  if (-1 < param_4) {
    FUN_0001f048(param_1,param_4,1);
    if ((param_4 < 0x60) && (-1 < param_5 << 0x13)) {
      *(undefined4 *)(param_1 + 0xc4) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
  }
  if (param_3 == 3) {
    FUN_0001f064(param_1,1);
  }
  else {
    if (param_2 == 0xb) {
      uVar3 = 5;
    }
    else {
      uVar3 = 3;
    }
    FUN_0001f064(param_1,uVar3);
  }
  pcVar1 = getenv("TJ_PROGRESSIVE");
  if ((((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (*pcVar1 == '1')) && (pcVar1[1] == '\0')) {
    FUN_0001f53c(param_1);
  }
  iVar4 = *(int *)(param_1 + 0x44);
  iVar7 = *(int *)(param_1 + 0x3c);
  *(undefined4 *)(iVar4 + 0x5c) = 1;
  uVar6 = (&DAT_000518e8)[param_3];
  *(undefined4 *)(iVar4 + 0xb0) = 1;
  uVar5 = uVar6 & ~((int)uVar6 >> 0x20);
  if ((int)uVar6 < 0) {
    uVar5 = uVar6 + 7;
  }
  *(int *)(iVar4 + 8) = (int)uVar5 >> 3;
  if (iVar7 < 4) {
    uVar6 = (&DAT_00051900)[param_3];
    *(undefined4 *)(iVar4 + 0x60) = 1;
    *(undefined4 *)(iVar4 + 0xb4) = 1;
    uVar5 = uVar6 & ~((int)uVar6 >> 0x20);
    if ((int)uVar6 < 0) {
      uVar5 = uVar6 + 7;
    }
    *(int *)(iVar4 + 0xc) = (int)uVar5 >> 3;
    return 0;
  }
  uVar6 = (&DAT_00051900)[param_3];
  *(int *)(iVar4 + 0x104) = (int)uVar5 >> 3;
  *(undefined4 *)(iVar4 + 0x60) = 1;
  uVar5 = uVar6 & ~((int)uVar6 >> 0x20);
  if ((int)uVar6 < 0) {
    uVar5 = uVar6 + 7;
  }
  *(undefined4 *)(iVar4 + 0xb4) = 1;
  *(int *)(iVar4 + 0xc) = (int)uVar5 >> 3;
  *(int *)(iVar4 + 0x108) = (int)uVar5 >> 3;
  return 0;
}
