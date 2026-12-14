// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e1f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02de9776
// 地址：0x2de9776
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02de9776(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_gp;

  iVar4 = *(int *)(param_1 + 0xc);
  uVar3 = *(uint *)(iVar4 + 0x5c);
  if (uVar3 < 10) {
    iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
    if (iVar1 < (int)uVar3) {
      *(uint *)(iVar4 + 0x5c) = uVar3 - iVar1;
      return false;
    }
    uVar2 = *(undefined4 *)(iVar4 + 0x24);
    *(uint *)(param_1 + 4) = uVar3 + *(int *)(param_1 + 4);
    *(undefined4 *)(iVar4 + 8) = uVar2;
    *(undefined4 *)(iVar4 + 0x5c) = 0;
    return true;
  }
  do {
    iVar1 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0xc));
    if (iVar1 != 0) break;
    iVar1 = (*(code *)**(undefined4 **)(unaff_gp + -0x1e1a8))
                      (param_1,(code *)**(undefined4 **)(unaff_gp + -0x1e1a8));
  } while (iVar1 != 0);
  if (*(int *)(iVar4 + 0x5c) == 0) {
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 0x24);
  }
  return *(int *)(param_1 + 8) != *(int *)(param_1 + 4);
}
