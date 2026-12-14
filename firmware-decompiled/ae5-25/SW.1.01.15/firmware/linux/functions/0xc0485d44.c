// 功能：从 memblock_type 删除 [base,size)：调用 memblock_isolate_range 得到区间索引后，从后往前逐个 memblock_remove_region 删除对应 region。
// 名称：memblock_remove_range
// 地址：0xc0485d44
// 组件：Linux
// 反编译器：Ghidra 12.2

int memblock_remove_range(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;
  int *piVar4;
  int iStack_18;
  int iStack_14;

  piVar4 = &iStack_14;
  iVar2 = memblock_isolate_range();
  uVar3 = extraout_r2;
  if (iVar2 == 0) {
    while (iVar1 = iStack_14 + -1, iStack_18 <= iVar1) {
      memblock_remove_region(param_1,iVar1,uVar3,iStack_18,piVar4);
      uVar3 = extraout_r2_00;
      iStack_14 = iVar1;
    }
  }
  return iVar2;
}
