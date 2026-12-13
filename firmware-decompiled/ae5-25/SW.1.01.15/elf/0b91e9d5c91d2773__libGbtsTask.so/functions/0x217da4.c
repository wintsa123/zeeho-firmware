// 功能：从输入缓冲区逐字段反序列化 DM_SM_KEYS_IND_T 消息。
// 名称：DM_SM_KEYS_IND_TDes
// 地址：0x217da4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SM_KEYS_IND_TDes(undefined4 param_1)

{
  int *piVar1;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  uint uVar5;
  undefined4 local_28;
  int local_24;

  local_28 = 0;
  local_24 = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x38);
  pvVar2 = memset(pvVar2,0,0x38);
  CsrUint16Des(pvVar2,param_1,&local_28);
  CsrUint16Des((int)pvVar2 + 2,param_1,&local_28);
  CsrUint8Des((int)pvVar2 + 4,param_1,&local_28);
  CsrUint32Des((int)pvVar2 + 8,param_1,&local_28);
  CsrUint8Des((int)pvVar2 + 0xc,param_1,&local_28);
  CsrUint16Des((int)pvVar2 + 0xe,param_1,&local_28);
  uVar5 = (uint)*(ushort *)((int)pvVar2 + 0x14);
  piVar1 = (int *)((int)pvVar2 + 0x18);
  do {
    piVar4 = piVar1;
    switch(uVar5 & 7) {
    case 1:
      pvVar3 = (void *)CsrPmemAlloc(0x12);
      pvVar3 = memset(pvVar3,0,0x12);
      *piVar4 = (int)pvVar3;
      CsrUint16Des(pvVar3,param_1,&local_28);
      CsrMemCpyDes(*piVar4 + 2,param_1,&local_28,0x10);
      break;
    case 2:
      pvVar3 = (void *)CsrPmemAlloc(0x1a);
      pvVar3 = memset(pvVar3,0,0x1a);
      *piVar4 = (int)pvVar3;
      CsrUint16Des(pvVar3,param_1,&local_28);
      CsrMemCpyDes(*piVar4 + 2,param_1,&local_28,8);
      CsrMemCpyDes(*piVar4 + 10,param_1,&local_28,0x10);
      break;
    case 3:
      CsrUint16Des(piVar4,param_1,&local_28);
      break;
    case 4:
      pvVar3 = (void *)CsrPmemAlloc(0x10);
      pvVar3 = memset(pvVar3,0,0x10);
      *piVar4 = (int)pvVar3;
      CsrMemCpyDes(pvVar3,param_1,&local_28,0x10);
      CsrUint32Des(*piVar4 + 0x10,param_1,&local_28);
      break;
    case 5:
      pvVar3 = (void *)CsrPmemAlloc(0x10);
      pvVar3 = memset(pvVar3,0,0x10);
      *piVar4 = (int)pvVar3;
      CsrMemCpyDes(pvVar3,param_1,&local_28,0x10);
    default:
    }
    uVar5 = uVar5 >> 3;
    piVar1 = piVar4 + 1;
  } while (piVar4 + 1 != (int *)((int)pvVar2 + 0x2c));
  CsrUint8Des(piVar4 + 1,param_1,&local_28);
  CsrUint32Des((int)pvVar2 + 0x30,param_1,&local_28);
  CsrUint8Des((int)pvVar2 + 0x34,param_1,&local_28);
  CsrUint16Des((int)pvVar2 + 0x36,param_1,&local_28);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar2);
  }
  return;
}
