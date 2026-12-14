// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x238、0x23c、0x240，返回处理结果。
// 名称：FUN_ram_02db8c7a
// 地址：0x2db8c7a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db8c7a(int param_1)

{
  if (*(char *)(param_1 + 0x238) == '\x02') {
    *(undefined4 *)(param_1 + 0x23c) = 0;
    *(undefined4 *)(param_1 + 0x240) = 0;
    *(undefined4 *)(param_1 + 0x244) = 0;
    *(undefined4 *)(param_1 + 0x5b8) = 0;
    *(undefined1 *)(param_1 + 0x238) = 0;
    return 0;
  }
  return 0xfffffffa;
}
