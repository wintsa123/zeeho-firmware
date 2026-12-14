// 功能：实现 CsrBtHiddStatusIndSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtHiddMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHiddStatusIndSend
// 地址：0x14b11c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddStatusIndSend(int param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  *puVar3 = 0x8002;
  iVar2 = __stack_chk_guard;
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(puVar3 + 4) = uVar4;
  *(undefined1 *)(puVar3 + 6) = param_2;
  *(undefined4 *)(puVar3 + 8) = param_3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHiddMessagePut(*(undefined2 *)(param_1 + 0xc),puVar3);
  return;
}
