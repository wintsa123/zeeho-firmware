// 功能：功能未能确认；可见对 g_regex_new、gst_debug_log 的调用。
// 名称：FUN_0000b6cc
// 地址：0xb6cc
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000b6cc(void)

{
  undefined4 uVar1;

  DAT_00016414 = g_regex_new("^([0-9:.]+) +([0-9]+) +(0x[0-9a-fA-F]+) +([A-Z]+) +([a-zA-Z_-]+) +([^:]*:[0-9]+:[^:]*:) +(.*)$"
                             ,0,0,0);
  if (DAT_00016414 == 0) {
    if (1 < _gst_debug_min) {
      gst_debug_log(GST_CAT_DEFAULT,2,"gst-stats.c",&DAT_0000deb0,0x283,0,
                    "failed to compile the \'raw\' parser");
    }
    uVar1 = 0;
  }
  else {
    DAT_00016418 = g_regex_new(&DAT_0000da1c,0,0,0);
    if (DAT_00016414 == 0) {
      if (1 < _gst_debug_min) {
        gst_debug_log(GST_CAT_DEFAULT,2,"gst-stats.c",&DAT_0000deb0,0x297,0,
                      "failed to compile the \'ansi\' parser");
      }
      uVar1 = 0;
    }
    else {
      DAT_00016420 = g_ptr_array_new_with_free_func(FUN_00009798);
      DAT_00016424 = g_ptr_array_new_with_free_func(FUN_00009894);
      DAT_0001641c = g_hash_table_new_full(0,0,0,FUN_00009ce4);
      uVar1 = 1;
    }
  }
  return uVar1;
}
