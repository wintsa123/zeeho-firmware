// 功能：实现 CsrBtHidhInit：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、memset，使用字符串 "CsrBtHidhInit"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtHidhInit
// 地址：0x149840
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhInit(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  void *pvVar6;
  void *pvVar7;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"CsrBtHidhInit");
  }
  pvVar3 = (void *)CsrPmemAlloc(900);
  pvVar3 = memset(pvVar3,0,900);
  *param_1 = pvVar3;
  iVar2 = ap_get_module();
  if (iVar2 - 0x8701U < 4) {
    uVar5 = 100;
  }
  else {
    uVar5 = 0x74;
  }
  CsrBtScSetSecInLevel((int)pvVar3 + 0x37e,1,0x60,uVar5,0,7);
  iVar2 = ap_get_module();
  if (iVar2 - 0x8701U < 4) {
    uVar5 = 0xe4;
  }
  else {
    uVar5 = 100;
  }
  CsrBtScSetSecOutLevel((int)pvVar3 + 0x380,1,0x60,uVar5,0,7);
  puVar4 = (undefined2 *)((int)pvVar3 + 0x36e);
  pvVar6 = pvVar3;
  do {
    puVar4 = puVar4 + 1;
    *puVar4 = 0xffff;
    pvVar7 = (void *)((int)pvVar6 + 0x78);
    *(undefined4 *)((int)pvVar6 + 0x28) = 0x10;
    pvVar6 = pvVar7;
  } while (pvVar7 != (void *)((int)pvVar3 + 0x348));
  CsrBtSdRegisterAvailableServiceReqSend(0x1124);
  CsrBtCml2caRegisterReq_struct(CSR_BT_HIDH_IFACEQUEUE,0x11,1,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
