// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e5fa40
// 地址：0x2e5fa40
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e5fa40(byte *param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;

  uVar2 = 0;
  pbVar1 = param_1 + param_2;
  for (; param_1 != pbVar1; param_1 = param_1 + 1) {
    uVar2 = uVar2 >> 0x1f | (uVar2 ^ *param_1) << 1;
  }
  return uVar2;
}
