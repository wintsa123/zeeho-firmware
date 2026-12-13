// 功能：功能未能确认；可见对 __chk_fail、readlink 的调用。
// 名称：__readlink_chk
// 地址：0x41e11af8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __readlink_chk(char *param_1,char *param_2,size_t param_3,uint param_4)

{
  if (param_4 < param_3) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  readlink(param_1,param_2,param_3);
  return;
}
