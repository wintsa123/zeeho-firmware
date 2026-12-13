// 功能：功能未能确认；可见分配内存的操作。
// 名称：FUN_0015b81c
// 地址：0x15b81c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b81c(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x1c) << 0xf < 0) {
    if (*(char *)(param_1 + 0xcf) != -1) {
      *(undefined1 *)(param_1 + 0xcf) = 0;
      puVar2 = (undefined1 *)CsrPmemAlloc(2);
      *puVar2 = 0x97;
      puVar2[1] = 1;
      *(undefined1 **)(param_1 + 0xd4) = puVar2;
      if (param_2 == 1) {
        *(undefined1 *)(param_1 + 0xd0) = 1;
        puVar2 = (undefined1 *)CsrPmemAlloc(2);
        puVar2[1] = 1;
        *puVar2 = 0x98;
        *(undefined1 **)(param_1 + 0xd8) = puVar2;
      }
      else {
        *(undefined1 *)(param_1 + 0xd0) = 0;
      }
      goto LAB_0015b886;
    }
  }
  else if (*(char *)(param_1 + 0xcf) != -1) {
    *(undefined1 *)(param_1 + 0xcf) = 4;
  }
  *(undefined1 *)(param_1 + 0xd0) = 4;
LAB_0015b886:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
