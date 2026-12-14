// 功能：实现 qt_assert：处理异常、断言或终止执行流程；调用 QMessageLogger::fatal，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，返回处理结果。
// 名称：qt_assert
// 地址：0x414d9c9a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_assert(char const*, char const*, int) */

void qt_assert(char *param_1,char *param_2,int param_3)

{
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = 'O';
  local_1c[5] = '\b';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/global/qglobal.cpp";
  local_10 = "void qt_assert(const char*, const char*, int)";
  local_c = "default";
                    /* WARNING: Subroutine does not return */
  QMessageLogger::fatal(local_1c,"ASSERT: \"%s\" in file %s, line %d",param_1,param_2,param_3);
}
