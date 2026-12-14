// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gst_element_factory_get_uri_protocols、gst_element_factory_get_uri_type、g_print，使用字符串 "urisink-%s "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000f1c0
// 地址：0xf1c0
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

int * FUN_0000f1c0(undefined4 param_1)

{
  int *piVar1;
  int *local_c;

  local_c = (int *)gst_element_factory_get_uri_protocols(param_1);
  piVar1 = local_c;
  if ((local_c != (int *)0x0) && (*local_c != 0)) {
    piVar1 = (int *)gst_element_factory_get_uri_type(param_1);
    if (piVar1 == (int *)0x1) {
      for (; *local_c != 0; local_c = local_c + 1) {
        piVar1 = (int *)g_print("urisink-%s\n",*local_c);
      }
    }
    else if (piVar1 == (int *)0x2) {
      for (; *local_c != 0; local_c = local_c + 1) {
        piVar1 = (int *)g_print("urisource-%s\n",*local_c);
      }
    }
  }
  return piVar1;
}
