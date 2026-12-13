// 功能：从输入缓冲区逐字段反序列化 DM_SM_IO_CAPABILITY_REQUEST_RSP_T 消息。
// 名称：DM_SM_IO_CAPABILITY_REQUEST_RSP_TDes
// 地址：0x217540
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SM_IO_CAPABILITY_REQUEST_RSP_TDes(undefined4 param_1)

{
  char cVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_28;
  int local_24;

  uVar4 = 0;
  local_28 = 0;
  local_24 = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x24);
  pvVar2 = memset(pvVar2,0,0x24);
  CsrUint16Des(pvVar2,param_1,&local_28);
  CsrUint8Des((int)pvVar2 + 4,param_1,&local_28);
  CsrUint32Des((int)pvVar2 + 8,param_1,&local_28);
  CsrUint8Des((int)pvVar2 + 0xc,param_1,&local_28);
  CsrUint16Des((int)pvVar2 + 0xe,param_1,&local_28);
  CsrUint8Des((int)pvVar2 + 0x10,param_1,&local_28);
  CsrUint8Des((int)pvVar2 + 0x14,param_1,&local_28);
  CsrUint8Des((int)pvVar2 + 0x15,param_1,&local_28);
  CsrUint8Des((int)pvVar2 + 0x16,param_1,&local_28);
  cVar1 = *(char *)((int)pvVar2 + 0x15);
  if (cVar1 == '\0') {
    *(undefined4 *)((int)pvVar2 + 0x18) = 0;
    *(undefined4 *)((int)pvVar2 + 0x1c) = 0;
    goto LAB_00217616;
  }
  if (cVar1 == '\x03') {
    uVar4 = 0x10;
    uVar5 = 0x20;
    if (*(int *)((int)pvVar2 + 0x10) == 0) {
      uVar4 = 0x20;
      uVar5 = 0x20;
    }
  }
  else {
    if (cVar1 == '\x02') {
LAB_00217650:
      uVar4 = 0x10;
    }
    else if (cVar1 == '\x01') {
      uVar5 = 0x10;
      if (*(int *)((int)pvVar2 + 0x10) != 0) goto LAB_002175e8;
      goto LAB_00217650;
    }
    uVar5 = uVar4;
  }
LAB_002175e8:
  uVar3 = CsrPmemAlloc(uVar5);
  *(undefined4 *)((int)pvVar2 + 0x18) = uVar3;
  uVar3 = CsrPmemAlloc(uVar4);
  *(undefined4 *)((int)pvVar2 + 0x1c) = uVar3;
  CsrMemCpyDes(*(undefined4 *)((int)pvVar2 + 0x18),param_1,&local_28,uVar5);
  CsrMemCpyDes(*(undefined4 *)((int)pvVar2 + 0x1c),param_1,&local_28,uVar4);
LAB_00217616:
  CsrUint8Des((int)pvVar2 + 0x20,param_1,&local_28);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar2);
  }
  return;
}
