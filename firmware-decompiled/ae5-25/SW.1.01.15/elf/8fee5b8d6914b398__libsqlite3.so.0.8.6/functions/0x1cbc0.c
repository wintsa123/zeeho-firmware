// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001cbc0
// 地址：0x1cbc0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001cbc0(int *param_1)

{
  if (param_1[2] != 0) {
    (**(code **)(*(int *)(*param_1 + 0xc) + 0x10))();
    param_1[2] = 0;
  }
  sqlite3_free(param_1[1]);
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  return;
}
