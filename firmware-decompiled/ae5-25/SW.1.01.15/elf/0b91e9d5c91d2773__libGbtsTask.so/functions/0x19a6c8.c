// 功能：实现 CsrBtCmDeviceUnderTestReqHandler：检查条件或比较数据并返回判断结果；调用 dm_hci_set_event_filter、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDeviceUnderTestReqHandler
// 地址：0x19a6c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDeviceUnderTestReqHandler(int *param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 local_28 [12];
  int local_1c;

  iVar1 = *param_1;
  local_28[0] = 2;
  local_1c = __stack_chk_guard;
  dm_hci_set_event_filter(2,0,local_28);
  *(undefined1 *)(param_1 + 0xe) = 1;
  bVar2 = local_1c != __stack_chk_guard;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar1 + 2);
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
