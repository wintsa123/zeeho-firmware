// 功能：功能未能确认；通过 iVar3 + 8 处的函数指针间接调用。
// 名称：FUN_ram_02de941c
// 地址：0x2de941c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de941c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar2 = param_1[3];
  uVar4 = *param_1;
  uVar5 = param_1[2];
  uVar6 = param_1[1];
  iVar3 = param_1[4];
  *param_1 = *(undefined4 *)(iVar2 + 0x168);
  param_1[2] = *(undefined4 *)(iVar2 + -0xd8 + (*(int *)(iVar2 + 0x918) + 0xa0) * 4);
  param_1[1] = 0;
  do {
    iVar1 = FUN_ram_02d7e1f8(1,param_1[3]);
    if (iVar1 != 0) break;
    iVar1 = (**(code **)(iVar3 + 8))(param_1,*(code **)(iVar3 + 8));
  } while (iVar1 == 1);
  *param_1 = uVar4;
  param_1[2] = uVar5;
  param_1[1] = uVar6;
  *(undefined1 **)(iVar2 + 8) = &LAB_ram_02de951e;
  *(undefined4 *)(iVar2 + -0xd8 + (*(int *)(iVar2 + 0x918) + 0xa2) * 4) = 0;
  return 1;
}
