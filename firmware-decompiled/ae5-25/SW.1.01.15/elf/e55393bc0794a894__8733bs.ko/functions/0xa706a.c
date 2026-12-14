// 功能：实现 halbtcoutsrc_LeaveLowPower：处理相关业务逻辑；调用 _rtw_get_current_time、rtw_register_task_alive、_rtw_get_passing_time_ms、rtw_msleep_os，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：halbtcoutsrc_LeaveLowPower
// 地址：0xa706a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_LeaveLowPower(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  if (GLBtcBtCoexAliveRegistered != '\x01') {
    uVar4 = *(undefined4 *)(param_1 + 4);
    uVar1 = _rtw_get_current_time();
    while ((iVar2 = rtw_register_task_alive(uVar4,0x10), iVar2 != 1 &&
           (uVar3 = _rtw_get_passing_time_ms(uVar1), uVar3 < 0x12d))) {
      rtw_msleep_os(1);
    }
    GLBtcBtCoexAliveRegistered = '\x01';
  }
  return;
}
