// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00027234，读写参数对象字段，返回处理结果。
// 名称：FUN_00014448
// 地址：0x14448
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined4 FUN_00014448(undefined4 param_1,int param_2)

{
  *(byte *)(param_2 + 0x2f) = *(byte *)(param_2 + 0x2f) | 4;
  DAT_00027234 = DAT_00027234 + 1;
  return 1;
}
