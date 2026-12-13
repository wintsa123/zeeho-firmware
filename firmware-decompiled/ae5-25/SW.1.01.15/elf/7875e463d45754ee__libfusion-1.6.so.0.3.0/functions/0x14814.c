// 功能：功能未能确认；可见对 direct_messages_unimplemented 的调用。
// 名称：fusion_get_fusionee_pid
// 地址：0x14814
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_get_fusionee_pid(void)

{
  undefined4 in_r3;

  if (((*direct_config & 0x10) == 0) && (DAT_000291d1 != '\0')) {
    direct_messages_unimplemented("fusion_get_fusionee_pid","fusion.c",0xdbd,DAT_000291d1,in_r3);
    DAT_000291d1 = 0;
    return 0x192fa3ae;
  }
  return 0x192fa3ae;
}
