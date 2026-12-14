// 功能：实现 CsrBtCmDmWriteCacheParamsReqSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmWriteCacheParamsReqSend
// 地址：0x1990d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmWriteCacheParamsReqSend
               (undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
               undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  *(undefined1 *)(puVar3 + 1) = param_1;
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x2d;
  *(undefined4 *)(puVar3 + 2) = param_2;
  *(undefined4 *)(puVar3 + 4) = param_3;
  puVar3[6] = param_4;
  *(undefined1 *)(puVar3 + 7) = param_5;
  *(undefined1 *)((int)puVar3 + 0xf) = param_6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,0x104);
  return;
}
