// 功能：实现 __stpncpy_chk：处理相关业务逻辑；调用 __chk_fail、stpncpy，根据条件分支处理。
// 名称：__stpncpy_chk
// 地址：0x41e114f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __stpncpy_chk(char *param_1,char *param_2,uint param_3,uint param_4)

{
  if (param_4 < param_3) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  stpncpy(param_1,param_2,param_3);
  return;
}
