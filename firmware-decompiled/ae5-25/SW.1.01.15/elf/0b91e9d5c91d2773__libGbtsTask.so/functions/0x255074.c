// 功能：实现 CsrBtHcishimHciCommandReq：处理相关业务逻辑；调用 CsrPmemAlloc、memset、CsrBtHcishimInsertLengthByOpcode、CsrBtConvertHciCommand、ap_is_log_enable，使用字符串 "hci not found cmd op_code : 0x%04x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtHcishimHciCommandReq
// 地址：0x255074
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHcishimHciCommandReq(undefined2 *param_1)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  pvVar3 = (void *)CsrPmemAlloc(0x102);
  pvVar3 = memset(pvVar3,0,0x102);
  CsrBtHcishimInsertLengthByOpcode(param_1);
  bVar1 = *(byte *)(param_1 + 1);
  iVar4 = CsrBtConvertHciCommand(param_1,pvVar3);
  if (iVar4 == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"hci not found cmd op_code : 0x%04x",*param_1);
    }
    CsrPmemFree(pvVar3);
    uVar5 = 0x1f;
  }
  else {
    uVar5 = CsrHciCommandReq_struct(bVar1 + 3,pvVar3);
    CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600,uVar5);
    uVar5 = 0;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
