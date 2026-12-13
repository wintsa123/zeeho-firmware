// 功能：通过过程链接表转发对 gst_structure_free 的调用。
// 名称：gst_structure_free
// 地址：0x9444
// 组件：gst-device-monitor-1.0
// 反编译器：Ghidra 12.2

void gst_structure_free(void)

{
  gst_structure_free();
  return;
}
