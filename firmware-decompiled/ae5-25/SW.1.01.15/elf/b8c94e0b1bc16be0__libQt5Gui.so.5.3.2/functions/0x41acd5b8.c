// 功能：功能未能确认；函数体调用了 FUN_41acd558。
// 名称：_FINI_0
// 地址：0x41acd5b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_41bfa6b8 == '\0') {
    __cxa_finalize(DAT_41bf7cf4);
    FUN_41acd558();
    DAT_41bfa6b8 = '\x01';
  }
  return;
}
