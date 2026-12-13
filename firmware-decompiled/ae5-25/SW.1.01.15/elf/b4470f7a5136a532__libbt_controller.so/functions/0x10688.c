// 功能：功能未能确认；函数体调用了 FUN_00010628。
// 名称：_FINI_0
// 地址：0x10688
// 组件：libbt_controller.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021048 == '\0') {
    __cxa_finalize(DAT_00021044);
    FUN_00010628();
    DAT_00021048 = '\x01';
  }
  return;
}
