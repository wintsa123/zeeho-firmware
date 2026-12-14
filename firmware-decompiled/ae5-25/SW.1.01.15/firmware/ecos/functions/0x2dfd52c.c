// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dfcd92、FUN_ram_02dfcd3c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dfd52c
// 地址：0x2dfd52c
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dfd52c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int extraout_a1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;

  iVar9 = 0;
  puVar8 = *(undefined4 **)(param_1 + 0xfc);
  uVar7 = 0;
  uVar6 = 0x28;
  uVar5 = 0;
  do {
    iVar1 = (**(code **)(param_1 + 0xcc))
                      (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
    if (iVar1 != 0) {
      return true;
    }
    iVar1 = *(int *)(param_1 + 0x1ac);
    *(undefined4 *)(*(int *)(param_1 + 0x20c) + 100) =
         *(undefined4 *)(*(int *)(param_1 + 0x20c) + 0x68);
    pcVar3 = (code *)puVar8[1];
    (*pcVar3)(param_2,pcVar3,iVar1 + iVar9 & 0xfffffe00,0,0);
    if (extraout_a1 < 0) {
      return true;
    }
    iVar1 = *(int *)(param_1 + 0x20c);
    pcVar3 = (code *)*puVar8;
    uVar4 = *(uint *)(iVar1 + 4);
    if (0x10000 < uVar4) {
      uVar4 = 0x10000;
    }
    iVar2 = (*pcVar3)(param_2,*(undefined4 *)(iVar1 + 100),uVar4,pcVar3);
    *(int *)(iVar1 + 0x60) = iVar2;
    if (iVar2 < 0) {
      return true;
    }
    iVar1 = *(int *)(param_1 + 0x20c);
    if ((uVar5 < 0x210) && (uVar5 == *(uint *)(iVar1 + 0x60))) break;
    uVar5 = *(uint *)(iVar1 + 0x60);
    uVar4 = iVar9 + *(int *)(param_1 + 0x1ac) & 0x1ff;
    *(uint *)(iVar1 + 100) = *(int *)(iVar1 + 100) + uVar4;
    *(uint *)(iVar1 + 0x60) = uVar5 - uVar4;
    FUN_ram_02dfcd92(param_1);
    uVar7 = uVar7 + 1;
    iVar9 = *(int *)(param_1 + 0x1b0) - *(int *)(*(int *)(param_1 + 0x20c) + 4);
    if (uVar7 % 0xdb == 0) {
      if (uVar6 + 1 < 0x5b) {
        uVar6 = uVar6 + 1;
      }
      FUN_ram_02dfcd3c(param_1,uVar6);
    }
  } while (*(int *)(*(int *)(param_1 + 0x20c) + 4) != 0);
  return *(int *)(param_1 + 0x1c4) == 0;
}
