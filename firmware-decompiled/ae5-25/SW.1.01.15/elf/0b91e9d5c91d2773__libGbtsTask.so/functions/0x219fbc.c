// 功能：从输入缓冲区逐字段反序列化 DM_SYNC_CONNECT_REQ_T 消息。
// 名称：DM_SYNC_CONNECT_REQ_TDes
// 地址：0x219fbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SYNC_CONNECT_REQ_TDes(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  iVar1 = CsrPmemAlloc(0x18);
  CsrUint16Des(iVar1,param_1,&local_20);
  CsrUint16Des(iVar1 + 2,param_1,&local_20);
  CsrUint16Des(iVar1 + 4,param_1,&local_20);
  CsrUint32Des(iVar1 + 8,param_1,&local_20);
  CsrUint8Des(iVar1 + 0xc,param_1,&local_20);
  CsrUint16Des(iVar1 + 0xe,param_1,&local_20);
  CsrUint16Des(iVar1 + 0x10,param_1,&local_20);
  if (*(ushort *)(iVar1 + 0x10) == 0) {
    uVar2 = CsrPmemAlloc(0x10);
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    CsrUint16Des(uVar2,param_1,&local_20);
    CsrUint16Des(*(int *)(iVar1 + 0x14) + 2,param_1,&local_20);
    CsrUint16Des(*(int *)(iVar1 + 0x14) + 4,param_1,&local_20);
    CsrUint16Des(*(int *)(iVar1 + 0x14) + 6,param_1,&local_20);
    CsrUint32Des(*(int *)(iVar1 + 0x14) + 8,param_1,&local_20);
    CsrUint32Des(*(int *)(iVar1 + 0x14) + 0xc,param_1,&local_20);
  }
  else {
    uVar2 = CsrPmemAlloc((uint)*(ushort *)(iVar1 + 0x10) << 1);
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    CsrMemCpyDes(uVar2,param_1,&local_20,(*(ushort *)(iVar1 + 0x10) & 0x7fff) << 1);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
