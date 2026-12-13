// 功能：功能未能确认；可见对 g_print、gst_tag_list_foreach 的调用。
// 名称：FUN_0000a93c
// 地址：0xa93c
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void FUN_0000a93c(int param_1,int param_2)

{
  g_print("%*sTags:\n",param_1 << 1,&DAT_0000ce20);
  if (param_2 == 0) {
    g_print("%*sNone\n",(param_1 + 1) * 2,&DAT_0000ce20);
  }
  else {
    gst_tag_list_foreach(param_2,FUN_0000a6f8,param_1 + 1);
  }
  if (DAT_00015794 != 0) {
    g_print(&DAT_0000ce3c,param_1 << 1,&DAT_0000ce20);
  }
  return;
}
