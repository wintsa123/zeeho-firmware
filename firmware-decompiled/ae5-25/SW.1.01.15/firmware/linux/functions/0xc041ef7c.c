// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：do_oops_enter_exit.part.0
// 地址：0xc041ef7c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void do_oops_enter_exit_part_0(void)

{
  int iVar1;

  disableIRQinterrupts();
  if (_DAT_c0837bb0 == 0) {
    _DAT_c0837bb0 = 1;
  }
  else {
    if (_DAT_c0837bb4 == 0) {
      _DAT_c0837bb4 = _DAT_c0837bb8;
      do {
        iVar1 = 1000;
        do {
          (*DAT_c078d1b4)(0xccccb60);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        _DAT_c0837bb4 = _DAT_c0837bb4 + -1;
      } while (_DAT_c0837bb4 != 0);
      _DAT_c0837bb0 = iVar1;
      return;
    }
    do {
      (*DAT_c078d1b4)(0xccccb60);
    } while (_DAT_c0837bb4 != 0);
  }
  return;
}
