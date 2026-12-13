// 功能：功能未能确认；可见对 BT_GL_Malloc、BT_GL_Free 的调用。
// 名称：pcmoutbuf_init
// 地址：0x18924
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void pcmoutbuf_init(uint param_1)

{
  FUN_00018124();
  if (DAT_0002c328 == 0) {
    DAT_0002c328 = BT_GL_Malloc(param_1);
    DAT_0002c32c = (byte)param_1;
  }
  else if (DAT_0002c32c < param_1) {
    BT_GL_Free();
    DAT_0002c328 = BT_GL_Malloc(param_1);
    DAT_0002c32c = (byte)param_1;
  }
  FUN_00018164();
  return;
}
