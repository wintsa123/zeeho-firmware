// 功能：从输入缓冲区逐字段反序列化 CsrTlsConfigCertClientReq 消息。
// 名称：CsrTlsConfigCertClientReqDes
// 地址：0x2b1c80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTlsConfigCertClientReqDes(undefined4 param_1)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x1c);
  pvVar1 = memset(pvVar1,0,0x1c);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 4,param_1,&local_20,4);
  CsrUint8Des((int)pvVar1 + 8,param_1,&local_20);
  CsrUint32Des((int)pvVar1 + 0xc,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0x10,param_1,&local_20,4);
  CsrUint32Des((int)pvVar1 + 0x14,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0x18,param_1,&local_20,4);
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    *(undefined4 *)((int)pvVar1 + 0x10) = 0;
    iVar2 = *(int *)((int)pvVar1 + 0x14);
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc();
    pvVar3 = memset(pvVar3,0,*(size_t *)((int)pvVar1 + 0xc));
    *(void **)((int)pvVar1 + 0x10) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_20,*(undefined4 *)((int)pvVar1 + 0xc));
    iVar2 = *(int *)((int)pvVar1 + 0x14);
  }
  if (iVar2 == 0) {
    *(undefined4 *)((int)pvVar1 + 0x18) = 0;
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc();
    pvVar3 = memset(pvVar3,0,*(size_t *)((int)pvVar1 + 0x14));
    *(void **)((int)pvVar1 + 0x18) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_20,*(undefined4 *)((int)pvVar1 + 0x14));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
