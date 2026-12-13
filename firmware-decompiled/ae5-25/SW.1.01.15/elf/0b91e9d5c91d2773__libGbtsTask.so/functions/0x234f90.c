// 功能：从输入缓冲区逐字段反序列化 CsrBtMapcGetMessageListingReq 消息。
// 名称：CsrBtMapcGetMessageListingReqDes
// 地址：0x234f90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void * CsrBtMapcGetMessageListingReqDes(undefined4 param_1)

{
  void *pvVar1;
  undefined4 local_30;
  int local_2c;

  local_30 = 0;
  local_2c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x38);
  pvVar1 = memset(pvVar1,0,0x38);
  CsrUint16Des(pvVar1,param_1,&local_30);
  CsrMemCpyDes((int)pvVar1 + 4,param_1,&local_30,4);
  CsrUint16Des((int)pvVar1 + 8,param_1,&local_30);
  CsrUint16Des((int)pvVar1 + 10,param_1,&local_30);
  CsrUint8Des((int)pvVar1 + 0xc,param_1,&local_30);
  CsrUint32Des((int)pvVar1 + 0x10,param_1,&local_30);
  CsrUint8Des((int)pvVar1 + 0x14,param_1,&local_30);
  CsrMemCpyDes((int)pvVar1 + 0x18,param_1,&local_30,4);
  CsrMemCpyDes((int)pvVar1 + 0x1c,param_1,&local_30,4);
  CsrUint8Des((int)pvVar1 + 0x20,param_1,&local_30);
  CsrMemCpyDes((int)pvVar1 + 0x24,param_1,&local_30,4);
  CsrMemCpyDes((int)pvVar1 + 0x28,param_1,&local_30,4);
  CsrUint8Des((int)pvVar1 + 0x2c,param_1,&local_30);
  CsrUint8Des((int)pvVar1 + 0x2d,param_1,&local_30);
  CsrMemCpyDes((int)pvVar1 + 0x30,param_1,&local_30,4);
  CsrMemCpyDes((int)pvVar1 + 0x34,param_1,&local_30,4);
  CsrUtf8StringDes((int)pvVar1 + 4,param_1,&local_30);
  CsrUtf8StringDes((int)pvVar1 + 0x18,param_1,&local_30);
  CsrUtf8StringDes((int)pvVar1 + 0x1c,param_1,&local_30);
  CsrUtf8StringDes((int)pvVar1 + 0x24,param_1,&local_30);
  CsrUtf8StringDes((int)pvVar1 + 0x28,param_1,&local_30);
  CsrUtf8StringDes((int)pvVar1 + 0x30,param_1,&local_30);
  CsrUtf8StringDes((int)pvVar1 + 0x34,param_1,&local_30);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar1;
}
