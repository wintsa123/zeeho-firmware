// 功能：实现 CsrBtHfCancelAcceptOnConnectingChannel：处理相关业务逻辑；调用 CsrBtCmCancelAcceptConnectReq_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfCancelAcceptOnConnectingChannel
// 地址：0x17b958
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfCancelAcceptOnConnectingChannel(int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  bool bVar3;

  uVar2 = 0;
  *(undefined1 *)((int)param_1 + 0xca) = 0;
  iVar1 = __stack_chk_guard;
  bVar3 = *(char *)((int)param_1 + 0xf) == '\x01';
  if (bVar3) {
    uVar2 = *(undefined1 *)(*param_1 + 2);
  }
  if (!bVar3) {
    uVar2 = *(undefined1 *)(*param_1 + 3);
  }
  CsrBtCmCancelAcceptConnectReq_struct
            (CSR_BT_HF_IFACEQUEUE,uVar2,*(undefined1 *)((int)param_1 + 0xd));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
