// 功能：功能未能确认；可见将 0xffff 写入 param_1 偏移 1 处的操作。
// 名称：CsrBtCmDmAclRoleVarsClear
// 地址：0x1a4a40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmAclRoleVarsClear(undefined4 *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != (undefined4 *)0x0) {
    *(undefined1 *)((int)param_1 + 6) = 2;
    param_1[2] = 0;
    *param_1 = 0;
    *(undefined2 *)(param_1 + 1) = 0xffff;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
