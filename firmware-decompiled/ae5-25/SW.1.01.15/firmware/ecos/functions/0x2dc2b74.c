// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x2e9、0x2ea、0x2eb。
// 名称：FUN_ram_02dc2b74
// 地址：0x2dc2b74
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc2b74(int param_1)

{
  *(undefined1 *)(param_1 + 0x2e9) = 0;
  *(undefined1 *)(param_1 + 0x2ea) = 0;
  *(undefined1 *)(param_1 + 0x2eb) = 0;
  *(undefined1 *)(param_1 + 0x2ec) = 0;
  *(undefined4 *)(param_1 + 0x2f0) = 0;
  *(undefined4 *)(param_1 + 0x2f4) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  return;
}
