// 功能：从输入缓冲区逐字段反序列化 CsrBtMapsSelectMasInstanceInd 消息。
// 名称：CsrBtMapsSelectMasInstanceIndDes
// 地址：0x2360f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapsSelectMasInstanceIndDes(undefined4 param_1)

{
  undefined1 *puVar1;
  void *pvVar2;
  undefined4 local_28;
  int local_24;

  local_28 = 0;
  local_24 = __stack_chk_guard;
  puVar1 = (undefined1 *)CsrPmemAlloc(0xc);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  CsrUint16Des(puVar1,param_1,&local_28);
  CsrUint16Des(puVar1 + 2,param_1,&local_28);
  CsrMemCpyDes(puVar1 + 4,param_1,&local_28,4);
  CsrUint16Des(puVar1 + 8,param_1,&local_28);
  if (*(ushort *)(puVar1 + 8) == 0) {
    *(undefined4 *)(puVar1 + 4) = 0;
  }
  else {
    pvVar2 = (void *)CsrPmemAlloc((uint)*(ushort *)(puVar1 + 8) * 0x35);
    pvVar2 = memset(pvVar2,0,(uint)*(ushort *)(puVar1 + 8) * 0x35);
    *(void **)(puVar1 + 4) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_28,(uint)*(ushort *)(puVar1 + 8) * 0x35);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar1);
  }
  return;
}
