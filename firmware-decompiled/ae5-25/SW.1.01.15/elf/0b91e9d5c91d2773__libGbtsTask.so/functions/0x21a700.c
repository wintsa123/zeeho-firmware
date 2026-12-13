// 功能：从输入缓冲区逐字段反序列化 CsrBtGattDbAddReq 消息。
// 名称：CsrBtGattDbAddReqDes
// 地址：0x21a700
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDbAddReqDes(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_24 [3];

  piVar1 = local_24 + 1;
  local_24[1] = 0;
  local_24[2] = __stack_chk_guard;
  iVar2 = CsrPmemAlloc(0xc);
  CsrUint16Des(iVar2,param_1,piVar1);
  CsrUint32Des(iVar2 + 4,param_1,piVar1);
  CsrUint32Des(local_24,param_1,piVar1);
  if (local_24[0] == 0) {
    *(undefined4 *)(iVar2 + 8) = 0;
  }
  else {
    iVar3 = CsrPmemAlloc(0x24);
    *(int *)(iVar2 + 8) = iVar3;
    while( true ) {
      CsrUint16Des(iVar3,param_1,piVar1);
      CsrUint16Des(iVar3 + 2,param_1,piVar1);
      CsrUint16Des(iVar3 + 4,param_1,piVar1);
      CsrUint32Des(iVar3 + 8,param_1,piVar1);
      CsrUint32Des(iVar3 + 0xc,param_1,piVar1);
      CsrUint32Des(iVar3 + 0x10,param_1,piVar1);
      CsrUint32Des(iVar3 + 0x14,param_1,piVar1);
      CsrUint16Des(iVar3 + 0x18,param_1,piVar1);
      uVar5 = CsrPmemAlloc(*(undefined2 *)(iVar3 + 0x18));
      *(undefined4 *)(iVar3 + 0x1c) = uVar5;
      CsrMemCpyDes(uVar5,param_1,piVar1,*(undefined2 *)(iVar3 + 0x18));
      local_24[0] = local_24[0] + -1;
      if (local_24[0] == 0) break;
      iVar4 = CsrPmemAlloc(0x24);
      *(int *)(iVar3 + 0x20) = iVar4;
      iVar3 = iVar4;
    }
    *(undefined4 *)(iVar3 + 0x20) = 0;
    local_24[0] = 0;
  }
  if (local_24[2] != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
