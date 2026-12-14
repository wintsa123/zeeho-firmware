// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x102。
// 名称：FUN_ram_02e70c34
// 地址：0x2e70c34
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e70c34(uint *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;

  puVar2 = param_1 + 2;
  param_1[3] = 0;
  param_1[2] = 0;
  *param_1 = param_2;
  param_1[1] = param_3;
  do {
    puVar2[3] = (uint)puVar2;
    puVar2[2] = (uint)puVar2;
    puVar2 = puVar2 + 2;
  } while (puVar2 != param_1 + 0x102);
  iVar1 = 0;
  if ((param_2 & 7) != 0) {
    iVar1 = 8 - (param_2 & 7);
  }
  if (param_3 < iVar1 + 0x10U) {
    *param_1 = 0;
    return;
  }
  param_1[4] = iVar1 + param_2;
  *(uint *)(iVar1 + param_2 + 4) = param_3 | 1;
  return;
}
