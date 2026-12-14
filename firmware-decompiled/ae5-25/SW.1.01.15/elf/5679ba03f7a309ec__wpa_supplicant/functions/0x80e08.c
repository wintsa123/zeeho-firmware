// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0007f2a0、FUN_0007ed9c、FUN_0007f330、FUN_0007f2f2，使用字符串 "KaY: Entry into %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00080e08
// 地址：0x80e08
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00080e08(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;

  FUN_000204c8(2,"KaY: Entry into %s","ieee802_1x_kay_delete_sas",param_4,param_4);
  iVar2 = FUN_0007f2a0(param_1);
  if (iVar2 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    piVar6 = *(int **)(*(int *)(iVar2 + 0xf4) + 0x20);
    piVar1 = (int *)*piVar6;
    while (piVar5 = piVar1, piVar6 != (int *)(*(int *)(iVar2 + 0xf4) + 0x20)) {
      iVar3 = FUN_0007ed9c(piVar6[-2] + 8,param_2);
      if (iVar3 != 0) {
        FUN_0007f330(param_1,piVar6 + -7);
      }
      piVar1 = (int *)*piVar5;
      piVar6 = piVar5;
    }
    for (puVar7 = *(undefined4 **)(iVar2 + 0xec); puVar7 != (undefined4 *)(iVar2 + 0xec);
        puVar7 = (undefined4 *)*puVar7) {
      piVar6 = (int *)puVar7[2];
      piVar1 = (int *)*piVar6;
      while (piVar5 = piVar1, piVar6 != puVar7 + 2) {
        iVar3 = FUN_0007ed9c(piVar6[-2] + 8,param_2);
        if (iVar3 != 0) {
          FUN_0007f2f2(param_1,piVar6 + -8);
        }
        piVar1 = (int *)*piVar5;
        piVar6 = piVar5;
      }
    }
    piVar6 = *(int **)(iVar2 + 0xe4);
    piVar1 = (int *)*piVar6;
    while (piVar5 = piVar1, piVar6 != (int *)(iVar2 + 0xe4)) {
      iVar3 = FUN_0007ed9c(piVar6 + -0xb,param_2);
      if (iVar3 != 0) {
        if ((int *)*(int *)(iVar2 + 0x130) == piVar6 + -0xd) {
          *(undefined4 *)(iVar2 + 0x130) = 0;
        }
        FUN_0007ec34(piVar6);
        FUN_0007f2d0(piVar6 + -0xd);
        break;
      }
      piVar1 = (int *)*piVar5;
      piVar6 = piVar5;
    }
    uVar4 = 0;
  }
  return uVar4;
}
