// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x2a0、0x530，返回处理结果。
// 名称：FUN_ram_02dcc65c
// 地址：0x2dcc65c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc65c(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(char *)(param_1 + 0x1c) == '\0') {
    return *(undefined4 *)(param_1 + 0x2a0);
  }
  return *(undefined4 *)(param_1 + 0x530);
}
