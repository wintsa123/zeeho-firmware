// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xa20、0xa24、0xa10。
// 名称：FUN_ram_02de3cae
// 地址：0x2de3cae
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02de3cae(int param_1)

{
  *(undefined4 *)(param_1 + 0xa20) = 0;
  *(undefined4 *)(param_1 + 0xa24) = 0;
  *(undefined4 *)(param_1 + 0xa10) = 0;
  *(undefined4 *)(param_1 + 0xa14) = 0;
  *(undefined4 *)(param_1 + 0xaa0) = 0;
  *(undefined4 *)(param_1 + 0xaa4) = 0;
  *(undefined4 *)(param_1 + 0xab8) = 0;
  return;
}
