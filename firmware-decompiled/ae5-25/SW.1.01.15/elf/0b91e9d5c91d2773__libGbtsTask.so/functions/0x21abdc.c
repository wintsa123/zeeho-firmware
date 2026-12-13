// 功能：从输入缓冲区逐字段反序列化 CsrBtGattDbAccessWriteInd 消息。
// 名称：CsrBtGattDbAccessWriteIndDes
// 地址：0x21abdc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDbAccessWriteIndDes(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_28;
  int local_24;

  uVar5 = 0;
  local_28 = 0;
  local_24 = __stack_chk_guard;
  iVar1 = CsrPmemAlloc(0x2c);
  CsrUint16Des(iVar1,param_1,&local_28);
  CsrUint32Des(iVar1 + 4,param_1,&local_28);
  CsrUint32Des(iVar1 + 8,param_1,&local_28);
  CsrUint16Des(iVar1 + 0xc,param_1,&local_28);
  CsrUint32Des(iVar1 + 0x10,param_1,&local_28);
  CsrBtConverterDeserialiseBtTypedAddr(param_1,&local_28,iVar1 + 0x14);
  CsrUint32Des(iVar1 + 0x20,param_1,&local_28);
  if (*(ushort *)(iVar1 + 0x20) == 0) {
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  else {
    iVar2 = CsrPmemAlloc((uint)*(ushort *)(iVar1 + 0x20) * 0xc);
    *(int *)(iVar1 + 0x24) = iVar2;
    if (*(short *)(iVar1 + 0x20) != 0) {
      while( true ) {
        iVar4 = uVar5 * 0xc;
        uVar5 = uVar5 + 1 & 0xffff;
        CsrUint16Des(iVar2 + iVar4,param_1,&local_28);
        CsrUint16Des(*(int *)(iVar1 + 0x24) + iVar4 + 2,param_1,&local_28);
        CsrUint16Des(*(int *)(iVar1 + 0x24) + iVar4 + 4,param_1,&local_28);
        iVar6 = *(int *)(iVar1 + 0x24) + iVar4;
        uVar3 = CsrPmemAlloc(*(undefined2 *)(iVar6 + 4));
        iVar2 = *(int *)(iVar1 + 0x24);
        *(undefined4 *)(iVar6 + 8) = uVar3;
        iVar4 = iVar4 + iVar2;
        CsrMemCpyDes(*(undefined4 *)(iVar4 + 8),param_1,&local_28,*(undefined2 *)(iVar4 + 4));
        if (*(ushort *)(iVar1 + 0x20) <= uVar5) break;
        iVar2 = *(int *)(iVar1 + 0x24);
      }
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
