// 功能：从输入缓冲区逐字段反序列化 DM_HCI_ULP_SET_ADVERTISING_PARAMETERS_REQ_T 消息。
// 名称：DM_HCI_ULP_SET_ADVERTISING_PARAMETERS_REQ_TDes
// 地址：0x20c660
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void * DM_HCI_ULP_SET_ADVERTISING_PARAMETERS_REQ_TDes(undefined4 param_1)

{
  void *pvVar1;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x18);
  pvVar1 = memset(pvVar1,0,0x18);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 2,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 4,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 6,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 8,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 9,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 10,param_1,&local_20);
  CsrUint32Des((int)pvVar1 + 0xc,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x10,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x12,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x14,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x15,param_1,&local_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar1;
}
