// 功能：实现 CsrBtOpcInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、ObexUtilInitEx、ap_get_module、CsrBtScSetSecOutLevel、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtOpcInit
// 地址：0x1569a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpcInit(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrPmemAlloc(0x18);
  *param_1 = iVar2;
  uVar3 = ObexUtilInitEx(CSR_BT_OPC_IFACEQUEUE,iVar2,1,0,0);
  *(undefined4 *)(iVar2 + 0xc) = uVar3;
  iVar4 = ap_get_module();
  if (iVar4 - 0x8701U < 4) {
    uVar3 = 0xe4;
  }
  else {
    uVar3 = 100;
  }
  CsrBtScSetSecOutLevel(iVar2 + 8,1,0,uVar3,0,1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSdRegisterAvailableServiceReqSend(0x1105);
  return;
}
