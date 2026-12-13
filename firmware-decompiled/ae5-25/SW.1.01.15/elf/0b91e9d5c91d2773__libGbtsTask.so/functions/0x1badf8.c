// 功能：功能未能确认；可见对 SendBslHouseCleaning、StateChange 的调用。
// 名称：Go2Idle
// 地址：0x1badf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Go2Idle(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  SendBslHouseCleaning();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  StateChange(param_1,0);
  return;
}
