// 功能：功能未能确认；可见将 0xff 写入 iVar2 偏移 0x7c 处的操作。
// 名称：FUN_0016ff28
// 地址：0x16ff28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0016ff28(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = param_2 + -1 + param_1;
  if (*(char *)(iVar2 + 0x7c) != -1) {
    iVar3 = *(int *)(param_1 + 0x68);
    *(undefined1 *)(iVar2 + 0x7c) = 0xff;
    if (iVar3 != 0) {
      *(int *)(param_1 + 0x68) = iVar3 + -1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
