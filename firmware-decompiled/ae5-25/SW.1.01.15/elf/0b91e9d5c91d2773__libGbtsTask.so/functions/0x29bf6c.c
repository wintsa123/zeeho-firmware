// 功能：从输入缓冲区逐字段反序列化 CsrAmAudioPathConnectReq 消息。
// 名称：CsrAmAudioPathConnectReqDes
// 地址：0x29bf6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmAudioPathConnectReqDes(undefined4 param_1)

{
  byte bVar1;
  void *pvVar2;
  undefined1 *puVar3;
  void *pvVar4;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x30);
  pvVar2 = memset(pvVar2,0,0x30);
  CsrUint16Des(pvVar2,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 2,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 4,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 6,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 8,param_1,&local_20);
  CsrUint8Des((int)pvVar2 + 10,param_1,&local_20);
  CsrMemCpyDes((int)pvVar2 + 0xc,param_1,&local_20,4);
  CsrUint16Des((int)pvVar2 + 0x10,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 0x12,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 0x14,param_1,&local_20);
  CsrUint8Des((int)pvVar2 + 0x16,param_1,&local_20);
  CsrMemCpyDes((int)pvVar2 + 0x18,param_1,&local_20,4);
  CsrUint8Des((int)pvVar2 + 0x1c,param_1,&local_20);
  CsrMemCpyDes((int)pvVar2 + 0x20,param_1,&local_20,4);
  CsrUint8Des((int)pvVar2 + 0x24,param_1,&local_20);
  CsrMemCpyDes((int)pvVar2 + 0x28,param_1,&local_20,4);
  CsrUint16Des((int)pvVar2 + 0x2c,param_1,&local_20);
  CsrUint8Des((int)pvVar2 + 0x2e,param_1,&local_20);
  if (*(byte *)((int)pvVar2 + 10) == 0) {
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    bVar1 = *(byte *)((int)pvVar2 + 0x16);
  }
  else {
    pvVar4 = (void *)CsrPmemAlloc((uint)*(byte *)((int)pvVar2 + 10) << 2);
    pvVar4 = memset(pvVar4,0,(uint)*(byte *)((int)pvVar2 + 10) << 2);
    *(void **)((int)pvVar2 + 0xc) = pvVar4;
    CsrMemCpyDes(pvVar4,param_1,&local_20,(uint)*(byte *)((int)pvVar2 + 10) << 2);
    bVar1 = *(byte *)((int)pvVar2 + 0x16);
  }
  if (bVar1 == 0) {
    *(undefined4 *)((int)pvVar2 + 0x18) = 0;
  }
  else {
    pvVar4 = (void *)CsrPmemAlloc((uint)bVar1 << 2);
    pvVar4 = memset(pvVar4,0,(uint)*(byte *)((int)pvVar2 + 0x16) << 2);
    *(void **)((int)pvVar2 + 0x18) = pvVar4;
    CsrMemCpyDes(pvVar4,param_1,&local_20,(uint)*(byte *)((int)pvVar2 + 0x16) << 2);
  }
  if (*(int *)((int)pvVar2 + 0x20) != 0) {
    puVar3 = (undefined1 *)CsrPmemAlloc(6);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    *(undefined1 **)((int)pvVar2 + 0x20) = puVar3;
    CsrUint16Des(puVar3,param_1,&local_20);
    CsrUint16Des(*(int *)((int)pvVar2 + 0x20) + 2,param_1,&local_20);
    CsrUint16Des(*(int *)((int)pvVar2 + 0x20) + 4,param_1,&local_20);
  }
  if (*(byte *)((int)pvVar2 + 0x24) == 0) {
    *(undefined4 *)((int)pvVar2 + 0x28) = 0;
  }
  else {
    pvVar4 = (void *)CsrPmemAlloc((uint)*(byte *)((int)pvVar2 + 0x24) * 0xc);
    pvVar4 = memset(pvVar4,0,(uint)*(byte *)((int)pvVar2 + 0x24) * 0xc);
    *(void **)((int)pvVar2 + 0x28) = pvVar4;
    CsrMemCpyDes(pvVar4,param_1,&local_20,(uint)*(byte *)((int)pvVar2 + 0x24) * 0xc);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar2);
  }
  return;
}
