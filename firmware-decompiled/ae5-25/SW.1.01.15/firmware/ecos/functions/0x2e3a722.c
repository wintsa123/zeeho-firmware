// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x20134。
// 名称：FUN_ram_02e3a722
// 地址：0x2e3a722
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3a722(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = unaff_gp + 0x20134 + (*param_1 + 0xe0) * 4;
  param_1[2] = *(byte *)(iVar2 + 2);
  bVar1 = *(byte *)(iVar2 + 1);
  param_1[3] = *(byte *)(iVar2 + 3);
  param_1[1] = bVar1;
  return;
}
