// 功能：功能未能确认；可见对 CsrPmemAlloc、__android_log_print 的调用。
// 名称：L2CA_RawDataReq
// 地址：0x285248
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_RawDataReq(undefined2 param_1,int param_2,undefined4 param_3,undefined2 param_4,
                    undefined2 param_5)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","L2CA_RawDataReq");
  }
  puVar2[1] = param_1;
  puVar2[4] = (short)param_2;
  puVar2[2] = param_4;
  puVar2[3] = param_5;
  *puVar2 = 0x514;
  if (param_2 != 0) {
    param_3 = CsrMblkDataCreate(param_3,param_2,1);
  }
  iVar3 = __stack_chk_guard;
  *(undefined4 *)(puVar2 + 6) = param_3;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(L2CAP_IFACEQUEUE,5,puVar2);
  return;
}
