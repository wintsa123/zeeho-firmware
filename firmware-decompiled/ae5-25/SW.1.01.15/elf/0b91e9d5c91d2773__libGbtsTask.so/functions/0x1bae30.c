// 功能：实现 CsrBtBslSendSdsRegisterReq：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memcpy、__stack_chk_fail、CsrBtCmSdsRegisterReqExtSend，操作全局量 DAT_00318f84、DAT_00000061，根据条件分支处理。
// 名称：CsrBtBslSendSdsRegisterReq
// 地址：0x1bae30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslSendSdsRegisterReq(undefined1 *param_1)

{
  int iVar1;
  undefined1 *__dest;
  undefined1 *puVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 == (undefined1 *)0x2) {
    __dest = (undefined1 *)CsrPmemAlloc(0x61);
    param_1 = memcpy(__dest,&DAT_00318f84,0x61);
    puVar2 = &DAT_00000061;
  }
  else if (param_1 == &DAT_00000004) {
    __dest = (undefined1 *)CsrPmemAlloc(99);
    param_1 = memcpy(__dest,&DAT_00318f20,99);
    puVar2 = (undefined1 *)0x63;
  }
  else if (param_1 == (undefined1 *)0x1) {
    __dest = (undefined1 *)CsrPmemAlloc(0x70);
    param_1 = memcpy(__dest,&DAT_00318fe8,0x70);
    puVar2 = &DAT_00000070;
  }
  else {
    puVar2 = (undefined1 *)0x0;
    __dest = puVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1,iVar1,puVar2);
  }
  CsrBtCmSdsRegisterReqExtSend(CSR_BT_BSL_IFACEQUEUE,__dest,puVar2,0);
  return;
}
