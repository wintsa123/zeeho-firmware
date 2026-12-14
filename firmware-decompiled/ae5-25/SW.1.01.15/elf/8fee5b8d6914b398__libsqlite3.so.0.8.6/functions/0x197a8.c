// 功能：实现 sqlite3_progress_handler：处理相关业务逻辑；调用 sqlite3_mutex_enter、sqlite3_mutex_leave，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_progress_handler
// 地址：0x197a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_progress_handler(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  if (param_2 < 1) {
    *(undefined4 *)(param_1 + 0x130) = 0;
    *(undefined4 *)(param_1 + 0x134) = 0;
    *(undefined4 *)(param_1 + 0x138) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x130) = param_3;
    *(undefined4 *)(param_1 + 0x134) = param_4;
    *(int *)(param_1 + 0x138) = param_2;
  }
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return;
}
