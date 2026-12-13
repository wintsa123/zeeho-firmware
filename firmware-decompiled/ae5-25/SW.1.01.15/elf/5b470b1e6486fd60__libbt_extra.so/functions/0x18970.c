// 功能：功能未能确认；可见对 BT_GL_Free 的调用。
// 名称：pcmoutbuf_deinit
// 地址：0x18970
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void pcmoutbuf_deinit(void)

{
  if (DAT_0002c328 != 0) {
    BT_GL_Free();
    DAT_0002c328 = 0;
  }
  return;
}
