// 功能：从输入缓冲区逐字段反序列化 CsrBtMapsPushMessageHeaderInd 消息。
// 名称：CsrBtMapsPushMessageHeaderIndDes
// 地址：0x236e84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void * CsrBtMapsPushMessageHeaderIndDes(int param_1)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  void *__src;
  int local_28;
  int local_24;

  local_28 = 0;
  local_24 = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x10);
  pvVar1 = memset(pvVar1,0,0x10);
  CsrUint16Des(pvVar1,param_1,&local_28);
  CsrUint16Des((int)pvVar1 + 2,param_1,&local_28);
  CsrMemCpyDes((int)pvVar1 + 4,param_1,&local_28,4);
  CsrUint8Des((int)pvVar1 + 8,param_1,&local_28);
  CsrUint8Des((int)pvVar1 + 9,param_1,&local_28);
  CsrUint8Des((int)pvVar1 + 10,param_1,&local_28);
  CsrMemCpyDes((int)pvVar1 + 0xc,param_1,&local_28,4);
  iVar2 = CsrConverterUcs2ByteStrLen(local_28 + param_1);
  pvVar3 = (void *)CsrPmemAlloc(iVar2 + 2);
  iVar2 = CsrConverterUcs2ByteStrLen(local_28 + param_1);
  pvVar3 = memset(pvVar3,0,iVar2 + 2);
  *(void **)((int)pvVar1 + 4) = pvVar3;
  __src = (void *)(param_1 + local_28);
  iVar2 = CsrConverterUcs2ByteStrLen(__src);
  memcpy(pvVar3,__src,iVar2 + 2);
  iVar2 = CsrConverterUcs2ByteStrLen(*(undefined4 *)((int)pvVar1 + 4));
  local_28 = local_28 + 2 + iVar2;
  CsrUtf8StringDes((int)pvVar1 + 0xc,param_1,&local_28);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar1;
}
