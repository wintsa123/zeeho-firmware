// 功能：功能未能确认；可见对 gst_discoverer_stream_info_get_caps、gst_caps_to_string 的调用。
// 名称：FUN_0000a5d8
// 地址：0xa5d8
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void FUN_0000a5d8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  FUN_0000a570(param_2,param_3,"Codec:\n");
  uVar1 = gst_discoverer_stream_info_get_caps(param_1);
  uVar2 = gst_caps_to_string(uVar1);
  FUN_0000a550(uVar1);
  FUN_0000a570(param_2,param_3,"  %s\n",uVar2);
  g_free(uVar2);
  FUN_0000a570(param_2,param_3,"Additional info:\n");
  iVar3 = gst_discoverer_stream_info_get_misc(param_1);
  if (iVar3 == 0) {
    FUN_0000a570(param_2,param_3,"  None\n");
  }
  else {
    uVar1 = gst_structure_to_string(iVar3);
    FUN_0000a570(param_2,param_3,"  %s\n",uVar1);
    g_free(uVar1);
  }
  uVar1 = gst_discoverer_stream_info_get_stream_id(param_1);
  FUN_0000a570(param_2,param_3,"Stream ID: %s\n",uVar1);
  return;
}
