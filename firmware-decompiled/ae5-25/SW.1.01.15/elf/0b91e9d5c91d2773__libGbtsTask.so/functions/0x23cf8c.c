// 功能：从输入缓冲区逐字段反序列化 CsrBtOpcPutReq 消息。
// 名称：CsrBtOpcPutReqDes
// 地址：0x23cf8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpcPutReqDes(int param_1)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  void *__src;
  int local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x14);
  pvVar1 = memset(pvVar1,0,0x14);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 4,param_1,&local_20,4);
  CsrUint16Des((int)pvVar1 + 8,param_1,&local_20);
  CsrUint32Des((int)pvVar1 + 0xc,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0x10,param_1,&local_20,4);
  if (*(short *)((int)pvVar1 + 8) == 0) {
    *(undefined4 *)((int)pvVar1 + 4) = 0;
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc();
    pvVar3 = memset(pvVar3,0,(uint)*(ushort *)((int)pvVar1 + 8));
    *(void **)((int)pvVar1 + 4) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_20,*(undefined2 *)((int)pvVar1 + 8));
  }
  iVar2 = CsrConverterUcs2ByteStrLen(local_20 + param_1);
  pvVar3 = (void *)CsrPmemAlloc(iVar2 + 2);
  iVar2 = CsrConverterUcs2ByteStrLen(local_20 + param_1);
  pvVar3 = memset(pvVar3,0,iVar2 + 2);
  *(void **)((int)pvVar1 + 0x10) = pvVar3;
  __src = (void *)(param_1 + local_20);
  iVar2 = CsrConverterUcs2ByteStrLen(__src);
  memcpy(pvVar3,__src,iVar2 + 2);
  CsrConverterUcs2ByteStrLen(*(undefined4 *)((int)pvVar1 + 0x10));
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
