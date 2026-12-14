// 功能：实现 CsrBtGattConnFsmBredrCancelled：处理相关业务逻辑；调用 CsrBtCmLeUnlockSmQueueReq_struct、CsrBtCmPutMessageDownstream、CsrBtGattConnFsmDisconnectInd、FUN_002d54d0、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmBredrCancelled
// 地址：0x2d82b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmBredrCancelled(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = *param_1;
  CsrBtCmLeUnlockSmQueueReq_struct
            (*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
             *(undefined4 *)(param_2 + 0x14));
  CsrBtCmPutMessageDownstream();
  CsrBtGattConnFsmDisconnectInd(param_1,param_2);
  FUN_002d54d0(uVar2,0x20000);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
