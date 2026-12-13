// 功能：功能未能确认；可见对 __chk_fail、wcpncpy 的调用。
// 名称：__wcpncpy_chk
// 地址：0x41e11e90
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __wcpncpy_chk(wchar_t *param_1,wchar_t *param_2,uint param_3,uint param_4)

{
  if (param_4 < param_3) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  wcpncpy(param_1,param_2,param_3);
  return;
}
