// 功能：功能未能确认；检查条件 param_1 == 0。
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
