// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022f08，读写参数对象字段。
// 名称：FUN_0003c52a
// 地址：0x3c52a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003c52a(int param_1)

{
  FUN_00022f08(param_1 + 8);
  FUN_00022f08(param_1 + 4);
  return;
}
