// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_device_get_caps、gst_caps_get_size、gst_device_get_display_name、gst_device_get_device_class、gst_device_get_properties，使用字符串 " Device found: "，并访问全局量 DAT_0000a178，根据条件分支处理。
// 名称：FUN_000098b8
// 地址：0x98b8
// 组件：gst-device-monitor-1.0
// 反编译器：Ghidra 12.2

void FUN_000098b8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint local_10;
  uint local_c;

  local_10 = 0;
  iVar1 = gst_device_get_caps(param_1);
  if (iVar1 != 0) {
    local_10 = gst_caps_get_size(iVar1);
  }
  uVar2 = gst_device_get_display_name(param_1);
  uVar3 = gst_device_get_device_class(param_1);
  iVar4 = gst_device_get_properties(param_1);
  g_print("\nDevice found:\n\n");
  g_print("\tname  : %s\n",uVar2);
  g_print("\tclass : %s\n",uVar3);
  local_c = 0;
  while( true ) {
    if (local_10 <= local_c) break;
    uVar5 = gst_caps_get_structure(iVar1,local_c);
    uVar5 = gst_structure_to_string(uVar5);
    if (local_c == 0) {
      pcVar6 = "caps  :";
    }
    else {
      pcVar6 = "       ";
    }
    g_print("\t%s %s\n",pcVar6,uVar5);
    g_free(uVar5);
    local_c = local_c + 1;
  }
  if (iVar4 != 0) {
    g_print("\tproperties:");
    gst_structure_foreach(iVar4,FUN_00009778,0);
    gst_structure_free(iVar4);
    g_print(&DAT_0000a178);
  }
  g_print(&DAT_0000a178);
  g_free(uVar2);
  g_free(uVar3);
  if (iVar1 != 0) {
    FUN_00009758(iVar1);
  }
  return;
}
