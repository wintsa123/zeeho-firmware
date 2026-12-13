// 功能：功能未能确认；函数体调用了 FUN_0015b954。
// 名称：ObexUtilServConnectableStart
// 地址：0x15ce6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilServConnectableStart(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if (((param_1 == 0) || (*(int *)(param_1 + 0xc4) == 0)) || (*(char *)(param_1 + 0xe) != -0x7e)) {
    uVar2 = 1;
  }
  else {
    *(undefined2 *)(*(int *)(param_1 + 0xc4) + 0x14) = param_2;
    FUN_0015b954();
    uVar2 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
