// 功能：从输入缓冲区逐字段反序列化 L2CA_AUTO_CONNECT_CFM_T 消息。
// 名称：L2CA_AUTO_CONNECT_CFM_TDes
// 地址：0x229c80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_AUTO_CONNECT_CFM_TDes(undefined4 param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined1 *puVar3;
  ushort local_22;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x44);
  pvVar1 = memset(pvVar1,0,0x44);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 2,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 4,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 6,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 8,param_1,&local_20);
  CsrUint32Des((int)pvVar1 + 0xc,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x10,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x12,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x14,param_1,&local_20);
  CsrUint16Des(&local_22,param_1,&local_20);
  *(uint *)((int)pvVar1 + 0x18) = (uint)local_22;
  CsrUint16Des((int)pvVar1 + 0x1c,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x1e,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x20,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0x24,param_1,&local_20,4);
  CsrUint16Des((int)pvVar1 + 0x28,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x2a,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0x2c,param_1,&local_20,4);
  CsrMemCpyDes((int)pvVar1 + 0x30,param_1,&local_20,4);
  CsrUint8Des((int)pvVar1 + 0x34,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0x38,param_1,&local_20,4);
  CsrUint16Des((int)pvVar1 + 0x3c,param_1,&local_20);
  CsrUint32Des((int)pvVar1 + 0x40,param_1,&local_20);
  if (*(char *)((int)pvVar1 + 0x20) == '\0') {
    *(undefined4 *)((int)pvVar1 + 0x24) = 0;
  }
  else {
    pvVar2 = (void *)CsrPmemAlloc();
    pvVar2 = memset(pvVar2,0,(uint)*(byte *)((int)pvVar1 + 0x20));
    *(void **)((int)pvVar1 + 0x24) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_20,*(undefined1 *)((int)pvVar1 + 0x20));
  }
  if (*(int *)((int)pvVar1 + 0x2c) != 0) {
    pvVar2 = (void *)CsrPmemAlloc(0x18);
    pvVar2 = memset(pvVar2,0,0x18);
    *(void **)((int)pvVar1 + 0x2c) = pvVar2;
    CsrUint8Des(pvVar2,param_1,&local_20);
    CsrUint8Des(*(int *)((int)pvVar1 + 0x2c) + 1,param_1,&local_20);
    CsrUint32Des(*(int *)((int)pvVar1 + 0x2c) + 4,param_1,&local_20);
    CsrUint32Des(*(int *)((int)pvVar1 + 0x2c) + 8,param_1,&local_20);
    CsrUint32Des(*(int *)((int)pvVar1 + 0x2c) + 0xc,param_1,&local_20);
    CsrUint32Des(*(int *)((int)pvVar1 + 0x2c) + 0x10,param_1,&local_20);
    CsrUint32Des(*(int *)((int)pvVar1 + 0x2c) + 0x14,param_1,&local_20);
  }
  if (*(int *)((int)pvVar1 + 0x30) != 0) {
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
    *(undefined1 **)((int)pvVar1 + 0x30) = puVar3;
    CsrUint8Des(puVar3,param_1,&local_20);
    CsrUint8Des(*(int *)((int)pvVar1 + 0x30) + 1,param_1,&local_20);
    CsrUint8Des(*(int *)((int)pvVar1 + 0x30) + 2,param_1,&local_20);
    CsrUint16Des(*(int *)((int)pvVar1 + 0x30) + 4,param_1,&local_20);
    CsrUint16Des(*(int *)((int)pvVar1 + 0x30) + 6,param_1,&local_20);
    CsrUint16Des(*(int *)((int)pvVar1 + 0x30) + 8,param_1,&local_20);
  }
  if (*(int *)((int)pvVar1 + 0x38) != 0) {
    pvVar2 = (void *)CsrPmemAlloc(0x10);
    pvVar2 = memset(pvVar2,0,0x10);
    *(void **)((int)pvVar1 + 0x38) = pvVar2;
    CsrUint8Des(pvVar2,param_1,&local_20);
    CsrUint8Des(*(int *)((int)pvVar1 + 0x38) + 1,param_1,&local_20);
    CsrUint16Des(*(int *)((int)pvVar1 + 0x38) + 2,param_1,&local_20);
    CsrUint32Des(*(int *)((int)pvVar1 + 0x38) + 4,param_1,&local_20);
    CsrUint32Des(*(int *)((int)pvVar1 + 0x38) + 8,param_1,&local_20);
    CsrUint32Des(*(int *)((int)pvVar1 + 0x38) + 0xc,param_1,&local_20);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
