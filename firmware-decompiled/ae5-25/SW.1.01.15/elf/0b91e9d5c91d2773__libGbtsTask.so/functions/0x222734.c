// 功能：从输入缓冲区逐字段反序列化 CsrBtHiddActivateReq 消息。
// 名称：CsrBtHiddActivateReqDes
// 地址：0x222734
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddActivateReqDes(undefined4 param_1)

{
  byte bVar1;
  short sVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar3 = (void *)CsrPmemAlloc(0x30);
  pvVar3 = memset(pvVar3,0,0x30);
  CsrUint16Des(pvVar3,param_1,&local_20);
  CsrUint16Des((int)pvVar3 + 2,param_1,&local_20);
  CsrUint8Des((int)pvVar3 + 4,param_1,&local_20);
  CsrMemCpyDes((int)pvVar3 + 8,param_1,&local_20,4);
  CsrUint8Des((int)pvVar3 + 0xc,param_1,&local_20);
  CsrMemCpyDes((int)pvVar3 + 0x10,param_1,&local_20,4);
  CsrUint16Des((int)pvVar3 + 0x14,param_1,&local_20);
  CsrUint32Des((int)pvVar3 + 0x18,param_1,&local_20);
  CsrUint8Des((int)pvVar3 + 0x1c,param_1,&local_20);
  CsrUint16Des((int)pvVar3 + 0x1e,param_1,&local_20);
  CsrUint16Des((int)pvVar3 + 0x20,param_1,&local_20);
  CsrMemCpyDes((int)pvVar3 + 0x24,param_1,&local_20,4);
  CsrUint16Des((int)pvVar3 + 0x28,param_1,&local_20);
  CsrMemCpyDes((int)pvVar3 + 0x2c,param_1,&local_20,4);
  if (*(byte *)((int)pvVar3 + 4) == 0) {
    *(undefined4 *)((int)pvVar3 + 8) = 0;
    bVar1 = *(byte *)((int)pvVar3 + 0xc);
  }
  else {
    pvVar4 = (void *)CsrPmemAlloc((uint)*(byte *)((int)pvVar3 + 4) * 0x18);
    pvVar4 = memset(pvVar4,0,(uint)*(byte *)((int)pvVar3 + 4) * 0x18);
    *(void **)((int)pvVar3 + 8) = pvVar4;
    CsrMemCpyDes(pvVar4,param_1,&local_20,(uint)*(byte *)((int)pvVar3 + 4) * 0x18);
    bVar1 = *(byte *)((int)pvVar3 + 0xc);
  }
  if (bVar1 == 0) {
    sVar2 = *(short *)((int)pvVar3 + 0x20);
    *(undefined4 *)((int)pvVar3 + 0x10) = 0;
  }
  else {
    pvVar4 = (void *)CsrPmemAlloc((uint)bVar1 * 0x18);
    pvVar4 = memset(pvVar4,0,(uint)*(byte *)((int)pvVar3 + 0xc) * 0x18);
    *(void **)((int)pvVar3 + 0x10) = pvVar4;
    CsrMemCpyDes(pvVar4,param_1,&local_20,(uint)*(byte *)((int)pvVar3 + 0xc) * 0x18);
    sVar2 = *(short *)((int)pvVar3 + 0x20);
  }
  if (sVar2 == 0) {
    *(undefined4 *)((int)pvVar3 + 0x24) = 0;
    sVar2 = *(short *)((int)pvVar3 + 0x28);
  }
  else {
    pvVar4 = (void *)CsrPmemAlloc();
    pvVar4 = memset(pvVar4,0,(uint)*(ushort *)((int)pvVar3 + 0x20));
    *(void **)((int)pvVar3 + 0x24) = pvVar4;
    CsrMemCpyDes(pvVar4,param_1,&local_20,*(undefined2 *)((int)pvVar3 + 0x20));
    sVar2 = *(short *)((int)pvVar3 + 0x28);
  }
  if (sVar2 == 0) {
    *(undefined4 *)((int)pvVar3 + 0x2c) = 0;
  }
  else {
    pvVar4 = (void *)CsrPmemAlloc();
    pvVar4 = memset(pvVar4,0,(uint)*(ushort *)((int)pvVar3 + 0x28));
    *(void **)((int)pvVar3 + 0x2c) = pvVar4;
    CsrMemCpyDes(pvVar4,param_1,&local_20,*(undefined2 *)((int)pvVar3 + 0x28));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar3);
  }
  return;
}
