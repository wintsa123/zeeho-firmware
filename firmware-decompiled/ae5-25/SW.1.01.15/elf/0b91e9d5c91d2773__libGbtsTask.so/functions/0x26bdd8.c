// 功能：实现 sm_data_unsign_key_returned：处理相关业务逻辑；调用 FUN_0026bae8、sm_handle_data_sign_req、CsrPmemFree、__stack_chk_fail，根据条件分支处理。
// 名称：sm_data_unsign_key_returned
// 地址：0x26bdd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_data_unsign_key_returned(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0026bae8();
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    sm_handle_data_sign_req();
    if (iVar1 == __stack_chk_guard) {
      CsrPmemFree(iVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
