// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free，读写参数对象字段，返回处理结果。
// 名称：FUN_0001cb80
// 地址：0x1cb80
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cb80(int param_1)

{
  sqlite3_free(*(undefined4 *)(param_1 + 0x14));
  sqlite3_free(param_1);
  return 0;
}
