// 功能：功能未能确认；可见对 direct_messages_unimplemented 的调用。
// 名称：fusion_ref_throw
// 地址：0x15a6c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_ref_throw(void)

{
  undefined4 in_r3;

  if (((*direct_config & 0x10) == 0) && (DAT_000291d5 != '\0')) {
    direct_messages_unimplemented("fusion_ref_throw","ref.c",0x371,DAT_000291d5,in_r3);
    DAT_000291d5 = 0;
    return 0;
  }
  return 0;
}
