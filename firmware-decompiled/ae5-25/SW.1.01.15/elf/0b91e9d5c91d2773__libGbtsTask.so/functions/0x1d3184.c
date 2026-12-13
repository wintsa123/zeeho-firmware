// 功能：从输入缓冲区逐字段反序列化 CsrBtBslServiceSearchResultInd 消息。
// 名称：CsrBtBslServiceSearchResultIndDes
// 地址：0x1d3184
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslServiceSearchResultIndDes(undefined4 param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 local_30;
  int local_2c;

  local_30 = 0;
  local_2c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0xa8);
  pvVar1 = memset(pvVar1,0,0xa8);
  CsrUint16Des(pvVar1,param_1,&local_30);
  CsrUint32Des((int)pvVar1 + 4,param_1,&local_30);
  CsrUint8Des((int)pvVar1 + 8,param_1,&local_30);
  CsrUint16Des((int)pvVar1 + 10,param_1,&local_30);
  CsrUint8Des((int)pvVar1 + 0xc,param_1,&local_30);
  CsrUint16Des((int)pvVar1 + 0xe,param_1,&local_30);
  CsrUint16Des((int)pvVar1 + 0x10,param_1,&local_30);
  CsrUint8Des((int)pvVar1 + 0x12,param_1,&local_30);
  CsrUint8Des((int)pvVar1 + 0x13,param_1,&local_30);
  CsrUint16Des((int)pvVar1 + 0x14,param_1,&local_30);
  CsrUint16Des((int)pvVar1 + 0x16,param_1,&local_30);
  CsrMemCpyDes((int)pvVar1 + 0x18,param_1,&local_30,4);
  CsrMemCpyDes((int)pvVar1 + 0x1c,param_1,&local_30,4);
  CsrUint16Des((int)pvVar1 + 0x20,param_1,&local_30);
  CsrMemCpyDes((int)pvVar1 + 0x24,param_1,&local_30,4);
  CsrUint16Des((int)pvVar1 + 0x28,param_1,&local_30);
  CsrMemCpyDes((int)pvVar1 + 0x2a,param_1,&local_30,100);
  CsrUint8Des((int)pvVar1 + 0x8e,param_1,&local_30);
  CsrUint16Des((int)pvVar1 + 0x90,param_1,&local_30);
  CsrUint8Des((int)pvVar1 + 0x92,param_1,&local_30);
  CsrUint32Des((int)pvVar1 + 0x94,param_1,&local_30);
  CsrUint8Des((int)pvVar1 + 0x98,param_1,&local_30);
  CsrMemCpyDes((int)pvVar1 + 0x9c,param_1,&local_30,4);
  CsrUint8Des((int)pvVar1 + 0xa0,param_1,&local_30);
  CsrMemCpyDes((int)pvVar1 + 0xa4,param_1,&local_30,4);
  CsrCharStringDes((int)pvVar1 + 0x18,param_1,&local_30);
  CsrCharStringDes((int)pvVar1 + 0x1c,param_1,&local_30);
  if (*(ushort *)((int)pvVar1 + 0x20) == 0) {
    *(undefined4 *)((int)pvVar1 + 0x24) = 0;
  }
  else {
    pvVar2 = (void *)CsrPmemAlloc((uint)*(ushort *)((int)pvVar1 + 0x20) * 6);
    pvVar2 = memset(pvVar2,0,(uint)*(ushort *)((int)pvVar1 + 0x20) * 6);
    *(void **)((int)pvVar1 + 0x24) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_30,(uint)*(ushort *)((int)pvVar1 + 0x20) * 6);
  }
  CsrCharStringDes((int)pvVar1 + 0x9c,param_1,&local_30);
  CsrCharStringDes((int)pvVar1 + 0xa4,param_1,&local_30);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
