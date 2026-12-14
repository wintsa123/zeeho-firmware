// 功能：实现 CsrBtHiddUnplugConnectedHandler：处理相关业务逻辑；调用 CsrBtBdAddrEq、CsrPmemAlloc、CsrBtCml2caDataReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHiddUnplugConnectedHandler
// 地址：0x14c580
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddUnplugConnectedHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtBdAddrEq(param_1 + 4,*param_1 + 4);
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    puVar3 = (undefined1 *)CsrPmemAlloc(1);
    *puVar3 = 0x15;
    *(undefined1 *)(param_1 + 0x1e) = 2;
    CsrBtCml2caDataReq_struct(param_1[0x12],1,puVar3,0);
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
