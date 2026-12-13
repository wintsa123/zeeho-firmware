// 功能：从输入缓冲区逐字段反序列化 CsrBtSdReadDeviceListCfm 消息。
// 名称：CsrBtSdReadDeviceListCfmDes
// 地址：0x2166f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdReadDeviceListCfmDes(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_28;
  int local_24;

  iVar4 = 0;
  local_28 = 0;
  local_24 = __stack_chk_guard;
  iVar1 = CsrPmemAlloc(0x10);
  CsrUint16Des(iVar1,param_1,&local_28);
  CsrUint32Des(iVar1 + 8,param_1,&local_28);
  CsrUint32Des(iVar1 + 4,param_1,&local_28);
  if (*(int *)(iVar1 + 8) == 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  else {
    iVar2 = CsrPmemAlloc(*(int *)(iVar1 + 8) * 0x18);
    *(int *)(iVar1 + 0xc) = iVar2;
    if (*(int *)(iVar1 + 8) != 0) {
      uVar5 = 0;
      while( true ) {
        CsrUint16Des(iVar2 + iVar4 + 6,param_1,&local_28);
        uVar5 = uVar5 + 1;
        CsrUint8Des(*(int *)(iVar1 + 0xc) + iVar4 + 4,param_1,&local_28);
        CsrUint32Des(*(int *)(iVar1 + 0xc) + iVar4,param_1,&local_28);
        CsrUint32Des(*(int *)(iVar1 + 0xc) + iVar4 + 8,param_1,&local_28);
        CsrUint16Des(*(int *)(iVar1 + 0xc) + iVar4 + 0xc,param_1,&local_28);
        iVar6 = *(int *)(iVar1 + 0xc) + iVar4;
        uVar3 = CsrPmemAlloc(*(undefined2 *)(iVar6 + 0xc));
        iVar2 = *(int *)(iVar1 + 0xc);
        *(undefined4 *)(iVar6 + 0x10) = uVar3;
        iVar2 = iVar2 + iVar4;
        CsrMemCpyDes(*(undefined4 *)(iVar2 + 0x10),param_1,&local_28,*(undefined2 *)(iVar2 + 0xc));
        iVar2 = *(int *)(iVar1 + 0xc) + iVar4;
        iVar4 = iVar4 + 0x18;
        CsrUint32Des(iVar2 + 0x14,param_1,&local_28);
        if (*(uint *)(iVar1 + 8) <= uVar5) break;
        iVar2 = *(int *)(iVar1 + 0xc);
      }
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
