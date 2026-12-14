// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x870、0x808、0x100，返回处理结果。
// 名称：FUN_ram_02dfedac
// 地址：0x2dfedac
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfedac(int param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;

  if (*(int *)(param_1 + 100) == 0) {
    return 0;
  }
  uVar1 = (uint)*(byte *)(param_1 + *(int *)(param_1 + 0x870) * 0xc + 0x808);
  if (uVar1 < 10) {
    iVar2 = uVar1 * 0x100 + 0x62733030;
  }
  else {
    iVar2 = uVar1 / 10 + 0x62733030 + (uVar1 % 10) * 0x100;
  }
  *(int *)(param_1 + 0x874) = iVar2;
  *(uint *)(param_1 + 0x87c) =
       (uint)(*(int *)(param_1 + (*(int *)(param_1 + 0x870) + 0x220) * 4) == 1);
  *(undefined4 *)(*(int *)(unaff_gp + -0x1dee8) + 0x87c) = *(undefined4 *)(param_1 + 0x87c);
  return 1;
}
