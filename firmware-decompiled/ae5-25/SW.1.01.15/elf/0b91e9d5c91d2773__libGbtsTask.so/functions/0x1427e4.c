// 功能：功能未能确认；可见对 memset 的调用。
// 名称：CsrBtSppAppInitInstanceData
// 地址：0x1427e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAppInitInstanceData(void *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  memset(param_1,0,0x5c);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)((int)param_1 + 0x2e) = 0xff;
  *(undefined1 *)((int)param_1 + 0x18) = 1;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
