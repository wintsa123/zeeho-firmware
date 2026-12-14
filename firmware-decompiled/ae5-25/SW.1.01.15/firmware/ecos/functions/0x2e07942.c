// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e07892，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02e07942
// 地址：0x2e07942
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e07942(ushort *param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;

  iVar1 = FUN_ram_02e07892(param_1,param_2 << 1);
  for (puVar2 = param_1; 0 < (iVar1 - (int)puVar2) + (int)param_1; puVar2 = puVar2 + 1) {
    *puVar2 = *puVar2 >> 8 | *puVar2 << 8;
  }
  return iVar1 / 2;
}
