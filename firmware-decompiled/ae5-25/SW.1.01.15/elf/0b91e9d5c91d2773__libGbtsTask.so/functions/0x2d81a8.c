// 功能：实现 CsrBtGattConnFsmBredrAttConnected：处理相关业务逻辑；调用 CsrBtCmLeUnlockSmQueueReq_struct、CsrBtCmPutMessageDownstream、CsrBtGattConnFsmConnectOk、FUN_002d619c、FUN_002d5918，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmBredrAttConnected
// 地址：0x2d81a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmBredrAttConnected(int *param_1,int param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = __stack_chk_guard;
  iVar6 = *param_1;
  iVar5 = *(int *)(iVar6 + 0xc);
  uVar1 = *(ushort *)(iVar5 + 0x12);
  uVar3 = *(undefined2 *)(iVar5 + 0x10);
  uVar2 = *(undefined2 *)(iVar5 + 0x14);
  *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | (uint)uVar1;
  *(undefined2 *)(param_2 + 0x18) = uVar3;
  *(ushort *)(param_2 + 0x44) = uVar1;
  *(undefined2 *)(param_2 + 0x28) = uVar2;
  CsrBtCmLeUnlockSmQueueReq_struct
            (*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
             *(undefined4 *)(param_2 + 0x14));
  CsrBtCmPutMessageDownstream();
  CsrBtGattConnFsmConnectOk(param_1,param_2);
  FUN_002d619c(iVar6,param_2);
  FUN_002d5918(iVar6,param_2);
  CsrBtGattReadByUuidPrivateHandler(iVar6,0x2a05,*(undefined4 *)(param_2 + 0x20));
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
