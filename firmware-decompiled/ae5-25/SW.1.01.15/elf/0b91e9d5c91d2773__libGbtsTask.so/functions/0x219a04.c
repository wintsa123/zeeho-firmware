// 功能：从输入缓冲区逐字段反序列化 DM_HCI_HOST_NUM_COMPLETED_PACKETS_REQ_T 消息。
// 名称：DM_HCI_HOST_NUM_COMPLETED_PACKETS_REQ_TDes
// 地址：0x219a04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_HCI_HOST_NUM_COMPLETED_PACKETS_REQ_TDes(undefined4 param_1)

{
  void *pvVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 local_28;
  int local_24;

  local_28 = 0;
  local_24 = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x18);
  pvVar1 = memset(pvVar1,0,0x18);
  piVar3 = (int *)((int)pvVar1 + 4);
  CsrUint16Des(pvVar1,param_1,&local_28);
  CsrUint8Des((int)pvVar1 + 2,param_1,&local_28);
  CsrUint8Des(piVar3,param_1,&local_28);
  CsrMemCpyDes((int)pvVar1 + 8,param_1,&local_28,0x10);
  do {
    piVar3 = piVar3 + 1;
    if (*piVar3 != 0) {
      puVar2 = (undefined1 *)CsrPmemAlloc(4);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      *piVar3 = (int)puVar2;
      CsrUint16Des(puVar2,param_1,&local_28);
      CsrUint16Des(*piVar3 + 2,param_1,&local_28);
    }
  } while (piVar3 != (int *)((int)pvVar1 + 0x14));
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
