// 功能：功能未能确认；可见对 gst_value_serialize、g_quark_to_string 的调用。
// 名称：FUN_0000b140
// 地址：0xb140
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000b140(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = gst_value_serialize(param_2);
  uVar2 = g_quark_to_string(param_1);
  FUN_0000b0e0("%s  %15s: %s\n",param_3,uVar2,uVar1);
  g_free(uVar1);
  return 1;
}
