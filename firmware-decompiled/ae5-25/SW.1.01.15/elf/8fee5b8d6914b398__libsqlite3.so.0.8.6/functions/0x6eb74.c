// 功能：将调用转交给 FUN_0006eadc，不传入参数。
// 名称：sqlite3_prepare
// 地址：0x6eb74
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_prepare(void)

{
  FUN_0006eadc();
  return;
}
