// 功能：从输入缓冲区逐字段反序列化 CsrBtMapsGetConversationListingHeaderInd 消息。
// 名称：CsrBtMapsGetConversationListingHeaderIndDes
// 地址：0x238ec8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void * CsrBtMapsGetConversationListingHeaderIndDes(undefined4 param_1)

{
  void *pvVar1;
  undefined4 local_30;
  int local_2c;

  local_30 = 0;
  local_2c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x20);
  pvVar1 = memset(pvVar1,0,0x20);
  CsrUint16Des(pvVar1,param_1,&local_30);
  CsrUint16Des((int)pvVar1 + 2,param_1,&local_30);
  CsrUint16Des((int)pvVar1 + 4,param_1,&local_30);
  CsrUint16Des((int)pvVar1 + 6,param_1,&local_30);
  CsrMemCpyDes((int)pvVar1 + 8,param_1,&local_30,4);
  CsrMemCpyDes((int)pvVar1 + 0xc,param_1,&local_30,4);
  CsrUint8Des((int)pvVar1 + 0x10,param_1,&local_30);
  CsrMemCpyDes((int)pvVar1 + 0x14,param_1,&local_30,4);
  CsrMemCpyDes((int)pvVar1 + 0x18,param_1,&local_30,4);
  CsrUint32Des((int)pvVar1 + 0x1c,param_1,&local_30);
  CsrUtf8StringDes((int)pvVar1 + 8,param_1,&local_30);
  CsrUtf8StringDes((int)pvVar1 + 0xc,param_1,&local_30);
  CsrUtf8StringDes((int)pvVar1 + 0x14,param_1,&local_30);
  CsrUtf8StringDes((int)pvVar1 + 0x18,param_1,&local_30);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar1;
}
