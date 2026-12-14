// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_signal_handler_disconnect、FUN_0000acb4、gst_element_set_state、gst_object_unref、g_source_remove，根据条件分支处理。
// 名称：FUN_0000abfc
// 地址：0xabfc
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void FUN_0000abfc(undefined4 *param_1)

{
  if (param_1[0xb] != 0) {
    g_signal_handler_disconnect(param_1[3],param_1[0xb]);
  }
  FUN_0000acb4(param_1);
  gst_element_set_state(param_1[3],1);
  gst_object_unref(param_1[3]);
  g_source_remove(param_1[5]);
  g_source_remove(param_1[6]);
  g_main_loop_unref(param_1[4]);
  g_strfreev(*param_1);
  g_free(param_1);
  return;
}
