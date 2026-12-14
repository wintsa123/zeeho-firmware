// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrBtGattReadRemoteLeNameCfmSend、CsrBtGattReadByUuidCfmSend、CsrBtGattQueueRestoreHandler、CsrBtGattGetAttUuid、attlib_read_by_type_req，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002dc864
// 地址：0x2dc864
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002dc864(int *param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 local_2e;
  undefined1 auStack_2c [16];
  int local_1c;

  iVar3 = *(int *)(param_2 + 0x10);
  local_1c = __stack_chk_guard;
  if (param_3 == 0) {
    if (*(int *)(iVar3 + 4) == *param_1) {
      if (*(short *)(param_2 + 0x1e) != 0) {
        CsrBtGattReadRemoteLeNameCfmSend(*(short *)(param_2 + 0x1e),0);
      }
    }
    else {
      CsrBtGattReadByUuidCfmSend(*(int *)(iVar3 + 4),2,0x2e,*(undefined4 *)(iVar3 + 8),iVar3 + 0x10)
      ;
    }
    CsrBtGattQueueRestoreHandler(param_1,param_2);
  }
  else {
    CsrBtGattGetAttUuid(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),
                        *(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),
                        *(undefined1 *)(iVar3 + 0x20),auStack_2c,&local_2e);
    uVar1 = *(undefined2 *)(iVar3 + 0xc);
    uVar2 = *(undefined2 *)(iVar3 + 0xe);
    *(undefined2 *)(param_2 + 0x16) = uVar1;
    attlib_read_by_type_req
              (CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(param_2 + 0x2e),uVar1,uVar2,local_2e,
               auStack_2c,0);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
