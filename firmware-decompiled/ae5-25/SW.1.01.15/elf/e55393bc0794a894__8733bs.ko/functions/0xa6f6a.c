// 功能：实现 halbtcoutsrc_reduce_wl_tx_power：处理相关业务逻辑；调用 rtw_hal_set_tx_power_level，根据条件分支处理，读写参数对象字段。
// 名称：halbtcoutsrc_reduce_wl_tx_power
// 地址：0xa6f6a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_reduce_wl_tx_power
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;

  iVar2 = *(int *)(param_1 + 4);
  cVar1 = *(char *)(*(int *)(iVar2 + 0x14) + 1);
  bVar3 = cVar1 - 0x2a;
  bVar5 = cVar1 != '0';
  bVar4 = (byte)(cVar1 - 0x30U) == 1;
  if (1 < (byte)(cVar1 - 0x30U)) {
    bVar5 = 1 < bVar3;
    bVar4 = bVar3 == 2;
  }
  if (!bVar5 || bVar4) {
    rtw_hal_set_tx_power_level
              (iVar2,*(undefined1 *)(*(int *)(iVar2 + 0x44f0) + 0x48),bVar3,*(int *)(iVar2 + 0x44f0)
               ,param_4);
  }
  return;
}
