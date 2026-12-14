// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00014b1a
// 地址：0x14b1a
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

uint FUN_00014b1a(byte *param_1,int param_2,uint param_3)

{
  byte *pbVar1;

  pbVar1 = param_1 + param_2;
  for (; param_1 != pbVar1; param_1 = param_1 + 1) {
    param_3 = (uint)*param_1 + (param_3 >> 1 | param_3 << 0x1f);
  }
  return param_3;
}
