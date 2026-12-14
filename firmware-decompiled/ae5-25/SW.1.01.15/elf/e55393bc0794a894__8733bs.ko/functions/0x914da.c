// 功能：实现 rtw_hal_update_txpwr_level：设置、写入或发送数据；调用 rtw_hal_set_tx_power_level、rtw_rfctl_update_op_mode、_update_beacon，使用字符串 "rtw_hal_update_txpwr_level"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_update_txpwr_level
// 地址：0x914da
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_update_txpwr_level(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  rtw_hal_set_tx_power_level(param_1,*(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0x48));
  rtw_rfctl_update_op_mode(*(int *)(param_1 + 0x14) + 0x668,0);
  if ((((*(char *)(iVar2 + 0xfc) != '\0') && (iVar2 = *(int *)(iVar2 + 0xf8), iVar2 != 0)) &&
      (uVar1 = *(uint *)(iVar2 + 0x18), (uVar1 & 0x210) != 0)) &&
     ((((uVar1 & 1) != 0 && ((uVar1 & 0x800000) == 0)) &&
      ((*(char *)(iVar2 + 0xf3c) == '\x01' && (*(char *)(iVar2 + 0x570) != '\0')))))) {
    _update_beacon(iVar2,0x23,0,1,0,"rtw_hal_update_txpwr_level");
  }
  return;
}
