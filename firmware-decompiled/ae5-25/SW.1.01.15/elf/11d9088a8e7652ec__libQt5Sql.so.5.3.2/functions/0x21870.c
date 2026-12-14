// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021cb6，读写参数对象字段，返回处理结果。
// 名称：FUN_00021870
// 地址：0x21870
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00021870(int param_1)

{
  FUN_00021cb6();
  *(undefined4 *)(param_1 + 4) = 1;
  return param_1;
}
