// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ff。
// 名称：FUN_ram_02e01d78
// 地址：0x2e01d78
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e01d78(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_4;
  param_1[0x48] = param_1[6] & 0x1ff;
  param_1[0x47] = 0;
  *(undefined2 *)(param_1 + 0x83) = 0;
  return 0;
}
