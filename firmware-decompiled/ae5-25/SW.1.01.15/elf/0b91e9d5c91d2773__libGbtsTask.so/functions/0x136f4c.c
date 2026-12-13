// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// 名称：ad_iterator_init
// 地址：0x136f4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ad_iterator_init(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;

  *(undefined1 *)((int)param_1 + 5) = param_2;
  *(undefined1 *)(param_1 + 1) = 0;
  iVar1 = __stack_chk_guard;
  *param_1 = param_3;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
