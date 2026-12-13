// 功能：功能未能确认；函数体调用了 FUN_00014200。
// 名称：_FINI_0
// 地址：0x14260
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00029274 == '\0') {
    __cxa_finalize(DAT_00029270);
    FUN_00014200();
    DAT_00029274 = '\x01';
  }
  return;
}
