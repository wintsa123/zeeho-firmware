// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000247d8，读写参数对象字段。
// 名称：FUN_00024f7e
// 地址：0x24f7e
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024f7e(int param_1)

{
  FUN_000247d8();
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  return;
}
