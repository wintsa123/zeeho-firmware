// 功能：实现 hfAppDisconnectReqHandler：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：hfAppDisconnectReqHandler
// 地址：0x120f50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfAppDisconnectReqHandler(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  *(undefined2 *)(param_1 + 0xb14) = *(undefined2 *)(param_2 + 2);
  iVar1 = __stack_chk_guard;
  param_1 = param_1 + (uint)*(byte *)(param_1 + 0xb16) * 0x3b0;
  if (*(char *)(param_1 + 0x24) == '\0') {
    return;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = uVar4;
  *puVar3 = 6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e);
  return;
}
