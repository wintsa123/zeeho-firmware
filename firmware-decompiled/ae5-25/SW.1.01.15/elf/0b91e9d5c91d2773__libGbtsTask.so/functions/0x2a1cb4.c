// 功能：从输入缓冲区逐字段反序列化 CsrDspmStreamCpOpenCfm 消息。
// 名称：CsrDspmStreamCpOpenCfmDes
// 地址：0x2a1cb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDspmStreamCpOpenCfmDes(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_28;
  int local_24;

  uVar4 = 0;
  local_24 = __stack_chk_guard;
  iVar1 = CsrPmemAlloc(0xc);
  local_28 = 0;
  CsrUint16Des(iVar1,param_1,&local_28);
  CsrUint16Des(iVar1 + 2,param_1,&local_28);
  CsrUint8Des(iVar1 + 4,param_1,&local_28);
  CsrUint8Des(iVar1 + 5,param_1,&local_28);
  *(undefined4 *)(iVar1 + 8) = 0;
  if (*(byte *)(iVar1 + 5) != 0) {
    iVar2 = CsrPmemAlloc((uint)*(byte *)(iVar1 + 5) << 3);
    *(int *)(iVar1 + 8) = iVar2;
    if (*(char *)(iVar1 + 5) != '\0') {
      while( true ) {
        iVar3 = uVar4 * 8;
        CsrUint16Des(iVar2 + iVar3,param_1,&local_28);
        uVar4 = uVar4 + 1 & 0xffff;
        CsrUint16Des(*(int *)(iVar1 + 8) + iVar3 + 2,param_1,&local_28);
        CsrUint16Des(*(int *)(iVar1 + 8) + iVar3 + 4,param_1,&local_28);
        CsrUint16Des(*(int *)(iVar1 + 8) + iVar3 + 6,param_1,&local_28);
        if (*(byte *)(iVar1 + 5) <= uVar4) break;
        iVar2 = *(int *)(iVar1 + 8);
      }
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
