// 功能：实现 dm_sm_handle_key_request_rsp：解析输入并执行相应处理流程；调用 CsrBtMemCpyUnpack、dm_sm_update_device_link_key、dm_sm_current_link_key_acceptable、ap_is_log_enable、get_log_level，使用字符串 "%s dm_sm_accept:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_sm_handle_key_request_rsp
// 地址：0x265210
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_key_request_rsp(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_2c [16];
  int local_1c;

  local_1c = __stack_chk_guard;
  if (*(int *)(param_1 + 0x14) == 1) {
    CsrBtMemCpyUnpack(auStack_2c,*(int *)(param_1 + 0x18) + 2,8);
    dm_sm_update_device_link_key(param_1 + 4,auStack_2c,**(undefined1 **)(param_1 + 0x18));
    iVar1 = dm_sm_current_link_key_acceptable(param_1 + 4,0);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s dm_sm_accept:%d","dm_sm_handle_key_request_rsp",iVar1)
      ;
    }
    if (iVar1 == 0) {
      FUN_00264ab8(param_1 + 8,auStack_2c);
    }
    else {
      FUN_00264a68(param_1 + 8);
    }
  }
  else {
    sm_handle_key_request_rsp();
  }
  if ((*(uint *)(param_1 + 0x14) & 0xfffffeff) != 3) {
    CsrPmemFree(*(undefined4 *)(param_1 + 0x18));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
