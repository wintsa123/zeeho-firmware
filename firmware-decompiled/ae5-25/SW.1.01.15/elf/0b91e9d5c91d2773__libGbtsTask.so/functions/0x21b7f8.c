// 功能：从输入缓冲区逐字段反序列化 CsrBtHfServiceConnectInd 消息。
// 名称：CsrBtHfServiceConnectIndDes
// 地址：0x21b7f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfServiceConnectIndDes(undefined4 param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 local_30;
  int local_2c;

  local_30 = 0;
  local_2c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x40);
  pvVar1 = memset(pvVar1,0,0x40);
  CsrUint16Des(pvVar1,param_1,&local_30);
  CsrUint32Des((int)pvVar1 + 4,param_1,&local_30);
  CsrUint32Des((int)pvVar1 + 8,param_1,&local_30);
  CsrUint8Des((int)pvVar1 + 0xc,param_1,&local_30);
  CsrMemCpyDes((int)pvVar1 + 0x10,param_1,&local_30,4);
  CsrUint32Des((int)pvVar1 + 0x14,param_1,&local_30);
  CsrUint8Des((int)pvVar1 + 0x18,param_1,&local_30);
  CsrUint16Des((int)pvVar1 + 0x1a,param_1,&local_30);
  CsrUint8Des((int)pvVar1 + 0x1c,param_1,&local_30);
  CsrMemCpyDes((int)pvVar1 + 0x20,param_1,&local_30,4);
  CsrMemCpyDes((int)pvVar1 + 0x24,param_1,&local_30,4);
  CsrMemCpyDes((int)pvVar1 + 0x28,param_1,&local_30,4);
  CsrUint16Des((int)pvVar1 + 0x2c,param_1,&local_30);
  CsrUint16Des((int)pvVar1 + 0x2e,param_1,&local_30);
  CsrUint16Des((int)pvVar1 + 0x30,param_1,&local_30);
  CsrUint32Des((int)pvVar1 + 0x34,param_1,&local_30);
  CsrMemCpyDes((int)pvVar1 + 0x38,param_1,&local_30,4);
  CsrUint16Des((int)pvVar1 + 0x3c,param_1,&local_30);
  CsrCharStringDes((int)pvVar1 + 0x10,param_1,&local_30);
  CsrCharStringDes((int)pvVar1 + 0x20,param_1,&local_30);
  CsrCharStringDes((int)pvVar1 + 0x24,param_1,&local_30);
  CsrCharStringDes((int)pvVar1 + 0x28,param_1,&local_30);
  if (*(ushort *)((int)pvVar1 + 0x3c) == 0) {
    *(undefined4 *)((int)pvVar1 + 0x38) = 0;
  }
  else {
    pvVar2 = (void *)CsrPmemAlloc((uint)*(ushort *)((int)pvVar1 + 0x3c) << 2);
    pvVar2 = memset(pvVar2,0,(uint)*(ushort *)((int)pvVar1 + 0x3c) << 2);
    *(void **)((int)pvVar1 + 0x38) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_30,(uint)*(ushort *)((int)pvVar1 + 0x3c) << 2);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
