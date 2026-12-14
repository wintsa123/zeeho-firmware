// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_print、gst_discoverer_info_get_result、gst_discoverer_info_get_uri、gst_discoverer_info_get_missing_elements_installer_details、gst_discoverer_info_get_stream_info，使用字符串 "Could not discover URI "，并访问全局量 DAT_0000cfd8，按多分支选择处理路径。
// 名称：FUN_0000b91c
// 地址：0xb91c
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void FUN_0000b91c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_c;

  if (param_1 == 0) {
    g_print("Could not discover URI\n");
    g_print(&DAT_0000cfd8,*(undefined4 *)(param_2 + 8));
  }
  else {
    uVar1 = gst_discoverer_info_get_result(param_1);
    uVar2 = gst_discoverer_info_get_uri(param_1);
    g_print("Done discovering %s\n",uVar2);
    switch(uVar1) {
    case 1:
      g_print("URI is not valid\n");
      break;
    case 2:
      g_print("An error was encountered while discovering the file\n");
      g_print(&DAT_0000cfd8,*(undefined4 *)(param_2 + 8));
      break;
    case 3:
      g_print("Analyzing URI timed out\n");
      break;
    case 4:
      g_print("Discoverer was busy\n");
      break;
    case 5:
      g_print("Missing plugins\n");
      if (DAT_00015794 != 0) {
        local_c = 0;
        iVar3 = gst_discoverer_info_get_missing_elements_installer_details(param_1);
        for (; *(int *)(iVar3 + local_c * 4) != 0; local_c = local_c + 1) {
          g_print(" (%s)\n",*(undefined4 *)(iVar3 + local_c * 4));
        }
      }
    }
    iVar3 = gst_discoverer_info_get_stream_info(param_1);
    if (iVar3 != 0) {
      g_print("\nTopology:\n");
      FUN_0000b140(iVar3,1);
      g_print("\nProperties:\n");
      FUN_0000b628(param_1,1);
      g_object_unref(iVar3);
    }
    g_print(&DAT_0000d0b0);
  }
  return;
}
