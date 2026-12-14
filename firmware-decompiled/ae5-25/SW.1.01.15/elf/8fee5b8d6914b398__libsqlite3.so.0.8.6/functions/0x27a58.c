// 功能：实现 sqlite3_result_int64：处理相关业务逻辑；调用 FUN_000279dc，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_result_int64
// 地址：0x27a58
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_result_int64(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)*param_1;
  if ((*(ushort *)(puVar1 + 2) & 0x2460) == 0) {
    *puVar1 = param_3;
    puVar1[1] = param_4;
    *(undefined2 *)(puVar1 + 2) = 4;
    return;
  }
  FUN_000279dc();
  return;
}
