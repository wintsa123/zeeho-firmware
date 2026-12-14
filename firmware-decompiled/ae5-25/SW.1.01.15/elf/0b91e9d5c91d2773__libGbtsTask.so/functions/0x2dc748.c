// 功能：实现 CsrBtGattReadByUuidSecurityHandler：查询、读取或获取所需数据；调用 CsrBtGattGetAttUuid、attlib_read_by_type_req、CsrBtGattReadByUuidCfmSend、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattReadByUuidSecurityHandler
// 地址：0x2dc748
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattReadByUuidSecurityHandler(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_2e;
  undefined1 auStack_2c [16];
  int local_1c;

  local_1c = __stack_chk_guard;
  if (*(char *)(param_2 + 0x14) == '\x04') {
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_2 + 0x10);
    if (param_3 == 0 && param_4 == 0x21) {
      CsrBtGattGetAttUuid(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),
                          *(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),
                          *(undefined1 *)(iVar2 + 0x20),auStack_2c,&local_2e);
      attlib_read_by_type_req
                (CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(param_2 + 0x2e),
                 *(undefined2 *)(param_2 + 0x16),*(undefined2 *)(iVar2 + 0xe),local_2e,auStack_2c,0)
      ;
      uVar1 = 1;
      *(undefined1 *)(param_2 + 0x14) = 2;
    }
    else {
      uVar1 = 0;
      CsrBtGattReadByUuidCfmSend
                (*(undefined4 *)(param_2 + 0xc),param_3,param_4,*(undefined4 *)(param_2 + 8),
                 iVar2 + 0x10);
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
