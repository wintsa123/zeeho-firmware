// 功能：实现 sreset_restore_security_station：处理相关业务逻辑；调用 rtw_hal_set_hwreg、rtw_get_stainfo、rtw_setstakey_cmd、rtw_set_key，根据条件分支处理，读写参数对象字段。
// 名称：sreset_restore_security_station
// 地址：0x607a0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sreset_restore_security_station(int param_1)

{
  int iVar1;
  undefined1 local_9;

  if (*(int *)(param_1 + 0xa70) == 2) {
    local_9 = 0xcc;
  }
  else {
    local_9 = 0xcf;
  }
  rtw_hal_set_hwreg(param_1,0x14,&local_9);
  if (((*(int *)(param_1 + 0x1754) - 2U & 0xfffffffd) == 0) &&
     (iVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_1 + 0x109), iVar1 != 0)) {
    rtw_setstakey_cmd(param_1,iVar1,1,0);
    rtw_set_key(param_1,param_1 + 0x1750,*(undefined4 *)(param_1 + 0x1840),0,0);
  }
  return;
}
