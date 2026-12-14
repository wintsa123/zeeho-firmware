// 功能：实现 dm_acl_client_deinit_sm：清理、释放相关资源或注销对象；调用 CsrPmemFree、sm_free、FUN_00264f5c、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dm_acl_client_deinit_sm
// 地址：0x266320
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_client_deinit_sm(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
      CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 0xc) + 8));
      CsrPmemFree(*(undefined4 *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  else {
    sm_free(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  iVar2 = *(int *)(param_1 + 8);
  while (iVar2 != 0) {
    FUN_00264f5c(param_1 + 8);
    iVar2 = *(int *)(param_1 + 8);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
