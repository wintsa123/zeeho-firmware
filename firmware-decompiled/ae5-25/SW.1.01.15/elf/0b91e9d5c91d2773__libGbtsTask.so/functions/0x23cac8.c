// 功能：从输入缓冲区逐字段反序列化 CsrBtOpcConnectReq 消息。
// 名称：CsrBtOpcConnectReqDes
// 地址：0x23cac8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpcConnectReqDes(undefined4 param_1)

{
  short sVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 local_28;
  int local_24;

  local_28 = 0;
  local_24 = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x30);
  pvVar2 = memset(pvVar2,0,0x30);
  CsrUint16Des(pvVar2,param_1,&local_28);
  CsrUint16Des((int)pvVar2 + 2,param_1,&local_28);
  CsrUint16Des((int)pvVar2 + 4,param_1,&local_28);
  CsrUint32Des((int)pvVar2 + 8,param_1,&local_28);
  CsrUint8Des((int)pvVar2 + 0xc,param_1,&local_28);
  CsrUint16Des((int)pvVar2 + 0xe,param_1,&local_28);
  CsrUint32Des((int)pvVar2 + 0x10,param_1,&local_28);
  CsrUint32Des((int)pvVar2 + 0x14,param_1,&local_28);
  CsrUint16Des((int)pvVar2 + 0x18,param_1,&local_28);
  CsrMemCpyDes((int)pvVar2 + 0x1c,param_1,&local_28,4);
  CsrUint16Des((int)pvVar2 + 0x20,param_1,&local_28);
  CsrMemCpyDes((int)pvVar2 + 0x24,param_1,&local_28,4);
  CsrMemCpyDes((int)pvVar2 + 0x28,param_1,&local_28,4);
  CsrUint16Des((int)pvVar2 + 0x2c,param_1,&local_28);
  CsrUint8Des((int)pvVar2 + 0x2e,param_1,&local_28);
  if (*(short *)((int)pvVar2 + 0x18) == 0) {
    *(undefined4 *)((int)pvVar2 + 0x1c) = 0;
    sVar1 = *(short *)((int)pvVar2 + 0x20);
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc();
    pvVar3 = memset(pvVar3,0,(uint)*(ushort *)((int)pvVar2 + 0x18));
    *(void **)((int)pvVar2 + 0x1c) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_28,*(undefined2 *)((int)pvVar2 + 0x18));
    sVar1 = *(short *)((int)pvVar2 + 0x20);
  }
  if (sVar1 == 0) {
    *(undefined4 *)((int)pvVar2 + 0x24) = 0;
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc();
    pvVar3 = memset(pvVar3,0,(uint)*(ushort *)((int)pvVar2 + 0x20));
    *(void **)((int)pvVar2 + 0x24) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_28,*(undefined2 *)((int)pvVar2 + 0x20));
  }
  CsrCharStringDes((int)pvVar2 + 0x28,param_1,&local_28);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar2);
  }
  return;
}
