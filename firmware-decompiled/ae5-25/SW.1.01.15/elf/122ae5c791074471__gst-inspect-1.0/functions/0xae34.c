// 功能：通过过程链接表转发对 gst_plugin_feature_list_free 的调用。
// 名称：gst_plugin_feature_list_free
// 地址：0xae34
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void gst_plugin_feature_list_free(void)

{
  gst_plugin_feature_list_free();
  return;
}
