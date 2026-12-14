// 功能：实现 rtw_btcoex_LPS_Enter：处理相关业务逻辑；调用 hal_btcoex_LpsVal、rtw_set_ps_mode，使用字符串 "BTCOEX"，读写参数对象字段。
// 名称：rtw_btcoex_LPS_Enter
// 地址：0x60e16
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_LPS_Enter(int param_1)

{
  undefined4 uVar1;

  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xbbc) = 1;
  uVar1 = hal_btcoex_LpsVal();
  rtw_set_ps_mode(param_1,1,0,uVar1,"BTCOEX");
  return;
}
