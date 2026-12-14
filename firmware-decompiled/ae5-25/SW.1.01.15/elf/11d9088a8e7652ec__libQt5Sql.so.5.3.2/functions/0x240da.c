// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000240c4、FUN_0001f4a6，读写参数对象字段。
// 名称：FUN_000240da
// 地址：0x240da
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000240da(int param_1)

{
  FUN_000240c4(param_1 + 0xc);
  FUN_0001f4a6(param_1 + 8);
  return;
}
