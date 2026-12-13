// 功能：功能未能确认；可见对 __assert_fail、sqlite3_close 的调用。
// 名称：db_close
// 地址：0x16e6c
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

void db_close(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("db","mediaLibrary/mediaLibrary/database.cpp",0xbc,"void db_close(Database_t*)");
  }
  sqlite3_close();
  return;
}
