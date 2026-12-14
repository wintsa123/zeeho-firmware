// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02deed88
// 地址：0x2deed88
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02deed88(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  while ((iVar6 = *(int *)(param_1 + 0x980), -1 < iVar6 &&
         (iVar1 = param_1 + iVar6 * 0x20,
         *(int *)(iVar1 + 0x854) == 0 && *(int *)(iVar1 + 0x850) == 0))) {
    if (iVar6 == 0) {
      uVar3 = *(uint *)(param_1 + 0x830);
      uVar2 = *(int *)(param_1 + 0x840) + uVar3;
      *(uint *)(param_1 + 0x830) = uVar2;
      *(uint *)(param_1 + 0x834) =
           *(int *)(param_1 + 0x834) + *(int *)(param_1 + 0x844) + (uint)(uVar2 < uVar3);
    }
    else {
      iVar1 = param_1 + (iVar6 + -1) * 0x20;
      piVar4 = (int *)(param_1 + (iVar6 + 0x42) * 0x20);
      uVar3 = *(uint *)(iVar1 + 0x850);
      iVar5 = piVar4[1];
      uVar2 = uVar3 - *piVar4;
      *(uint *)(iVar1 + 0x850) = uVar2;
      *(uint *)(iVar1 + 0x854) = (*(int *)(iVar1 + 0x854) - iVar5) - (uint)(uVar3 < uVar2);
    }
    if (iVar6 == *(int *)(param_1 + 0x6b0)) {
      *(undefined4 *)(param_1 + 0x6b0) = 0xffffffff;
    }
    if (iVar6 == *(int *)(param_1 + 0x6b4)) {
      *(undefined4 *)(param_1 + 0x6b4) = 0xffffffff;
    }
    FUN_ram_02d10b6c(param_1 + iVar6 * 0x20 + 0x848,0,4);
    *(int *)(param_1 + 0x980) = *(int *)(param_1 + 0x980) + -1;
  }
  return;
}
