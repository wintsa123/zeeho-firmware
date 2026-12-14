// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e6ca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6e730
// 地址：0x2e6e730
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6e730(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  short sVar3;
  int unaff_gp;

  uVar1 = *(uint *)(unaff_gp + 0x6510 + param_1 * 4);
  *(undefined4 *)(unaff_gp + 0x6510 + param_1 * 4) = 1;
  if ((uVar1 < 2) || (sVar3 = *(short *)(uVar1 + 4) + -1, *(short *)(uVar1 + 4) = sVar3, sVar3 != 0)
     ) {
    return 0;
  }
  uVar2 = FUN_ram_02e6e6ca();
  return uVar2;
}
