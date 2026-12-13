// 功能：从输入缓冲区逐字段反序列化 CsrBtScReadLocalOobDataCfm 消息。
// 名称：CsrBtScReadLocalOobDataCfmDes
// 地址：0x2170bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScReadLocalOobDataCfmDes(undefined4 param_1)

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
  CsrUint32Des((int)pvVar1 + 4,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 8,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 10,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0xc,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 0x10,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0x14,param_1,&local_20,4);
  CsrMemCpyDes((int)pvVar1 + 0x18,param_1,&local_20,4);
  CsrMemCpyDes((int)pvVar1 + 0x1c,param_1,&local_20,4);
  CsrMemCpyDes((int)pvVar1 + 0x20,param_1,&local_20,4);
  CsrUint16Des((int)pvVar1 + 0x24,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 0x26,param_1,&local_20);
  if (*(int *)((int)pvVar1 + 0x14) != 0) {
    pvVar2 = (void *)CsrPmemAlloc(0x10);
    pvVar2 = memset(pvVar2,0,0x10);
    *(void **)((int)pvVar1 + 0x14) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_20,4);
  }
  if (*(int *)((int)pvVar1 + 0x18) != 0) {
    pvVar2 = (void *)CsrPmemAlloc(0x10);
    pvVar2 = memset(pvVar2,0,0x10);
    *(void **)((int)pvVar1 + 0x18) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_20,4);
  }
  if (*(int *)((int)pvVar1 + 0x1c) != 0) {
    pvVar2 = (void *)CsrPmemAlloc(0x10);
    pvVar2 = memset(pvVar2,0,0x10);
    *(void **)((int)pvVar1 + 0x1c) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_20,4);
  }
  if (*(int *)((int)pvVar1 + 0x20) != 0) {
    pvVar2 = (void *)CsrPmemAlloc(0x10);
    pvVar2 = memset(pvVar2,0,0x10);
    *(void **)((int)pvVar1 + 0x20) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_20,4);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
