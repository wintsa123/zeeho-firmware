// 功能：实现 CsrBtScCmReadLocalBdAddrCfmNullS：查询、读取或获取所需数据；调用 __stack_chk_fail、CsrBtCmSetEventMaskReqSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScCmReadLocalBdAddrCfmNullS
// 地址：0x189270
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCmReadLocalBdAddrCfmNullS(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 4);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmSetEventMaskReqSend(CSR_BT_SC_IFACEQUEUE,0x1002,0xffffffff);
  return;
}
