// 功能：实现 CsrBtHiddInit：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、memset，使用字符串 "hidd profile init"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtHiddInit
// 地址：0x14b524
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddInit(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"hidd profile init");
  }
  pvVar4 = (void *)CsrPmemAlloc(0x8c);
  pvVar4 = memset(pvVar4,0,0x8c);
  *param_1 = pvVar4;
  g_hiddmaininst = pvVar4;
  uVar2 = CsrSchedTaskQueueGet();
  *(undefined2 *)((int)pvVar4 + 0x6e) = 0;
  *(undefined2 *)((int)pvVar4 + 0xe) = uVar2;
  *(undefined2 *)((int)pvVar4 + 0x70) = 0;
  iVar3 = ap_get_module();
  if (iVar3 - 0x8701U < 4) {
    uVar5 = 100;
  }
  else {
    uVar5 = 0x74;
  }
  CsrBtScSetSecInLevel((int)pvVar4 + 0x88,1,0x60,uVar5,0,1);
  iVar3 = ap_get_module();
  if (iVar3 - 0x8701U < 4) {
    uVar5 = 0xe4;
  }
  else {
    uVar5 = 100;
  }
  CsrBtScSetSecOutLevel((int)pvVar4 + 0x8a,1,0x60,uVar5,0,1);
  CsrBtSdRegisterAvailableServiceReqSend(0x1124);
  CsrBtCml2caRegisterReq_struct(*(undefined2 *)((int)pvVar4 + 0xe),0x11,1,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
