// 功能：实现 dm_ble_set_connection_parameters_req：设置、写入或发送数据；调用 CsrPmemFree、CsrMemDup、CsrPmemAlloc、__stack_chk_fail、DM_SendMessage，根据条件分支处理，读写参数对象字段。
// 名称：dm_ble_set_connection_parameters_req
// 地址：0x263c2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_ble_set_connection_parameters_req(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(p_dm_ble_conn_params);
  p_dm_ble_conn_params = CsrMemDup(param_1,0x18);
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  *puVar3 = 0x350;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 2) = 0;
  puVar3[1] = am_phandle;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessage();
  return;
}
