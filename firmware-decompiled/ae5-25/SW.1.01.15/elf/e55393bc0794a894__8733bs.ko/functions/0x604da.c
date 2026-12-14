// 功能：实现 rtw_btcoex_MediaStatusNotify：处理相关业务逻辑；调用 rtw_hal_set_hwreg、hal_btcoex_MediaStatusNotify，根据条件分支处理，读写参数对象字段。
// 名称：rtw_btcoex_MediaStatusNotify
// 地址：0x604da
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_MediaStatusNotify(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(char *)(*(int *)(param_1 + 0x44f0) + 0x4a5) != '\0') {
    if ((param_2 == 1) && ((*(uint *)(param_1 + 0x18) & 0x10) != 0)) {
      rtw_hal_set_hwreg(param_1,0x56,0,*(uint *)(param_1 + 0x18),param_4);
    }
    hal_btcoex_MediaStatusNotify(param_1,param_2);
  }
  return;
}
