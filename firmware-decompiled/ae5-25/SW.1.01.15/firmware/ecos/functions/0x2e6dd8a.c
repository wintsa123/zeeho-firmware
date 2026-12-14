// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6dd6c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e6dd8a
// 地址：0x2e6dd8a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6dd8a(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;
  uint local_20;
  uint local_1c;

  uVar2 = *(uint *)(unaff_gp + 0x5f38);
  FUN_ram_02e6dd6c(&local_1c);
  for (uVar3 = 0; uVar3 < ((uVar2 / 100000) * param_1) / 10; uVar3 = uVar3 + iVar1) {
    FUN_ram_02e6dd6c(&local_20);
    if (local_20 < local_1c) {
      iVar1 = (*(int *)(unaff_gp + 0x5f3c) + local_20 + 1) - local_1c;
    }
    else {
      iVar1 = local_20 - local_1c;
    }
    local_1c = local_20;
  }
  return;
}
