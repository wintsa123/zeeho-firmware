// 功能：实现 db_close：中止执行流程或报告断言失败；调用 __assert_fail、sqlite3_close，使用字符串 "db"，根据条件分支处理。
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
