// 功能：实现 CsrBtHidhSetProtocolReqHandler：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、FUN_00148e78，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhSetProtocolReqHandler
// 地址：0x1493fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhSetProtocolReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x24);
  uVar4 = (uint)*(byte *)(iVar5 + 2);
  if ((6 < uVar4) || (iVar1 = uVar4 * 0x78, *(int *)(param_1 + iVar1 + 0x28) != 0x15)) {
    return;
  }
  pbVar3 = (byte *)CsrPmemAlloc(1);
  *pbVar3 = *(byte *)(iVar5 + 3) & 1 | 0x70;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00148e78(param_1 + iVar1 + 0x3c,1,pbVar3);
  return;
}
