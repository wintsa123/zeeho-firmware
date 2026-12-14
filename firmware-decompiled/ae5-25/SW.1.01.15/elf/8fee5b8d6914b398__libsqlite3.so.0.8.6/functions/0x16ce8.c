// 功能：实现 sqlite3_mutex_enter：执行同步、等待或加解锁操作；操作全局量 DAT_00099350，根据条件分支处理，使用常量 0x00016cf0。
// 名称：sqlite3_mutex_enter
// 地址：0x16ce8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_mutex_enter(int param_1)

{
  if (param_1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00016cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00099350)();
  return;
}
