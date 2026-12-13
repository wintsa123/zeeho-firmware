// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x60 处的操作。
// 名称：FUN_001b83b0
// 地址：0x1b83b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b83b0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_4 + 4) == '\0') {
    iVar2 = FUN_001b7b70();
    if (iVar2 != 0) {
      *(undefined4 *)(param_2 + 0x60) = 0;
    }
  }
  else {
    FUN_001b763c(*(undefined2 *)(param_3 + 2),*(undefined2 *)(param_3 + 4),0,
                 *(undefined1 *)(param_1 + 0x7d2),*(undefined1 *)(param_1 + 0x7d3),
                 *(char *)(param_4 + 4),0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
