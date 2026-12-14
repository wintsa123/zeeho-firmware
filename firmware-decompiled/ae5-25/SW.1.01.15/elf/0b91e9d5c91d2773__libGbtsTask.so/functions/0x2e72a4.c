// 功能：实现 CsrBtHoghAddDeviceReqSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHoghAddDeviceReqSend
// 地址：0x2e72a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghAddDeviceReqSend
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
               undefined2 param_5)

{
  int iVar1;
  undefined2 *puVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x14);
  bVar3 = iVar1 != __stack_chk_guard;
  *puVar2 = 1;
  *(undefined4 *)(puVar2 + 2) = param_1;
  *(undefined4 *)(puVar2 + 4) = param_2;
  *(undefined4 *)(puVar2 + 6) = param_3;
  puVar2[8] = param_4;
  puVar2[9] = param_5;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_HOGH_IFACEQUEUE,0x139,puVar2);
  return;
}
