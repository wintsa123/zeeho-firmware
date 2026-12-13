// 功能：从输入缓冲区逐字段反序列化 CsrDspmConnectionCreateReq 消息。
// 名称：CsrDspmConnectionCreateReqDes
// 地址：0x2a184c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDspmConnectionCreateReqDes(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_28;
  int local_24;

  uVar4 = 0;
  local_24 = __stack_chk_guard;
  iVar2 = CsrPmemAlloc(0xc);
  local_28 = 0;
  CsrUint16Des(iVar2,param_1,&local_28);
  CsrUint16Des(iVar2 + 2,param_1,&local_28);
  CsrUint8Des(iVar2 + 4,param_1,&local_28);
  *(undefined4 *)(iVar2 + 8) = 0;
  if (*(byte *)(iVar2 + 4) != 0) {
    iVar3 = CsrPmemAlloc((uint)*(byte *)(iVar2 + 4) * 6);
    *(int *)(iVar2 + 8) = iVar3;
    if (*(char *)(iVar2 + 4) != '\0') {
      while( true ) {
        iVar1 = uVar4 * 6;
        uVar4 = uVar4 + 1 & 0xffff;
        CsrUint16Des(iVar3 + iVar1,param_1,&local_28);
        CsrUint16Des(*(int *)(iVar2 + 8) + iVar1 + 2,param_1,&local_28);
        CsrUint16Des(*(int *)(iVar2 + 8) + iVar1 + 4,param_1,&local_28);
        if (*(byte *)(iVar2 + 4) <= uVar4) break;
        iVar3 = *(int *)(iVar2 + 8);
      }
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
