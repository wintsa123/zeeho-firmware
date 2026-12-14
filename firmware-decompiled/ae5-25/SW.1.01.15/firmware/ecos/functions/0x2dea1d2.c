// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1d4、0x91c、0x5e8，返回处理结果。
// 名称：FUN_ram_02dea1d2
// 地址：0x2dea1d2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dea1d2(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x30) = param_2;
  iVar2 = *(int *)(iVar1 + 0x1d4) + *(int *)(iVar1 + 0x91c) * 0x5e8;
  *(int *)(iVar1 + 0x8bc) = iVar2;
  *(undefined4 *)(iVar1 + 0xec) = *(undefined4 *)(iVar2 + 0xc);
  *(uint *)(iVar1 + 0xe8) = (uint)*(ushort *)(iVar1 + 0xc4);
  return 0;
}
