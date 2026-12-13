// 功能：功能未能确认；可见对 sbc_decode 的调用。
// 名称：sbc_parse
// 地址：0x2ef3b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_parse(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  sbc_decode();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
