// 功能：实现 sqlite3_reset_auto_extension：清理、释放相关资源或注销对象；调用 sqlite3_initialize、sqlite3_mutex_enter、sqlite3_free、sqlite3_mutex_leave，操作全局量 DAT_000992fc、DAT_00099348，根据条件分支处理。
// 名称：sqlite3_reset_auto_extension
// 地址：0x7c98c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_reset_auto_extension(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  iVar1 = sqlite3_initialize();
  if (iVar1 != 0) {
    return;
  }
  uVar2 = 0;
  if (DAT_000992fc != 0) {
    uVar2 = (*DAT_00099348)(2);
  }
  sqlite3_mutex_enter(uVar2);
  sqlite3_free(DAT_0009a100);
  DAT_0009a0fc = 0;
  DAT_0009a100 = 0;
  sqlite3_mutex_leave(uVar2,extraout_r1,extraout_r2,in_r3);
  return;
}
