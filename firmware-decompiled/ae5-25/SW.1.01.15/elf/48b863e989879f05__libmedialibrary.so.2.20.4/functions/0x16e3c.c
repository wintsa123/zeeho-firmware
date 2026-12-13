// 功能：功能未能确认；可见对 __assert_fail、strcpy 的调用。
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
