// 功能：实现 dm_ble_update_connection_update_req：设置、写入或发送数据；调用 CsrPmemAlloc、memset、tbdaddr_copy、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_ble_update_connection_update_req
// 地址：0x288c84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_ble_update_connection_update_req
               (undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined4 *param_8)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x20);
  puVar2 = memset(__s,0,0x20);
  puVar2[10] = param_2;
  puVar2[0xb] = param_3;
  puVar2[0xc] = param_4;
  puVar2[0xd] = param_5;
  puVar2[0xe] = param_6;
  puVar2[0xf] = param_7;
  *puVar2 = 0x316;
  tbdaddr_copy(puVar2 + 4,param_1);
  if (param_8 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4);
      return;
    }
  }
  else {
    *param_8 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
