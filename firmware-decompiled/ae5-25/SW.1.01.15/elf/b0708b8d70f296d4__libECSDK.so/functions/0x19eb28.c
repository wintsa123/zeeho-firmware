// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019e768、FUN_0019e80c、FUN_0019e610、FUN_0019ea60、FUN_0019e690，操作全局量 LAB_0019eb9a、LAB_0019eb50，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0019eb28
// 地址：0x19eb28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0019eb28(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  switch(*(undefined4 *)(param_2 + 0xc)) {
  case 0:
    break;
  case 1:
    iVar3 = FUN_0019e768(param_1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x40));
joined_r0x0019ec12:
    if (iVar3 != 0) goto LAB_0019eb9a;
    break;
  case 2:
    iVar3 = FUN_0019e80c(param_1,*(undefined4 *)(param_2 + 0x10),param_3,
                         *(undefined4 *)(param_2 + 0xc),param_4);
    if (iVar3 != 0x1a) goto joined_r0x0019ec12;
    break;
  case 3:
    if (param_1 == (undefined4 *)0x0) goto switchD_0019eb38_default;
    uVar2 = *(undefined4 *)(param_2 + 0x40);
    uVar4 = *(undefined4 *)(param_2 + 0x44);
    iVar1 = *(int *)(param_2 + 0x14);
    uVar8 = *(undefined4 *)(param_2 + 0x18);
    uVar7 = *(undefined4 *)(param_2 + 0x1c);
    uVar6 = *(undefined4 *)(param_2 + 0x20);
    if ((code *)param_1[7] != (code *)0x0) {
      (*(code *)param_1[7])(param_1[8]);
    }
    param_1[8] = param_1;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[4] = 0;
    param_1[9] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[3] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    iVar3 = *(int *)(param_2 + 0x2c);
    if (iVar1 != 0) {
      param_1[5] = iVar1;
      param_1[6] = uVar8;
      param_1[7] = uVar7;
      param_1[8] = uVar6;
      param_1[0x10] = uVar2;
      param_1[0x11] = uVar4;
      param_1[3] = 3;
    }
    goto LAB_0019eb50;
  case 4:
    iVar1 = FUN_0019e610(*param_1);
    if (iVar1 != 0) {
      iVar3 = FUN_0019ea60(param_1,iVar1,1);
      iVar5 = *(int *)(*(int *)(param_2 + 0x20) + 8);
      if (iVar5 != 0 && iVar3 == 0) {
        do {
          iVar3 = FUN_0019e690(iVar1);
          if (iVar3 == 0) goto LAB_0019eb98;
          iVar3 = FUN_0019eb28(iVar3,iVar5);
          iVar5 = *(int *)(iVar5 + 8);
        } while (iVar3 == 0 && iVar5 != 0);
      }
      goto joined_r0x0019ec12;
    }
    goto LAB_0019eb98;
  default:
switchD_0019eb38_default:
    iVar3 = 0x2b;
    goto LAB_0019eb9a;
  }
  iVar3 = *(int *)(param_2 + 0x2c);
LAB_0019eb50:
  if (iVar3 != 0) {
    iVar1 = FUN_0019c030();
    if (iVar1 == 0) {
LAB_0019eb98:
      iVar3 = 0x1b;
      goto LAB_0019eb9a;
    }
    iVar3 = FUN_0019e9c8(param_1,iVar1,1);
    if (iVar3 != 0) {
      FUN_0019c060(iVar1);
      goto LAB_0019eb9a;
    }
  }
  uVar2 = *(undefined4 *)(param_2 + 0x30);
  param_1[0x16] = *(undefined4 *)(param_2 + 0x58);
  iVar3 = FUN_0019e948(param_1,uVar2);
  if (((iVar3 == 0) && (iVar3 = FUN_0019e6e0(param_1,*(undefined4 *)(param_2 + 0x38)), iVar3 == 0))
     && (iVar3 = FUN_0019e724(param_1,*(undefined4 *)(param_2 + 0x34)), iVar3 == 0)) {
    return 0;
  }
LAB_0019eb9a:
  FUN_0019e524(param_1);
  return iVar3;
}
