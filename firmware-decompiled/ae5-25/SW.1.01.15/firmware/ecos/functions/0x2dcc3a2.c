// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0xfffffffe，返回处理结果。
// 名称：FUN_ram_02dcc3a2
// 地址：0x2dcc3a2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc3a2(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(char *)(param_1 + 1) == '\0') {
    *(undefined1 *)(param_1 + 1) = 1;
    return 0;
  }
  return 0xfffffffe;
}
