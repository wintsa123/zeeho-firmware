// 功能：实现 sqlite3_mutex_try：执行同步、等待或加解锁操作；操作全局量 DAT_00099354，根据条件分支处理，使用常量 0x0001c400。
// 名称：sqlite3_mutex_try
// 地址：0x1c3f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_mutex_try(int param_1)

{
  if (param_1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001c400. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00099354)();
  return;
}
