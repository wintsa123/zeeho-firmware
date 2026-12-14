// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x16d，返回处理结果。
// 名称：FUN_ram_02e09f90
// 地址：0x2e09f90
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e09f90(int param_1,undefined1 *param_2)

{
  if ((*(char *)(param_1 + 0xc9) == '\0') || (*param_2 = 1, *(char *)(param_1 + 0x16d) == '\x01')) {
    *param_2 = 0;
  }
  return 0;
}
