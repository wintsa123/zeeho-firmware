// 功能：实现 EXhalbtcoutsrc_specific_packet_notify：处理相关业务逻辑；调用 FUN_000a651c、rtw_btc_ex_specific_packet_notify，根据条件分支处理，读写参数对象字段。
// 名称：EXhalbtcoutsrc_specific_packet_notify
// 地址：0xa8af8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_specific_packet_notify
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_000a651c();
  if (((iVar1 != 0) && (*(char *)(param_1 + 0x30e) == '\0')) &&
     ((*(int *)(param_1 + 0x33c) = *(int *)(param_1 + 0x33c) + 1, param_2 == 1 ||
      ((param_2 == 3 || (param_2 == 2)))))) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x44f0) + 0x44);
    if (iVar1 == 1) {
      param_2 = param_2 | 0x80;
    }
    rtw_btc_ex_specific_packet_notify(param_1,param_2,*(int *)(param_1 + 4),iVar1,param_4);
  }
  return;
}
