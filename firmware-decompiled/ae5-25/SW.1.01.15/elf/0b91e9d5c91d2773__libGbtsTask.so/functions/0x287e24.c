// 功能：实现 dm_ble_connection_par_update_rsp：设置、写入或发送数据；调用 CsrPmemAlloc、memset、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_ble_connection_par_update_rsp
// 地址：0x287e24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_ble_connection_par_update_rsp
               (undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
               undefined2 param_9,undefined4 *param_10)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x1c);
  puVar2 = memset(__s,0,0x1c);
  *(undefined1 *)(puVar2 + 1) = param_1;
  *puVar2 = 0x31b;
  *(undefined4 *)(puVar2 + 2) = param_2;
  *(undefined4 *)(puVar2 + 4) = param_3;
  *(undefined4 *)(puVar2 + 6) = param_4;
  puVar2[8] = param_5;
  puVar2[9] = param_6;
  puVar2[10] = param_7;
  puVar2[0xb] = param_8;
  puVar2[0xc] = param_9;
  if (param_10 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_10 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
