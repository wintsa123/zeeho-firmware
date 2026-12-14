// 功能：实现 CsrBtCmL2caModeChangeIndMsgSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caModeChangeIndMsgSend
// 地址：0x19dc28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caModeChangeIndMsgSend
               (undefined2 *param_1,undefined2 param_2,undefined1 param_3,undefined2 param_4,
               undefined2 param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(0x14);
  iVar3 = __stack_chk_guard;
  uVar5 = *(undefined4 *)(param_1 + 8);
  *(undefined1 *)(puVar4 + 4) = param_3;
  uVar1 = param_1[0x38];
  *(undefined4 *)(puVar4 + 2) = uVar5;
  puVar4[5] = param_2;
  puVar4[6] = param_4;
  puVar4[7] = param_5;
  *puVar4 = 0x820a;
  puVar4[8] = uVar1;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x104,puVar4);
  return;
}
