// 功能：从输入缓冲区逐字段反序列化 RFC_CLIENT_CONNECT_REQ_T 消息。
// 名称：RFC_CLIENT_CONNECT_REQ_TDes
// 地址：0x2430bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void RFC_CLIENT_CONNECT_REQ_TDes(undefined4 param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x28);
  pvVar1 = memset(pvVar1,0,0x28);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 2,param_1,&local_20);
  CsrUint32Des((int)pvVar1 + 4,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 8,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 10,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xc,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xd,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0xe,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x10,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x12,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x14,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x16,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x18,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x1a,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x1c,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0x20,param_1,&local_20,4);
  CsrUint8Des((int)pvVar1 + 0x24,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x25,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x26,param_1,&local_20);
  if (*(ushort *)((int)pvVar1 + 0x1c) == 0) {
    *(undefined4 *)((int)pvVar1 + 0x20) = 0;
  }
  else {
    pvVar2 = (void *)CsrPmemAlloc((uint)*(ushort *)((int)pvVar1 + 0x1c) << 1);
    pvVar2 = memset(pvVar2,0,(uint)*(ushort *)((int)pvVar1 + 0x1c) << 1);
    *(void **)((int)pvVar1 + 0x20) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_20,(uint)*(ushort *)((int)pvVar1 + 0x1c) << 1);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
