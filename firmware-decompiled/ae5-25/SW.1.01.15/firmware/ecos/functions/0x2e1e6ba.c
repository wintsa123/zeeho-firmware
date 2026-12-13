// 功能：功能未能确认；通过 iVar3 + 0x30 处的函数指针间接调用。
// 名称：FUN_ram_02e1e6ba
// 地址：0x2e1e6ba
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e1e6ba(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = param_1[3];
  iVar3 = **(int **)(iVar4 + 0x1c4);
  *(undefined4 *)(iVar3 + 0x14) = *param_1;
  *(undefined4 *)(iVar3 + 8) = param_1[1];
  uVar1 = param_1[2];
  *(undefined4 *)(iVar3 + 0xc) = uVar1;
  *(undefined4 *)(iVar3 + 0x10) = uVar1;
  do {
    iVar2 = FUN_ram_02d7e1f8(1,param_1[3]);
    if (iVar2 != 0) {
      iVar2 = 2;
      break;
    }
    iVar2 = (**(code **)(iVar3 + 0x30))(param_1,*(code **)(iVar3 + 0x30));
  } while (iVar2 == 1);
  *param_1 = *(undefined4 *)(iVar3 + 0x14);
  param_1[1] = *(undefined4 *)(iVar3 + 8);
  param_1[2] = *(undefined4 *)(iVar3 + 0xc);
  *(code **)(iVar4 + 8) = FUN_ram_02e1e6ba;
  return iVar2;
}
