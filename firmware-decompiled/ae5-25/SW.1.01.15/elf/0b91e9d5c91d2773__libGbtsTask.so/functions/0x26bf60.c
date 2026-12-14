// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrMemDup、DM_SendMessage、__stack_chk_fail、CsrPmemFree，根据条件分支处理。
// 名称：FUN_0026bf60
// 地址：0x26bf60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0026bf60(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrMemDup(param_1,0x20);
  DM_SendMessage();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
