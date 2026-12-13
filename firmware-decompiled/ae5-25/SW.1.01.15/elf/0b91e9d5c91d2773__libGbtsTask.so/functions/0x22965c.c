// 功能：从输入缓冲区逐字段反序列化 L2CA_REGISTER_FIXED_CID_REQ_T 消息。
// 名称：L2CA_REGISTER_FIXED_CID_REQ_TDes
// 地址：0x22965c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_REGISTER_FIXED_CID_REQ_TDes(undefined4 param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined1 *puVar3;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x30);
  pvVar1 = memset(pvVar1,0,0x30);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 2,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 4,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 6,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 8,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 10,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xc,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0x10,param_1,&local_20,4);
  CsrUint16Des((int)pvVar1 + 0x14,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x16,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0x18,param_1,&local_20,4);
  CsrMemCpyDes((int)pvVar1 + 0x1c,param_1,&local_20,4);
  CsrUint8Des((int)pvVar1 + 0x20,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0x24,param_1,&local_20,4);
  CsrUint16Des((int)pvVar1 + 0x28,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x2c,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x2e,param_1,&local_20);
  if (*(char *)((int)pvVar1 + 0xc) == '\0') {
    *(undefined4 *)((int)pvVar1 + 0x10) = 0;
  }
  else {
    pvVar2 = (void *)CsrPmemAlloc();
    pvVar2 = memset(pvVar2,0,(uint)*(byte *)((int)pvVar1 + 0xc));
    *(void **)((int)pvVar1 + 0x10) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_20,*(undefined1 *)((int)pvVar1 + 0xc));
  }
  if (*(int *)((int)pvVar1 + 0x18) != 0) {
    pvVar2 = (void *)CsrPmemAlloc(0x18);
    pvVar2 = memset(pvVar2,0,0x18);
    *(void **)((int)pvVar1 + 0x18) = pvVar2;
    CsrUint8Des(pvVar2,param_1,&local_20);
    CsrUint8Des(*(int *)((int)pvVar1 + 0x18) + 1,param_1,&local_20);
    CsrUint32Des(*(int *)((int)pvVar1 + 0x18) + 4,param_1,&local_20);
    CsrUint32Des(*(int *)((int)pvVar1 + 0x18) + 8,param_1,&local_20);
    CsrUint32Des(*(int *)((int)pvVar1 + 0x18) + 0xc,param_1,&local_20);
    CsrUint32Des(*(int *)((int)pvVar1 + 0x18) + 0x10,param_1,&local_20);
    CsrUint32Des(*(int *)((int)pvVar1 + 0x18) + 0x14,param_1,&local_20);
  }
  if (*(int *)((int)pvVar1 + 0x1c) != 0) {
    puVar3 = (undefined1 *)CsrPmemAlloc(10);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    *(undefined1 **)((int)pvVar1 + 0x1c) = puVar3;
    CsrUint8Des(puVar3,param_1,&local_20);
    CsrUint8Des(*(int *)((int)pvVar1 + 0x1c) + 1,param_1,&local_20);
    CsrUint8Des(*(int *)((int)pvVar1 + 0x1c) + 2,param_1,&local_20);
    CsrUint16Des(*(int *)((int)pvVar1 + 0x1c) + 4,param_1,&local_20);
    CsrUint16Des(*(int *)((int)pvVar1 + 0x1c) + 6,param_1,&local_20);
    CsrUint16Des(*(int *)((int)pvVar1 + 0x1c) + 8,param_1,&local_20);
  }
  if (*(int *)((int)pvVar1 + 0x24) != 0) {
    pvVar2 = (void *)CsrPmemAlloc(0x10);
    pvVar2 = memset(pvVar2,0,0x10);
    *(void **)((int)pvVar1 + 0x24) = pvVar2;
    CsrUint8Des(pvVar2,param_1,&local_20);
    CsrUint8Des(*(int *)((int)pvVar1 + 0x24) + 1,param_1,&local_20);
    CsrUint16Des(*(int *)((int)pvVar1 + 0x24) + 2,param_1,&local_20);
    CsrUint32Des(*(int *)((int)pvVar1 + 0x24) + 4,param_1,&local_20);
    CsrUint32Des(*(int *)((int)pvVar1 + 0x24) + 8,param_1,&local_20);
    CsrUint32Des(*(int *)((int)pvVar1 + 0x24) + 0xc,param_1,&local_20);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
