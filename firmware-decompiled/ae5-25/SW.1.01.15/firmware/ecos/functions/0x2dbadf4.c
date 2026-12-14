// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x598、0x59c，返回处理结果。
// 名称：FUN_ram_02dbadf4
// 地址：0x2dbadf4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbadf4(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if ((*(int *)(param_1 + 0x598) == 1) && (*(int *)(param_1 + 0x59c) != 0)) {
    *(undefined4 *)(param_1 + 0x598) = 0;
    *(undefined4 *)(param_1 + 0x5a0) = 0;
    *(undefined4 *)(param_1 + 0x59c) = 0;
  }
  return 0;
}
