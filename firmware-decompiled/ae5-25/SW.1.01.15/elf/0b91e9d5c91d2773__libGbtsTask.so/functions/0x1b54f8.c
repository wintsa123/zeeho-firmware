// 功能：功能未能确认；可见将 0xff 写入 param_1 偏移 0x5b 处的操作。
// 名称：CsrBtCmSdcUuid128SearchReqHandler
// 地址：0x1b54f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdcUuid128SearchReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  *(undefined1 *)(param_1 + 0x5b) = 0xff;
  iVar1 = __stack_chk_guard;
  FUN_001b5198(param_1,*(undefined2 *)(iVar2 + 2),*(undefined4 *)(iVar2 + 4),
               *(undefined4 *)(iVar2 + 8),0,*(undefined1 *)(iVar2 + 0x10),0,
               *(undefined4 *)(iVar2 + 0xc),0,0,0,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
