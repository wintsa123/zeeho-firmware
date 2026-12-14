// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cbae，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d6f04e
// 地址：0x2d6f04e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6f04e(int *param_1)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar2 = (int *)FUN_ram_02d6cbae();
  iVar4 = 0;
  for (uVar1 = *(ushort *)((int)piVar2 + 10); (uint)uVar1 < (uint)*(ushort *)(piVar2 + 2);
      uVar1 = uVar1 + 1) {
    iVar3 = (uint)uVar1 * 0x14 + -0x14 + *(int *)(*piVar2 + 8);
    iVar4 = iVar4 + (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8));
  }
  *param_1 = iVar4;
  return;
}
