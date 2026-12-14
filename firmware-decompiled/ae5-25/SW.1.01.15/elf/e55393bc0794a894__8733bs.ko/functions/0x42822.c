// 功能：实现 ips_enter：处理相关业务逻辑；调用 rtw_btcoex_IpsNotify、_rtw_down_sema、_ips_enter、_rtw_up_sema，读写参数对象字段。
// 名称：ips_enter
// 地址：0x42822
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void ips_enter(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  rtw_btcoex_IpsNotify(param_1,*(undefined1 *)(iVar1 + 0xc0a),param_3,param_4,param_4);
  iVar1 = iVar1 + 0xb74;
  _rtw_down_sema(iVar1);
  _ips_enter(param_1);
  _rtw_up_sema(iVar1);
  return;
}
