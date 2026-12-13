// 功能：功能未能确认；可见对 direct_messages_unimplemented 的调用。
// 名称：fusion_ref_catch
// 地址：0x15a20
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_ref_catch(void)

{
  undefined4 in_r3;

  if (((*direct_config & 0x10) == 0) && (DAT_000291d4 != '\0')) {
    direct_messages_unimplemented("fusion_ref_catch","ref.c",0x369,DAT_000291d4,in_r3);
    DAT_000291d4 = 0;
    return 0;
  }
  return 0;
}
