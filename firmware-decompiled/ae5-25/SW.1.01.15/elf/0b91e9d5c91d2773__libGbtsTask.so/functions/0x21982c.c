// 功能：从输入缓冲区逐字段反序列化 DM_HCI_WRITE_STORED_LINK_KEY_REQ_T 消息。
// 名称：DM_HCI_WRITE_STORED_LINK_KEY_REQ_TDes
// 地址：0x21982c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_HCI_WRITE_STORED_LINK_KEY_REQ_TDes(undefined4 param_1)

{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 local_28;
  int local_24;

  local_28 = 0;
  local_24 = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x30);
  pvVar1 = memset(pvVar1,0,0x30);
  piVar3 = (int *)((int)pvVar1 + 4);
  CsrUint16Des(pvVar1,param_1,&local_28);
  CsrUint8Des((int)pvVar1 + 2,param_1,&local_28);
  CsrUint8Des(piVar3,param_1,&local_28);
  CsrMemCpyDes((int)pvVar1 + 8,param_1,&local_28,0x28);
  do {
    piVar3 = piVar3 + 1;
    if (*piVar3 != 0) {
      pvVar2 = (void *)CsrPmemAlloc(0x18);
      pvVar2 = memset(pvVar2,0,0x18);
      *piVar3 = (int)pvVar2;
      CsrUint32Des(pvVar2,param_1,&local_28);
      CsrUint8Des(*piVar3 + 4,param_1,&local_28);
      CsrUint16Des(*piVar3 + 6,param_1,&local_28);
      CsrMemCpyDes(*piVar3 + 8,param_1,&local_28,0x10);
    }
  } while (piVar3 != (int *)((int)pvVar1 + 0x2c));
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
