// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e7158c、FUN_ram_02e697a0、FUN_ram_02e715e8、FUN_ram_02e696e4，操作全局量 LAB_ram_02e718bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e7186a
// 地址：0x2e7186a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e7186a(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int local_34;

  FUN_ram_02e687b2();
  if ((((*(uint *)(param_1 + 0x14) <= param_2) && (param_2 <= *(uint *)(param_1 + 0x18))) &&
      (*(int *)(param_2 - 8) == *(int *)(param_2 - 0xc))) && (*(int *)(param_2 - 8) == 0xd530d53)) {
    if (param_3 == 0) {
      uVar4 = *(uint *)(param_2 - 4);
    }
    else {
      uVar4 = *(int *)(param_1 + 0x1c) + param_3 + 0xbU & -*(int *)(param_1 + 0x1c);
    }
    if (*(uint *)(param_2 - 4) == uVar4) {
      FUN_ram_02e7158c(param_1);
      uVar5 = 1;
      goto LAB_ram_02e718bc;
    }
  }
  uVar5 = 0;
LAB_ram_02e718bc:
  if (*(int *)(param_1 + 0x24) != 0) {
    local_34 = 0;
    piVar7 = (int *)(param_1 + 0x24);
    do {
      iVar1 = FUN_ram_02e697a0(piVar7);
      puVar6 = *(undefined4 **)(iVar1 + 0x58);
      iVar2 = FUN_ram_02e715e8(param_1,*puVar6);
      if (iVar2 == 0) {
        FUN_ram_02e696e4(&local_34,iVar1);
      }
      else {
        *(undefined4 *)(iVar1 + 0x90) = 0;
        *(undefined4 *)(iVar1 + 0x94) = 7;
        FUN_ram_02e68ec4(iVar1);
        puVar6[1] = iVar2;
      }
    } while (*piVar7 != 0);
    while (local_34 != 0) {
      uVar3 = FUN_ram_02e697a0(&local_34);
      FUN_ram_02e696e4(piVar7,uVar3);
    }
    while (local_34 != 0) {
      FUN_ram_02e694fe(&local_34);
    }
  }
  FUN_ram_02e687c4();
  return uVar5;
}
