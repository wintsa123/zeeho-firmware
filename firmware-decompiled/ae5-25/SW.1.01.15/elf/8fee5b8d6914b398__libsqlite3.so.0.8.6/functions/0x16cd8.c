// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：sqlite3_mutex_free
// 地址：0x16cd8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_mutex_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00016ce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0009934c)();
  return;
}
