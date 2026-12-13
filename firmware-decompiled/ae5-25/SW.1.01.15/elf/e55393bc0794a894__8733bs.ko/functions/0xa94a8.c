// 功能：将调用转交给 EXhalbtcoutsrc_media_status_notify。
// 名称：hal_btcoex_MediaStatusNotify
// 地址：0xa94a8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_MediaStatusNotify(void)

{
  EXhalbtcoutsrc_media_status_notify(GLBtCoexist);
  return;
}
