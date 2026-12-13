// 功能：功能未能确认。
// 名称：ad_iterator_init
// 地址：0x27508
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* ad_iterator_init(ad_context*, unsigned char, unsigned char const*) */

void ad_iterator_init(ad_context *param_1,uchar param_2,uchar *param_3)

{
  int iVar1;

  param_1[5] = (ad_context)param_2;
  param_1[4] = (ad_context)0x0;
  iVar1 = __stack_chk_guard;
  *(uchar **)param_1 = param_3;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
