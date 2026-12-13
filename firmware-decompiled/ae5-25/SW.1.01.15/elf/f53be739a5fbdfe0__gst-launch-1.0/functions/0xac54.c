// 功能：功能未能确认；可见对 gst_message_get_structure、gst_structure_get_string 的调用。
// 名称：FUN_0000ac54
// 地址：0xac54
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000ac54(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = gst_message_get_structure(param_1);
  uVar1 = gst_structure_get_string(uVar1,&DAT_0000e754);
  return uVar1;
}
