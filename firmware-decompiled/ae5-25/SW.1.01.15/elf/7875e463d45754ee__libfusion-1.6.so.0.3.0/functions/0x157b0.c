// 功能：功能未能确认；可见对 direct_messages_unimplemented 的调用。
// 名称：fusion_reactor_set_dispatch_callback
// 地址：0x157b0
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_reactor_set_dispatch_callback(void)

{
  undefined4 in_r3;

  if (((*direct_config & 0x10) == 0) && (DAT_000291d2 != '\0')) {
    direct_messages_unimplemented
              ("fusion_reactor_set_dispatch_callback","reactor.c",0x710,DAT_000291d2,in_r3);
    DAT_000291d2 = 0;
    return 0x192fa3ae;
  }
  return 0x192fa3ae;
}
