// 功能：实现 Go2Idle：处理相关业务逻辑；调用 SendBslHouseCleaning、__stack_chk_fail、StateChange，根据条件分支处理。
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
