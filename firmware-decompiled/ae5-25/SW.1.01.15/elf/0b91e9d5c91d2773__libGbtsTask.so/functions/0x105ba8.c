// 功能：功能未能确认；可见对 CsrPmemAlloc、__kfifo_init 的调用。
// 名称：hidd_fifo_init
// 地址：0x105ba8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidd_fifo_init(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (DAT_0047a84c == 0) {
    DAT_0047a84c = CsrPmemAlloc(0x2000);
    __kfifo_init(&DAT_0047a850,DAT_0047a84c,0x2000,1);
  }
  else {
    DAT_0047a854 = 0;
    DAT_0047a850 = 0;
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"%s fifo init suc","hidd_fifo_init");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
