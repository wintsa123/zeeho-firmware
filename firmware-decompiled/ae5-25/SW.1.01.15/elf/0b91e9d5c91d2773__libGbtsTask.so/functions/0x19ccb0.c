// 功能：功能未能确认。
// 名称：returnAclConnectionFromIndex
// 地址：0x19ccb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void returnAclConnectionFromIndex(int param_1,int param_2,int *param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *param_3 = param_1 + param_2 * 0x7c + 0x1ac;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
