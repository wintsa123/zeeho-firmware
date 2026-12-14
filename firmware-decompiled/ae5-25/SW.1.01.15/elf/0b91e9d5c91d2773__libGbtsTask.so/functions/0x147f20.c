// 功能：实现 CsrBtHidhCsrBtCml2caConnectReqSend：初始化、分配或创建对象并建立所需关联；调用 CsrBtCml2caConnectReq_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhCsrBtCml2caConnectReqSend
// 地址：0x147f20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhCsrBtCml2caConnectReqSend(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = param_2 * 0x78 + param_1;
  CsrBtCml2caConnectReq_struct
            (CSR_BT_HIDH_IFACEQUEUE,*(undefined4 *)(iVar2 + 0x30),*(undefined4 *)(iVar2 + 0x34),
             param_3,param_3,0,*(undefined2 *)(param_1 + 0x380),0,0xffff);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
