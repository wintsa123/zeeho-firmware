// 功能：从输入缓冲区逐字段反序列化 SDC_SERVICE_SEARCH_ATTRIBUTE_CFM_T 消息。
// 名称：SDC_SERVICE_SEARCH_ATTRIBUTE_CFM_TDes
// 地址：0x24ae24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDC_SERVICE_SEARCH_ATTRIBUTE_CFM_TDes(undefined4 param_1)

{
  short sVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x24);
  pvVar2 = memset(pvVar2,0,0x24);
  CsrUint16Des(pvVar2,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 2,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 4,param_1,&local_20);
  CsrUint32Des((int)pvVar2 + 8,param_1,&local_20);
  CsrUint8Des((int)pvVar2 + 0xc,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 0xe,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 0x10,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 0x12,param_1,&local_20);
  CsrMemCpyDes((int)pvVar2 + 0x14,param_1,&local_20,4);
  CsrUint8Des((int)pvVar2 + 0x18,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 0x1a,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 0x1c,param_1,&local_20);
  CsrUint16Des((int)pvVar2 + 0x1e,param_1,&local_20);
  CsrMemCpyDes((int)pvVar2 + 0x20,param_1,&local_20,4);
  if (*(short *)((int)pvVar2 + 0x12) == 0) {
    *(undefined4 *)((int)pvVar2 + 0x14) = 0;
    sVar1 = *(short *)((int)pvVar2 + 0x1e);
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc();
    pvVar3 = memset(pvVar3,0,(uint)*(ushort *)((int)pvVar2 + 0x12));
    *(void **)((int)pvVar2 + 0x14) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_20,*(undefined2 *)((int)pvVar2 + 0x12));
    sVar1 = *(short *)((int)pvVar2 + 0x1e);
  }
  if (sVar1 == 0) {
    *(undefined4 *)((int)pvVar2 + 0x20) = 0;
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc();
    pvVar3 = memset(pvVar3,0,(uint)*(ushort *)((int)pvVar2 + 0x1e));
    *(void **)((int)pvVar2 + 0x20) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_20,*(undefined2 *)((int)pvVar2 + 0x1e));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar2);
  }
  return;
}
