// 功能：功能未能确认；可见对 BT_GL_Free 的调用。
// 名称：MSBC_PLC_Deinit
// 地址：0x17d34
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void MSBC_PLC_Deinit(void)

{
  if (DAT_0002c320 != 0) {
    BT_GL_Free();
    DAT_0002c320 = 0;
  }
  return;
}
