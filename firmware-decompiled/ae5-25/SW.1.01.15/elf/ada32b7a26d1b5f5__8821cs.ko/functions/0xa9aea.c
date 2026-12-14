// 功能：实现 halbtcoutsrc_NormalLps：处理相关业务逻辑；调用 rtw_btcoex_LPS_Leave，根据条件分支处理，读写参数对象字段。
// 名称：halbtcoutsrc_NormalLps
// 地址：0xa9aea
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_NormalLps(int param_1)

{
  if (*(char *)(param_1 + 0x3e) != '\0') {
    *(undefined1 *)(param_1 + 0x3f) = 0;
    rtw_btcoex_LPS_Leave(*(undefined4 *)(param_1 + 4));
    *(undefined1 *)(param_1 + 0x3e) = 0;
  }
  return;
}
