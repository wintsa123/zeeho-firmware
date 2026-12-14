// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af743e、FUN_41af791c、FUN_41af537c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41af7478
// 地址：0x41af7478
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af7478(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_20;
  int local_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_41af743e(&local_20,param_2 + 0x18,*(undefined4 *)(param_1 + 0x20));
  if (*(int *)(local_20 + 4) < 2) {
    if (*(int *)(local_20 + 4) == 0) {
      local_1c = -0x1000000;
      FUN_41af791c(&local_20,&local_1c);
    }
    local_1c = -1;
    FUN_41af791c(&local_20,&local_1c);
  }
  iVar4 = 0;
  iVar1 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x1c);
  if (*(int *)(param_2 + 0x20) == 1) {
    for (; iVar4 < *(int *)(param_1 + 8); iVar4 = iVar4 + 1) {
      for (uVar3 = 0; (int)uVar3 < *(int *)(param_1 + 4); uVar3 = uVar3 + 1) {
        *(undefined4 *)(iVar2 + uVar3 * 4) =
             *(undefined4 *)
              (local_20 + ((int)(uint)*(byte *)(iVar1 + ((int)uVar3 >> 3)) >> (~uVar3 & 7) & 1U) * 4
              + *(int *)(local_20 + 0xc));
      }
      iVar1 = iVar1 + *(int *)(param_2 + 0x24);
      iVar2 = iVar2 + *(int *)(param_1 + 0x24);
    }
  }
  else {
    for (; iVar4 < *(int *)(param_1 + 8); iVar4 = iVar4 + 1) {
      for (uVar3 = 0; (int)uVar3 < *(int *)(param_1 + 4); uVar3 = uVar3 + 1) {
        *(undefined4 *)(iVar2 + uVar3 * 4) =
             *(undefined4 *)
              (local_20 + ((int)(uint)*(byte *)(iVar1 + ((int)uVar3 >> 3)) >> (uVar3 & 7) & 1U) * 4
              + *(int *)(local_20 + 0xc));
      }
      iVar1 = iVar1 + *(int *)(param_2 + 0x24);
      iVar2 = iVar2 + *(int *)(param_1 + 0x24);
    }
  }
  FUN_41af537c(&local_20);
  return;
}
