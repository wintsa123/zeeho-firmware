// 功能：功能未能确认；可见对 free、memset 的调用。
// 名称：sbc_finish
// 地址：0x2eeb6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_finish(void *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 0x10));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  memset(param_1,0,0x14);
  return;
}
