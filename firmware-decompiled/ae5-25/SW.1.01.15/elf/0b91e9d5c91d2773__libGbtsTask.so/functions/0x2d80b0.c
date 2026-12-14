// 功能：实现 CsrBtGattConnFsmBredrLockCmSmQueue：执行同步、等待或加解锁操作；调用 CsrCmnListSearch、CsrBtCmLeLockSmQueueReq_struct、CsrBtCmPutMessageDownstream、FUN_002d5990、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmBredrLockCmSmQueue
// 地址：0x2d80b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmBredrLockCmSmQueue(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListSearch(*param_1 + 0x40,CsrBtGattFindConnectedConnInstFromAddress,
                           (undefined4 *)(param_2 + 0xc));
  if (iVar2 == 0) {
    CsrBtCmLeLockSmQueueReq_struct
              (CSR_BT_GATT_IFACEQUEUE,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10)
               ,*(undefined4 *)(param_2 + 0x14));
    CsrBtCmPutMessageDownstream();
    uVar3 = 0x3fff;
  }
  else {
    FUN_002d5990(iVar2,param_2);
    uVar3 = 0xc;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
