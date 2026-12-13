// 功能：将调用转交给 lib_avbp_ct_browse_now_playing_list。
// 名称：browsing_fresh_list
// 地址：0x48834
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void browsing_fresh_list(void)

{
  lib_avbp_ct_browse_now_playing_list(DAT_00126c2c,0,0,1);
  return;
}
