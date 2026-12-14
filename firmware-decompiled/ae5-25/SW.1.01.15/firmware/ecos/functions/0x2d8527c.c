// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e48576、FUN_ram_02e484da、FUN_ram_02e482ac，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8527c
// 地址：0x2d8527c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d8527c(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar1 = *(undefined1 *)(param_1 + 0x1b0);
  iVar5 = *(int *)(param_1 + 0x120);
  iVar2 = FUN_ram_02e48576(uVar1);
  iVar3 = FUN_ram_02e484da(uVar1);
  if ((iVar2 < 1) || (iVar3 == 0)) {
    return -1;
  }
  uVar6 = *(int *)(*(int *)(param_1 + 0x118) + iVar5 * 0x18 + 0x10) - iVar3;
  uVar4 = FUN_ram_02e482ac(uVar1);
  if (uVar6 < uVar4) {
    uVar6 = (uVar6 + iVar2) - uVar4;
  }
  else {
    uVar6 = uVar6 - uVar4;
  }
  return -(uint)(uVar6 < 0x80);
}
