// 功能：实现 sqlite3_extended_result_codes：处理相关业务逻辑；调用 sqlite3_mutex_enter、sqlite3_mutex_leave，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_extended_result_codes
// 地址：0x1998c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_extended_result_codes(int param_1,int param_2)

{
  undefined4 uVar1;

  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  if (param_2 == 0) {
    uVar1 = 0xff;
  }
  else {
    uVar1 = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return 0;
}
