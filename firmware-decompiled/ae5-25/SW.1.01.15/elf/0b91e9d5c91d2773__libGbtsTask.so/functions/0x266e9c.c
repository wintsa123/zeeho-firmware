// 功能：实现 sm_af_enc_cfm_ok：处理相关业务逻辑；调用 FUN_00266d90、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sm_af_enc_cfm_ok
// 地址：0x266e9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_af_enc_cfm_ok(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_00266d90(param_1 + 8,1,*(undefined1 *)(param_1 + 0x4c));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
