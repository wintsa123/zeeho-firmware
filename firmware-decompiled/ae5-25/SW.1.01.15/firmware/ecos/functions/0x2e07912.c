// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e07892，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02e07912
// 地址：0x2e07912
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e07912(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;

  iVar1 = FUN_ram_02e07892(param_1,param_2 << 2);
  for (puVar3 = param_1; 0 < (iVar1 - (int)puVar3) + (int)param_1; puVar3 = puVar3 + 1) {
    uVar2 = *puVar3;
    *puVar3 = ((uVar2 & 0xff0000) << 8 | (uVar2 & 0xff000000) >> 8) >> 0x10 |
              ((uVar2 & 0xff) << 8 | (uVar2 & 0xff00) >> 8) << 0x10;
  }
  return iVar1 / 4;
}
