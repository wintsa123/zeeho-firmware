// 功能：实现 dm_acl_exit_sniff_mode：处理相关业务逻辑；调用 FUN_0025e7d0、FUN_0025e830、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_exit_sniff_mode
// 地址：0x25ec8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_exit_sniff_mode(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0025e7d0(param_1 + 8);
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    FUN_0025e830(param_1 + 8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
