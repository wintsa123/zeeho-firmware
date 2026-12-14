// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e48576，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02ddd76e
// 地址：0x2ddd76e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddd76e(int param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = *(uint *)(param_1 + 0x140);
  iVar2 = FUN_ram_02e48576(1);
  if ((uint)(iVar2 / 8) < uVar1 >> 5) {
    iVar2 = FUN_ram_02e48576(1);
    uVar1 = iVar2 / 8;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x140) >> 5;
  }
  *(uint *)(param_1 + 0x1a8) = uVar1;
  return 0;
}
