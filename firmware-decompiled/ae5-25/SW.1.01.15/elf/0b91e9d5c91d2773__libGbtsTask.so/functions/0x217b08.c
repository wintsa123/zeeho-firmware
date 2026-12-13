// 功能：从输入缓冲区逐字段反序列化 DM_AMPM_NUMBER_COMPLETED_DATA_BLOCKS_REQ_T 消息。
// 名称：DM_AMPM_NUMBER_COMPLETED_DATA_BLOCKS_REQ_TDes
// 地址：0x217b08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_AMPM_NUMBER_COMPLETED_DATA_BLOCKS_REQ_TDes(undefined4 param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_28;
  int local_24;

  local_28 = 0;
  local_24 = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x2c);
  pvVar1 = memset(pvVar1,0,0x2c);
  CsrUint16Des(pvVar1,param_1,&local_28);
  CsrUint16Des((int)pvVar1 + 2,param_1,&local_28);
  CsrUint16Des((int)pvVar1 + 4,param_1,&local_28);
  CsrUint8Des((int)pvVar1 + 6,param_1,&local_28);
  uVar3 = 0;
  if (*(char *)((int)pvVar1 + 6) != '\0') {
    do {
      uVar2 = CsrPmemAlloc(6);
      *(undefined4 *)((int)pvVar1 + uVar3 * 4 + 8) = uVar2;
      uVar4 = uVar3 + 1 & 0xff;
      CsrUint16Des(uVar2,param_1,&local_28);
      CsrUint16Des(*(int *)((int)pvVar1 + uVar3 * 4 + 8) + 2,param_1,&local_28);
      CsrUint16Des(*(int *)((int)pvVar1 + uVar3 * 4 + 8) + 4,param_1,&local_28);
      uVar3 = uVar4;
    } while (uVar4 < *(byte *)((int)pvVar1 + 6));
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
