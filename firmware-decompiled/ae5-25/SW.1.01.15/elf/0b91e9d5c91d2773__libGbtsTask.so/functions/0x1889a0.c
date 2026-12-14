// 功能：实现 CsrBtScAddRemoteOobDataReqSend：设置、写入或发送数据；调用 CsrPmemAlloc、memset、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScAddRemoteOobDataReqSend
// 地址：0x1889a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScAddRemoteOobDataReqSend
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x24);
  puVar2 = memset(__s,0,0x24);
  bVar3 = iVar1 != __stack_chk_guard;
  *puVar2 = 0x16;
  *(undefined4 *)(puVar2 + 4) = param_1;
  *(undefined4 *)(puVar2 + 6) = param_2;
  *(undefined1 *)(puVar2 + 2) = param_3;
  *(undefined4 *)(puVar2 + 8) = param_4;
  *(undefined4 *)(puVar2 + 10) = param_5;
  *(undefined4 *)(puVar2 + 0xc) = param_6;
  *(undefined4 *)(puVar2 + 0xe) = param_7;
  *(undefined4 *)(puVar2 + 0x10) = param_8;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102);
  return;
}
