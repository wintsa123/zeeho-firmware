// 功能：从输入缓冲区逐字段反序列化 CsrBtHidhConnectAcceptReq 消息。
// 名称：CsrBtHidhConnectAcceptReqDes
// 地址：0x2238c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhConnectAcceptReqDes(undefined4 param_1)

{
  short sVar1;
  byte bVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  undefined4 local_28;
  int local_24;

  local_28 = 0;
  local_24 = __stack_chk_guard;
  pvVar3 = (void *)CsrPmemAlloc(0x38);
  pvVar3 = memset(pvVar3,0,0x38);
  iVar5 = (int)pvVar3 + 0x2c;
  CsrUint16Des(pvVar3,param_1,&local_28);
  CsrUint16Des((int)pvVar3 + 2,param_1,&local_28);
  CsrUint8Des((int)pvVar3 + 4,param_1,&local_28);
  CsrUint32Des((int)pvVar3 + 8,param_1,&local_28);
  CsrUint8Des((int)pvVar3 + 0xc,param_1,&local_28);
  CsrUint16Des((int)pvVar3 + 0xe,param_1,&local_28);
  CsrUint16Des((int)pvVar3 + 0x10,param_1,&local_28);
  CsrMemCpyDes((int)pvVar3 + 0x14,param_1,&local_28,4);
  CsrUint8Des((int)pvVar3 + 0x18,param_1,&local_28);
  CsrMemCpyDes((int)pvVar3 + 0x1c,param_1,&local_28,4);
  CsrUint8Des((int)pvVar3 + 0x20,param_1,&local_28);
  CsrMemCpyDes((int)pvVar3 + 0x24,param_1,&local_28,4);
  CsrUint8Des((int)pvVar3 + 0x28,param_1,&local_28);
  CsrMemCpyDes(iVar5,param_1,&local_28,4);
  CsrUint16Des((int)pvVar3 + 0x30,param_1,&local_28);
  CsrMemCpyDes((int)pvVar3 + 0x34,param_1,&local_28,4);
  if (*(byte *)((int)pvVar3 + 0x18) == 0) {
    *(undefined4 *)((int)pvVar3 + 0x14) = 0;
    bVar2 = *(byte *)((int)pvVar3 + 0x20);
  }
  else {
    pvVar4 = (void *)CsrPmemAlloc((uint)*(byte *)((int)pvVar3 + 0x18) * 0x18);
    pvVar4 = memset(pvVar4,0,(uint)*(byte *)((int)pvVar3 + 0x18) * 0x18);
    *(void **)((int)pvVar3 + 0x14) = pvVar4;
    CsrMemCpyDes(pvVar4,param_1,&local_28,(uint)*(byte *)((int)pvVar3 + 0x18) * 0x18);
    bVar2 = *(byte *)((int)pvVar3 + 0x20);
  }
  if (bVar2 == 0) {
    bVar2 = *(byte *)((int)pvVar3 + 0x28);
    *(undefined4 *)((int)pvVar3 + 0x1c) = 0;
  }
  else {
    pvVar4 = (void *)CsrPmemAlloc((uint)bVar2 * 0x18);
    pvVar4 = memset(pvVar4,0,(uint)*(byte *)((int)pvVar3 + 0x20) * 0x18);
    *(void **)((int)pvVar3 + 0x1c) = pvVar4;
    CsrMemCpyDes(pvVar4,param_1,&local_28,(uint)*(byte *)((int)pvVar3 + 0x20) * 0x18);
    bVar2 = *(byte *)((int)pvVar3 + 0x28);
  }
  if (bVar2 == 0) {
    *(undefined4 *)((int)pvVar3 + 0x24) = 0;
    CsrCharStringDes(iVar5,param_1,&local_28);
    sVar1 = *(short *)((int)pvVar3 + 0x30);
  }
  else {
    pvVar4 = (void *)CsrPmemAlloc((uint)bVar2 << 4);
    pvVar4 = memset(pvVar4,0,(uint)*(byte *)((int)pvVar3 + 0x28) << 4);
    *(void **)((int)pvVar3 + 0x24) = pvVar4;
    CsrMemCpyDes(pvVar4,param_1,&local_28,(uint)*(byte *)((int)pvVar3 + 0x28) << 4);
    CsrCharStringDes(iVar5,param_1,&local_28);
    sVar1 = *(short *)((int)pvVar3 + 0x30);
  }
  if (sVar1 == 0) {
    *(undefined4 *)((int)pvVar3 + 0x34) = 0;
  }
  else {
    pvVar4 = (void *)CsrPmemAlloc();
    pvVar4 = memset(pvVar4,0,(uint)*(ushort *)((int)pvVar3 + 0x30));
    *(void **)((int)pvVar3 + 0x34) = pvVar4;
    CsrMemCpyDes(pvVar4,param_1,&local_28,*(undefined2 *)((int)pvVar3 + 0x30));
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar3);
  }
  return;
}
