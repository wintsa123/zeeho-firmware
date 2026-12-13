// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_0027d670
// 地址：0x27d670
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0027d670(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((param_2 == 0) ||
     (iVar2 = (*(code *)**(undefined4 **)(*(int *)(param_1 + 8) + 0x48))(), iVar2 == 0)) {
    iVar2 = *(int *)(param_1 + 8);
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
    iVar2 = *(int *)(param_1 + 8);
  }
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x0027d69e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iVar2 + 0x48) + 4))(param_1,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
