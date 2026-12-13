// 功能：从输入缓冲区逐字段反序列化 CsrBtOpcAuthenticateRes 消息。
// 名称：CsrBtOpcAuthenticateResDes
// 地址：0x23c560
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpcAuthenticateResDes(undefined4 param_1)

{
  short sVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  undefined4 local_28;
  int local_24;

  local_28 = 0;
  local_24 = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x24);
  pvVar2 = memset(pvVar2,0,0x24);
  iVar4 = (int)pvVar2 + 0xc;
  CsrUint16Des(pvVar2,param_1,&local_28);
  CsrMemCpyDes((int)pvVar2 + 4,param_1,&local_28,4);
  CsrUint16Des((int)pvVar2 + 8,param_1,&local_28);
  CsrMemCpyDes(iVar4,param_1,&local_28,4);
  CsrUint16Des((int)pvVar2 + 0x10,param_1,&local_28);
  CsrMemCpyDes((int)pvVar2 + 0x14,param_1,&local_28,4);
  CsrUint16Des((int)pvVar2 + 0x18,param_1,&local_28);
  CsrMemCpyDes((int)pvVar2 + 0x1c,param_1,&local_28,4);
  CsrMemCpyDes((int)pvVar2 + 0x20,param_1,&local_28,4);
  if (*(short *)((int)pvVar2 + 8) == 0) {
    *(undefined4 *)((int)pvVar2 + 4) = 0;
    CsrCharStringDes(iVar4,param_1,&local_28);
    sVar1 = *(short *)((int)pvVar2 + 0x10);
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc();
    pvVar3 = memset(pvVar3,0,(uint)*(ushort *)((int)pvVar2 + 8));
    *(void **)((int)pvVar2 + 4) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_28,*(undefined2 *)((int)pvVar2 + 8));
    CsrCharStringDes(iVar4,param_1,&local_28);
    sVar1 = *(short *)((int)pvVar2 + 0x10);
  }
  if (sVar1 == 0) {
    *(undefined4 *)((int)pvVar2 + 0x14) = 0;
    sVar1 = *(short *)((int)pvVar2 + 0x18);
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc();
    pvVar3 = memset(pvVar3,0,(uint)*(ushort *)((int)pvVar2 + 0x10));
    *(void **)((int)pvVar2 + 0x14) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_28,*(undefined2 *)((int)pvVar2 + 0x10));
    sVar1 = *(short *)((int)pvVar2 + 0x18);
  }
  if (sVar1 == 0) {
    *(undefined4 *)((int)pvVar2 + 0x1c) = 0;
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc();
    pvVar3 = memset(pvVar3,0,(uint)*(ushort *)((int)pvVar2 + 0x18));
    *(void **)((int)pvVar2 + 0x1c) = pvVar3;
    CsrMemCpyDes(pvVar3,param_1,&local_28,*(undefined2 *)((int)pvVar2 + 0x18));
  }
  CsrCharStringDes((int)pvVar2 + 0x20,param_1,&local_28);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar2);
  }
  return;
}
