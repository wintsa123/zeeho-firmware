// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024ea4
// 地址：0x24ea4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024ea4(int param_1)

{
  if (*(char *)(param_1 + 0xc) == '\0') {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - *(int *)(param_1 + 8);
  }
  return;
}
