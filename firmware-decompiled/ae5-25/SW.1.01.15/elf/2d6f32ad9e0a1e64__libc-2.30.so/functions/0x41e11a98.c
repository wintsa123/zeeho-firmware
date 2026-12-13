// 功能：功能未能确认；可见对 __chk_fail、pread 的调用。
// 名称：__pread_chk
// 地址：0x41e11a98
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __pread_chk(int param_1,void *param_2,size_t param_3,__off_t param_4,uint param_5)

{
  if (param_5 < param_3) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  pread(param_1,param_2,param_3,param_4);
  return;
}
