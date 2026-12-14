// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e47a08，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d1f864
// 地址：0x2d1f864
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1f864(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *(int *)(param_1 + 8) - 1;
  if ((uVar2 < 10) && ((1 << (uVar2 & 0x1f) & 0x313U) != 0)) {
    iVar3 = param_1 + 0x14;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  uVar1 = FUN_ram_02e47a08(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),iVar3);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}
