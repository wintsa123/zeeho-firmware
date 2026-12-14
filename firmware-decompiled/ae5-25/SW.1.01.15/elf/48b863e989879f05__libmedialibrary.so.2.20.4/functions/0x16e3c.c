// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、db_get_Version_Callback、strcpy，使用字符串 "para"，根据条件分支处理，返回处理结果。
// 名称：FUN_00016e3c
// 地址：0x16e3c
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00016e3c(char *param_1,int param_2,undefined4 *param_3)

{
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("para","mediaLibrary/mediaLibrary/database.cpp",0xc2,
                  "int db_get_Version_Callback(void*, int, char**, char**)");
  }
  if (0 < param_2) {
    strcpy(param_1,(char *)*param_3);
  }
  return 0;
}
