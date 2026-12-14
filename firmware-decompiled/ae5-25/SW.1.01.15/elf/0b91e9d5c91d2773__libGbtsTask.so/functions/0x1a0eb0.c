// 功能：实现 CsrBtCmReadTxPowerLevelReqHandler：查询、读取或获取所需数据；调用 dm_hci_read_tx_power_level、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmReadTxPowerLevelReqHandler
// 地址：0x1a0eb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmReadTxPowerLevelReqHandler(int *param_1)

{
  int iVar1;
  undefined1 local_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  int local_1c;

  iVar1 = *param_1;
  local_20 = *(undefined4 *)(iVar1 + 0x10);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar1 + 2);
  local_28 = *(undefined4 *)(iVar1 + 4);
  uStack_24 = *(undefined4 *)(iVar1 + 8);
  local_1c = __stack_chk_guard;
  local_2c[0] = *(undefined1 *)(iVar1 + 0xc);
  dm_hci_read_tx_power_level(local_2c,*(undefined1 *)(iVar1 + 0x14),0);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
