// 功能：实现 sm_af_bond_cfm_cancel：处理相关业务逻辑；调用 dm_acl_close、FUN_00266ed8、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sm_af_bond_cfm_cancel
// 地址：0x267130
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_af_bond_cfm_cancel(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  dm_acl_close(param_1,0,0x13,0x4000);
  FUN_00266ed8(param_1 + 8,0xff);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
