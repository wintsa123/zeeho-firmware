// 功能：实现 __realpath_chk：处理相关业务逻辑；调用 __chk_fail、realpath，根据条件分支处理。
// 名称：__realpath_chk
// 地址：0x41e11b50
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __realpath_chk(char *param_1,char *param_2,uint param_3)

{
  if (param_3 < 0x1000) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  realpath(param_1,param_2);
  return;
}
