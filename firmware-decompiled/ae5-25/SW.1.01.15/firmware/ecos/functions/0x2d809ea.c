// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xe80、0xe84，返回处理结果。
// 名称：FUN_ram_02d809ea
// 地址：0x2d809ea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d809ea(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0xe80) = param_3;
  *(undefined4 *)(param_1 + 0xe84) = param_4;
  return 0;
}
