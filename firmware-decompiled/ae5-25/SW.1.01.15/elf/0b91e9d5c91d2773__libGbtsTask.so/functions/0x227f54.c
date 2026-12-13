// 功能：从输入缓冲区逐字段反序列化 CsrBtIcmpDestinationUnreachableReq 消息。
// 名称：CsrBtIcmpDestinationUnreachableReqDes
// 地址：0x227f54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtIcmpDestinationUnreachableReqDes(undefined4 param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x4c);
  pvVar1 = memset(pvVar1,0,0x4c);
  CsrUint16Des(pvVar1,param_1,&local_20);
  CsrUint8Des((int)pvVar1 + 2,param_1,&local_20);
  CsrUint16Des((int)pvVar1 + 4,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 6,param_1,&local_20,0x40);
  CsrUint16Des((int)pvVar1 + 0x46,param_1,&local_20);
  CsrMemCpyDes((int)pvVar1 + 0x48,param_1,&local_20,4);
  if (*(ushort *)((int)pvVar1 + 0x46) == 0) {
    *(undefined4 *)((int)pvVar1 + 0x48) = 0;
  }
  else {
    pvVar2 = (void *)CsrPmemAlloc((uint)*(ushort *)((int)pvVar1 + 0x46) << 1);
    pvVar2 = memset(pvVar2,0,(uint)*(ushort *)((int)pvVar1 + 0x46) << 1);
    *(void **)((int)pvVar1 + 0x48) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_20,(uint)*(ushort *)((int)pvVar1 + 0x46) << 1);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
