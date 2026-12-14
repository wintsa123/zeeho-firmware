// 功能：实现 CsrBtCmRoleSwitchAllowedByUpperLayer：处理相关业务逻辑；调用 CsrBtCmDmGetAclRoleVars、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmRoleSwitchAllowedByUpperLayer
// 地址：0x1a4aac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRoleSwitchAllowedByUpperLayer(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = CsrBtCmDmGetAclRoleVars();
  if (param_1 == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = *(short *)(iVar3 + 4) == -1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
