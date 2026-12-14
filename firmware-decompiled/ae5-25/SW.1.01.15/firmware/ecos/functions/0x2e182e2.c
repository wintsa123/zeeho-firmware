// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc98a0、FUN_ram_02dc98ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e182e2
// 地址：0x2e182e2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e182e2(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int extraout_a1;
  uint uVar3;
  int iVar4;

  uVar1 = *(uint *)(param_1 + 0xa8);
  uVar3 = uVar1 & 0x7f;
  *param_2 = uVar3;
  if (uVar3 != 0) {
    iVar2 = uVar1 - uVar3;
    *(int *)(param_1 + 0xa8) = iVar2;
    *(int *)(param_1 + 0xac) = iVar2 >> 0x1f;
  }
  FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x6c),param_2,*(undefined4 *)(param_1 + 0xa8),
                   *(undefined4 *)(param_1 + 0xac),0);
  if (-1 < extraout_a1) {
    iVar2 = 0;
    do {
      if (*(int *)(param_1 + 0x760) < iVar2) {
        uVar1 = 0x7800;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x760) - iVar2;
        uVar1 = iVar4 * (uint)(iVar4 < 0x7800) | (uint)(0x77ff < iVar4) * 0x7800;
      }
      iVar4 = FUN_ram_02dc98ec(*(undefined4 *)(param_1 + 0x6c),*(int *)(param_1 + 0x758) + iVar2,
                               uVar1);
      iVar2 = iVar2 + iVar4;
    } while ((uVar1 == 0x7800) && (iVar4 == 0x7800));
  }
  return;
}
