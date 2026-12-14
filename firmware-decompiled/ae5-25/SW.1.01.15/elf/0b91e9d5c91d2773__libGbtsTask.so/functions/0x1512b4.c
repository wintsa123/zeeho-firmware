// 功能：实现 CsrBtPacInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、ObexUtilInitEx、ap_get_module、CsrBtScSetSecOutLevel，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPacInit
// 地址：0x1512b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacInit(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x68);
  pvVar2 = memset(pvVar2,0,0x68);
  *param_1 = pvVar2;
  uVar3 = ObexUtilInitEx(CSR_BT_PAC_IFACEQUEUE,pvVar2,1,0,0);
  *(undefined4 *)((int)pvVar2 + 4) = uVar3;
  iVar4 = ap_get_module();
  if (iVar4 - 0x8701U < 4) {
    uVar3 = 0xe4;
  }
  else {
    uVar3 = 100;
  }
  CsrBtScSetSecOutLevel((int)pvVar2 + 8,1,0x60,uVar3,0,1);
  CsrBtPacCmSdsRegisterReqHandler(pvVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSdRegisterAvailableServiceReqSend(0x112f);
  return;
}
