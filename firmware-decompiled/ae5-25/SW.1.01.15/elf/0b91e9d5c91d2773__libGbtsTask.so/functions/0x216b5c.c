// 功能：从输入缓冲区逐字段反序列化 CsrBtCmSmIoCapabilityRequestRes 消息。
// 名称：CsrBtCmSmIoCapabilityRequestResDes
// 地址：0x216b5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmIoCapabilityRequestResDes(undefined4 param_1)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  size_t __n;
  size_t __n_00;
  undefined4 local_28;
  int local_24;

  local_28 = 0;
  local_24 = __stack_chk_guard;
  pvVar1 = (void *)CsrPmemAlloc(0x24);
  pvVar1 = memset(pvVar1,0,0x24);
  CsrUint16Des(pvVar1,param_1,&local_28);
  CsrUint32Des((int)pvVar1 + 4,param_1,&local_28);
  CsrUint8Des((int)pvVar1 + 8,param_1,&local_28);
  CsrUint16Des((int)pvVar1 + 10,param_1,&local_28);
  CsrUint8Des((int)pvVar1 + 0xc,param_1,&local_28);
  CsrUint16Des((int)pvVar1 + 0x10,param_1,&local_28);
  CsrUint8Des((int)pvVar1 + 0x14,param_1,&local_28);
  CsrUint8Des((int)pvVar1 + 0x15,param_1,&local_28);
  CsrUint8Des((int)pvVar1 + 0x16,param_1,&local_28);
  CsrMemCpyDes((int)pvVar1 + 0x18,param_1,&local_28,4);
  CsrMemCpyDes((int)pvVar1 + 0x1c,param_1,&local_28,4);
  CsrUint16Des((int)pvVar1 + 0x20,param_1,&local_28);
  uVar3 = (uint)*(byte *)((int)pvVar1 + 0x16);
  if ((int)(uVar3 << 0x1f) < 0) {
    if (*(int *)((int)pvVar1 + 0x10) == 0) {
      __n = 0x10;
    }
    else {
      __n = 0;
    }
    if ((int)(uVar3 << 0x1e) < 0) {
      __n = __n + 0x10;
      __n_00 = 0x20;
      goto LAB_00216c40;
    }
    __n_00 = 0x10;
    if (*(int *)((int)pvVar1 + 0x18) != 0) goto LAB_00216c44;
LAB_00216c5e:
    if (__n == 0) goto LAB_00216c7e;
  }
  else {
    if (-1 < (int)(uVar3 << 0x1e)) goto LAB_00216c7e;
    __n = 0x10;
    __n_00 = 0x10;
LAB_00216c40:
    if (*(int *)((int)pvVar1 + 0x18) != 0) {
LAB_00216c44:
      pvVar2 = (void *)CsrPmemAlloc(__n_00);
      pvVar2 = memset(pvVar2,0,__n_00);
      *(void **)((int)pvVar1 + 0x18) = pvVar2;
      CsrMemCpyDes(pvVar2,param_1,&local_28,__n_00);
      goto LAB_00216c5e;
    }
  }
  if (*(int *)((int)pvVar1 + 0x1c) != 0) {
    pvVar2 = (void *)CsrPmemAlloc(__n);
    pvVar2 = memset(pvVar2,0,__n);
    *(void **)((int)pvVar1 + 0x1c) = pvVar2;
    CsrMemCpyDes(pvVar2,param_1,&local_28,__n);
  }
LAB_00216c7e:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar1);
  }
  return;
}
