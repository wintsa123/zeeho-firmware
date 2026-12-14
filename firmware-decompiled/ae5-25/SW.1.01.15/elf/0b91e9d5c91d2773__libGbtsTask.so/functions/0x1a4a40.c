// 功能：实现 CsrBtCmDmAclRoleVarsClear：清理、释放相关资源或注销对象；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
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
