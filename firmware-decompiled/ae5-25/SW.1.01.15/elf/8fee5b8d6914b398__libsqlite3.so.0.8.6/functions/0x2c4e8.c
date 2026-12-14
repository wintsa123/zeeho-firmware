// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_result_text、sqlite3_result_int，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_0002c4e8
// 地址：0x2c4e8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c4e8(int param_1,undefined4 param_2,undefined4 param_3)

{
  switch(param_3) {
  case 0:
    sqlite3_result_text(param_2,*(undefined4 *)(param_1 + 4),0xffffffff);
    return 0;
  case 1:
    sqlite3_result_text(param_2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                        0xffffffff);
    return 0;
  case 2:
    sqlite3_result_int(param_2,*(undefined4 *)(param_1 + 0x18));
    return 0;
  case 3:
    sqlite3_result_int(param_2,*(undefined4 *)(param_1 + 0x1c));
    break;
  default:
    sqlite3_result_int(param_2,*(undefined4 *)(param_1 + 0x20));
  }
  return 0;
}
