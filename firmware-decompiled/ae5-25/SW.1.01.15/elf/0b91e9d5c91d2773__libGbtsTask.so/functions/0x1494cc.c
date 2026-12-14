// 功能：实现 CsrBtHidhSetIdleReqHandler：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、FUN_00148e78，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhSetIdleReqHandler
// 地址：0x1494cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhSetIdleReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x24);
  uVar4 = (uint)*(byte *)(iVar5 + 2);
  if ((6 < uVar4) || (iVar1 = uVar4 * 0x78, *(int *)(param_1 + iVar1 + 0x28) != 0x15)) {
    return;
  }
  puVar3 = (undefined1 *)CsrPmemAlloc(2);
  *puVar3 = 0x90;
  puVar3[1] = *(undefined1 *)(iVar5 + 3);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00148e78(param_1 + iVar1 + 0x3c,2,puVar3);
  return;
}
